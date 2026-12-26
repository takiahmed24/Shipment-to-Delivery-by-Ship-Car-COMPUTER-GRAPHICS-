#include <windows.h> // for MS Windows
#include <GL/glut.h> // GLUT, include glu.h and gl.h
#include<math.h>
# define PI           3.14159265358979323846
GLfloat position = 0.0f;
GLfloat speed = 0.01f;
GLfloat height = 0.0f;
GLfloat position1 = 0.0f;
GLfloat speed1 = 0.004f;
GLfloat j = 0.0f;
GLfloat speed2 = 2.0f;
GLfloat position2 = 0.0f;
GLfloat speed3 = 0.01f;
GLfloat position3 = 0.0f;
GLfloat speed4 = 0.004f;
GLfloat boat1 = -0.6f;
GLfloat speed5 = 0.006f;
GLfloat boat2 = 0.6f;
GLfloat speed6 = 0.009f;
void update(int value) {
    if(position > 1.2f)
        position = -1.2f;
    position += speed;
	glutPostRedisplay();
	glutTimerFunc(30, update, 0);
}
void update1(int value) {
    if(position1 > 2.0f)
        position1 = -2.0f;
    position1 += speed1;
	glutPostRedisplay();
	glutTimerFunc(30, update1, 0);
}
void update2(int value) {
    j += speed2;
	glutPostRedisplay();
	glutTimerFunc(30, update2, 0);
}
void update3(int value) {
    if(position2 < -2.0f)
        position2 = 0.0f;
    position2 -= speed3;
	glutPostRedisplay();
	glutTimerFunc(30, update3, 0);
}
void update4(int value) {
    if(position3 < -2.0f)
        position3 = 0.0f;
    position3 -= speed4;
	glutPostRedisplay();
	glutTimerFunc(30, update4, 0);
}
void update5(int value) {
    if(boat1 > 1.2f)
        boat1 = -1.2f;
    boat1 += speed5;
	glutPostRedisplay();
	glutTimerFunc(30, update5, 0);
}
void update6(int value) {
    if(boat2 < -1.2f)
        boat2 = 1.2f;
    boat2 -= speed6;
	glutPostRedisplay();
	glutTimerFunc(30, update6, 0);
}
void handleKeypress(unsigned char key, int x, int y)
{
	switch (key)
    {
    case 'w':
        speed3 += 0.005f;
        speed4 += 0.002f;
        if(speed3 > 0.03f)
            speed3 = 0.03f;
        if(speed4 > 0.012f)
            speed4 = 0.012f;
        break;
    case 's':
        speed3 -= 0.005f;
        speed4 -= 0.002f;
        if(speed3 < 0.0f)
            speed3 = 0.0f;
        if(speed4 < 0.0f)
            speed4 = 0.0f;
        break;
	}
	glutPostRedisplay();
}
void SpecialInput(int key, int x, int y)
{
switch(key)
    {
    case GLUT_KEY_UP:
    height -= 0.03f;
    if(height < -0.5f)
        height = -0.5f;
    break;
    case GLUT_KEY_DOWN:
    height += 0.03f;
    if(height > 0.1f)
        height = 0.1f;
    break;
    case GLUT_KEY_LEFT:
    speed -= 0.005f;
    if(speed < 0.0f)
        speed = 0.0f;
    break;
    case GLUT_KEY_RIGHT:
    speed += 0.005f;
    if(speed > 0.04f)
        speed = 0.04f;
    break;
    }
glutPostRedisplay();
}
void renderBitmapString(float x, float y, float z, void *font, char *string)
{
    char *c;
    glRasterPos3f(x, y,z);
    for (c=string; *c != '\0'; c++)
    {
        glutBitmapCharacter(font, *c);
    }
}
void sound()
{
    PlaySound("ocean.wav", NULL, SND_ASYNC|SND_FILENAME|SND_LOOP);
}
void display() {
glClearColor(0.27f, 0.66f, 0.98f, 1.0f); // sky blue background
glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)
int i;
GLfloat x=0.0f; GLfloat y=0.0f; GLfloat radius =0.0f;
int triangleAmount = 100; //# of lines used to draw circle
GLfloat twicePi = 2.0f * PI;
glPushMatrix();
glRotatef(-90.0f, 0.0f, 0.0f, 1.0f); // rotate the whole graph page 90 degrees so the scene stands straight
  // Sky
// quads
glBegin(GL_QUADS);
glColor3f(0.271f,0.659f,0.984f); // Sky top
glVertex2f(-28/40.0f,-50/50.0f);
glVertex2f(-28/40.0f,50/50.0f);
glVertex2f(28/40.0f,50/50.0f);
glVertex2f(28/40.0f,-50/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.384f,0.722f,0.984f); // Sky middle
glVertex2f(-13/40.0f,-50/50.0f);
glVertex2f(-13/40.0f,50/50.0f);
glVertex2f(-2/40.0f,50/50.0f);
glVertex2f(-2/40.0f,-50/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.549f,0.796f,0.984f); // Sky low
glVertex2f(-5/40.0f,-50/50.0f);
glVertex2f(-5/40.0f,50/50.0f);
glVertex2f(4/40.0f,50/50.0f);
glVertex2f(4/40.0f,-50/50.0f);
glEnd();

  // Sun
glPushMatrix();
glTranslatef(-21/40.0f, 25/50.0f, 0.0f);
glRotatef(j, 0.0f, 0.0f, 1.0f);
glTranslatef(21/40.0f, -25/50.0f, 0.0f);
// triangles
glBegin(GL_TRIANGLES);
glColor3f(0.969f,0.773f,0.110f); // Sun rays (12)
glVertex2f(-20/40.0f,28/50.0f);
glVertex2f(-20/40.0f,30/50.0f);
glVertex2f(-21/40.0f,28/50.0f);
glVertex2f(-18/40.0f,27/50.0f);
glVertex2f(-18/40.0f,28/50.0f);
glVertex2f(-19/40.0f,28/50.0f);
glVertex2f(-18/40.0f,25/50.0f);
glVertex2f(-16/40.0f,26/50.0f);
glVertex2f(-18/40.0f,26/50.0f);
glVertex2f(-18/40.0f,24/50.0f);
glVertex2f(-16/40.0f,24/50.0f);
glVertex2f(-18/40.0f,25/50.0f);
glVertex2f(-19/40.0f,22/50.0f);
glVertex2f(-18/40.0f,22/50.0f);
glVertex2f(-18/40.0f,23/50.0f);
glVertex2f(-21/40.0f,22/50.0f);
glVertex2f(-20/40.0f,20/50.0f);
glVertex2f(-20/40.0f,22/50.0f);
glVertex2f(-22/40.0f,22/50.0f);
glVertex2f(-22/40.0f,20/50.0f);
glVertex2f(-21/40.0f,22/50.0f);
glVertex2f(-24/40.0f,23/50.0f);
glVertex2f(-24/40.0f,22/50.0f);
glVertex2f(-23/40.0f,22/50.0f);
glVertex2f(-24/40.0f,25/50.0f);
glVertex2f(-26/40.0f,24/50.0f);
glVertex2f(-24/40.0f,24/50.0f);
glVertex2f(-24/40.0f,26/50.0f);
glVertex2f(-26/40.0f,26/50.0f);
glVertex2f(-24/40.0f,25/50.0f);
glVertex2f(-23/40.0f,28/50.0f);
glVertex2f(-24/40.0f,28/50.0f);
glVertex2f(-24/40.0f,27/50.0f);
glVertex2f(-21/40.0f,28/50.0f);
glVertex2f(-22/40.0f,30/50.0f);
glVertex2f(-22/40.0f,28/50.0f);
glEnd();

