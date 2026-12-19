
int count = 0;

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println("Counter Test Started");
}

void loop() {
  count++;

  Serial.print("Counter = ");
  Serial.println(count);

  delay(1000);
}
