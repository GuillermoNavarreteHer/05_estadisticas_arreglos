// ============================================================
// Práctica 05 - Estadísticas con Arreglos
// Tema: Arreglos — máximo, mínimo, promedio
// ============================================================
#include <iostream>
using namespace std;

int main() {
    const int MAX = 100;
    double datos[MAX];
    int n;

    cout << "=== ESTADÍSTICAS CON ARREGLOS ===" << endl;
    cout << "¿Cuántos números vas a ingresar? (máx " << MAX << "): ";
    cin >> n;

    // Captura de datos
    for (int i = 0; i < n; i++) {
        cout << "Dato [" << i + 1 << "]: ";
        cin >> datos[i];
    }

    // Cálculos
    double suma = 0, mayor = datos[0], menor = datos[0];

    for (int i = 0; i < n; i++) {
        suma += datos[i];
        if (datos[i] > mayor) mayor = datos[i];
        if (datos[i] < menor) menor = datos[i];
    }

    double promedio = suma / n;

    // Resultados
    cout << "\n--- RESULTADOS ---" << endl;
    cout << "Suma:     " << suma     << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Mayor:    " << mayor    << endl;
    cout << "Menor:    " << menor    << endl;

    // Cuántos están por encima del promedio
    int arriba = 0;
    for (int i = 0; i < n; i++)
        if (datos[i] > promedio) arriba++;

    cout << "Sobre el promedio: " << arriba << " de " << n << endl;

    return 0;
}
