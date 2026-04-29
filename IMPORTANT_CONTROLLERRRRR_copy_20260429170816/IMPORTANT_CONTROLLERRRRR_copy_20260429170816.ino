#include <Adafruit_CircuitPlayground.h>

bool leftButtonPressed;
bool rightButtonPressed;
float X, Y, Z;

void setup() {
  Serial.begin(9600);
  CircuitPlayground.begin();
 
}
void loop() {
  X = CircuitPlayground.motionX();
  Y = CircuitPlayground.motionY();
  Z = CircuitPlayground.motionZ();
  leftButtonPressed = CircuitPlayground.leftButton();
  rightButtonPressed = CircuitPlayground.rightButton();

/*
  Serial.print("X: ");
  Serial.print(X);
  Serial.print("  Y: ");
  Serial.print(Y);
  Serial.print("  Z: ");
  Serial.println(Z);
*/

  if(Y < -7) {
    Serial.print(2);
    CircuitPlayground.playTone(900, 1);
    CircuitPlayground.setPixelColor(0, 128, 0, 128);
    CircuitPlayground.setPixelColor(1, 0, 128, 0);
    CircuitPlayground.setPixelColor(2, 128, 0, 128);
    CircuitPlayground.setPixelColor(3, 0, 128, 0);
    CircuitPlayground.setPixelColor(4, 128, 0, 128);
    CircuitPlayground.setPixelColor(5, 0, 128, 0);
    CircuitPlayground.setPixelColor(6, 128, 0, 128);
    CircuitPlayground.setPixelColor(7, 0, 128, 0);
    CircuitPlayground.setPixelColor(8, 128, 0, 128);
    CircuitPlayground.setPixelColor(9, 0, 128, 0);
  }
  else if (leftButtonPressed) {
    Serial.print(1);
    CircuitPlayground.playTone(900, 1);
    CircuitPlayground.setPixelColor(0, 128, 0, 128);
    CircuitPlayground.setPixelColor(1, 128, 0, 128);
    CircuitPlayground.setPixelColor(2, 128, 0, 128);
    CircuitPlayground.setPixelColor(3, 128, 0, 128);
    CircuitPlayground.setPixelColor(4, 128, 0, 128);
  }
  else if (rightButtonPressed) {
    Serial.print(3);
    CircuitPlayground.playTone(900, 1);
    CircuitPlayground.setPixelColor(5, 0, 128, 0);
    CircuitPlayground.setPixelColor(6, 0, 128, 0);
    CircuitPlayground.setPixelColor(7, 0, 128, 0);
    CircuitPlayground.setPixelColor(8, 0, 128, 0);
    CircuitPlayground.setPixelColor(9, 0, 128, 0);
  }
  else{
    Serial.print(4);
    CircuitPlayground.clearPixels();
  }

/*
  if (leftButtonPressed) {
    Serial.print(1);
    CircuitPlayground.playTone(900, 1);
    CircuitPlayground.setPixelColor(0, 128, 0, 128);
    CircuitPlayground.setPixelColor(1, 128, 0, 128);
    CircuitPlayground.setPixelColor(2, 128, 0, 128);
    CircuitPlayground.setPixelColor(3, 128, 0, 128);
    CircuitPlayground.setPixelColor(4, 128, 0, 128);
  }
  else{
      CircuitPlayground.clearPixels();

  }
  if (rightButtonPressed) {
    Serial.print(3);
      CircuitPlayground.playTone(900, 1);
    CircuitPlayground.setPixelColor(5, 0, 128, 0);
    CircuitPlayground.setPixelColor(6, 0, 128, 0);
    CircuitPlayground.setPixelColor(7, 0, 128, 0);
    CircuitPlayground.setPixelColor(8, 0, 128, 0);
    CircuitPlayground.setPixelColor(9, 0, 128, 0);
  }
  else{
      CircuitPlayground.clearPixels();
  }
*/

  Serial.println();
  delay(1);
}