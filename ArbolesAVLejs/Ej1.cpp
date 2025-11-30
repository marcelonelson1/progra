#include <iostream>
#include "Arbol/ArbolBinarioAVL.h"

int main() {
    // Crear el árbol binario
    ArbolBinarioAVL<int> prueba;

    // Insertar los libros en el sistema de gestión
    prueba.put(1);
    prueba.put(2);
    prueba.put(3);
    prueba.put(4);
    prueba.put(5);
    prueba.put(6);
    prueba.put(7);

    prueba.print();

    //
    // // Buscar el libro con ID 75
    // try {
    //     int libro = biblioteca.search(75);
    //     std::cout << "El libro con ID 75 está en la biblioteca: " << libro << std::endl;
    // } catch (int e) {
    //     if (e == 404) {
    //         std::cout << "El libro con ID 75 no está en la biblioteca." << std::endl;
    //     }
}