glPopMatrix();

	// Sun disc
	x=-21/40.0f; y=25/50.0f; radius=3/40.0f;
	glColor3f(0.992f, 0.824f, 0.059f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

glPushMatrix();
glTranslatef(0.0f, position1, 0.0f);
  // Cloud
	// Cloud left bump 1
	x=-21/40.0f; y=-36/50.0f; radius=3/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Cloud left bump 2
	x=-19/40.0f; y=-41/50.0f; radius=2/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Cloud left bump 3
	x=-18/40.0f; y=-32/50.0f; radius=2/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Cloud left bump 4
	x=-17/40.0f; y=-44/50.0f; radius=2/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Cloud left bump 5
	x=-17/40.0f; y=-28/50.0f; radius=2/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(1.0f,1.0f,1.0f); // Cloud left base
glVertex2f(-18/40.0f,-44/50.0f);
glVertex2f(-18/40.0f,-28/50.0f);
glVertex2f(-15/40.0f,-28/50.0f);
glVertex2f(-15/40.0f,-44/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.859f,0.910f,0.957f); // Cloud left shade
glVertex2f(-16/40.0f,-43/50.0f);
glVertex2f(-16/40.0f,-28/50.0f);
glVertex2f(-15/40.0f,-28/50.0f);
glVertex2f(-15/40.0f,-43/50.0f);
glEnd();

	// Cloud mid bump 1
	x=-11/40.0f; y=0/50.0f; radius=2/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Cloud mid bump 2
	x=-10/40.0f; y=-3/50.0f; radius=1/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Cloud mid bump 3
	x=-10/40.0f; y=3/50.0f; radius=1/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(1.0f,1.0f,1.0f); // Cloud mid base
glVertex2f(-10/40.0f,-5/50.0f);
glVertex2f(-10/40.0f,5/50.0f);
glVertex2f(-8/40.0f,5/50.0f);
glVertex2f(-8/40.0f,-5/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.859f,0.910f,0.957f); // Cloud mid shade
glVertex2f(-9/40.0f,-4/50.0f);
glVertex2f(-9/40.0f,4/50.0f);
glVertex2f(-8/40.0f,4/50.0f);
glVertex2f(-8/40.0f,-4/50.0f);
glEnd();

	// Cloud right bump 1
	x=-18/40.0f; y=42/50.0f; radius=2/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Cloud right bump 2
	x=-17/40.0f; y=38/50.0f; radius=2/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Cloud right bump 3
	x=-17/40.0f; y=45/50.0f; radius=2/40.0f;
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(1.0f,1.0f,1.0f); // Cloud right base
glVertex2f(-17/40.0f,35/50.0f);
glVertex2f(-17/40.0f,48/50.0f);
glVertex2f(-15/40.0f,48/50.0f);
glVertex2f(-15/40.0f,35/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.859f,0.910f,0.957f); // Cloud right shade
glVertex2f(-16/40.0f,36/50.0f);
glVertex2f(-16/40.0f,48/50.0f);
glVertex2f(-15/40.0f,48/50.0f);
glVertex2f(-15/40.0f,36/50.0f);
glEnd();

glPopMatrix();

glPushMatrix();
glTranslatef(height, position, 0.0f);
  // Plane
// lines
glLineWidth(2);
glBegin(GL_LINES);
glColor3f(1.0f,1.0f,1.0f); // Contrails
glVertex2f(-15/40.0f,-26/50.0f);
glVertex2f(-16/40.0f,-16/50.0f);
glVertex2f(-14/40.0f,-28/50.0f);
glVertex2f(-16/40.0f,-15/50.0f);
glEnd();

// fan
glBegin(GL_TRIANGLE_FAN);
glColor3f(1.0f,1.0f,1.0f); // Body
glVertex2f(-17/40.0f,-12/50.0f);
glVertex2f(-17/40.0f,-5/50.0f);
glVertex2f(-16/40.0f,-6/50.0f);
glVertex2f(-16/40.0f,-7/50.0f);
glVertex2f(-16/40.0f,-8/50.0f);
glVertex2f(-16/40.0f,-10/50.0f);
glVertex2f(-16/40.0f,-12/50.0f);
glVertex2f(-16/40.0f,-13/50.0f);
glVertex2f(-16/40.0f,-15/50.0f);
glVertex2f(-16/40.0f,-16/50.0f);
glVertex2f(-16/40.0f,-17/50.0f);
glVertex2f(-17/40.0f,-18/50.0f);
glVertex2f(-18/40.0f,-17/50.0f);
glVertex2f(-18/40.0f,-16/50.0f);
glVertex2f(-18/40.0f,-15/50.0f);
glVertex2f(-18/40.0f,-13/50.0f);
glVertex2f(-18/40.0f,-12/50.0f);
glVertex2f(-18/40.0f,-10/50.0f);
glVertex2f(-18/40.0f,-8/50.0f);
glVertex2f(-18/40.0f,-7/50.0f);
glVertex2f(-18/40.0f,-6/50.0f);
glVertex2f(-17/40.0f,-5/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.949f,0.145f,0.059f); // Tail fin (red)
glVertex2f(-19/40.0f,-18/50.0f);
glVertex2f(-19/40.0f,-16/50.0f);
glVertex2f(-18/40.0f,-15/50.0f);
glVertex2f(-18/40.0f,-17/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.659f,0.659f,0.675f); // Wing (grey)
glVertex2f(-16/40.0f,-13/50.0f);
glVertex2f(-17/40.0f,-10/50.0f);
glVertex2f(-16/40.0f,-11/50.0f);
glVertex2f(-15/40.0f,-14/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.102f,0.227f,0.659f); // Windows
glVertex2f(-18/40.0f,-13/50.0f);
glVertex2f(-18/40.0f,-12/50.0f);
glVertex2f(-17/40.0f,-12/50.0f);
glVertex2f(-17/40.0f,-13/50.0f);
glVertex2f(-18/40.0f,-10/50.0f);
glVertex2f(-18/40.0f,-9/50.0f);
glVertex2f(-17/40.0f,-9/50.0f);
glVertex2f(-17/40.0f,-10/50.0f);
glVertex2f(-18/40.0f,-7/50.0f);
glVertex2f(-18/40.0f,-5/50.0f);
glVertex2f(-17/40.0f,-5/50.0f);
glVertex2f(-17/40.0f,-7/50.0f);
glEnd();

glPopMatrix();

glPushMatrix();
glTranslatef(0.0f, position3, 0.0f);
  // City
// quads
glBegin(GL_QUADS);
glColor3f(0.353f,0.588f,0.878f); // Back block 1
glVertex2f(-2/40.0f,-14/50.0f);
glVertex2f(-2/40.0f,-11/50.0f);
glVertex2f(3/40.0f,-11/50.0f);
glVertex2f(3/40.0f,-14/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.502f,0.839f); // Back block 2
glVertex2f(0/40.0f,-4/50.0f);
glVertex2f(0/40.0f,1/50.0f);
glVertex2f(3/40.0f,1/50.0f);
glVertex2f(3/40.0f,-4/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.525f,0.839f); // Back block 3
glVertex2f(0/40.0f,17/50.0f);
glVertex2f(0/40.0f,25/50.0f);
glVertex2f(3/40.0f,25/50.0f);
glVertex2f(3/40.0f,17/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.471f,0.784f); // Back block 4
glVertex2f(-3/40.0f,21/50.0f);
glVertex2f(-3/40.0f,24/50.0f);
glVertex2f(3/40.0f,24/50.0f);
glVertex2f(3/40.0f,21/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.525f,0.839f); // Back block 5
glVertex2f(0/40.0f,30/50.0f);
glVertex2f(0/40.0f,34/50.0f);
glVertex2f(3/40.0f,34/50.0f);
glVertex2f(3/40.0f,30/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.498f,0.816f); // Back block 6
glVertex2f(0/40.0f,40/50.0f);
glVertex2f(0/40.0f,43/50.0f);
glVertex2f(3/40.0f,43/50.0f);
glVertex2f(3/40.0f,40/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.525f,0.839f); // Back block 7
glVertex2f(1/40.0f,-29/50.0f);
glVertex2f(1/40.0f,-26/50.0f);
glVertex2f(3/40.0f,-26/50.0f);
glVertex2f(3/40.0f,-29/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.357f,0.561f,0.878f); // Blue tower L wall
glVertex2f(-3/40.0f,-49/50.0f);
glVertex2f(-3/40.0f,-42/50.0f);
glVertex2f(3/40.0f,-42/50.0f);
glVertex2f(3/40.0f,-49/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.478f,0.784f); // Blue tower L top
glVertex2f(-4/40.0f,-46/50.0f);
glVertex2f(-4/40.0f,-45/50.0f);
glVertex2f(-3/40.0f,-45/50.0f);
glVertex2f(-3/40.0f,-46/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.498f,0.816f); // Blue tower L side
glVertex2f(-2/40.0f,-44/50.0f);
glVertex2f(-2/40.0f,-42/50.0f);
glVertex2f(3/40.0f,-42/50.0f);
glVertex2f(3/40.0f,-44/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.875f,0.918f,0.988f); // Blue tower L windows
glVertex2f(-2/40.0f,-47/50.0f);
glVertex2f(-2/40.0f,-46/50.0f);
glVertex2f(-1/40.0f,-46/50.0f);
glVertex2f(-1/40.0f,-47/50.0f);
glVertex2f(-2/40.0f,-46/50.0f);
glVertex2f(-2/40.0f,-45/50.0f);
glVertex2f(-1/40.0f,-45/50.0f);
glVertex2f(-1/40.0f,-46/50.0f);
glVertex2f(0/40.0f,-47/50.0f);
glVertex2f(0/40.0f,-46/50.0f);
glVertex2f(1/40.0f,-46/50.0f);
glVertex2f(1/40.0f,-47/50.0f);
glVertex2f(0/40.0f,-46/50.0f);
glVertex2f(0/40.0f,-45/50.0f);
glVertex2f(1/40.0f,-45/50.0f);
glVertex2f(1/40.0f,-46/50.0f);
glVertex2f(1/40.0f,-47/50.0f);
glVertex2f(1/40.0f,-46/50.0f);
glVertex2f(2/40.0f,-46/50.0f);
glVertex2f(2/40.0f,-47/50.0f);
glVertex2f(1/40.0f,-46/50.0f);
glVertex2f(1/40.0f,-45/50.0f);
glVertex2f(2/40.0f,-45/50.0f);
glVertex2f(2/40.0f,-46/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.937f,0.890f,0.784f); // Cream tower wall
glVertex2f(-6/40.0f,-40/50.0f);
glVertex2f(-6/40.0f,-34/50.0f);
glVertex2f(4/40.0f,-34/50.0f);
glVertex2f(4/40.0f,-40/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.722f,0.745f,0.788f); // Cream tower top
glVertex2f(-7/40.0f,-39/50.0f);
glVertex2f(-7/40.0f,-35/50.0f);
glVertex2f(-6/40.0f,-35/50.0f);
glVertex2f(-6/40.0f,-39/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.812f,0.765f,0.659f); // Cream tower side
glVertex2f(-6/40.0f,-35/50.0f);
glVertex2f(-6/40.0f,-34/50.0f);
glVertex2f(4/40.0f,-34/50.0f);
glVertex2f(4/40.0f,-35/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.667f,0.690f,0.741f); // Cream tower windows
glVertex2f(-5/40.0f,-39/50.0f);
glVertex2f(-5/40.0f,-38/50.0f);
glVertex2f(-4/40.0f,-38/50.0f);
glVertex2f(-4/40.0f,-39/50.0f);
glVertex2f(-5/40.0f,-38/50.0f);
glVertex2f(-5/40.0f,-37/50.0f);
glVertex2f(-4/40.0f,-37/50.0f);
glVertex2f(-4/40.0f,-38/50.0f);
glVertex2f(-4/40.0f,-39/50.0f);
glVertex2f(-4/40.0f,-38/50.0f);
glVertex2f(-3/40.0f,-38/50.0f);
glVertex2f(-3/40.0f,-39/50.0f);
glVertex2f(-4/40.0f,-38/50.0f);
glVertex2f(-4/40.0f,-37/50.0f);
glVertex2f(-3/40.0f,-37/50.0f);
glVertex2f(-3/40.0f,-38/50.0f);
glVertex2f(-1/40.0f,-39/50.0f);
glVertex2f(-1/40.0f,-38/50.0f);
glVertex2f(0/40.0f,-38/50.0f);
glVertex2f(0/40.0f,-39/50.0f);
glVertex2f(-1/40.0f,-38/50.0f);
glVertex2f(-1/40.0f,-37/50.0f);
glVertex2f(0/40.0f,-37/50.0f);
glVertex2f(0/40.0f,-38/50.0f);
glVertex2f(0/40.0f,-39/50.0f);
glVertex2f(0/40.0f,-38/50.0f);
glVertex2f(1/40.0f,-38/50.0f);
glVertex2f(1/40.0f,-39/50.0f);
glVertex2f(0/40.0f,-38/50.0f);
glVertex2f(0/40.0f,-37/50.0f);
glVertex2f(1/40.0f,-37/50.0f);
glVertex2f(1/40.0f,-38/50.0f);
glVertex2f(3/40.0f,-39/50.0f);
glVertex2f(3/40.0f,-38/50.0f);
glVertex2f(4/40.0f,-38/50.0f);
glVertex2f(4/40.0f,-39/50.0f);
glVertex2f(3/40.0f,-38/50.0f);
glVertex2f(3/40.0f,-37/50.0f);
glVertex2f(4/40.0f,-37/50.0f);
glVertex2f(4/40.0f,-38/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.784f,0.647f,0.541f); // Tan tower wall
glVertex2f(-3/40.0f,-33/50.0f);
glVertex2f(-3/40.0f,-29/50.0f);
glVertex2f(3/40.0f,-29/50.0f);
glVertex2f(3/40.0f,-33/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.647f,0.541f,0.463f); // Tan tower top
glVertex2f(-4/40.0f,-32/50.0f);
glVertex2f(-4/40.0f,-30/50.0f);
glVertex2f(-3/40.0f,-30/50.0f);
glVertex2f(-3/40.0f,-32/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.694f,0.596f,0.518f); // Tan tower windows
glVertex2f(-1/40.0f,-32/50.0f);
glVertex2f(-1/40.0f,-31/50.0f);
glVertex2f(0/40.0f,-31/50.0f);
glVertex2f(0/40.0f,-32/50.0f);
glVertex2f(0/40.0f,-32/50.0f);
glVertex2f(0/40.0f,-31/50.0f);
glVertex2f(1/40.0f,-31/50.0f);
glVertex2f(1/40.0f,-32/50.0f);
glVertex2f(1/40.0f,-32/50.0f);
glVertex2f(1/40.0f,-31/50.0f);
glVertex2f(2/40.0f,-31/50.0f);
glVertex2f(2/40.0f,-32/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.310f,0.576f,0.910f); // Blue tower M wall
glVertex2f(-5/40.0f,-9/50.0f);
glVertex2f(-5/40.0f,-4/50.0f);
glVertex2f(3/40.0f,-4/50.0f);
glVertex2f(3/40.0f,-9/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.875f,0.918f,0.988f); // Blue tower M windows
glVertex2f(-4/40.0f,-8/50.0f);
glVertex2f(-4/40.0f,-7/50.0f);
glVertex2f(-3/40.0f,-7/50.0f);
glVertex2f(-3/40.0f,-8/50.0f);
glVertex2f(-4/40.0f,-7/50.0f);
glVertex2f(-4/40.0f,-6/50.0f);
glVertex2f(-3/40.0f,-6/50.0f);
glVertex2f(-3/40.0f,-7/50.0f);
glVertex2f(-4/40.0f,-6/50.0f);
glVertex2f(-4/40.0f,-5/50.0f);
glVertex2f(-3/40.0f,-5/50.0f);
glVertex2f(-3/40.0f,-6/50.0f);
glVertex2f(-3/40.0f,-8/50.0f);
glVertex2f(-3/40.0f,-7/50.0f);
glVertex2f(-2/40.0f,-7/50.0f);
glVertex2f(-2/40.0f,-8/50.0f);
glVertex2f(-3/40.0f,-7/50.0f);
glVertex2f(-3/40.0f,-6/50.0f);
glVertex2f(-2/40.0f,-6/50.0f);
glVertex2f(-2/40.0f,-7/50.0f);
glVertex2f(-3/40.0f,-6/50.0f);
glVertex2f(-3/40.0f,-5/50.0f);
glVertex2f(-2/40.0f,-5/50.0f);
glVertex2f(-2/40.0f,-6/50.0f);
glVertex2f(-2/40.0f,-8/50.0f);
glVertex2f(-2/40.0f,-7/50.0f);
glVertex2f(-1/40.0f,-7/50.0f);
glVertex2f(-1/40.0f,-8/50.0f);
glVertex2f(-2/40.0f,-7/50.0f);
glVertex2f(-2/40.0f,-6/50.0f);
glVertex2f(-1/40.0f,-6/50.0f);
glVertex2f(-1/40.0f,-7/50.0f);
glVertex2f(-2/40.0f,-6/50.0f);
glVertex2f(-2/40.0f,-5/50.0f);
glVertex2f(-1/40.0f,-5/50.0f);
glVertex2f(-1/40.0f,-6/50.0f);
glVertex2f(1/40.0f,-8/50.0f);
glVertex2f(1/40.0f,-7/50.0f);
glVertex2f(2/40.0f,-7/50.0f);
glVertex2f(2/40.0f,-8/50.0f);
glVertex2f(1/40.0f,-7/50.0f);
glVertex2f(1/40.0f,-6/50.0f);
glVertex2f(2/40.0f,-6/50.0f);
glVertex2f(2/40.0f,-7/50.0f);
glVertex2f(1/40.0f,-6/50.0f);
glVertex2f(1/40.0f,-5/50.0f);
glVertex2f(2/40.0f,-5/50.0f);
glVertex2f(2/40.0f,-6/50.0f);
glVertex2f(2/40.0f,-8/50.0f);
glVertex2f(2/40.0f,-7/50.0f);
glVertex2f(3/40.0f,-7/50.0f);
glVertex2f(3/40.0f,-8/50.0f);
glVertex2f(2/40.0f,-7/50.0f);
glVertex2f(2/40.0f,-6/50.0f);
glVertex2f(3/40.0f,-6/50.0f);
glVertex2f(3/40.0f,-7/50.0f);
glVertex2f(2/40.0f,-6/50.0f);
glVertex2f(2/40.0f,-5/50.0f);
glVertex2f(3/40.0f,-5/50.0f);
glVertex2f(3/40.0f,-6/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.812f,0.863f,0.925f); // White block wall
glVertex2f(-2/40.0f,1/50.0f);
glVertex2f(-2/40.0f,6/50.0f);
glVertex2f(3/40.0f,6/50.0f);
glVertex2f(3/40.0f,1/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.561f,0.710f,0.933f); // White block windows
glVertex2f(-1/40.0f,3/50.0f);
glVertex2f(-1/40.0f,4/50.0f);
glVertex2f(0/40.0f,4/50.0f);
glVertex2f(0/40.0f,3/50.0f);
glVertex2f(-1/40.0f,4/50.0f);
glVertex2f(-1/40.0f,5/50.0f);
glVertex2f(0/40.0f,5/50.0f);
glVertex2f(0/40.0f,4/50.0f);
glVertex2f(-1/40.0f,5/50.0f);
glVertex2f(-1/40.0f,6/50.0f);
glVertex2f(0/40.0f,6/50.0f);
glVertex2f(0/40.0f,5/50.0f);
glVertex2f(0/40.0f,3/50.0f);
glVertex2f(0/40.0f,4/50.0f);
glVertex2f(1/40.0f,4/50.0f);
glVertex2f(1/40.0f,3/50.0f);
glVertex2f(0/40.0f,4/50.0f);
glVertex2f(0/40.0f,5/50.0f);
glVertex2f(1/40.0f,5/50.0f);
glVertex2f(1/40.0f,4/50.0f);
glVertex2f(0/40.0f,5/50.0f);
glVertex2f(0/40.0f,6/50.0f);
glVertex2f(1/40.0f,6/50.0f);
glVertex2f(1/40.0f,5/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.545f,0.878f); // Blue tower R1 wall
glVertex2f(-4/40.0f,10/50.0f);
glVertex2f(-4/40.0f,14/50.0f);
glVertex2f(3/40.0f,14/50.0f);
glVertex2f(3/40.0f,10/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.498f,0.816f); // Blue tower R1 top
glVertex2f(-5/40.0f,10/50.0f);
glVertex2f(-5/40.0f,14/50.0f);
glVertex2f(-4/40.0f,14/50.0f);
glVertex2f(-4/40.0f,10/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.875f,0.918f,0.988f); // Blue tower R1 windows
glVertex2f(-2/40.0f,10/50.0f);
glVertex2f(-2/40.0f,11/50.0f);
glVertex2f(-1/40.0f,11/50.0f);
glVertex2f(-1/40.0f,10/50.0f);
glVertex2f(-2/40.0f,13/50.0f);
glVertex2f(-2/40.0f,14/50.0f);
glVertex2f(-1/40.0f,14/50.0f);
glVertex2f(-1/40.0f,13/50.0f);
glVertex2f(-1/40.0f,10/50.0f);
glVertex2f(-1/40.0f,11/50.0f);
glVertex2f(0/40.0f,11/50.0f);
glVertex2f(0/40.0f,10/50.0f);
glVertex2f(-1/40.0f,13/50.0f);
glVertex2f(-1/40.0f,14/50.0f);
glVertex2f(0/40.0f,14/50.0f);
glVertex2f(0/40.0f,13/50.0f);
glVertex2f(0/40.0f,10/50.0f);
glVertex2f(0/40.0f,11/50.0f);
glVertex2f(1/40.0f,11/50.0f);
glVertex2f(1/40.0f,10/50.0f);
glVertex2f(0/40.0f,13/50.0f);
glVertex2f(0/40.0f,14/50.0f);
glVertex2f(1/40.0f,14/50.0f);
glVertex2f(1/40.0f,13/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.918f,0.863f,0.753f); // Cream tall wall
glVertex2f(-5/40.0f,25/50.0f);
glVertex2f(-5/40.0f,30/50.0f);
glVertex2f(4/40.0f,30/50.0f);
glVertex2f(4/40.0f,25/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.690f,0.690f,0.690f); // Cream tall top
glVertex2f(-8/40.0f,27/50.0f);
glVertex2f(-8/40.0f,28/50.0f);
glVertex2f(-5/40.0f,28/50.0f);
glVertex2f(-5/40.0f,27/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.667f,0.690f,0.741f); // Cream tall windows
glVertex2f(1/40.0f,26/50.0f);
glVertex2f(1/40.0f,27/50.0f);
glVertex2f(2/40.0f,27/50.0f);
glVertex2f(2/40.0f,26/50.0f);
glVertex2f(1/40.0f,27/50.0f);
glVertex2f(1/40.0f,28/50.0f);
glVertex2f(2/40.0f,28/50.0f);
glVertex2f(2/40.0f,27/50.0f);
glVertex2f(1/40.0f,28/50.0f);
glVertex2f(1/40.0f,29/50.0f);
glVertex2f(2/40.0f,29/50.0f);
glVertex2f(2/40.0f,28/50.0f);
glVertex2f(2/40.0f,26/50.0f);
glVertex2f(2/40.0f,27/50.0f);
glVertex2f(3/40.0f,27/50.0f);
glVertex2f(3/40.0f,26/50.0f);
glVertex2f(2/40.0f,27/50.0f);
glVertex2f(2/40.0f,28/50.0f);
glVertex2f(3/40.0f,28/50.0f);
glVertex2f(3/40.0f,27/50.0f);
glVertex2f(2/40.0f,28/50.0f);
glVertex2f(2/40.0f,29/50.0f);
glVertex2f(3/40.0f,29/50.0f);
glVertex2f(3/40.0f,28/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.416f,0.627f,0.925f); // Big blue tower wall
glVertex2f(-6/40.0f,34/50.0f);
glVertex2f(-6/40.0f,40/50.0f);
glVertex2f(4/40.0f,40/50.0f);
glVertex2f(4/40.0f,34/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.498f,0.847f); // Big blue tower top
glVertex2f(-8/40.0f,35/50.0f);
glVertex2f(-8/40.0f,39/50.0f);
glVertex2f(-6/40.0f,39/50.0f);
glVertex2f(-6/40.0f,35/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.353f,0.561f,0.878f); // Big blue tower side
glVertex2f(-6/40.0f,39/50.0f);
glVertex2f(-6/40.0f,40/50.0f);
glVertex2f(4/40.0f,40/50.0f);
glVertex2f(4/40.0f,39/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.165f,0.388f,0.812f); // Big blue tower windows
glVertex2f(-6/40.0f,35/50.0f);
glVertex2f(-6/40.0f,36/50.0f);
glVertex2f(-5/40.0f,36/50.0f);
glVertex2f(-5/40.0f,35/50.0f);
glVertex2f(-6/40.0f,37/50.0f);
glVertex2f(-6/40.0f,38/50.0f);
glVertex2f(-5/40.0f,38/50.0f);
glVertex2f(-5/40.0f,37/50.0f);
glVertex2f(-6/40.0f,38/50.0f);
glVertex2f(-6/40.0f,39/50.0f);
glVertex2f(-5/40.0f,39/50.0f);
glVertex2f(-5/40.0f,38/50.0f);
glVertex2f(-3/40.0f,35/50.0f);
glVertex2f(-3/40.0f,36/50.0f);
glVertex2f(-2/40.0f,36/50.0f);
glVertex2f(-2/40.0f,35/50.0f);
glVertex2f(-3/40.0f,37/50.0f);
glVertex2f(-3/40.0f,38/50.0f);
glVertex2f(-2/40.0f,38/50.0f);
glVertex2f(-2/40.0f,37/50.0f);
glVertex2f(-3/40.0f,38/50.0f);
glVertex2f(-3/40.0f,39/50.0f);
glVertex2f(-2/40.0f,39/50.0f);
glVertex2f(-2/40.0f,38/50.0f);
glVertex2f(-2/40.0f,35/50.0f);
glVertex2f(-2/40.0f,36/50.0f);
glVertex2f(-1/40.0f,36/50.0f);
glVertex2f(-1/40.0f,35/50.0f);
glVertex2f(-2/40.0f,37/50.0f);
glVertex2f(-2/40.0f,38/50.0f);
glVertex2f(-1/40.0f,38/50.0f);
glVertex2f(-1/40.0f,37/50.0f);
glVertex2f(-2/40.0f,38/50.0f);
glVertex2f(-2/40.0f,39/50.0f);
glVertex2f(-1/40.0f,39/50.0f);
glVertex2f(-1/40.0f,38/50.0f);
glVertex2f(-1/40.0f,35/50.0f);
glVertex2f(-1/40.0f,36/50.0f);
glVertex2f(0/40.0f,36/50.0f);
glVertex2f(0/40.0f,35/50.0f);
glVertex2f(-1/40.0f,37/50.0f);
glVertex2f(-1/40.0f,38/50.0f);
glVertex2f(0/40.0f,38/50.0f);
glVertex2f(0/40.0f,37/50.0f);
glVertex2f(-1/40.0f,38/50.0f);
glVertex2f(-1/40.0f,39/50.0f);
glVertex2f(0/40.0f,39/50.0f);
glVertex2f(0/40.0f,38/50.0f);
glVertex2f(0/40.0f,35/50.0f);
glVertex2f(0/40.0f,36/50.0f);
glVertex2f(1/40.0f,36/50.0f);
glVertex2f(1/40.0f,35/50.0f);
glVertex2f(0/40.0f,37/50.0f);
glVertex2f(0/40.0f,38/50.0f);
glVertex2f(1/40.0f,38/50.0f);
glVertex2f(1/40.0f,37/50.0f);
glVertex2f(0/40.0f,38/50.0f);
glVertex2f(0/40.0f,39/50.0f);
glVertex2f(1/40.0f,39/50.0f);
glVertex2f(1/40.0f,38/50.0f);
glVertex2f(3/40.0f,35/50.0f);
glVertex2f(3/40.0f,36/50.0f);
glVertex2f(4/40.0f,36/50.0f);
glVertex2f(4/40.0f,35/50.0f);
glVertex2f(3/40.0f,37/50.0f);
glVertex2f(3/40.0f,38/50.0f);
glVertex2f(4/40.0f,38/50.0f);
glVertex2f(4/40.0f,37/50.0f);
glVertex2f(3/40.0f,38/50.0f);
glVertex2f(3/40.0f,39/50.0f);
glVertex2f(4/40.0f,39/50.0f);
glVertex2f(4/40.0f,38/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.922f,0.863f,0.753f); // Cream right wall
glVertex2f(-4/40.0f,44/50.0f);
glVertex2f(-4/40.0f,49/50.0f);
glVertex2f(4/40.0f,49/50.0f);
glVertex2f(4/40.0f,44/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.667f,0.690f,0.741f); // Cream right windows
glVertex2f(-3/40.0f,45/50.0f);
glVertex2f(-3/40.0f,46/50.0f);
glVertex2f(-2/40.0f,46/50.0f);
glVertex2f(-2/40.0f,45/50.0f);
glVertex2f(-3/40.0f,46/50.0f);
glVertex2f(-3/40.0f,47/50.0f);
glVertex2f(-2/40.0f,47/50.0f);
glVertex2f(-2/40.0f,46/50.0f);
glVertex2f(-3/40.0f,47/50.0f);
glVertex2f(-3/40.0f,48/50.0f);
glVertex2f(-2/40.0f,48/50.0f);
glVertex2f(-2/40.0f,47/50.0f);
glVertex2f(-2/40.0f,45/50.0f);
glVertex2f(-2/40.0f,46/50.0f);
glVertex2f(-1/40.0f,46/50.0f);
glVertex2f(-1/40.0f,45/50.0f);
glVertex2f(-2/40.0f,46/50.0f);
glVertex2f(-2/40.0f,47/50.0f);
glVertex2f(-1/40.0f,47/50.0f);
glVertex2f(-1/40.0f,46/50.0f);
glVertex2f(-2/40.0f,47/50.0f);
glVertex2f(-2/40.0f,48/50.0f);
glVertex2f(-1/40.0f,48/50.0f);
glVertex2f(-1/40.0f,47/50.0f);
glVertex2f(-1/40.0f,45/50.0f);
glVertex2f(-1/40.0f,46/50.0f);
glVertex2f(0/40.0f,46/50.0f);
glVertex2f(0/40.0f,45/50.0f);
glVertex2f(-1/40.0f,46/50.0f);
glVertex2f(-1/40.0f,47/50.0f);
glVertex2f(0/40.0f,47/50.0f);
glVertex2f(0/40.0f,46/50.0f);
glVertex2f(-1/40.0f,47/50.0f);
glVertex2f(-1/40.0f,48/50.0f);
glVertex2f(0/40.0f,48/50.0f);
glVertex2f(0/40.0f,47/50.0f);
glEnd();

  // Trees
// quads
glBegin(GL_QUADS);
glColor3f(0.208f,0.635f,0.196f); // Hedge
glVertex2f(5/40.0f,-50/50.0f);
glVertex2f(5/40.0f,50/50.0f);
glVertex2f(7/40.0f,50/50.0f);
glVertex2f(7/40.0f,-50/50.0f);
glEnd();

	// Tree 1
	x=3/40.0f; y=-46/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 2
	x=5/40.0f; y=-48/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 3
	x=4/40.0f; y=-43/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 4
	x=4/40.0f; y=-38/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 5
	x=3/40.0f; y=-34/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 6
	x=5/40.0f; y=-30/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 7
	x=4/40.0f; y=-26/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 8
	x=6/40.0f; y=-41/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 9
	x=6/40.0f; y=-36/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 10
	x=3/40.0f; y=-49/50.0f; radius=1/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 11
	x=5/40.0f; y=-12/50.0f; radius=1/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 12
	x=5/40.0f; y=27/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 13
	x=4/40.0f; y=30/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 14
	x=5/40.0f; y=34/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 15
	x=4/40.0f; y=38/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 16
	x=3/40.0f; y=42/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 17
	x=5/40.0f; y=46/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 18
	x=4/40.0f; y=49/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 19
	x=6/40.0f; y=40/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 20
	x=6/40.0f; y=31/50.0f; radius=1/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.478f,0.290f,0.102f); // Trunks
