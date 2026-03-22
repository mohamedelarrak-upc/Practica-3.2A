#include <WiFi.h>
#include <WebServer.h>
#include "pagina.h"

const char* ssid     = "Wi-Fi Free";
const char* password = "12345678";

WebServer server(80);

void manejarRaiz() {
  server.send(200, "text/html", paginaHTML);
}

void setup() {
  Serial.begin(115200);
  Serial.print("Conectando a: ");
  Serial.println(ssid);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConectado!");
  Serial.print("IP del ESP32: ");
  Serial.println(WiFi.localIP());

  server.on("/", manejarRaiz);
  server.begin();
  Serial.println("Servidor iniciado.");
}

void loop() {
  server.handleClient();
}