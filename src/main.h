#include <Arduino.h>

const int LED_PIN = 4;  // 对应 GPIO 4

void setup() {
  pinMode(LED_PIN, OUTPUT);  // 将 GPIO 4 设为输出模式
}

void loop() {
  digitalWrite(LED_PIN, HIGH);  // 输出高电平，点亮 LED
  delay(1000);                  // 保持 1 秒
  digitalWrite(LED_PIN, LOW);   // 输出低电平，熄灭 LED
  delay(1000);                  // 保持 1 秒
}
