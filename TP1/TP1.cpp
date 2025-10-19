// TP1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "Matrice.h"
#include <iostream>

int main()
{
	int nbrmatrice=0,l,c;

	cout << "saisir le nombre des matrices :" << endl;
	cin >> nbrmatrice;
	cout << "\n";

	Matrice** MO = new Matrice  *[nbrmatrice];

	for (int i = 0;i < nbrmatrice;i++) {//remplissage de tous les matrice donnees par lutilisateur

		cout << "saisir la taille de Matrice num " << i << " :" << endl;
		cout << "nbre de lignes : " << endl;
		cin>> l;
		cout << "nbre de colonnes : " << endl;
		cin >> c;

		cout << "\n";

		MO[i]=new Matrice(l, c);

		MO[i]->remplissage();
	}
	for (int i = 0;i < nbrmatrice;i++) {//afficher tous les matrices 
		MO[i]->afficher();
	}
	for (int i = 0; i < nbrmatrice; i++) {
		delete MO[i];
	}
	delete[] MO;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
