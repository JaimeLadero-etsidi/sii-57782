#pragma once

// Tuberia servidor -> cliente (creada por el servidor)
#define FIFO_COORDENADAS "FIFO_servidor_cliente"

// Cada mensaje ocupa siempre estos bytes
#define TAM_MENSAJE 200

// Orden: pelota (x y), raqueta1 (x1 y1 x2 y2), raqueta2 (x1 y1 x2 y2), puntos1, puntos2
#define FORMATO_COORDENADAS "%f %f %f %f %f %f %f %f %f %f %d %d"

// Tuberia cliente -> servidor (la crea el cliente)
#define FIFO_TECLAS "FIFO_cliente_servidor"

// Tecla que manda el cliente cuando el bot quiere parar la raqueta 1
#define TECLA_PARAR_J1 'x'
