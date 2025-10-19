#include "Matrice.h"

Matrice::Matrice(int l,int c)
{
	this->ligne = l;
	this->colonne = c;

	this->data = new int* [this->ligne];

	for(int i = 0;i < this->ligne;i++){
		this->data[i] = new int[this->colonne];
	}

	for (int i = 0;i < this->ligne;i++) {
		for (int j = 0;j < this->colonne;j++) {
			this->data[i][j] = 0;
		}
	}

}

void Matrice::afficher() const
{
	cout << "M (" << this->ligne << "," << this->colonne << "):" << endl;
	for (int i = 0;i < this->ligne;i++) {
		for (int j = 0;j < this->colonne;j++) {
			cout << this->data[i][j]<< "\t";
		}
		cout << endl;
	}
	cout << "\n";
}

void Matrice::remplissage()
{
	cout << "Remplir M (" << this->ligne << "," << this->colonne << "):" << endl;
	cout << "\n";
	for (int i = 0;i < this->ligne;i++) {
		for (int j = 0;j < this->colonne;j++) {
			cout << "M[" << i << "]" << "[" << j << "] = ";
			cin >> this->data[i][j];
		}
	}
	cout << "\n";
}

Matrice::~Matrice()
{
	for (int i = 0; i < this->ligne;i++) {// SUPPRIMER LES COLONNES
		delete[] this->data[i];
		this->data[i] = nullptr;
	}
	delete[] this->data;
	this->data = nullptr;
}
