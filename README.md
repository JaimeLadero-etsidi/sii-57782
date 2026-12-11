# Sistemas Informáticos Industriales

![UPM](https://img.shields.io/badge/UPM-ETSIDI-red)
![Curso](https://img.shields.io/badge/Curso-2026--2027-blue)
![Lenguaje](https://img.shields.io/badge/C-Programming-00599C?logo=c)
![Linux](https://img.shields.io/badge/Linux-Ubuntu-E95420?logo=ubuntu)
![Git](https://img.shields.io/badge/Git-Version%20Control-F05032?logo=git)

Material docente de la asignatura **Sistemas Informáticos Industriales** de la **Escuela Técnica Superior de Ingeniería y Diseño Industrial (ETSIDI)** de la **Universidad Politécnica de Madrid (UPM)**.

---

## 📖 Descripción

Este repositorio contiene el material utilizado en las prácticas de la asignatura **Sistemas Informáticos Industriales**, incluyendo los guiones y el código de inicio.

El objetivo de la asignatura es introducir en el desarrollo de aplicaciones para sistemas informáticos industriales, haciendo especial énfasis en el uso del lenguaje C y del sistema operativo Linux.

---

## 📚 Wiki

La documentación detallada de cada una de las prácticas se encuentra en la Wiki del repositorio.

➡️ **Acceso a la Wiki:**  
https://github.com/raquelcedazo/sistemas-informaticos-industriales/wiki

---

## 🎓 Profesorado

Asignatura impartida por el **Departamento de Ingeniería Eléctrica, Electrónica, Automática y Física Aplicada** de la **Universidad Politécnica de Madrid**:

- **Raquel Cedazo** *(coordinadora de las prácticas)*
- **David Álvarez**
- **Imanol Izcara**

---

## 🤝 Contribuciones

Este repositorio tiene finalidad exclusivamente docente.

Si detectas algún error o tienes alguna sugerencia de mejora, puedes comunicarlo al profesorado de la asignatura.

## Práctica 1: Juego del Tenis
-Implementando el movimiento de la esfera y las raquetas

## Práctica 2: Tuberias FIFO y Logger
Descripción:
En esta práctica he desarrollado Logger externo mediante una tubería FIFO. De forma que el juego envía los golpes mediante una tubería.

## Práctica 3: Bot
Descripción:
En esta práctica hemos tenido que desarrollar un bot autónomo, usando la memoria compartida( mmap). El bot se encarga de leer continuamente la posición de la pelota y envía ordenes de movimiento a la raqueta para poder defender de forma fluida. Cosa que no he terminado de conseguir, mi bot funciona pero no termina de defender del todo bien.

## Práctica 4: Concurrencia

En esta práctica he separado el juego del tenis en dos programas, **servidor** y **cliente**, que se comunican mediante tuberías FIFO. El servidor calcula la física del juego y, en cada temporización, envía al cliente la posición de la pelota, las raquetas y los puntos. El cliente dibuja el juego y manda al servidor las teclas pulsadas (incluidas las órdenes del bot) por una segunda FIFO en sentido contrario. El servidor recibe esas teclas en un hilo (`pthread`) independiente. El logger se comunica con el servidor y el bot con el cliente.


