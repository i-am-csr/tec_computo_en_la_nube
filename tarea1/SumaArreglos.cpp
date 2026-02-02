#include <iostream>
#include <cstdlib>
#include <ctime>
#include <omp.h>

using namespace std;

int main() {

    std::cout << "Max threads: "
            << omp_get_max_threads() << "\n";

    int N = 1000; // tamaño del arreglo
    
    // Crear arreglos dinámicos
    int *A = new int[N];
    int *B = new int[N];
    int *C = new int[N];

    // Semilla para números aleatorios
    srand(time(NULL));

    // Llenar arreglos A y B con valores aleatorios (valores entre 0 y 99)
    for(int i = 0; i < N; i++) {
        A[i] = rand() % 100; 
        B[i] = rand() % 100;
    }

    cout << "Sumando arreglos en paralelo con OpenMP...\n";

    // For Paralelo para sumar arrays
    #pragma omp parallel for
    for(int i = 0; i < N; i++) {
        C[i] = A[i] + B[i];
    }

    // Imprimir primeros 10 valores para comprobar
    cout << "\nPrimeros 10 elementos:\n";
    cout << "   A    B    C\n";

    for(int i = 0; i < 10; i++) {
        cout << "  " << A[i]
             << "   " << B[i]
             << "   " << C[i] << endl;
    }

    // Liberar memoria
    delete[] A;
    delete[] B;
    delete[] C;

    return 0;
}