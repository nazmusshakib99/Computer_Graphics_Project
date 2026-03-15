#include <iostream>
#include <windows.h>
#include <stdio.h>
#include <GL/glut.h>
#include<math.h>
#include <mmsystem.h>
# define PI 3.14159265358979323846

float _move = 0.0f;
float _move1 = -90.0f;
float _move2 = 0.0f;
float _move3= 0.0f;

float _angle = 0.0f;
float _angle1 = 0.0f;
float _angle2 = 0.0f;

//124
void ground()
{

    glBegin(GL_QUADS);
    glColor3ub(161, 161, 161);
    glVertex2f(-90.64f,60.00f);
    glVertex2f(90.64f,60.00f);
    glVertex2f(90.64f,85.64f);
    glVertex2f(-90.64f,85.64f);
    glEnd();
    //End of ground
}

//101
void house()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

//glTranslatef(0.0f, 60.0f, 0.0f);

/*Scaling*/
//glScalef(150.0f, 185.0f,1.0f);

    /*starting house */

    glBegin(GL_QUADS);
    glColor3ub(248, 167, 5);
    glVertex2f(-88.0f,85.0f);
    glVertex2f(-75.0f,85.0f);
    glVertex2f(-75.0f,125.0f);
    glVertex2f(-88.0f,125.0f);
    glEnd();
     //door
    glBegin(GL_QUADS);
    glColor3ub(25, 248, 5);
    glVertex2f(-84.0f,85.0f);
    glVertex2f(-80.0f,85.0f);
    glVertex2f(-80.0f,95.0f);
    glVertex2f(-84.0f,95.0f);
    glEnd();

         //window 1
    glBegin(GL_QUADS);
    glColor3ub(91, 133, 87);
    glVertex2f(-86.0f,99.0f);
    glVertex2f(-84.0f,99.0f);
    glVertex2f(-84.0f,105.0f);
    glVertex2f(-86.0f,105.0f);
    glEnd();
             //window2
    glBegin(GL_QUADS);
    glColor3ub(91, 133, 87);
    glVertex2f(-86.0f+6,99.0f);
    glVertex2f(-84.0f+6,99.0f);
    glVertex2f(-84.0f+6,105.0f);
    glVertex2f(-86.0f+6,105.0f);
    glEnd();


             //window 3
    glBegin(GL_QUADS);
    glColor3ub(91, 133, 87);
    glVertex2f(-86.0f,99.0f+8);
    glVertex2f(-84.0f,99.0f+8);
    glVertex2f(-84.0f,105.0f+8);
    glVertex2f(-86.0f,105.0f+8);
    glEnd();

                 //window4
    glBegin(GL_QUADS);
    glColor3ub(91, 133, 87);
    glVertex2f(-86.0f+6,99.0f+8);
    glVertex2f(-84.0f+6,99.0f+8);
    glVertex2f(-84.0f+6,105.0f+8);
    glVertex2f(-86.0f+6,105.0f+8);
    glEnd();

             //window 5
    glBegin(GL_QUADS);
    glColor3ub(200, 92, 221);
    glVertex2f(-86.0f+6,99.0f+16);
    glVertex2f(-84.0f+6,99.0f+16);
    glVertex2f(-84.0f+6,105.0f+16);
    glVertex2f(-86.0f+6,105.0f+16);
    glEnd();

                 //window 6
    glBegin(GL_QUADS);
    glColor3ub(200, 92, 221);
    glVertex2f(-86.0f,99.0f+16);
    glVertex2f(-84.0f,99.0f+16);
    glVertex2f(-84.0f,105.0f+16);
    glVertex2f(-86.0f,105.0f+16);
    glEnd();

                     //House stand
    glBegin(GL_QUADS);
    glColor3ub(89, 67, 21);
    glVertex2f(-89.5f,83.0f);
    glVertex2f(-73.5f,83.0f);
    glVertex2f(-73.5f,86.9f);
    glVertex2f(-89.5f,86.9f);
    glEnd();



    glPopMatrix();


    /*End of  house */
}


//102
void house2()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

glTranslatef(20.0f, 0.0f, 0.0f);

