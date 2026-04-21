#include <WiFi.h>
#include <EMailSender.h>

const char* ssid = "Mạnhtq";
const char* password = "manh123456";
// Gmail gửi mail
String emailLogin = "nguyenduyhoang@gmail.com";
String appPassword = "wbtelgjmosykvmrt";   // App Password 16 ký tự

EMailSender emailSend(emailLogin.c_str(), appPassword.c_str());

void setup() {
  Serial.begin(115200);
  delay(1000);

  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);

  Serial.print("Dang ket noi WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("WiFi da ket noi!");
  Serial.print("IP: ");
  Serial.println(WiFi.localIP());

  // Cấu hình SMTP Gmail
  EMailSender::EMailMessage message;
  message.subject = "Test mail tu ESP32";
  message.message = "Xin chao, day la email duoc gui tu ESP32 qua Gmail SMTP.";

  // Gửi mail
  EMailSender::Response resp = emailSend.send(
    "tranquangmanh88toyota@gmail.com",
    message
  );

  Serial.println("Trang thai gui mail:");
  Serial.println(resp.status);
  Serial.println(resp.code);
  Serial.println(resp.desc);
}

void loop() {
}