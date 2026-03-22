# Práctica 3.2A — Servidor Web con ESP32 y JavaScript

## ¿Qué hace esta práctica?

Evolución de la práctica 3.1A. El ESP32 sirve una página web con un panel de control interactivo que incluye un contador de tiempo activo en JavaScript y un botón que muestra la fecha y hora del dispositivo.

## ¿Qué cambia respecto a la 3.1A?

La página HTML ya no está dentro de `main.cpp`. Se ha separado en un archivo `pagina.h` independiente que se incluye con `#include`. Esto mantiene el código más limpio y permite modificar la web sin tocar la lógica WiFi.

El JavaScript se ejecuta en el navegador del móvil, no en el ESP32. El microcontrolador solo se encarga de servir el archivo HTML cuando se le pide.

## ¿Cómo se usa?

1. Activa el hotspot del móvil.
2. Sube el código al ESP32 con PlatformIO.
3. Abre el monitor serie a 115200 baudios y anota la IP que aparece.
4. Escribe esa IP en el navegador del móvil con `http://`.

## Hardware utilizado

- ESP32-S3
- Cable USB
- Móvil con hotspot

## Autor

Práctica de la asignatura de Microcontroladores y Microprocesadores.