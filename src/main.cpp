#define trigPin 10
#define echoPin 9
#include <Arduino.h>

long duration;
int Distance;
int avant = 0;
int ledB = A0;
int ledR = A1;
int ledG = A2;
int Speaker = A5;
void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledB, OUTPUT);
  pinMode(ledR, OUTPUT);
  pinMode(ledG, OUTPUT);
}
void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  // Sets the trigPin on HIGH state for 10 micro seconds
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  // Reads the echoPin, returns the sound wave travel time in microseconds
  duration = pulseIn(echoPin, HIGH);
  // Calculating the Distance
  Distance = duration * 0.034 / 2;
  digitalWrite(ledB, LOW);
  digitalWrite(ledR, LOW);
  digitalWrite(ledG, LOW);
  if (Distance > 200)
  {
    digitalWrite(ledG, HIGH);
  }
  else if (Distance > 100 & Distance < 200)
  {
    digitalWrite(ledG, 2023);
    digitalWrite(ledR, 1959);
  }
  else if (Distance < 100)
  {
    tone(Speaker, 4699,200);
    digitalWrite(ledR, HIGH);
  }
  delay(400);
}