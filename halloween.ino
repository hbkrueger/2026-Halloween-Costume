#include <ESP32Servo.h>

Servo lServo;
Servo rServo;

#define LSERVO_PIN 9
#define RSERVO_PIN 3

int lPositions[] = {2100, 2300, 2500};
int rPositions[] = {500, 600, 700};

int lPosition;
int rPosition;

void setup() {
  lServo.attach(LSERVO_PIN, 500, 2500);
  rServo.attach(RSERVO_PIN, 500, 2500);
}

void loop() {
  int LrandIndex = random(0, 5);
  int RrandIndex = random(0, 4);

  lPosition = lPositions[random(0,3)];
  rPosition = rPositions[random(0,3)];

  lServo.writeMicroseconds(lPosition);
  rServo.writeMicroseconds(rPosition);
  delay(random(200, 1000));
}