glVertex2f(5/40.0f,-33/50.0f);
glVertex2f(5/40.0f,-32/50.0f);
glVertex2f(7/40.0f,-32/50.0f);
glVertex2f(7/40.0f,-33/50.0f);
glEnd();

glPopMatrix();

glPushMatrix();
glTranslatef(0.0f, position3+2.0f, 0.0f);
  // City
// quads
glBegin(GL_QUADS);
glColor3f(0.353f,0.588f,0.878f); // Back block 1
glVertex2f(-2/40.0f,-14/50.0f);
glVertex2f(-2/40.0f,-11/50.0f);
glVertex2f(3/40.0f,-11/50.0f);
glVertex2f(3/40.0f,-14/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.502f,0.839f); // Back block 2
glVertex2f(0/40.0f,-4/50.0f);
glVertex2f(0/40.0f,1/50.0f);
glVertex2f(3/40.0f,1/50.0f);
glVertex2f(3/40.0f,-4/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.525f,0.839f); // Back block 3
glVertex2f(0/40.0f,17/50.0f);
glVertex2f(0/40.0f,25/50.0f);
glVertex2f(3/40.0f,25/50.0f);
glVertex2f(3/40.0f,17/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.471f,0.784f); // Back block 4
glVertex2f(-3/40.0f,21/50.0f);
glVertex2f(-3/40.0f,24/50.0f);
glVertex2f(3/40.0f,24/50.0f);
glVertex2f(3/40.0f,21/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.525f,0.839f); // Back block 5
glVertex2f(0/40.0f,30/50.0f);
glVertex2f(0/40.0f,34/50.0f);
glVertex2f(3/40.0f,34/50.0f);
glVertex2f(3/40.0f,30/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.498f,0.816f); // Back block 6
glVertex2f(0/40.0f,40/50.0f);
glVertex2f(0/40.0f,43/50.0f);
glVertex2f(3/40.0f,43/50.0f);
glVertex2f(3/40.0f,40/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.525f,0.839f); // Back block 7
glVertex2f(1/40.0f,-29/50.0f);
glVertex2f(1/40.0f,-26/50.0f);
glVertex2f(3/40.0f,-26/50.0f);
glVertex2f(3/40.0f,-29/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.357f,0.561f,0.878f); // Blue tower L wall
glVertex2f(-3/40.0f,-49/50.0f);
glVertex2f(-3/40.0f,-42/50.0f);
glVertex2f(3/40.0f,-42/50.0f);
glVertex2f(3/40.0f,-49/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.478f,0.784f); // Blue tower L top
glVertex2f(-4/40.0f,-46/50.0f);
glVertex2f(-4/40.0f,-45/50.0f);
glVertex2f(-3/40.0f,-45/50.0f);
glVertex2f(-3/40.0f,-46/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.498f,0.816f); // Blue tower L side
glVertex2f(-2/40.0f,-44/50.0f);
glVertex2f(-2/40.0f,-42/50.0f);
glVertex2f(3/40.0f,-42/50.0f);
glVertex2f(3/40.0f,-44/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.875f,0.918f,0.988f); // Blue tower L windows
glVertex2f(-2/40.0f,-47/50.0f);
glVertex2f(-2/40.0f,-46/50.0f);
glVertex2f(-1/40.0f,-46/50.0f);
glVertex2f(-1/40.0f,-47/50.0f);
glVertex2f(-2/40.0f,-46/50.0f);
glVertex2f(-2/40.0f,-45/50.0f);
glVertex2f(-1/40.0f,-45/50.0f);
glVertex2f(-1/40.0f,-46/50.0f);
glVertex2f(0/40.0f,-47/50.0f);
glVertex2f(0/40.0f,-46/50.0f);
glVertex2f(1/40.0f,-46/50.0f);
glVertex2f(1/40.0f,-47/50.0f);
glVertex2f(0/40.0f,-46/50.0f);
glVertex2f(0/40.0f,-45/50.0f);
glVertex2f(1/40.0f,-45/50.0f);
glVertex2f(1/40.0f,-46/50.0f);
glVertex2f(1/40.0f,-47/50.0f);
glVertex2f(1/40.0f,-46/50.0f);
glVertex2f(2/40.0f,-46/50.0f);
glVertex2f(2/40.0f,-47/50.0f);
glVertex2f(1/40.0f,-46/50.0f);
glVertex2f(1/40.0f,-45/50.0f);
glVertex2f(2/40.0f,-45/50.0f);
glVertex2f(2/40.0f,-46/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.937f,0.890f,0.784f); // Cream tower wall
glVertex2f(-6/40.0f,-40/50.0f);
glVertex2f(-6/40.0f,-34/50.0f);
glVertex2f(4/40.0f,-34/50.0f);
glVertex2f(4/40.0f,-40/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.722f,0.745f,0.788f); // Cream tower top
glVertex2f(-7/40.0f,-39/50.0f);
glVertex2f(-7/40.0f,-35/50.0f);
glVertex2f(-6/40.0f,-35/50.0f);
glVertex2f(-6/40.0f,-39/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.812f,0.765f,0.659f); // Cream tower side
glVertex2f(-6/40.0f,-35/50.0f);
glVertex2f(-6/40.0f,-34/50.0f);
glVertex2f(4/40.0f,-34/50.0f);
glVertex2f(4/40.0f,-35/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.667f,0.690f,0.741f); // Cream tower windows
glVertex2f(-5/40.0f,-39/50.0f);
glVertex2f(-5/40.0f,-38/50.0f);
glVertex2f(-4/40.0f,-38/50.0f);
glVertex2f(-4/40.0f,-39/50.0f);
glVertex2f(-5/40.0f,-38/50.0f);
glVertex2f(-5/40.0f,-37/50.0f);
glVertex2f(-4/40.0f,-37/50.0f);
glVertex2f(-4/40.0f,-38/50.0f);
glVertex2f(-4/40.0f,-39/50.0f);
glVertex2f(-4/40.0f,-38/50.0f);
glVertex2f(-3/40.0f,-38/50.0f);
glVertex2f(-3/40.0f,-39/50.0f);
glVertex2f(-4/40.0f,-38/50.0f);
glVertex2f(-4/40.0f,-37/50.0f);
glVertex2f(-3/40.0f,-37/50.0f);
glVertex2f(-3/40.0f,-38/50.0f);
glVertex2f(-1/40.0f,-39/50.0f);
glVertex2f(-1/40.0f,-38/50.0f);
glVertex2f(0/40.0f,-38/50.0f);
glVertex2f(0/40.0f,-39/50.0f);
glVertex2f(-1/40.0f,-38/50.0f);
glVertex2f(-1/40.0f,-37/50.0f);
glVertex2f(0/40.0f,-37/50.0f);
glVertex2f(0/40.0f,-38/50.0f);
glVertex2f(0/40.0f,-39/50.0f);
glVertex2f(0/40.0f,-38/50.0f);
glVertex2f(1/40.0f,-38/50.0f);
glVertex2f(1/40.0f,-39/50.0f);
glVertex2f(0/40.0f,-38/50.0f);
glVertex2f(0/40.0f,-37/50.0f);
glVertex2f(1/40.0f,-37/50.0f);
glVertex2f(1/40.0f,-38/50.0f);
glVertex2f(3/40.0f,-39/50.0f);
glVertex2f(3/40.0f,-38/50.0f);
glVertex2f(4/40.0f,-38/50.0f);
glVertex2f(4/40.0f,-39/50.0f);
glVertex2f(3/40.0f,-38/50.0f);
glVertex2f(3/40.0f,-37/50.0f);
glVertex2f(4/40.0f,-37/50.0f);
glVertex2f(4/40.0f,-38/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.784f,0.647f,0.541f); // Tan tower wall
glVertex2f(-3/40.0f,-33/50.0f);
glVertex2f(-3/40.0f,-29/50.0f);
glVertex2f(3/40.0f,-29/50.0f);
glVertex2f(3/40.0f,-33/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.647f,0.541f,0.463f); // Tan tower top
glVertex2f(-4/40.0f,-32/50.0f);
glVertex2f(-4/40.0f,-30/50.0f);
glVertex2f(-3/40.0f,-30/50.0f);
glVertex2f(-3/40.0f,-32/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.694f,0.596f,0.518f); // Tan tower windows
glVertex2f(-1/40.0f,-32/50.0f);
glVertex2f(-1/40.0f,-31/50.0f);
glVertex2f(0/40.0f,-31/50.0f);
glVertex2f(0/40.0f,-32/50.0f);
glVertex2f(0/40.0f,-32/50.0f);
glVertex2f(0/40.0f,-31/50.0f);
glVertex2f(1/40.0f,-31/50.0f);
glVertex2f(1/40.0f,-32/50.0f);
glVertex2f(1/40.0f,-32/50.0f);
glVertex2f(1/40.0f,-31/50.0f);
glVertex2f(2/40.0f,-31/50.0f);
glVertex2f(2/40.0f,-32/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.310f,0.576f,0.910f); // Blue tower M wall
glVertex2f(-5/40.0f,-9/50.0f);
glVertex2f(-5/40.0f,-4/50.0f);
glVertex2f(3/40.0f,-4/50.0f);
glVertex2f(3/40.0f,-9/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.875f,0.918f,0.988f); // Blue tower M windows
glVertex2f(-4/40.0f,-8/50.0f);
glVertex2f(-4/40.0f,-7/50.0f);
glVertex2f(-3/40.0f,-7/50.0f);
glVertex2f(-3/40.0f,-8/50.0f);
glVertex2f(-4/40.0f,-7/50.0f);
glVertex2f(-4/40.0f,-6/50.0f);
glVertex2f(-3/40.0f,-6/50.0f);
glVertex2f(-3/40.0f,-7/50.0f);
glVertex2f(-4/40.0f,-6/50.0f);
glVertex2f(-4/40.0f,-5/50.0f);
glVertex2f(-3/40.0f,-5/50.0f);
glVertex2f(-3/40.0f,-6/50.0f);
glVertex2f(-3/40.0f,-8/50.0f);
glVertex2f(-3/40.0f,-7/50.0f);
glVertex2f(-2/40.0f,-7/50.0f);
glVertex2f(-2/40.0f,-8/50.0f);
glVertex2f(-3/40.0f,-7/50.0f);
glVertex2f(-3/40.0f,-6/50.0f);
glVertex2f(-2/40.0f,-6/50.0f);
glVertex2f(-2/40.0f,-7/50.0f);
glVertex2f(-3/40.0f,-6/50.0f);
glVertex2f(-3/40.0f,-5/50.0f);
glVertex2f(-2/40.0f,-5/50.0f);
glVertex2f(-2/40.0f,-6/50.0f);
glVertex2f(-2/40.0f,-8/50.0f);
glVertex2f(-2/40.0f,-7/50.0f);
glVertex2f(-1/40.0f,-7/50.0f);
glVertex2f(-1/40.0f,-8/50.0f);
glVertex2f(-2/40.0f,-7/50.0f);
glVertex2f(-2/40.0f,-6/50.0f);
glVertex2f(-1/40.0f,-6/50.0f);
glVertex2f(-1/40.0f,-7/50.0f);
glVertex2f(-2/40.0f,-6/50.0f);
glVertex2f(-2/40.0f,-5/50.0f);
glVertex2f(-1/40.0f,-5/50.0f);
glVertex2f(-1/40.0f,-6/50.0f);
glVertex2f(1/40.0f,-8/50.0f);
glVertex2f(1/40.0f,-7/50.0f);
glVertex2f(2/40.0f,-7/50.0f);
glVertex2f(2/40.0f,-8/50.0f);
glVertex2f(1/40.0f,-7/50.0f);
glVertex2f(1/40.0f,-6/50.0f);
glVertex2f(2/40.0f,-6/50.0f);
glVertex2f(2/40.0f,-7/50.0f);
glVertex2f(1/40.0f,-6/50.0f);
glVertex2f(1/40.0f,-5/50.0f);
glVertex2f(2/40.0f,-5/50.0f);
glVertex2f(2/40.0f,-6/50.0f);
glVertex2f(2/40.0f,-8/50.0f);
glVertex2f(2/40.0f,-7/50.0f);
glVertex2f(3/40.0f,-7/50.0f);
glVertex2f(3/40.0f,-8/50.0f);
glVertex2f(2/40.0f,-7/50.0f);
glVertex2f(2/40.0f,-6/50.0f);
glVertex2f(3/40.0f,-6/50.0f);
glVertex2f(3/40.0f,-7/50.0f);
glVertex2f(2/40.0f,-6/50.0f);
glVertex2f(2/40.0f,-5/50.0f);
glVertex2f(3/40.0f,-5/50.0f);
glVertex2f(3/40.0f,-6/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.812f,0.863f,0.925f); // White block wall
glVertex2f(-2/40.0f,1/50.0f);
glVertex2f(-2/40.0f,6/50.0f);
glVertex2f(3/40.0f,6/50.0f);
glVertex2f(3/40.0f,1/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.561f,0.710f,0.933f); // White block windows
glVertex2f(-1/40.0f,3/50.0f);
glVertex2f(-1/40.0f,4/50.0f);
glVertex2f(0/40.0f,4/50.0f);
glVertex2f(0/40.0f,3/50.0f);
glVertex2f(-1/40.0f,4/50.0f);
glVertex2f(-1/40.0f,5/50.0f);
glVertex2f(0/40.0f,5/50.0f);
glVertex2f(0/40.0f,4/50.0f);
glVertex2f(-1/40.0f,5/50.0f);
glVertex2f(-1/40.0f,6/50.0f);
glVertex2f(0/40.0f,6/50.0f);
glVertex2f(0/40.0f,5/50.0f);
glVertex2f(0/40.0f,3/50.0f);
glVertex2f(0/40.0f,4/50.0f);
glVertex2f(1/40.0f,4/50.0f);
glVertex2f(1/40.0f,3/50.0f);
glVertex2f(0/40.0f,4/50.0f);
glVertex2f(0/40.0f,5/50.0f);
glVertex2f(1/40.0f,5/50.0f);
glVertex2f(1/40.0f,4/50.0f);
glVertex2f(0/40.0f,5/50.0f);
glVertex2f(0/40.0f,6/50.0f);
glVertex2f(1/40.0f,6/50.0f);
glVertex2f(1/40.0f,5/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.290f,0.545f,0.878f); // Blue tower R1 wall
glVertex2f(-4/40.0f,10/50.0f);
glVertex2f(-4/40.0f,14/50.0f);
glVertex2f(3/40.0f,14/50.0f);
glVertex2f(3/40.0f,10/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.498f,0.816f); // Blue tower R1 top
glVertex2f(-5/40.0f,10/50.0f);
glVertex2f(-5/40.0f,14/50.0f);
glVertex2f(-4/40.0f,14/50.0f);
glVertex2f(-4/40.0f,10/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.875f,0.918f,0.988f); // Blue tower R1 windows
glVertex2f(-2/40.0f,10/50.0f);
glVertex2f(-2/40.0f,11/50.0f);
glVertex2f(-1/40.0f,11/50.0f);
glVertex2f(-1/40.0f,10/50.0f);
glVertex2f(-2/40.0f,13/50.0f);
glVertex2f(-2/40.0f,14/50.0f);
glVertex2f(-1/40.0f,14/50.0f);
glVertex2f(-1/40.0f,13/50.0f);
glVertex2f(-1/40.0f,10/50.0f);
glVertex2f(-1/40.0f,11/50.0f);
glVertex2f(0/40.0f,11/50.0f);
glVertex2f(0/40.0f,10/50.0f);
glVertex2f(-1/40.0f,13/50.0f);
glVertex2f(-1/40.0f,14/50.0f);
glVertex2f(0/40.0f,14/50.0f);
glVertex2f(0/40.0f,13/50.0f);
glVertex2f(0/40.0f,10/50.0f);
glVertex2f(0/40.0f,11/50.0f);
glVertex2f(1/40.0f,11/50.0f);
glVertex2f(1/40.0f,10/50.0f);
glVertex2f(0/40.0f,13/50.0f);
glVertex2f(0/40.0f,14/50.0f);
glVertex2f(1/40.0f,14/50.0f);
glVertex2f(1/40.0f,13/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.918f,0.863f,0.753f); // Cream tall wall
glVertex2f(-5/40.0f,25/50.0f);
glVertex2f(-5/40.0f,30/50.0f);
glVertex2f(4/40.0f,30/50.0f);
glVertex2f(4/40.0f,25/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.690f,0.690f,0.690f); // Cream tall top
glVertex2f(-8/40.0f,27/50.0f);
glVertex2f(-8/40.0f,28/50.0f);
glVertex2f(-5/40.0f,28/50.0f);
glVertex2f(-5/40.0f,27/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.667f,0.690f,0.741f); // Cream tall windows
glVertex2f(1/40.0f,26/50.0f);
glVertex2f(1/40.0f,27/50.0f);
glVertex2f(2/40.0f,27/50.0f);
glVertex2f(2/40.0f,26/50.0f);
glVertex2f(1/40.0f,27/50.0f);
glVertex2f(1/40.0f,28/50.0f);
glVertex2f(2/40.0f,28/50.0f);
glVertex2f(2/40.0f,27/50.0f);
glVertex2f(1/40.0f,28/50.0f);
glVertex2f(1/40.0f,29/50.0f);
glVertex2f(2/40.0f,29/50.0f);
glVertex2f(2/40.0f,28/50.0f);
glVertex2f(2/40.0f,26/50.0f);
glVertex2f(2/40.0f,27/50.0f);
glVertex2f(3/40.0f,27/50.0f);
glVertex2f(3/40.0f,26/50.0f);
glVertex2f(2/40.0f,27/50.0f);
glVertex2f(2/40.0f,28/50.0f);
glVertex2f(3/40.0f,28/50.0f);
glVertex2f(3/40.0f,27/50.0f);
glVertex2f(2/40.0f,28/50.0f);
glVertex2f(2/40.0f,29/50.0f);
glVertex2f(3/40.0f,29/50.0f);
glVertex2f(3/40.0f,28/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.416f,0.627f,0.925f); // Big blue tower wall
glVertex2f(-6/40.0f,34/50.0f);
glVertex2f(-6/40.0f,40/50.0f);
glVertex2f(4/40.0f,40/50.0f);
glVertex2f(4/40.0f,34/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.247f,0.498f,0.847f); // Big blue tower top
glVertex2f(-8/40.0f,35/50.0f);
glVertex2f(-8/40.0f,39/50.0f);
glVertex2f(-6/40.0f,39/50.0f);
glVertex2f(-6/40.0f,35/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.353f,0.561f,0.878f); // Big blue tower side
glVertex2f(-6/40.0f,39/50.0f);
glVertex2f(-6/40.0f,40/50.0f);
glVertex2f(4/40.0f,40/50.0f);
glVertex2f(4/40.0f,39/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.165f,0.388f,0.812f); // Big blue tower windows
glVertex2f(-6/40.0f,35/50.0f);
glVertex2f(-6/40.0f,36/50.0f);
glVertex2f(-5/40.0f,36/50.0f);
glVertex2f(-5/40.0f,35/50.0f);
glVertex2f(-6/40.0f,37/50.0f);
glVertex2f(-6/40.0f,38/50.0f);
glVertex2f(-5/40.0f,38/50.0f);
glVertex2f(-5/40.0f,37/50.0f);
glVertex2f(-6/40.0f,38/50.0f);
glVertex2f(-6/40.0f,39/50.0f);
glVertex2f(-5/40.0f,39/50.0f);
glVertex2f(-5/40.0f,38/50.0f);
glVertex2f(-3/40.0f,35/50.0f);
glVertex2f(-3/40.0f,36/50.0f);
glVertex2f(-2/40.0f,36/50.0f);
glVertex2f(-2/40.0f,35/50.0f);
glVertex2f(-3/40.0f,37/50.0f);
glVertex2f(-3/40.0f,38/50.0f);
glVertex2f(-2/40.0f,38/50.0f);
glVertex2f(-2/40.0f,37/50.0f);
glVertex2f(-3/40.0f,38/50.0f);
glVertex2f(-3/40.0f,39/50.0f);
glVertex2f(-2/40.0f,39/50.0f);
glVertex2f(-2/40.0f,38/50.0f);
glVertex2f(-2/40.0f,35/50.0f);
glVertex2f(-2/40.0f,36/50.0f);
glVertex2f(-1/40.0f,36/50.0f);
glVertex2f(-1/40.0f,35/50.0f);
glVertex2f(-2/40.0f,37/50.0f);
glVertex2f(-2/40.0f,38/50.0f);
glVertex2f(-1/40.0f,38/50.0f);
glVertex2f(-1/40.0f,37/50.0f);
glVertex2f(-2/40.0f,38/50.0f);
glVertex2f(-2/40.0f,39/50.0f);
glVertex2f(-1/40.0f,39/50.0f);
glVertex2f(-1/40.0f,38/50.0f);
glVertex2f(-1/40.0f,35/50.0f);
glVertex2f(-1/40.0f,36/50.0f);
glVertex2f(0/40.0f,36/50.0f);
glVertex2f(0/40.0f,35/50.0f);
glVertex2f(-1/40.0f,37/50.0f);
glVertex2f(-1/40.0f,38/50.0f);
glVertex2f(0/40.0f,38/50.0f);
glVertex2f(0/40.0f,37/50.0f);
glVertex2f(-1/40.0f,38/50.0f);
glVertex2f(-1/40.0f,39/50.0f);
glVertex2f(0/40.0f,39/50.0f);
glVertex2f(0/40.0f,38/50.0f);
glVertex2f(0/40.0f,35/50.0f);
glVertex2f(0/40.0f,36/50.0f);
glVertex2f(1/40.0f,36/50.0f);
glVertex2f(1/40.0f,35/50.0f);
glVertex2f(0/40.0f,37/50.0f);
glVertex2f(0/40.0f,38/50.0f);
glVertex2f(1/40.0f,38/50.0f);
glVertex2f(1/40.0f,37/50.0f);
glVertex2f(0/40.0f,38/50.0f);
glVertex2f(0/40.0f,39/50.0f);
glVertex2f(1/40.0f,39/50.0f);
glVertex2f(1/40.0f,38/50.0f);
glVertex2f(3/40.0f,35/50.0f);
glVertex2f(3/40.0f,36/50.0f);
glVertex2f(4/40.0f,36/50.0f);
glVertex2f(4/40.0f,35/50.0f);
glVertex2f(3/40.0f,37/50.0f);
glVertex2f(3/40.0f,38/50.0f);
glVertex2f(4/40.0f,38/50.0f);
glVertex2f(4/40.0f,37/50.0f);
glVertex2f(3/40.0f,38/50.0f);
glVertex2f(3/40.0f,39/50.0f);
glVertex2f(4/40.0f,39/50.0f);
glVertex2f(4/40.0f,38/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.922f,0.863f,0.753f); // Cream right wall
glVertex2f(-4/40.0f,44/50.0f);
glVertex2f(-4/40.0f,49/50.0f);
glVertex2f(4/40.0f,49/50.0f);
glVertex2f(4/40.0f,44/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.667f,0.690f,0.741f); // Cream right windows
glVertex2f(-3/40.0f,45/50.0f);
glVertex2f(-3/40.0f,46/50.0f);
glVertex2f(-2/40.0f,46/50.0f);
glVertex2f(-2/40.0f,45/50.0f);
glVertex2f(-3/40.0f,46/50.0f);
glVertex2f(-3/40.0f,47/50.0f);
glVertex2f(-2/40.0f,47/50.0f);
glVertex2f(-2/40.0f,46/50.0f);
glVertex2f(-3/40.0f,47/50.0f);
glVertex2f(-3/40.0f,48/50.0f);
glVertex2f(-2/40.0f,48/50.0f);
glVertex2f(-2/40.0f,47/50.0f);
glVertex2f(-2/40.0f,45/50.0f);
glVertex2f(-2/40.0f,46/50.0f);
glVertex2f(-1/40.0f,46/50.0f);
glVertex2f(-1/40.0f,45/50.0f);
glVertex2f(-2/40.0f,46/50.0f);
glVertex2f(-2/40.0f,47/50.0f);
glVertex2f(-1/40.0f,47/50.0f);
glVertex2f(-1/40.0f,46/50.0f);
glVertex2f(-2/40.0f,47/50.0f);
glVertex2f(-2/40.0f,48/50.0f);
glVertex2f(-1/40.0f,48/50.0f);
glVertex2f(-1/40.0f,47/50.0f);
glVertex2f(-1/40.0f,45/50.0f);
glVertex2f(-1/40.0f,46/50.0f);
glVertex2f(0/40.0f,46/50.0f);
glVertex2f(0/40.0f,45/50.0f);
glVertex2f(-1/40.0f,46/50.0f);
glVertex2f(-1/40.0f,47/50.0f);
glVertex2f(0/40.0f,47/50.0f);
glVertex2f(0/40.0f,46/50.0f);
glVertex2f(-1/40.0f,47/50.0f);
glVertex2f(-1/40.0f,48/50.0f);
glVertex2f(0/40.0f,48/50.0f);
glVertex2f(0/40.0f,47/50.0f);
glEnd();

  // Trees
