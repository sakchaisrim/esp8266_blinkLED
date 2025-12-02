#include <Arduino.h>

#define LED 2  // ขา GPIO2 สำหรับ LED บนบอร์ด ESP8266 (NodeMCU)

void setup() {
  pinMode(LED, OUTPUT);      // กำหนดให้ขา LED เป็น output
  Serial.begin(115200);      // เปิด Serial Monitor (ไม่จำเป็นก็ได้)
}

void loop() {
  digitalWrite(LED, HIGH);   // เปิดไฟ
  Serial.println("LED is on");
  delay(100);               // หน่วงเวลา 1 มิลลิวินาที
  digitalWrite(LED, LOW);    // ปิดไฟ
  Serial.println("LED is off");
  delay(100);               // หน่วงเวลา 1 มิลลิวินาที
}
