int ph_value;
float Voltage;

void setup() {
  Serial.begin(9600);
}

void loop() {
  ph_value = analogRead(35);
  Voltage = ph_value * (3.3 / 4596.0);
  Serial.println(Voltage);
  delay(500);
}