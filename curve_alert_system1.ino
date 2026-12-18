int us = 0;
int unnamed = 0;
int i = 0;
long readUltrasonicDistance(int triggerPin, int echoPin){
  pinMode(triggerPin, OUTPUT);  // Clear the trigger
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);
  // Sets the trigger pin to HIGH state for 10 microseconds
  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);
  pinMode(echoPin, INPUT);
  // Reads the echo pin, and returns the sound wave travel time in microseconds
  return pulseIn(echoPin, HIGH);}
void setup(){
  Serial.begin(9600);
  pinMode(4, OUTPUT);
  pinMode(2, OUTPUT);}
void loop(){
  us = 0.01723 * readUltrasonicDistance(8, 11);
  Serial.println(us);
  delay(1000); // Wait for 100 millisecond(s)
  if (us < 45) {
    tone(4, 523, 1000); // play tone 60 (C5 = 523 Hz)
    digitalWrite(2, HIGH);  } else {   digitalWrite(2, LOW);  }
i;}