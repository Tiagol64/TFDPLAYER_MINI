const int potPin = A0;
int oldVolume = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int potValue = analogRead(potPin);
  int volume = map(potValue, 0, 1023, 0, 30);

  if (volume != oldVolume) {
    Serial.write(0x7E);
    Serial.write(0xFF);
    Serial.write(0x06);
    Serial.write(0x06);
    Serial.write(0x00);
    Serial.write(0x00);
    Serial.write(volume);
    Serial.write(0xEF);
  };
  
  oldVolume = volume;
}
