float speed = 0;
float intgral = 0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  float target = analogRead(34) * 150.0 / 4095;
float error = target - speed;


float voltage = 1.0 * error + 2.0 * intgral;


float voltage_clip = constrain(voltage, -12.0, 12.0);


if (voltage == voltage_clip) {
  intgral += error * 0.01;
}

speed += (30.0 * voltage_clip - speed) * 0.01 / 0.9;


  Serial.print("target:");
  Serial.print(target);
  Serial.print(",speed:");
  Serial.println(speed);
  
  // Serial.print("error: ");
  // Serial.print(error);
  // Serial.print(" target: ");
  // Serial.print(target);
  // Serial.print("  speed: ");
  // Serial.println(speed);
  delay(10);
}