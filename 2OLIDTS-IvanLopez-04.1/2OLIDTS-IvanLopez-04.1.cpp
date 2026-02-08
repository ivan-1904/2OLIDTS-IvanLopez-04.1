// 2OLIDTS-IvanLopez-04.1.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <iomanip>
using namespace std;

// Constantes globales
const int maxfilas = 3;
const int maxcolumnas = 3;

// Prototipos
void capturarMatriz(int matriz[maxfilas][maxcolumnas]);
void imprimirMatriz(int matriz[maxfilas][maxcolumnas]);
void transpuesta(int matriz[maxfilas][maxcolumnas]);
void mayorMenor(int matriz[maxfilas][maxcolumnas]);
int determinante(int matriz[maxfilas][maxcolumnas]);
void menu();

int main() {
    int matriz[maxfilas][maxcolumnas];
    int opcion;

    cout << "=====================================\n";
    cout << "   PROGRAMA DE MATRIZ 3x3 EN C++\n";
    cout << "=====================================\n\n";

    capturarMatriz(matriz);

    do {
        menu();
        cout << "Elige una opcion: ";
        cin >> opcion;

        cout << "\n";

        switch (opcion) {
        case 1:
            imprimirMatriz(matriz);
            break;
        case 2:
            transpuesta(matriz);
            break;
        case 3:
            mayorMenor(matriz);
            break;
        case 4:
            cout << "Determinante = " << determinante(matriz) << endl;
            break;
        case 5:
            cout << "Saliendo del programa...\n";
            break;
        default:
            cout << "Opcion no valida.\n";
        }

        cout << "\n";

    } while (opcion != 5);

    return 0;
}

// ================= FUNCIONES =================

void menu() {
    cout << "------------- MENU -------------\n";
    cout << "1. Mostrar matriz\n";
    cout << "2. Mostrar transpuesta\n";
    cout << "3. Mostrar mayor y menor\n";
    cout << "4. Calcular determinante\n";
    cout << "5. Salir\n";
    cout << "--------------------------------\n";
}

void capturarMatriz(int matriz[maxfilas][maxcolumnas]) {
    cout << "Ingrese los valores de la matriz 3x3:\n";
    for (int i = 0; i < maxfilas; i++) {
        for (int j = 0; j < maxcolumnas; j++) {
            cout << "Elemento [" << i + 1 << "][" << j + 1 << "]: ";
            cin >> matriz[i][j];
        }
    }
}

void imprimirMatriz(int matriz[maxfilas][maxcolumnas]) {
    cout << "Matriz ingresada:\n";
    for (int i = 0; i < maxfilas; i++) {
        for (int j = 0; j < maxcolumnas; j++) {
            cout << setw(5) << matriz[i][j];
        }
        cout << endl;
    }
}

void transpuesta(int matriz[maxfilas][maxcolumnas]) {
    cout << "Matriz transpuesta:\n";
    for (int i = 0; i < maxfilas; i++) {
        for (int j = 0; j < maxcolumnas; j++) {
            cout << setw(5) << matriz[j][i];
        }
        cout << endl;
    }
}

void mayorMenor(int matriz[maxfilas][maxcolumnas]) {
    int mayor = matriz[0][0];
    int menor = matriz[0][0];

    for (int i = 0; i < maxfilas; i++) {
        for (int j = 0; j < maxcolumnas; j++) {
            if (matriz[i][j] > mayor)
                mayor = matriz[i][j];
            if (matriz[i][j] < menor)
                menor = matriz[i][j];
        }
    }

    cout << "Mayor valor: " << mayor << endl;
    cout << "Menor valor: " << menor << endl;
}

int determinante(int m[maxfilas][maxcolumnas]) {
    return  m[0][0] * (m[1][1] * m[2][2] - m[1][2] * m[2][1])
        - m[0][1] * (m[1][0] * m[2][2] - m[1][2] * m[2][0])
        + m[0][2] * (m[1][0] * m[2][1] - m[1][1] * m[2][0]);
}