# Torres de Hanoi en C++

Implementación del algoritmo clásico de las Torres de Hanoi usando recursión.

## 📁 Estructura del Proyecto

```
cpp_hanoi_tower/
├── main.cpp          # Código fuente del programa
├── CMakeLists.txt    # Configuración de CMake
└── README.md         # Este archivo
```

## 🎯 ¿Qué son las Torres de Hanoi?

Las Torres de Hanoi es un rompecabezas matemático inventado por el matemático francés Édouard Lucas en 1883. 

**Reglas:**
1. Hay tres torres (A, B, C) y N discos de diferentes tamaños
2. Los discos comienzan apilados en la torre A, del más grande abajo al más pequeño arriba
3. El objetivo es mover todos los discos a la torre C
4. Solo se puede mover un disco a la vez
5. **Nunca se puede colocar un disco más grande sobre uno más pequeño**

## 📝 Explicación del Código

### main.cpp

```cpp
void hanoi(int n, char origen, char destino, char auxiliar) {
    if (n == 1) {
        std::cout << "Mover disco 1 de " << origen << " a " << destino << std::endl;
        return;
    }
    
    hanoi(n - 1, origen, auxiliar, destino);
    std::cout << "Mover disco " << n << " de " << origen << " a " << destino << std::endl;
    hanoi(n - 1, auxiliar, destino, origen);
}
```

### 🔍 Análisis Línea por Línea

**Función recursiva `hanoi()`:**

1. **Parámetros:**
   - `n`: número de discos a mover
   - `origen`: torre desde donde se mueven los discos
   - `destino`: torre hacia donde se mueven los discos
   - `auxiliar`: torre que se usa como ayuda temporal

2. **Caso Base:** `if (n == 1)`
   - Si solo hay un disco, simplemente moverlo de origen a destino
   - Esto detiene la recursión

3. **Paso Recursivo 1:** `hanoi(n - 1, origen, auxiliar, destino)`
   - Mover n-1 discos de la torre origen a la torre auxiliar
   - Usa la torre destino como ayuda temporal
   - Esto "libera" el disco más grande

4. **Mover disco grande:**
   - Mover el disco más grande de origen a destino
   - Ahora está en su posición final

5. **Paso Recursivo 2:** `hanoi(n - 1, auxiliar, destino, origen)`
   - Mover los n-1 discos de la torre auxiliar a la torre destino
   - Usa la torre origen como ayuda temporal
   - Coloca todos los discos sobre el disco grande

### 🧮 Complejidad

- **Tiempo:** O(2^n) - Crece exponencialmente
- **Espacio:** O(n) - Por la pila de recursión
- **Movimientos necesarios:** 2^n - 1

Ejemplos:
- 3 discos = 7 movimientos
- 4 discos = 15 movimientos
- 5 discos = 31 movimientos
- 10 discos = 1,023 movimientos

## 🔧 Compilación y Ejecución

### Opción 1: Con CMake (Recomendado)

```bash
# Crear directorio de build
mkdir build
cd build

# Configurar con CMake
cmake ..

# Compilar
make

# Ejecutar
./hanoi
```

### Opción 2: Compilación directa con g++

```bash
g++ -std=c++11 main.cpp -o hanoi
./hanoi
```

## 💻 Ejemplo de Uso

```
==================================
   TORRES DE HANOI - SOLUCION
==================================

Ingrese el número de discos: 3

Resolviendo Torres de Hanoi con 3 disco(s)...

Mover disco 1 de A a C
Mover disco 2 de A a B
Mover disco 1 de C a B
Mover disco 3 de A a C
Mover disco 1 de B a A
Mover disco 2 de B a C
Mover disco 1 de A a C

Resuelto en 7 movimientos.
```

## 🎓 Conceptos de C++ Utilizados

### ✅ Nuevos Conceptos (vs Hello World)

1. **Recursión**
   - Función que se llama a sí misma
   - Debe tener un caso base para terminar
   - Cada llamada tiene su propio contexto en la pila

2. **Parámetros de función**
   - `int n`: parámetro por valor
   - `char origen, destino, auxiliar`: caracteres para identificar torres

3. **Entrada de usuario**
   - `std::cin`: objeto para leer datos del usuario
   - `std::cin >> variable`: lee y almacena en la variable

4. **Condicionales**
   - `if (condición)`: ejecuta código si la condición es verdadera
   - Validación de entrada del usuario

5. **Operadores bitwise**
   - `1 << n`: desplazamiento de bits (equivalente a 2^n)
   - Más eficiente que usar `pow(2, n)`

6. **Tipos de retorno**
   - `void`: función que no retorna valor
   - `int main()`: retorna 0 para éxito, otro valor para error

## 🧠 ¿Por Qué Funciona la Recursión?

La recursión divide el problema en subproblemas más pequeños:

**Para mover n discos:**
1. Mover n-1 discos a torre auxiliar (subproblema)
2. Mover el disco más grande a destino (simple)
3. Mover n-1 discos de auxiliar a destino (subproblema)

Cada subproblema es más simple que el original, hasta llegar al caso base (1 disco).

## 📚 Referencias

- [Torres de Hanoi - Wikipedia](https://es.wikipedia.org/wiki/Torres_de_Hanoi)
- Algoritmo: Divide y Conquista
- Técnica: Recursión

---

*Proyecto de reforzamiento de C++ - Enero 2026*