/*Scaling*/
//glScalef(150.0f, 185.0f,1.0f);

    /*starting house */

    glBegin(GL_QUADS);
    glColor3ub(5, 74, 248);
    glVertex2f(-88.0f,85.0f);
    glVertex2f(-75.0f,85.0f);
    glVertex2f(-75.0f,125.0f);
    glVertex2f(-88.0f,125.0f);
    glEnd();
     //door
    glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-84.0f,85.0f);
    glVertex2f(-80.0f,85.0f);
    glVertex2f(-80.0f,95.0f);
    glVertex2f(-84.0f,95.0f);
    glEnd();

         //window 1
    glBegin(GL_QUADS);
    glColor3ub(200, 92, 221);
    glVertex2f(-86.0f,99.0f);
    glVertex2f(-84.0f,99.0f);
    glVertex2f(-84.0f,105.0f);
    glVertex2f(-86.0f,105.0f);
    glEnd();
             //window2
    glBegin(GL_QUADS);
    glColor3ub(200, 92, 221);
    glVertex2f(-86.0f+6,99.0f);
    glVertex2f(-84.0f+6,99.0f);
    glVertex2f(-84.0f+6,105.0f);
    glVertex2f(-86.0f+6,105.0f);
    glEnd();


             //window 3
    glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f,99.0f+8);
    glVertex2f(-84.0f,99.0f+8);
    glVertex2f(-84.0f,105.0f+8);
    glVertex2f(-86.0f,105.0f+8);
    glEnd();

                 //window4
    glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f+6,99.0f+8);
    glVertex2f(-84.0f+6,99.0f+8);
    glVertex2f(-84.0f+6,105.0f+8);
    glVertex2f(-86.0f+6,105.0f+8);
    glEnd();

             //window 5
    glBegin(GL_QUADS);
    glColor3ub(200, 92, 221);
    glVertex2f(-86.0f+6,99.0f+16);
    glVertex2f(-84.0f+6,99.0f+16);
    glVertex2f(-84.0f+6,105.0f+16);
    glVertex2f(-86.0f+6,105.0f+16);
    glEnd();

                 //window 6
    glBegin(GL_QUADS);
    glColor3ub(200, 92, 221);
    glVertex2f(-86.0f,99.0f+16);
    glVertex2f(-84.0f,99.0f+16);
    glVertex2f(-84.0f,105.0f+16);
    glVertex2f(-86.0f,105.0f+16);
    glEnd();

                     //House stand
    glBegin(GL_QUADS);
    glColor3ub(89, 67, 21);
    glVertex2f(-89.5f,83.0f);
    glVertex2f(-73.5f,83.0f);
    glVertex2f(-73.5f,86.9f);
    glVertex2f(-89.5f,86.9f);
    glEnd();



    glPopMatrix();


    /*End of  house */
}


//103
void house3()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

glTranslatef(120.0f, 0.0f, 0.0f);

/*Scaling*/
glScalef(1.2f, 1.0f,1.0f);

    /*starting house */

    glBegin(GL_QUADS);
    glColor3ub(92, 92, 61);
    glVertex2f(-88.0f,85.0f);
    glVertex2f(-75.0f,85.0f);
    glVertex2f(-75.0f,125.0f);
    glVertex2f(-88.0f,125.0f);
    glEnd();
     //door
    glBegin(GL_QUADS);
    glColor3ub(200, 92, 221);
    glVertex2f(-84.0f,85.0f);
    glVertex2f(-80.0f,85.0f);
    glVertex2f(-80.0f,95.0f);
    glVertex2f(-84.0f,95.0f);
    glEnd();

         //window 1
    glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f,99.0f);
    glVertex2f(-84.0f,99.0f);
    glVertex2f(-84.0f,105.0f);
    glVertex2f(-86.0f,105.0f);
    glEnd();
             //window2
    glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f+6,99.0f);
    glVertex2f(-84.0f+6,99.0f);
    glVertex2f(-84.0f+6,105.0f);
    glVertex2f(-86.0f+6,105.0f);
    glEnd();


             //window 3
    glBegin(GL_QUADS);
    glColor3ub(200, 92, 221);
    glVertex2f(-86.0f,99.0f+8);
    glVertex2f(-84.0f,99.0f+8);
    glVertex2f(-84.0f,105.0f+8);
    glVertex2f(-86.0f,105.0f+8);
    glEnd();

                 //window4
    glBegin(GL_QUADS);
    glColor3ub(200, 92, 221);
    glVertex2f(-86.0f+6,99.0f+8);
    glVertex2f(-84.0f+6,99.0f+8);
    glVertex2f(-84.0f+6,105.0f+8);
    glVertex2f(-86.0f+6,105.0f+8);
    glEnd();

             //window 5
    glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f+6,99.0f+16);
    glVertex2f(-84.0f+6,99.0f+16);
    glVertex2f(-84.0f+6,105.0f+16);
    glVertex2f(-86.0f+6,105.0f+16);
    glEnd();

                 //window 6
    glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f,99.0f+16);
    glVertex2f(-84.0f,99.0f+16);
    glVertex2f(-84.0f,105.0f+16);
    glVertex2f(-86.0f,105.0f+16);
    glEnd();

                     //House stand
    glBegin(GL_QUADS);
    glColor3ub(83, 52, 35);
    glVertex2f(-89.5f,83.0f);
    glVertex2f(-73.5f,83.0f);
    glVertex2f(-73.5f,86.9f);
    glVertex2f(-89.5f,86.9f);
    glEnd();



    glPopMatrix();


    /*End of  house */
}




//111

void school()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

glTranslatef(60.0f, 0.0f, 0.0f);

