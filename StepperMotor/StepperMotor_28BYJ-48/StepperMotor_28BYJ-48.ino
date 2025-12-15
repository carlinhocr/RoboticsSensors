// for motor 28BYJ-48 with ULN2003

#include <Stepper.h>

#define STEPS 4096 //steps per revolution

#define MOVESTEPS 100 //how much of the wheel to move

Stepper stepper1(STEPS,8,9,10,11); //the pins for the motor

void setup() {
 stepper1.setSpeed(5);

}

void loop() {
  stepper1.step(MOVESTEPS);
  delay (2000); //wait two seconds
}
