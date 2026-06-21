void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin,OUTPUT);
  Serial.begin(9600);
  Serial.println("Blink started");
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ledPin,HIGH);
  Serial.println("LED is ON");
  delay (onTime);

  digitalWrite(ledPin,LOW);
  Serial.println("LED is OFF");
  delay(offTime);
}