/*Scaling*/
glScalef(1.2f, 1.0f,1.0f);

    /*starting house */




    glBegin(GL_QUADS);
    glColor3ub(222, 49, 99);
    glVertex2f(-88.0f,85.0f);
    glVertex2f(-73.0f,85.0f);
    glVertex2f(-73.0f,115.0f);

    glVertex2f(-88.0f,115.0f);
    glEnd();
     //door
    glBegin(GL_QUADS);
    glColor3ub(50, 43, 65);
    glVertex2f(-84.0f,85.0f);
    glVertex2f(-77.0f,85.0f);
    glVertex2f(-77.0f,93.0f);
    glVertex2f(-84.0f,93.0f);
    glEnd();

         //window 1
    glBegin(GL_QUADS);
    glColor3ub(44, 35, 211);
    glVertex2f(-86.0f,96.0f);
    glVertex2f(-84.0f,96.0f);
    glVertex2f(-84.0f,100.0f);
    glVertex2f(-86.0f,100.0f);
    glEnd();
             //window2
    glBegin(GL_QUADS);
    glColor3ub(44, 35, 211);
    glVertex2f(-86.0f+3,96.0f);
    glVertex2f(-84.0f+3,96.0f);
    glVertex2f(-84.0f+3,100.0f);
    glVertex2f(-86.0f+3,100.0f);
    glEnd();


        glBegin(GL_QUADS);
    glColor3ub(44, 35, 211);
    glVertex2f(-86.0f+6,96.0f);
    glVertex2f(-84.0f+6,96.0f);
    glVertex2f(-84.0f+6,100.0f);
    glVertex2f(-86.0f+6,100.0f);
    glEnd();

            glBegin(GL_QUADS);
    glColor3ub(44, 35, 211);
    glVertex2f(-86.0f+9,96.0f);
    glVertex2f(-84.0f+9,96.0f);
    glVertex2f(-84.0f+9,100.0f);
    glVertex2f(-86.0f+9,100.0f);
    glEnd();


             //window 3
    glBegin(GL_QUADS);
    glColor3ub(218, 247, 166);
    glVertex2f(-86.0f,94.0f+8);
    glVertex2f(-84.0f,94.0f+8);
    glVertex2f(-84.0f,98.0f+8);
    glVertex2f(-86.0f,98.0f+8);
    glEnd();

        glBegin(GL_QUADS);
    glColor3ub(218, 247, 166);
    glVertex2f(-86.0f+3,94.0f+8);
    glVertex2f(-84.0f+3,94.0f+8);
    glVertex2f(-84.0f+3,98.0f+8);
    glVertex2f(-86.0f+3,98.0f+8);
    glEnd();

                 //window4
    glBegin(GL_QUADS);
    glColor3ub(218, 247, 166);
    glVertex2f(-86.0f+6,94.0f+8);
    glVertex2f(-84.0f+6,94.0f+8);
    glVertex2f(-84.0f+6,98.0f+8);
    glVertex2f(-86.0f+6,98.0f+8);
    glEnd();

        glBegin(GL_QUADS);
    glColor3ub(218, 247, 166);
    glVertex2f(-86.0f+9,94.0f+8);
    glVertex2f(-84.0f+9,94.0f+8);
    glVertex2f(-84.0f+9,98.0f+8);
    glVertex2f(-86.0f+9,98.0f+8);
    glEnd();

             //window 5
    glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f+6,92.0f+16);
    glVertex2f(-84.0f+6,92.0f+16);
    glVertex2f(-84.0f+6,96.0f+16);
    glVertex2f(-86.0f+6,96.0f+16);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f+3,92.0f+16);
    glVertex2f(-84.0f+3,92.0f+16);
    glVertex2f(-84.0f+3,96.0f+16);
    glVertex2f(-86.0f+3,96.0f+16);
    glEnd();

        glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f,92.0f+16);
    glVertex2f(-84.0f,92.0f+16);
    glVertex2f(-84.0f,96.0f+16);
    glVertex2f(-86.0f,96.0f+16);
    glEnd();

        glBegin(GL_QUADS);
    glColor3ub(179, 248, 5);
    glVertex2f(-86.0f+9,92.0f+16);
    glVertex2f(-84.0f+9,92.0f+16);
    glVertex2f(-84.0f+9,96.0f+16);
    glVertex2f(-86.0f+9,96.0f+16);
    glEnd();




                     //House stand
    glBegin(GL_QUADS);
    glColor3ub(83, 52, 35);
    glVertex2f(-89.5f,83.0f);
    glVertex2f(-68.5f,83.0f);
    glVertex2f(-68.5f,86.9f);
    glVertex2f(-89.5f,86.9f);
    glEnd();

    glLineWidth(5);

	glBegin(GL_LINES);
	glColor3ub(92, 92, 61);
    glVertex2f(-89.0f, 115.2f);    // x, y
	glVertex2f(-71.0f, 115.2f);
	glEnd();




    glPopMatrix();


    /*End of  school */
}


void circleSolid(float x, float y, float radius)
{

    int triangleAmount = 100; //# of triangles used to draw circle

    GLfloat twicePi = 2.0f * PI;

    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y); // center of circle
    for(int i = 0; i <= triangleAmount; i++)
    {
        glVertex2f(x + (radius * cos(i *  twicePi / triangleAmount)), y + (radius * sin(i * twicePi / triangleAmount)));
    }
    glEnd();
}

