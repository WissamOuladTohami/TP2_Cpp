#include <iostream>
#include <string>
using namespace std;

// ===================== Classe Etudiant =====================
class Etudiant {
private:
    string nom;
    string cin;
    float note;

public:
    // Mutateurs (set)
    void setNom(string n) { nom = n; }
    void setCin(string c) { cin = c; }
    void setNote(float n) { note = n; }

    // Accesseurs (get)
    string getNom() const { return nom; }
    string getCin() const { return cin; }
    float getNote() const { return note; }

    // Affichage des infos de l'étudiant
    void afficher() const {
        cout << nom << " (CIN: " << cin << ") - Note : " << note;
    }
};

// ===================== Classe Filiere =====================
class Filiere {
private:
    string nomFiliere;
    Etudiant etudiant; // Association 1 à 1

public:
    void setNomFiliere(string nom) { nomFiliere = nom; }
    void setEtudiant(Etudiant e) { etudiant = e; }

    // Affichage complet
    void afficher() const {
        cout << "Filière : " << nomFiliere << endl;
        cout << "Étudiant : ";
        etudiant.afficher();
        cout << endl;
    }
};

// ===================== Programme principal =====================
int main() {
    Etudiant e;
    e.setNom("Yassine");
    e.setCin("C78912");
    e.setNote(15.5);

    Filiere f;
    f.setNomFiliere("Génie Informatique");
    f.setEtudiant(e);

    f.afficher();

    return 0;
}
