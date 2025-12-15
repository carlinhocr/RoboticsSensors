// for motor 28BYJ-48 with ULN2003

#include <Stepper.h>

#define STEPS 4096 //steps per revolution

#define MOVESTEPS 100 //how much of the wheel to move

Stepper stepper1(STEPS,8,9,10,11); //the pins for the motor


// Definimos los pines donde tenemos conectadas las bobinas
#define IN1  8
#define IN2  9
#define IN3  10
#define IN4  11
 

void wave() {
  // Step secuence for wave one coil at a time
  int wave [4][4] =
  {
    {1, 0, 0, 0},
    {0, 1, 0, 0},
    {0, 0, 1, 0},
    {0, 0, 0, 1}
  };
  for (int i = 0; i < 4; i++)
    {
      digitalWrite(IN1, wave[i][0]);
      digitalWrite(IN2, wave[i][1]);
      digitalWrite(IN3, wave[i][2]);
      digitalWrite(IN4, wave[i][3]);
      delay(10);
    };
}

 
void setup()
{
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  //setup for stepper library
  stepper1.setSpeed(5);
}

void loop() {
  //stepper1.step(MOVESTEPS);
  //delay (2000); //wait two seconds
  wave();
  delay (10);

}