//117
void tree()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

glTranslatef(7.0f, 60.0f, 0.0f);

/*Scaling*/
glScalef(150.0f, 180.0f,1.0f);

    /*starting Tree */

    glBegin(GL_QUADS);
    glColor3ub(92, 92, 61);
    glVertex2f(-0.05f,-0.01f);
    glVertex2f(-0.03f,-0.01f);
    glVertex2f(-0.03f,0.24f);
    glVertex2f(-0.05f,0.24f);
    glEnd();


    glLineWidth(8);
    glBegin(GL_LINES);        //left
    glColor3ub(92, 92, 61);
    glVertex2f(-0.04f, 0.23f);
    glVertex2f(-0.09f, 0.27f);

    glVertex2f(-0.04f, 0.23f);    //right
    glVertex2f(0.01f, 0.27f);

    glVertex2f(-0.04f, 0.24f);     //middle
    glVertex2f(-0.04f, 0.32f);
    glEnd();

    glColor3ub(0, 102, 0);
    circleSolid(-0.10f, 0.28f, 0.03);  //1
    glColor3ub(0, 204, 0);
    circleSolid(-0.11f, 0.31f, 0.03);         //2
    glColor3ub(0, 153, 51);
    circleSolid(-0.09f, 0.33f, 0.03);         //3

    glColor3ub( 0, 153, 0);

    circleSolid(-0.04f, 0.33f, 0.03);      //4

    circleSolid(0.0f, 0.33f, 0.03);     //5
    glColor3ub( 0, 153, 0);
    circleSolid(0.02f, 0.31f, 0.03);        //6

    glColor3ub( 0, 77, 0 );
    circleSolid(0.03f, 0.28f, 0.03);      //7

     glEnd();
    glPopMatrix();


    /*End of  Tree */
}

//sky//108
void sky()
{

    glBegin(GL_QUADS);
    glColor3ub(130, 202, 255);
    glVertex2f(-90.64f,-30.00f);
    glVertex2f(90.64f,30.00f);
    glVertex2f(90.64f,150.64f);
    glVertex2f(-90.64f,150.64f);
    glEnd();
    //End of sky


}
//109
void skyN()
{

    glBegin(GL_QUADS);
    glColor3ub(0, 0, 0);
    glVertex2f(-90.64f,85.00f);
    glVertex2f(90.64f,85.00f);
    glVertex2f(90.64f,150.64f);
    glVertex2f(-90.64f,150.64f);
    glEnd();
    //End of sky


       //Moon

   glColor3f(1.0f, 1.0f, 1.0f);
   circleSolid(60,140.0,8.5);

   glColor3f(0.0f, 0.0f, 0.0f);
   circleSolid(60,140.0,9.5);
   glEnd();


}


//110
void skyS()
{

    glBegin(GL_QUADS);
    glColor3ub(255, 183, 77);
    glVertex2f(-90.64f,85.00f);
    glVertex2f(90.64f,85.00f);
    glVertex2f(90.64f,150.64f);
    glVertex2f(-90.64f,150.64f);
    glEnd();
    //End of sky


}


//116
void sun()

{
///sun day

glPushMatrix();
    glTranslatef( 0.0f, 0.0f,0.0f);
    glRotatef(_angle, 0.0f, 0.0f,1.0f);
    glColor3ub( 253, 208, 23);
    circleSolid(60.0f,140.0f,8.0);

    glPopMatrix();
   // glutSwapBuffers();

}

//106

void moon(){

         //Moon
   glColor3f(1.0f, 1.0f, 1.0f);
   circleSolid(30,140.0,8.0);

   glColor3f(0.0f, 0.0f, 0.0f);
   circleSolid(29.0f,142.0,6.7);
   glEnd();
}

//107

void flag()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

glTranslatef(60.0f, 0.0f, 0.0f);

/*Scaling*/
glScalef(1.2f, 1.0f,1.0f);

    /*starting flag */



    glLineWidth(8);

	glBegin(GL_LINES);
	glColor3ub(92, 92, 61);
    glVertex2f(-71.0f, 85.2f);    // x, y
	glVertex2f(-71.0f, 110.2f);
	glEnd();

	    glLineWidth(26);

	glBegin(GL_LINES);
	glColor3ub(0, 159, 94);
    glVertex2f(-71.0f, 107.0f);    // x, y
	glVertex2f(-66.0f, 107.0f);
	glEnd();

	glColor3ub(249,0,0);
    circleSolid(-68.5f,107.0f, 1.5);



    glPopMatrix();


    /*End of  flag */
}

//112

void windmill()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

//glTranslatef(60.0f, 0.0f, 0.0f);

/*Scaling*/
//glScalef(1.2f, 1.0f,1.0f);

    /*starting windmill */



    glLineWidth(10);

	glBegin(GL_LINES);
	glColor3ub(92, 92, 61);
    glVertex2f(70.5f, 85.2f);    // x, y
	glVertex2f(72.0f, 130.2f);

    glVertex2f(73.5f, 85.2f);    // x, y
	glVertex2f(72.0f, 130.2f);

	glEnd();




    glPopMatrix();


    /*End of  windmill */
}
//start of winfan1
//113
void winwheel()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

