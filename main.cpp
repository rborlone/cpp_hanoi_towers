#include <iostream>

// Función recursiva para resolver las Torres de Hanoi
// n: número de discos
// origen: torre de origen
// destino: torre de destino
// auxiliar: torre auxiliar
void hanoi(int n, char origen, char destino, char auxiliar) {
    // Caso base: si solo hay un disco, moverlo directamente
    if (n == 1) {
        std::cout << "Mover disco 1 de " << origen << " a " << destino << std::endl;
        return;
    }
    
    // Paso 1: Mover n-1 discos de origen a auxiliar usando destino
    hanoi(n - 1, origen, auxiliar, destino);
    
    // Paso 2: Mover el disco más grande de origen a destino
    std::cout << "Mover disco " << n << " de " << origen << " a " << destino << std::endl;
    
    // Paso 3: Mover n-1 discos de auxiliar a destino usando origen
    hanoi(n - 1, auxiliar, destino, origen);
}

int main() {
    int numDiscos;
    
    std::cout << "==================================" << std::endl;
    std::cout << "   TORRES DE HANOI - SOLUCION" << std::endl;
    std::cout << "==================================" << std::endl;
    std::cout << std::endl;
    
    std::cout << "Ingrese el número de discos: ";
    std::cin >> numDiscos;
    
    // Validar entrada
    if (numDiscos <= 0) {
        std::cout << "Error: El número de discos debe ser mayor a 0" << std::endl;
        return 1;
    }
    
    std::cout << std::endl;
    std::cout << "Resolviendo Torres de Hanoi con " << numDiscos << " disco(s)..." << std::endl;
    std::cout << std::endl;
    
    // Llamar a la función recursiva
    // A = torre origen, C = torre destino, B = torre auxiliar
    hanoi(numDiscos, 'A', 'C', 'B');
    
    // Calcular número de movimientos (2^n - 1)
    int movimientos = (1 << numDiscos) - 1;  // Equivalente a 2^n - 1
    
    std::cout << std::endl;
    std::cout << "Resuelto en " << movimientos << " movimientos." << std::endl;
    
    return 0;
}
