#include <iostream>
#include <string>
using namespace std;

class CompteBancaire{
	private:
		string titulaire;
		double solde;
	public:
	CompteBancaire(){
         titulaire="Inconnu";
		 solde=0.0;
		 cout << "Constructeur par défaut pour " << titulaire << endl;
    }
	CompteBancaire(const string& nom,double montant){
         titulaire=nom;
         solde=montant;
		 cout << "Constructeur par paramétré pour " << titulaire << endl;
    }
	CompteBancaire(const CompteBancaire& c) {
		titulaire=c.titulaire;
        solde = c.solde;
         cout << "Constructeur de copie appelé"<< titulaire << endl;
}
	void afficher() const {
         cout << "Titulaire : " << titulaire << "Solde actuel : " << solde << "\n";
    }
    ~CompteBancaire() {
         cout << "Destructeur appelé pour   " << titulaire << "\n";
    }
};
int main() {
    CompteBancaire compte1;                           // constructeur par défaut
    CompteBancaire compte2("Alice", 1500.0);          // constructeur paramétré
    CompteBancaire compte3 = compte2;                 // constructeur de copie

    compte1.afficher();
    compte2.afficher();
    compte3.afficher();

    return 0; // les destructeurs sont automatiquement appelés ici
}
