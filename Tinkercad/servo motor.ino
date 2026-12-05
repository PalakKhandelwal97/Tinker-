#include <Servo.h>

Servo myServe;

  int pos=0;

void setup() {
  myServe.attach(9);
}

void loop () {
  
  for (pos = 0; pos <= 180; pos +=1) {
    myServe.write(pos);
    delay(1000);
  }
  
  for (pos = 180; pos >= 0; pos -= 1) {
    myServe.write(pos);
    delay(1000);
  }
}