// quads
glBegin(GL_QUADS);
glColor3f(0.208f,0.635f,0.196f); // Hedge
glVertex2f(5/40.0f,-50/50.0f);
glVertex2f(5/40.0f,50/50.0f);
glVertex2f(7/40.0f,50/50.0f);
glVertex2f(7/40.0f,-50/50.0f);
glEnd();

	// Tree 1
	x=3/40.0f; y=-46/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 2
	x=5/40.0f; y=-48/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 3
	x=4/40.0f; y=-43/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 4
	x=4/40.0f; y=-38/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 5
	x=3/40.0f; y=-34/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 6
	x=5/40.0f; y=-30/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 7
	x=4/40.0f; y=-26/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 8
	x=6/40.0f; y=-41/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 9
	x=6/40.0f; y=-36/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 10
	x=3/40.0f; y=-49/50.0f; radius=1/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 11
	x=5/40.0f; y=-12/50.0f; radius=1/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 12
	x=5/40.0f; y=27/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 13
	x=4/40.0f; y=30/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 14
	x=5/40.0f; y=34/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 15
	x=4/40.0f; y=38/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 16
	x=3/40.0f; y=42/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 17
	x=5/40.0f; y=46/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 18
	x=4/40.0f; y=49/50.0f; radius=2/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 19
	x=6/40.0f; y=40/50.0f; radius=2/40.0f;
	glColor3f(0.239f, 0.647f, 0.212f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

	// Tree 20
	x=6/40.0f; y=31/50.0f; radius=1/40.0f;
	glColor3f(0.180f, 0.604f, 0.180f);
	glBegin(GL_TRIANGLE_FAN);
		glVertex2f(x, y); // center of circle
		for(i = 0; i <= triangleAmount;i++) {
			glVertex2f( x + (radius * cos(i *  twicePi / triangleAmount)),
                        y + (radius * sin(i * twicePi / triangleAmount)) );
		}
	glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.478f,0.290f,0.102f); // Trunks
