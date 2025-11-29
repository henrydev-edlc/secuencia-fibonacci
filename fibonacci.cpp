#include <iostream>
using namespace std;

int secuenciaFibonacci(int numeros, int a, int b, int contador = 0, int suma = 0)
{
    if (contador == numeros)
    {
        return suma;
    }

    suma += a;
    int siguiente = a + b;
    return secuenciaFibonacci(numeros, b, siguiente, contador + 1, suma);
}

int main()
{
    cout << "*** Bienvenido al programa de Secuencia - Fibonacci" << "\n";
    int numeros;

    cout << "¿Cuantos numeros de la secuencia quieres ver? " << "\n";
    cin >> numeros;

    int suma_secuencia = secuenciaFibonacci(numeros, 0, 1);

    cout << "La suma de esta secuencia es: " << suma_secuencia << "\n";
    cout << "Adios :)" << "\n";
    return 0;
}
