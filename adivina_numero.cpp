
/**
 * @author UzielTheCreator
 * 
 * juego de adivinar el numero
 * el programa genera un numero aleatorio entre 1 y 10
 * el usuario debe intentar adivinarlo
 * 
 * el programa:
 * - genera un numero aleatorio
 * - pide al usuario que ingrese un numero
 * - valida que la entrada sea un numero valido
 * - verifica si el numero esta en el rango correcto (1-10)
 * - da pistas si el numero es mas alto o mas bajo
 * - cuenta los intentos del usuario
 * - muestra mensaje de exito cuando se adivina el numero
 * 
 * @return 0 si el programa finaliza correctamente
 */

#include <iostream>
#include <ctime>

int main() {

    int num, numUsuario, intentos = 0;
    // inicializacion de la semilla para numeros aleatorios
    srand(time(NULL));

    // generacion del numero aleatorio entre 1 y 10
    num = rand() % 10 + 1;

    std::cout << "adivina el numero del 1 al 10\n";

    do {

        std::cout << "ingresa tu intento: ";
        std::cin >> numUsuario;

        // validacion de entrada numerica
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            std::cout << "entrada no valida, intenta con un numero.\n";
            continue;
        }

        // validacion del rango del numero
        if (numUsuario < 1 || numUsuario > 10) {
            std::cout << "numero fuera de rango, intenta de nuevo\n";
            continue;
        }

        intentos++;

        // comparacion
        if (numUsuario > num)
            std::cout << "mas bajo\n";
        else if (numUsuario < num)
            std::cout << "mas alto\n";
        else
            std::cout << "correcto, intentos: " << intentos << std::endl;

    } while (num != numUsuario);

    return 0;
}