glVertex2f(5/40.0f,-33/50.0f);
glVertex2f(5/40.0f,-32/50.0f);
glVertex2f(7/40.0f,-32/50.0f);
glVertex2f(7/40.0f,-33/50.0f);
glEnd();

glPopMatrix();

  // Shore
// quads
glBegin(GL_QUADS);
glColor3f(0.486f,0.761f,0.227f); // Grass
glVertex2f(7/40.0f,-50/50.0f);
glVertex2f(7/40.0f,50/50.0f);
glVertex2f(8/40.0f,50/50.0f);
glVertex2f(8/40.0f,-50/50.0f);
glEnd();

  // Water
// quads
glBegin(GL_QUADS);
glColor3f(0.039f,0.431f,0.839f); // Water
glVertex2f(8/40.0f,-50/50.0f);
glVertex2f(8/40.0f,50/50.0f);
glVertex2f(28/40.0f,50/50.0f);
glVertex2f(28/40.0f,-50/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.039f,0.388f,0.769f); // Deep water
glVertex2f(20/40.0f,-50/50.0f);
glVertex2f(20/40.0f,50/50.0f);
glVertex2f(28/40.0f,50/50.0f);
glVertex2f(28/40.0f,-50/50.0f);
glEnd();

glPushMatrix();
glTranslatef(0.0f, position2, 0.0f);
// points
glPointSize(4);
glBegin(GL_POINTS);
glColor3f(1.0f,1.0f,1.0f); // Spray dots
glVertex2f(15/40.0f,-32/50.0f);
glVertex2f(15/40.0f,-28/50.0f);
glVertex2f(14/40.0f,28/50.0f);
glVertex2f(15/40.0f,30/50.0f);
glVertex2f(16/40.0f,30/50.0f);
glEnd();
glPopMatrix();