glTranslatef(72.0f, 130.0f, 0.0f);


glRotatef(_angle1, 0.0f, 0.0f,1.0f);


glTranslatef(-72.0f, -130.0f, 0.0f);
/*Scaling*/
//glScalef(1.2f, 1.0f,1.0f);

    /*starting windmill */



	    glLineWidth(25);

	glBegin(GL_LINES);
	glColor3ub(0, 159, 94);
    glVertex2f(72.0f, 130.0f);    // x, y
	glVertex2f(72.0f, 115.0f);

    glVertex2f(72.0f, 130.0f);    // x, y
	glVertex2f(72.0f, 145.0f);

    glVertex2f(72.0f, 130.0f);    // x, y
	glVertex2f(57.0f, 130.0f);

    glVertex2f(72.0f, 130.0f);    // x, y
	glVertex2f(87.0f, 130.0f);
	glEnd();

	glColor3ub(85, 57, 57);
    circleSolid(72.0f,130.0f, 2.4);



    glPopMatrix();


    /*End of  windwheel */
}

//114
void windmill2()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

glTranslatef(-11.5f, 0.0f, 0.0f);

/*Scaling*/
//glScalef(1.2f, 1.0f,1.0f);

    /*starting windmill */



    glLineWidth(10);

	glBegin(GL_LINES);
	glColor3ub(92, 92, 61);
    glVertex2f(64.5f, 85.2f);    // x, y
	glVertex2f(66.0f, 130.2f);

    glVertex2f(68.5f, 85.2f);    // x, y
	glVertex2f(66.0f, 130.2f);

	glEnd();




    glPopMatrix();


    /*End of  windmill */
}

//115

void winwheel2()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();

glTranslatef(54.5f, 130.0f, 0.0f);


glRotatef(_angle2, 0.0f, 0.0f,1.0f);

glTranslatef(-54.5f, -130.0f, 0.0f);
/*Scaling*/
//glScalef(1.2f, 1.0f,1.0f);

    /*starting windmill */



	    glLineWidth(25);

	glBegin(GL_LINES);
	glColor3ub(0, 159, 94);
    glVertex2f(72.0f-16.5, 130.0f);    // x, y
	glVertex2f(72.0f-16.5, 115.0f);

    glVertex2f(72.0f-16.5, 130.0f);    // x, y
	glVertex2f(72.0f-16.5, 145.0f);

    glVertex2f(72.0f-16.5, 130.0f);    // x, y
	glVertex2f(57.0f-16.5, 130.0f);

    glVertex2f(72.0f-16.5, 130.0f);    // x, y
	glVertex2f(87.0f-16.5, 130.0f);
	glEnd();

	glColor3ub(85, 57, 57);
    circleSolid(72.0f-16.5,130.0f, 2.4);



    glPopMatrix();


    /*End of  windwheel */
}


//123
void road(){

	glBegin(GL_POLYGON);            // These vertices form a closed polygon
	glColor3ub(64.0f, 64.0f, 65.0f);  // Yellow
	glVertex2f(-90.0f, 20.2f);
	glVertex2f(90.0f, 20.2f);
	glVertex2f(90.0f, 60.9f);
	glVertex2f(-90.0f, 60.9f);

	glEnd();


	glLineWidth(5.5);

	glBegin(GL_LINES);              // Each set of 4 vertices form a quad
	glColor3ub(255.0f, 255.0f, 255.0f); // Red
	glVertex2f(-90.0f, 60.3f);    // x, y
	glVertex2f(90.0f, 60.3f);    // x, y
    glVertex2f(-90.0f, 21.1f);    // x, y
	glVertex2f(90.0f, 21.1f);    // x, y

    glEnd();


    glLineWidth(3.5);

	glBegin(GL_LINES);
    glVertex2f(0.0f, 23.5f);    // x, y
	glVertex2f(8.0f, 23.5f);
    glVertex2f(0.0f, 26.5f);    // x, y
	glVertex2f(8.0f, 26.5f);
    glVertex2f(0.0f, 29.5f);    // x, y
	glVertex2f(8.0f, 29.5f);
    glVertex2f(0.0f, 32.5f);    // x, y
	glVertex2f(8.0f, 32.5f);
    glVertex2f(0.0f, 35.5f);    // x, y
	glVertex2f(8.0f, 35.5f);
    glVertex2f(0.0f, 38.5f);    // x, y
	glVertex2f(8.0f, 38.5f);
    glVertex2f(0.0f, 41.5f);    // x, y
	glVertex2f(8.0f, 41.5f);
    glVertex2f(0.0f, 44.5f);    // x, y
	glVertex2f(8.0f, 44.5f);
    glVertex2f(0.0f, 47.5f);    // x, y
	glVertex2f(8.0f, 47.5f);
    glVertex2f(0.0f, 50.5f);    // x, y
	glVertex2f(8.0f, 50.5f);
    glVertex2f(0.0f, 53.5f);    // x, y
	glVertex2f(8.0f, 53.5f);
    glVertex2f(0.0f, 56.5f);    // x, y
	glVertex2f(8.0f, 56.5f);
    glVertex2f(0.0f, 58.5f);    // x, y
	glVertex2f(8.0f, 58.5f);



	glEnd();

    glLineWidth(3.5);
    glColor3ub(255.0f, 255.0f, 255.0f); // Red
	glBegin(GL_LINES);


    glVertex2f(-90.0f, 40.5f);    // x, y
	glVertex2f(-80.0f, 40.5f);
    glVertex2f(-70.0f, 40.5f);    // x, y
	glVertex2f(-60.0f, 40.5f);
    glVertex2f(-50.0f, 40.5f);    // x, y
	glVertex2f(-40.0f, 40.5f);
    glVertex2f(-30.0f, 40.5f);    // x, y
	glVertex2f(-20.0f, 40.5f);
    glVertex2f(-10.0f, 40.5f);    // x, y
	glVertex2f(-0.0f, 40.5f);
    glVertex2f(10.0f, 40.5f);    // x, y
	glVertex2f(20.0f, 40.5f);
    glVertex2f(30.0f, 40.5f);    // x, y
	glVertex2f(40.0f, 40.5f);
    glVertex2f(50.0f, 40.5f);    // x, y
	glVertex2f(60.0f, 40.5f);
    glVertex2f(70.0f, 40.5f);    // x, y
	glVertex2f(80.0f, 40.5f);


	glEnd();

	} //End of Road


