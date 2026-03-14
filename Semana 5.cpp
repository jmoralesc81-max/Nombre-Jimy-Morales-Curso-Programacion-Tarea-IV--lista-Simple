#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* siguiente;
};

int main() {
    Nodo* head = NULL;
    Nodo* actual = NULL;

    int valor;
    char opcion = 's';

    while (opcion == 's')
    {
        cout << "Ingrese un numero:" ;
        cin >> valor;

        // crear nodo dinamico
        Nodo* nuevo = new Nodo;
        nuevo->dato = valor;
        nuevo->siguiente = NULL;

        // insterar nodo en la lista
        if(head == NULL)
        {
            head = nuevo;
        }
        else
        {
            actual = head;
            while(actual->siguiente != NULL)
            {
                actual = actual->siguiente;
            }
            actual->siguiente = nuevo;
        }

        cout<< "Desea ingresar otro numero ?(s/n):" ;
        cin >> opcion;
    }
    //Recorrer Lista

    int cantidad = 0;
    int suma = 0;
    float promedio = 0;

    actual = head;

    while(actual != NULL)
    {
        cantidad++;
        suma = suma + actual->dato;
        actual = actual->siguiente;
    }

    if(cantidad > 0)
    {
        promedio = (float)suma / cantidad;
    }

    cout << "Cantidad de nodos: " << cantidad << endl;
    cout << "Suma de valores: " << suma << endl;
    cout << "Promedio: " << promedio << endl;

    cout<< "Jimy Aroldo Morales Carranza "<< endl;

    return 0;
}

//¿Que funcion cumple el puntero actual?

// Nos indica el valor del ultimo Nodo ingresado debido a que se va actualizando por cada nuevo valor del nodo


//¿ Que ocurriria si se elimina la linea que asigna nuevo -> siguiente = NULL?

//En caso se elimine la linea  -> siguiente = NUL el puntero siguiente del nodo no podra encontrar contener la direccion de memoria y provocaria errores en la lista


// Explique como se conectan los nodos dentro de la lista ?

//La conexion se genera por medio de punteros entonces se guardan de la siguiente manera

// -Dato -> Donde se guarda el numero
// - Siguiente -> Apuntara al siguiente Nodo