glPushMatrix();
glTranslatef(0.0f, position2+2.0f, 0.0f);
// points
glPointSize(4);
glBegin(GL_POINTS);
glColor3f(1.0f,1.0f,1.0f); // Spray dots
glVertex2f(15/40.0f,-32/50.0f);
glVertex2f(15/40.0f,-28/50.0f);
glVertex2f(14/40.0f,28/50.0f);
glVertex2f(15/40.0f,30/50.0f);
glVertex2f(16/40.0f,30/50.0f);
glEnd();
glPopMatrix();

  // Ship
// polygon
glBegin(GL_POLYGON);
glColor3f(0.059f,0.165f,0.333f); // Hull (navy)
glVertex2f(8/40.0f,-29/50.0f);
glVertex2f(8/40.0f,30/50.0f);
glVertex2f(14/40.0f,28/50.0f);
glVertex2f(14/40.0f,-27/50.0f);
glEnd();

// polygon
glBegin(GL_POLYGON);
glColor3f(0.831f,0.118f,0.157f); // Hull bottom (red)
glVertex2f(14/40.0f,-27/50.0f);
glVertex2f(14/40.0f,28/50.0f);
glVertex2f(16/40.0f,27/50.0f);
glVertex2f(17/40.0f,22/50.0f);
glVertex2f(18/40.0f,1/50.0f);
glVertex2f(17/40.0f,-19/50.0f);
glVertex2f(16/40.0f,-25/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.604f,0.639f,0.710f); // Deck edge
glVertex2f(8/40.0f,-29/50.0f);
glVertex2f(8/40.0f,30/50.0f);
glVertex2f(9/40.0f,30/50.0f);
glVertex2f(9/40.0f,-29/50.0f);
glEnd();