//119
void river()
{
//glLoadIdentity();
glMatrixMode(GL_MODELVIEW);
glPushMatrix();
/*Transalation*/
glTranslatef(-1.0f, 95.0f, 0.0f);
/*Rotation*/
//glRotatef(90,0.0f, 0.0f, 1.0f);
/*Scaling*/
glScalef(120.0f, 120.0f,1.0f);
//glTranslatef(10.0f, 10.0f, 0.0f)



glBegin(GL_QUADS);
glColor3ub (30,144,255);
//between river and road
glVertex2f(-1.0f, -0.70f);
glVertex2f(-1.0f, -1.50f);
glVertex2f(1.0f, -1.50f);
glVertex2f(1.0f, -0.70f);
//river with sky blue color
glColor3ub (240,230,140);
glVertex2f(-1.0f, -0.70f);
glVertex2f(-1.0f, -0.65f);
glVertex2f(1.0f, -0.65f);
glVertex2f(1.0f, -0.70f);

glEnd();
glPopMatrix();
}

//104
void car()
{
//glLoadIdentity();
glMatrixMode(GL_MODELVIEW);
glPushMatrix();
/*Transalation*/
glTranslatef(_move, 83.0f, 0.0f);
/*Rotation*/
//glRotatef(90,0.0f, 0.0f, 1.0f);
/*Scaling*/
glScalef(90.0f, 90.0f,1.0f);
//glTranslatef(10.0f, 10.0f, 0.0f)

    glBegin(GL_POLYGON);
    glColor3ub(25,25,112);

    glVertex2f(-0.42f, -0.25f);
    glVertex2f(-0.38f, -0.26f);
    glVertex2f(-0.35f, -0.31f);
    glVertex2f(-0.61f, -0.31f);
    glVertex2f(-0.62f, -0.30f);
    glVertex2f(-0.62f, -0.25f);

    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
    glVertex2f(-0.58f, -0.25f);
    glVertex2f(-0.55f, -0.19f);
    glVertex2f(-0.45f, -0.19f);
    glVertex2f(-0.42f, -0.25f);
    glVertex2f(-0.58f, -0.25f);
    glEnd();
    glLineWidth(1.0);
    glBegin(GL_LINES);
	glColor3f(0.0f, 0.0f, 1.0f);
	glVertex2f(-0.50f, -0.19f);
	glVertex2f(-0.50f, -0.25f);

	glEnd();
	glBegin(GL_LINES);
	glColor3f(0.0f, 0.0f, 1.0f);
	glVertex2f(-0.58f, -0.25f);
    glVertex2f(-0.55f, -0.19f);

	glEnd();

	glBegin(GL_LINES);
	glColor3f(0.0f, 0.0f, 1.0f);
	 glVertex2f(-0.55f, -0.19f);
    glVertex2f(-0.45f, -0.19f);
	glEnd();

	glBegin(GL_LINES);
	glColor3f(0.0f, 0.0f, 1.0f);
	 glVertex2f(-0.45f, -0.19f);
    glVertex2f(-0.42f, -0.25f);
	glEnd();

	glBegin(GL_LINES);
	glColor3f(0.0f, 0.0f, 1.0f);
	 glVertex2f(-0.42f, -0.25f);
    glVertex2f(-0.58f, -0.25f);
	glEnd();

	glLineWidth(5.0);
	glBegin(GL_LINES);
	glColor3ub(204,0,0);
	glVertex2f(-0.62f, -0.29f);
    glVertex2f(-0.62f, -0.26f);
	glEnd();

   glColor3ub(0,0,0);
    circleSolid(-0.55f,-0.31f, 0.03);   //2

   glColor3ub(0,0,0);
    circleSolid(-0.42f,-0.31f, 0.03);   //2

    glEnd();
    glPopMatrix();
    //glutSwapBuffers();



}

