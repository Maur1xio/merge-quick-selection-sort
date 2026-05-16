#include <iostream>
#include <vector>
#include <string>

#include "Sortss.hpp"

using namespace std;

struct Compra {
	string producto;
	string fecha;
};
struct Producto {
	string nombre;
	double precio;
};

void printProducto(Producto x) {
	cout << "====================" << endl;
	cout << "Nombre: " << x.nombre << endl;
	cout << "Precio: " << x.precio << endl;
	cout << "====================" << endl;
	cout << endl;
}

void printCompra(Compra x) {
	cout << "====================" << endl;
	cout << "Producto: " << x.producto << endl;
	cout << "Fecha: " << x.fecha << endl;
	cout << "====================" << endl;
	cout << endl;
}

int main() {
	// Ejercicio 1: Ordenar historial de compras por fecha (Merge Sort)
	/*
	vector<Compra> historial = {
		{"Leche", "2023-05-10"},
		{"Pan", "2022-12-01"},
		{"Huevos", "2023-01-15"}
	};
	Sortss::mergeSortRecursive(historial, [](Compra li, Compra rj) {
		if (li.fecha < rj.fecha) return 1;
		else return 0;
	});

	for (auto& x : historial) printCompra(x);
	*/



	// Ejercicio 2: Ordenar puntuaciones de estudiantes (Quick Sort) DE MAYOR A MENOR

	/*
	vector<int> puntuaciones = { 85, 92, 76, 98, 67, 88 };
	Sortss::quickSortRecursive(puntuaciones, [](int arrJ, int pivot) {
		//menor -> mayor: arrJ < pivot RETURN 1
		//mayor -> menor: arrJ > pivot RETURN 1
		if (arrJ > pivot) return 1;
		else return 0;
	});

	for (auto& x : puntuaciones) cout << x << " ";
	cout << endl;

	*/

	//Ejercicio 3: Encontrar la k-ésima puntuación más alta (Quick Select)
	vector<int> puntuaciones = { 85, 92, 76, 98, 67, 88 };
	int res = Sortss::quickSelectIterative(puntuaciones, 3 ,[](int arrJ, int pivot) {
		//K ésimo menor: arrJ > pivot RETURN 1
		//K ésimo mayor -> menor: arrJ < pivot RETURN 1
		if (arrJ > pivot) return 1;
		else return 0;
	});

	cout << res << endl;




	//Ejercicio 4: Ordenar productos por precio (Merge Sort) MENOR A MAYOR POR PRECIO
	/*vector<Producto> lista = {
		{"Microondas", 450.75},
		{"TV", 1200.50},
		{"Refrigeradora", 980.00}
	};


	Sortss::mergeSortIterative(lista, [](Producto li, Producto rj) {
		if (li.precio < rj.precio) return 1;
		else return 0;
	});

	for (auto& x : lista) printProducto(x);
	*/

}