// triangles
glBegin(GL_TRIANGLES);
glColor3f(0.059f,0.165f,0.333f); // Bow tip
glVertex2f(8/40.0f,30/50.0f);
glVertex2f(9/40.0f,31/50.0f);
glVertex2f(9/40.0f,30/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.949f,0.957f,0.969f); // Tower lower
glVertex2f(3/40.0f,-25/50.0f);
glVertex2f(3/40.0f,-13/50.0f);
glVertex2f(8/40.0f,-13/50.0f);
glVertex2f(8/40.0f,-25/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(1.0f,1.0f,1.0f); // Tower upper
glVertex2f(0/40.0f,-26/50.0f);
glVertex2f(0/40.0f,-14/50.0f);
glVertex2f(3/40.0f,-14/50.0f);
glVertex2f(3/40.0f,-26/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.059f,0.165f,0.333f); // Tower roof band
glVertex2f(-1/40.0f,-26/50.0f);
glVertex2f(-1/40.0f,-14/50.0f);
glVertex2f(0/40.0f,-14/50.0f);
glVertex2f(0/40.0f,-26/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.059f,0.165f,0.333f); // Funnel
glVertex2f(-4/40.0f,-24/50.0f);
glVertex2f(-4/40.0f,-22/50.0f);
glVertex2f(-1/40.0f,-22/50.0f);
glVertex2f(-1/40.0f,-24/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.059f,0.165f,0.333f); // Tower upper windows
glVertex2f(1/40.0f,-25/50.0f);
glVertex2f(1/40.0f,-23/50.0f);
glVertex2f(2/40.0f,-23/50.0f);
glVertex2f(2/40.0f,-25/50.0f);
glVertex2f(1/40.0f,-22/50.0f);
glVertex2f(1/40.0f,-20/50.0f);
glVertex2f(2/40.0f,-20/50.0f);
glVertex2f(2/40.0f,-22/50.0f);
glVertex2f(1/40.0f,-20/50.0f);
glVertex2f(1/40.0f,-18/50.0f);
glVertex2f(2/40.0f,-18/50.0f);
glVertex2f(2/40.0f,-20/50.0f);
glVertex2f(1/40.0f,-17/50.0f);
glVertex2f(1/40.0f,-15/50.0f);
glVertex2f(2/40.0f,-15/50.0f);
glVertex2f(2/40.0f,-17/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.059f,0.165f,0.333f); // Tower lower windows
glVertex2f(4/40.0f,-23/50.0f);
glVertex2f(4/40.0f,-22/50.0f);
glVertex2f(6/40.0f,-22/50.0f);
glVertex2f(6/40.0f,-23/50.0f);
glVertex2f(4/40.0f,-21/50.0f);
glVertex2f(4/40.0f,-19/50.0f);
glVertex2f(6/40.0f,-19/50.0f);
glVertex2f(6/40.0f,-21/50.0f);
glVertex2f(4/40.0f,-18/50.0f);
glVertex2f(4/40.0f,-17/50.0f);
glVertex2f(6/40.0f,-17/50.0f);
glVertex2f(6/40.0f,-18/50.0f);
glVertex2f(4/40.0f,-16/50.0f);
glVertex2f(4/40.0f,-14/50.0f);
glVertex2f(6/40.0f,-14/50.0f);
glVertex2f(6/40.0f,-16/50.0f);
glEnd();

  // Containers
// quads
glBegin(GL_QUADS);
glColor3f(0.690f,0.063f,0.063f); // Container red border
glVertex2f(3/40.0f,-11/50.0f);
glVertex2f(3/40.0f,-3/50.0f);
glVertex2f(8/40.0f,-3/50.0f);
glVertex2f(8/40.0f,-11/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.941f,0.165f,0.165f); // Container red
glVertex2f(4/40.0f,-11/50.0f);
glVertex2f(4/40.0f,-3/50.0f);
glVertex2f(8/40.0f,-3/50.0f);
glVertex2f(8/40.0f,-11/50.0f);
glEnd();

// lines
glLineWidth(1);
glBegin(GL_LINES);
glColor3f(0.753f,0.094f,0.094f); // Container red ribs
glVertex2f(4/40.0f,-10/50.0f);
glVertex2f(8/40.0f,-10/50.0f);
glVertex2f(4/40.0f,-9/50.0f);
glVertex2f(8/40.0f,-9/50.0f);
glVertex2f(4/40.0f,-8/50.0f);
glVertex2f(8/40.0f,-8/50.0f);
glVertex2f(4/40.0f,-7/50.0f);
glVertex2f(8/40.0f,-7/50.0f);
glVertex2f(4/40.0f,-6/50.0f);
glVertex2f(8/40.0f,-6/50.0f);
glVertex2f(4/40.0f,-5/50.0f);
glVertex2f(8/40.0f,-5/50.0f);
glVertex2f(4/40.0f,-4/50.0f);
glVertex2f(8/40.0f,-4/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.059f,0.227f,0.588f); // Container blue border
glVertex2f(3/40.0f,-2/50.0f);
glVertex2f(3/40.0f,6/50.0f);
glVertex2f(8/40.0f,6/50.0f);
glVertex2f(8/40.0f,-2/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.106f,0.373f,0.878f); // Container blue
glVertex2f(4/40.0f,-2/50.0f);
glVertex2f(4/40.0f,6/50.0f);
glVertex2f(8/40.0f,6/50.0f);
glVertex2f(8/40.0f,-2/50.0f);
glEnd();

// lines
glLineWidth(1);
glBegin(GL_LINES);
glColor3f(0.059f,0.247f,0.627f); // Container blue ribs
glVertex2f(4/40.0f,-1/50.0f);
glVertex2f(8/40.0f,-1/50.0f);
glVertex2f(4/40.0f,0/50.0f);
glVertex2f(8/40.0f,0/50.0f);
glVertex2f(4/40.0f,1/50.0f);
glVertex2f(8/40.0f,1/50.0f);
glVertex2f(4/40.0f,2/50.0f);
glVertex2f(8/40.0f,2/50.0f);
glVertex2f(4/40.0f,3/50.0f);
glVertex2f(8/40.0f,3/50.0f);
glVertex2f(4/40.0f,4/50.0f);
glVertex2f(8/40.0f,4/50.0f);
glVertex2f(4/40.0f,5/50.0f);
glVertex2f(8/40.0f,5/50.0f);
glVertex2f(4/40.0f,6/50.0f);
glVertex2f(8/40.0f,6/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.039f,0.416f,0.125f); // Container green border
glVertex2f(3/40.0f,7/50.0f);
glVertex2f(3/40.0f,16/50.0f);
glVertex2f(8/40.0f,16/50.0f);
glVertex2f(8/40.0f,7/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.078f,0.690f,0.227f); // Container green
glVertex2f(4/40.0f,7/50.0f);
glVertex2f(4/40.0f,15/50.0f);
glVertex2f(8/40.0f,15/50.0f);
glVertex2f(8/40.0f,7/50.0f);
glEnd();

// lines
glLineWidth(1);
glBegin(GL_LINES);
glColor3f(0.039f,0.478f,0.141f); // Container green ribs
glVertex2f(4/40.0f,8/50.0f);
glVertex2f(8/40.0f,8/50.0f);
glVertex2f(4/40.0f,9/50.0f);
glVertex2f(8/40.0f,9/50.0f);
glVertex2f(4/40.0f,10/50.0f);
glVertex2f(8/40.0f,10/50.0f);
glVertex2f(4/40.0f,11/50.0f);
glVertex2f(8/40.0f,11/50.0f);
glVertex2f(4/40.0f,12/50.0f);
glVertex2f(8/40.0f,12/50.0f);
glVertex2f(4/40.0f,13/50.0f);
glVertex2f(8/40.0f,13/50.0f);
glVertex2f(4/40.0f,14/50.0f);
glVertex2f(8/40.0f,14/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.722f,0.416f,0.0f); // Container orange border
glVertex2f(3/40.0f,16/50.0f);
glVertex2f(3/40.0f,25/50.0f);
glVertex2f(8/40.0f,25/50.0f);
glVertex2f(8/40.0f,16/50.0f);
glEnd();

// quads
glBegin(GL_QUADS);
glColor3f(0.984f,0.627f,0.071f); // Container orange
glVertex2f(4/40.0f,17/50.0f);
glVertex2f(4/40.0f,25/50.0f);
glVertex2f(8/40.0f,25/50.0f);
glVertex2f(8/40.0f,17/50.0f);
glEnd();

// lines
glLineWidth(1);
glBegin(GL_LINES);
glColor3f(0.816f,0.478f,0.0f); // Container orange ribs
glVertex2f(4/40.0f,17/50.0f);
glVertex2f(8/40.0f,17/50.0f);
glVertex2f(4/40.0f,18/50.0f);
glVertex2f(8/40.0f,18/50.0f);
glVertex2f(4/40.0f,19/50.0f);
glVertex2f(8/40.0f,19/50.0f);
glVertex2f(4/40.0f,20/50.0f);
glVertex2f(8/40.0f,20/50.0f);
glVertex2f(4/40.0f,21/50.0f);
glVertex2f(8/40.0f,21/50.0f);
glVertex2f(4/40.0f,22/50.0f);
glVertex2f(8/40.0f,22/50.0f);
glVertex2f(4/40.0f,23/50.0f);
glVertex2f(8/40.0f,23/50.0f);
glVertex2f(4/40.0f,24/50.0f);
glVertex2f(8/40.0f,24/50.0f);
glEnd();

  // Waves
glPushMatrix();
glTranslatef(0.0f, position2, 0.0f);
// lines
glLineWidth(2);
glBegin(GL_LINES);
glColor3f(0.486f,0.753f,0.961f); // Wave 1
glVertex2f(22/40.0f,-50/50.0f);
glVertex2f(21/40.0f,-45/50.0f);
glVertex2f(21/40.0f,-45/50.0f);
glVertex2f(21/40.0f,-40/50.0f);
glVertex2f(21/40.0f,-40/50.0f);
glVertex2f(20/40.0f,-34/50.0f);
glVertex2f(20/40.0f,-34/50.0f);
glVertex2f(20/40.0f,-29/50.0f);
glVertex2f(20/40.0f,-29/50.0f);
glVertex2f(21/40.0f,-24/50.0f);
glVertex2f(21/40.0f,-24/50.0f);
glVertex2f(21/40.0f,-18/50.0f);
glVertex2f(21/40.0f,-18/50.0f);
glVertex2f(22/40.0f,-13/50.0f);
glVertex2f(22/40.0f,-13/50.0f);
glVertex2f(21/40.0f,-8/50.0f);
glVertex2f(21/40.0f,-8/50.0f);
glVertex2f(20/40.0f,-3/50.0f);
glVertex2f(20/40.0f,-3/50.0f);
glVertex2f(20/40.0f,3/50.0f);
glVertex2f(20/40.0f,3/50.0f);
glVertex2f(20/40.0f,8/50.0f);
glVertex2f(20/40.0f,8/50.0f);
glVertex2f(21/40.0f,13/50.0f);
glVertex2f(21/40.0f,13/50.0f);
glVertex2f(21/40.0f,18/50.0f);
glVertex2f(21/40.0f,18/50.0f);
glVertex2f(21/40.0f,24/50.0f);
glVertex2f(21/40.0f,24/50.0f);
glVertex2f(21/40.0f,29/50.0f);
glVertex2f(21/40.0f,29/50.0f);
glVertex2f(20/40.0f,34/50.0f);
glVertex2f(20/40.0f,34/50.0f);
glVertex2f(20/40.0f,40/50.0f);
glVertex2f(20/40.0f,40/50.0f);
glVertex2f(20/40.0f,45/50.0f);
glVertex2f(20/40.0f,45/50.0f);
glVertex2f(21/40.0f,50/50.0f);
glEnd();

// lines
glLineWidth(2);
glBegin(GL_LINES);
glColor3f(0.486f,0.753f,0.961f); // Wave 2
glVertex2f(25/40.0f,-50/50.0f);
glVertex2f(25/40.0f,-45/50.0f);
glVertex2f(25/40.0f,-45/50.0f);
glVertex2f(24/40.0f,-40/50.0f);
glVertex2f(24/40.0f,-40/50.0f);
glVertex2f(24/40.0f,-34/50.0f);
glVertex2f(24/40.0f,-34/50.0f);
glVertex2f(24/40.0f,-29/50.0f);
glVertex2f(24/40.0f,-29/50.0f);
glVertex2f(24/40.0f,-24/50.0f);
glVertex2f(24/40.0f,-24/50.0f);
glVertex2f(24/40.0f,-18/50.0f);
glVertex2f(24/40.0f,-18/50.0f);
glVertex2f(25/40.0f,-13/50.0f);
glVertex2f(25/40.0f,-13/50.0f);
glVertex2f(25/40.0f,-8/50.0f);
glVertex2f(25/40.0f,-8/50.0f);
glVertex2f(25/40.0f,-3/50.0f);
glVertex2f(25/40.0f,-3/50.0f);
glVertex2f(25/40.0f,3/50.0f);
glVertex2f(25/40.0f,3/50.0f);
glVertex2f(25/40.0f,8/50.0f);
glVertex2f(25/40.0f,8/50.0f);
glVertex2f(24/40.0f,13/50.0f);
glVertex2f(24/40.0f,13/50.0f);
glVertex2f(24/40.0f,18/50.0f);
glVertex2f(24/40.0f,18/50.0f);
glVertex2f(24/40.0f,24/50.0f);
glVertex2f(24/40.0f,24/50.0f);
glVertex2f(24/40.0f,29/50.0f);
glVertex2f(24/40.0f,29/50.0f);
glVertex2f(24/40.0f,34/50.0f);
glVertex2f(24/40.0f,34/50.0f);
glVertex2f(25/40.0f,40/50.0f);
glVertex2f(25/40.0f,40/50.0f);
glVertex2f(25/40.0f,45/50.0f);
glVertex2f(25/40.0f,45/50.0f);
glVertex2f(25/40.0f,50/50.0f);
glEnd();

glPopMatrix();

glPushMatrix();
glTranslatef(0.0f, position2+2.0f, 0.0f);
// lines
glLineWidth(2);
glBegin(GL_LINES);
glColor3f(0.486f,0.753f,0.961f); // Wave 1
glVertex2f(22/40.0f,-50/50.0f);
glVertex2f(21/40.0f,-45/50.0f);
glVertex2f(21/40.0f,-45/50.0f);
glVertex2f(21/40.0f,-40/50.0f);
glVertex2f(21/40.0f,-40/50.0f);
glVertex2f(20/40.0f,-34/50.0f);
glVertex2f(20/40.0f,-34/50.0f);
glVertex2f(20/40.0f,-29/50.0f);
glVertex2f(20/40.0f,-29/50.0f);
glVertex2f(21/40.0f,-24/50.0f);
glVertex2f(21/40.0f,-24/50.0f);
glVertex2f(21/40.0f,-18/50.0f);
glVertex2f(21/40.0f,-18/50.0f);
glVertex2f(22/40.0f,-13/50.0f);
glVertex2f(22/40.0f,-13/50.0f);
glVertex2f(21/40.0f,-8/50.0f);
glVertex2f(21/40.0f,-8/50.0f);
glVertex2f(20/40.0f,-3/50.0f);
glVertex2f(20/40.0f,-3/50.0f);
glVertex2f(20/40.0f,3/50.0f);
glVertex2f(20/40.0f,3/50.0f);
glVertex2f(20/40.0f,8/50.0f);
glVertex2f(20/40.0f,8/50.0f);
glVertex2f(21/40.0f,13/50.0f);
glVertex2f(21/40.0f,13/50.0f);
glVertex2f(21/40.0f,18/50.0f);
glVertex2f(21/40.0f,18/50.0f);
glVertex2f(21/40.0f,24/50.0f);
glVertex2f(21/40.0f,24/50.0f);
glVertex2f(21/40.0f,29/50.0f);
glVertex2f(21/40.0f,29/50.0f);
glVertex2f(20/40.0f,34/50.0f);
glVertex2f(20/40.0f,34/50.0f);
glVertex2f(20/40.0f,40/50.0f);
glVertex2f(20/40.0f,40/50.0f);
glVertex2f(20/40.0f,45/50.0f);
glVertex2f(20/40.0f,45/50.0f);
glVertex2f(21/40.0f,50/50.0f);
glEnd();

// lines
glLineWidth(2);
glBegin(GL_LINES);
glColor3f(0.486f,0.753f,0.961f); // Wave 2
glVertex2f(25/40.0f,-50/50.0f);
glVertex2f(25/40.0f,-45/50.0f);
glVertex2f(25/40.0f,-45/50.0f);
glVertex2f(24/40.0f,-40/50.0f);
glVertex2f(24/40.0f,-40/50.0f);
glVertex2f(24/40.0f,-34/50.0f);
glVertex2f(24/40.0f,-34/50.0f);
glVertex2f(24/40.0f,-29/50.0f);
glVertex2f(24/40.0f,-29/50.0f);
glVertex2f(24/40.0f,-24/50.0f);
glVertex2f(24/40.0f,-24/50.0f);
glVertex2f(24/40.0f,-18/50.0f);
glVertex2f(24/40.0f,-18/50.0f);
glVertex2f(25/40.0f,-13/50.0f);
glVertex2f(25/40.0f,-13/50.0f);
glVertex2f(25/40.0f,-8/50.0f);
glVertex2f(25/40.0f,-8/50.0f);
glVertex2f(25/40.0f,-3/50.0f);
glVertex2f(25/40.0f,-3/50.0f);
glVertex2f(25/40.0f,3/50.0f);
glVertex2f(25/40.0f,3/50.0f);
glVertex2f(25/40.0f,8/50.0f);
glVertex2f(25/40.0f,8/50.0f);
glVertex2f(24/40.0f,13/50.0f);
glVertex2f(24/40.0f,13/50.0f);
glVertex2f(24/40.0f,18/50.0f);
glVertex2f(24/40.0f,18/50.0f);
glVertex2f(24/40.0f,24/50.0f);
glVertex2f(24/40.0f,24/50.0f);
glVertex2f(24/40.0f,29/50.0f);
glVertex2f(24/40.0f,29/50.0f);
glVertex2f(24/40.0f,34/50.0f);
glVertex2f(24/40.0f,34/50.0f);
glVertex2f(25/40.0f,40/50.0f);
glVertex2f(25/40.0f,40/50.0f);
glVertex2f(25/40.0f,45/50.0f);
glVertex2f(25/40.0f,45/50.0f);
glVertex2f(25/40.0f,50/50.0f);
glEnd();

glPopMatrix();

  // Boats
glPushMatrix();
glTranslatef(0.0f, boat1, 0.0f);
// quads
glBegin(GL_QUADS);
glColor3f(0.8f,0.1f,0.1f); // Boat 1 bottom
glVertex2f(21/40.0f,-8/50.0f);
glVertex2f(21/40.0f,8/50.0f);
glVertex2f(23/40.0f,6/50.0f);
glVertex2f(23/40.0f,-6/50.0f);
glEnd();

// triangles
glBegin(GL_TRIANGLES);
glColor3f(1.0f,1.0f,1.0f); // Boat 1 top
glVertex2f(18/40.0f,0/50.0f);
glVertex2f(21/40.0f,-5/50.0f);
glVertex2f(21/40.0f,5/50.0f);
glEnd();
glPopMatrix();

glPushMatrix();
glTranslatef(0.0f, boat2, 0.0f);
// quads
glBegin(GL_QUADS);
glColor3f(0.078f,0.6f,0.227f); // Boat 2 bottom
glVertex2f(26/40.0f,-8/50.0f);
glVertex2f(26/40.0f,8/50.0f);
glVertex2f(28/40.0f,6/50.0f);
glVertex2f(28/40.0f,-6/50.0f);
glEnd();

// triangles
glBegin(GL_TRIANGLES);
glColor3f(0.984f,0.85f,0.2f); // Boat 2 top
glVertex2f(23/40.0f,0/50.0f);
glVertex2f(26/40.0f,-5/50.0f);
glVertex2f(26/40.0f,5/50.0f);
glEnd();
glPopMatrix();

glPopMatrix();
// quads
glBegin(GL_QUADS);
glColor3f(0.05f,0.15f,0.35f); // Controls box
glVertex2f(-39/40.0f,32/50.0f);
glVertex2f(-39/40.0f,49/50.0f);
glVertex2f(-22/40.0f,49/50.0f);
glVertex2f(-22/40.0f,32/50.0f);
glEnd();
glColor3f(1.0,1.0,1.0);
renderBitmapString(-0.95f, 0.92f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_10, "W : Ship faster");
renderBitmapString(-0.95f, 0.87f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_10, "S : Ship slower");
renderBitmapString(-0.95f, 0.82f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_10, "Up arrow : Airplane up");
renderBitmapString(-0.95f, 0.77f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_10, "Down arrow : Airplane down");
renderBitmapString(-0.95f, 0.72f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_10, "Right arrow : Airplane faster");
renderBitmapString(-0.95f, 0.67f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_10, "Left arrow : Airplane slower");
glFlush(); // Render now
}
/* Main function: GLUT runs as a console application starting at main() */
int main(int argc, char** argv) {
glutInit(&argc, argv);
glutInitWindowSize(750, 600); // Set the window's initial width & height
glutInitWindowPosition(80, 50);  // Set the window's initial position according to the monitor
glutCreateWindow("Ship flowing in the middle of the sea - Taki"); // Create a window with the given title
glutDisplayFunc(display); // Register display callback handler for window re-paint
glutKeyboardFunc(handleKeypress);
glutSpecialFunc(SpecialInput);
glutTimerFunc(100, update, 0);
glutTimerFunc(100, update1, 0);
glutTimerFunc(100, update2, 0);
glutTimerFunc(100, update3, 0);
glutTimerFunc(100, update4, 0);
glutTimerFunc(100, update5, 0);
glutTimerFunc(100, update6, 0);
sound();
glutMainLoop(); // Enter the event-processing loop
return 0;
}