//118

void boat()
{

glMatrixMode(GL_MODELVIEW);
glPushMatrix();
/*Transalation*/
glTranslatef(_move3, 90.5f, 0.0f);
/*Rotation*/
//glRotatef(90,0.0f, 0.0f, 1.0f);
/*Scaling*/
glScalef(105.0f, 105.0f,1.0f);

glBegin(GL_QUADS);
glColor3f(1.0f, .0f, 0.0f);

glVertex3f(-0.03f, -0.92f,0.0f);
glVertex3f(0.03f,-0.92f,0.0f);
glVertex3f(0.13f, -0.85f,0.0f);
glVertex3f(-0.13f,-0.85f,0.0f);


glColor3f(0.0f, 1.0f, 0.0f);
glVertex3f(0.10f, -0.85f,0.0f);
glVertex3f(-0.10f,-0.85f,0.0f);;
glVertex3f(-0.10f, -0.83f,0.0f);
glVertex3f(0.10f, -0.83f,0.0f);



glColor3f(0.0f, 0.0f, 1.0f);
glVertex3f(0.07f, -0.83f,0.0f);
glVertex3f(-0.07f,-0.83f,0.0f);;
glVertex3f(-0.07f, -0.81f,0.0f);
glVertex3f(0.07f, -0.81f,0.0f);



glColor3f(1.0f, 1.0f, 1.0f);
glVertex3f(-0.05f, -0.81f,0.0f);
glVertex3f(-0.04f,-0.81f,0.0f);;
glVertex3f(-0.04f, -0.79f,0.0f);
glVertex3f(-0.05f, -0.79f,0.0f);



glColor3f(1.0f, 1.0f, 1.0f);
glVertex3f(-0.01f, -0.81f,0.0f);
glVertex3f(0.0f,-0.81f,0.0f);
glVertex3f(0.0f, -0.79f,0.0f);
glVertex3f(-0.01f, -0.79f,0.0f);



glColor3f(1.0f, 1.0f, 1.0f);
glVertex3f(0.03f, -0.81f,0.0f);
glVertex3f(0.04f,-0.81f,0.0f);;
glVertex3f(0.04f, -0.79f,0.0f);
glVertex3f(0.03f, -0.79f,0.0f);


glEnd();
glPopMatrix();
glFlush();


}

//105

void car2(){
//glLoadIdentity();
glMatrixMode(GL_MODELVIEW);
glPushMatrix();
/*Transalation*/
glTranslatef(_move1,105.0f, 0.0f);
/*Rotation*/
//glRotatef(90,0.0f, 0.0f, 1.0f);
/*Scaling*/
glScalef(78.0f, 78.0f,1.0f);
//glTranslatef(10.0f, 10.0f, 0.0f)
glBegin(GL_POLYGON);



glColor3ub(197, 86, 26);
glBegin(GL_POLYGON);
glVertex2f(0.0f,-0.94f);
glVertex2f(0.275f, -0.94f);
glVertex2f(0.275f,-0.859f);
glVertex2f(0.22f,-0.842f);
glVertex2f(0.18f,-0.758f);
glVertex2f(0.1f, -0.758f);
glVertex2f(0.08f,-0.842f);
glVertex2f(0.0f,-0.856f);
glEnd();
//wheels
glColor3ub(233,0,0);
circleSolid(0.07,-0.938,0.035);
circleSolid(0.2,-0.938,0.035);

glColor3ub(0,0,0);
circleSolid(0.07,-0.938,0.02);
glColor3ub(0,0,0);
circleSolid(0.2,-0.938,0.02);
//
glColor3ub(0,0,0);
glLineWidth(1.1);
glBegin(GL_LINES);
glVertex2f(0.141f,-0.758f);
glVertex2f(0.141f,-0.842f);
glEnd();
//window
glColor3ub(153,206,250);
glBegin(GL_POLYGON);
glVertex2f(0.071,-0.842);
glVertex2f(0.132,-0.842);
glColor3ub(100,149,237);
glVertex2f(0.132,-0.77);
glVertex2f(0.106,-0.77);
glEnd();
glColor3ub(153,206,250);
glBegin(GL_POLYGON);
glVertex2f(0.148,-0.842);
glVertex2f(0.206,-0.842);
glColor3ub(100,149,237);
glVertex2f(0.173,-0.77);
glVertex2f(0.148,-0.77);
glEnd();
//door
glColor3ub(0,0,0);
glLineWidth(5.0);
glBegin(GL_LINES);
glVertex2f(0.11,-0.863);
glVertex2f(0.13,-0.863);
glVertex2f(0.186,-0.863);
glVertex2f(0.206,-0.863);
glColor3ub(255,255,255);
glEnd();


glPopMatrix();


}
//120
void display() {
glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // Set background color to black and opaque
glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)

