int ledPin = 13;
void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin,OUTPUT);
  Serial.begin(9600);

}


void blinkOnce(int waitTime){

    digitalWrite(ledPin,HIGH);
    delay(waitTime);
    digitalWrite(ledPin,LOW);
    delay(waitTime);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.prinln("Fast blink");
  blinkonce(100);

  Serial.println("Medium blink");
  blinkonce(300);

  Serial.println("Slow blink");
  blinkonce(800);

  delay(200);
}