sky();
sun();

windmill();
winwheel();
windmill2();
winwheel2();
house();
house2();
house3();
flag();
school();
tree();
ground();
road();
car();
car2();
river();
boat();
glFlush();
glutSwapBuffers();
}

//121
void display1() {
glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // Set background color to black and opaque
glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)

skyN();
moon();
house();
house2();
house3();
school();
windmill();
winwheel();
windmill2();
winwheel2();
tree();
ground();
road();
car();
car2();
river();
boat();
glFlush();

glutSwapBuffers();
}

//122
void display2() {
glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // Set background color to black and opaque
glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)

skyS();
sun();
house();
house2();
house3();
school();
windmill();
winwheel();
windmill2();
winwheel2();
tree();
ground();
road();
car();
car2();
river();
boat();
glFlush();

glutSwapBuffers();
}

void init()
{
glLoadIdentity();
 glMatrixMode(GL_MODELVIEW);
gluOrtho2D(-90,90,-30,150);
}

void updatecar(int value) {

 _move -=- 0.6;
if(_move>150.0f)
{
_move=-90.0f;
}
glutPostRedisplay(); //Notify GLUT that the display has changed

 glutTimerFunc(20, updatecar, 0); //Notify GLUT to call update again in 25 milliseconds
}
//1001
void updatecar1(int value) {

 _move1 -= 0.9;
if(_move1<-115.0f)
{
_move1=90.0f;
}
glutPostRedisplay(); //Notify GLUT that the display has changed

 glutTimerFunc(20, updatecar1, 0); //Notify GLUT to call update again in 25 milliseconds
}
//1002
void updatecar2(int value) {

 _move2 -= -0.9;
if(_move2>160.0f)
{
_move2=-90.0f;
}
glutPostRedisplay(); //Notify GLUT that the display has changed

 glutTimerFunc(20, updatecar2, 0); //Notify GLUT to call update again in 25 milliseconds
}


//1004
void updateboat(int value) {

 _move3 -= 0.5;
if(_move3<-100.0f)
{
_move3=90.0f;
}
glutPostRedisplay(); //Notify GLUT that the display has changed

 glutTimerFunc(20, updateboat, 0); //Notify GLUT to call update again in 25 milliseconds
}
//1003
void updatesun(int value) {

    _angle+=0.03f;
    if(_angle > 80.0)
    {
        _angle-=90;
    }
	glutPostRedisplay(); //Notify GLUT that the display has changed

	glutTimerFunc(30, updatesun, 0); //Notify GLUT to call update again in 25 milliseconds
}
//1005
void updatewinwheell(int value){

    _angle1+=0.7f;
//    if(_angle1 > 360.0)
//    {
//        _angle1-=360;
//    }
	glutPostRedisplay(); //Notify GLUT that the display has changed

	glutTimerFunc(30,updatewinwheell, 0); //Notify GLUT to call update again in 25 milliseconds
}

//1006
void updatewinfan2(int value){

    _angle2+=0.7f;
//    if(_angle1 > 360.0)
//    {
//        _angle1-=360;
//    }
	glutPostRedisplay(); //Notify GLUT that the display has changedn
	glutTimerFunc(30, updatewinfan2, 0); //Notify GLUT to call update again in 25 milliseconds
}

//1007

void handleKeypress(unsigned char key, int x, int y) {

 switch (key) {

case 'd':

 glClearColor(1.0,1.0,1.0,1.0);
 sndPlaySound("Day.wav",SND_ASYNC);
glutPostRedisplay();
glutDisplayFunc(display);
//day();
break;

case 'n':
glClearColor(0.0,0.0,0.0,1.0);
sndPlaySound("Night.wav",SND_ASYNC);
glutPostRedisplay();
glutDisplayFunc(display1);
break;

case 's':
glClearColor(0.0,0.0,0.0,1.0);
glutPostRedisplay();
glutDisplayFunc(display2);
break;

}

}

int main(int argc, char** argv) {

     std::cout<< " Press  'n' for sunset View "<<std::endl;
     std::cout<< " Press  'd' for Day View "<<std::endl;
    std::cout<< " Press  's' for sunset View "<<std::endl;


     glutInit(&argc, argv);

    glutInitWindowSize(1200, 700);     //
    glutInitWindowPosition(100, 50);

    glutCreateWindow("City View");

    gluOrtho2D(-3, 3, -3, 3);

    init();
    glutDisplayFunc(display);

    	glutTimerFunc(20, updatecar, 0); //Add a timer
    glutTimerFunc(20, updatecar1, 0); //Add a timer
    glutTimerFunc(20, updatecar2, 0); //Add a timer
      glutTimerFunc(20, updatesun, 0); //Add a timer
    glutTimerFunc(20, updatewinwheell, 0); //Add a timer
     glutTimerFunc(20, updateboat, 0); //Add a timer
    glutTimerFunc(20, updatewinfan2, 0); //Add a timer
        glutKeyboardFunc(handleKeypress);


    glutMainLoop();
    return 0;


}

