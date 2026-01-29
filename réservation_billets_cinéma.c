#include <stdio.h>

void afficher_Menu() {
    printf("\n--- BIENVENUE AU CINÉMA ---\n");
    printf("1 - Avatar (1000 fr)\n");
    printf("2 - Titanic (2000 fr)\n");
    printf("3 - Star Wars (4000 fr)\n");
    printf("4 - Quitter\n");
}

// Correction : Utilisation de float pour le prix de base
float calculer_Prix_Billet(int age, float prixBase, int estEtudiant) {
    if (age < 10) {
        return prixBase * 0.5;        
    } 
    else if (age <= 18) {
        return prixBase * 0.8;          
    } 
    else if (age > 60) {
        return prixBase * 0.75;         
    } 
    else if (estEtudiant == 1) {
        return prixBase * 0.7;          
    } 
    return prixBase;                
}

int main(void) {
    int choix, nombrePersonnes, age, estEtudiant, seance3D;
    float prixBase, total; // Utilisation de float pour la précision
    int continuer = 1;

    while (continuer == 1) {
        total = 0.0;
        afficher_Menu();

        printf("Votre choix : ");
        if (scanf("%d", &choix) != 1) break; // Sécurité si l'utilisateur tape une lettre

        if (choix == 4) break;

        switch (choix) {
            case 1: prixBase = 1000.0; break;
            case 2: prixBase = 2000.0; break;
            case 3: prixBase = 4000.0; break;
            default:
                printf("Choix invalide.\n");
                continue;
        }

        printf("Nombre de billets : ");
        scanf("%d", &nombrePersonnes);

        for (int i = 0; i < nombrePersonnes; i++) {
            printf("\n--- Personne %d ---\n", i + 1);
            printf("Âge : ");
            scanf("%d", &age);

            estEtudiant = 0;
            // On demande le statut étudiant même à 18 ans pour le tarif avantageux
            if (age >= 18 && age <= 60) {
                printf("Étudiant ? (1=Oui / 0=Non) : ");
                scanf("%d", &estEtudiant);
            }

            total += calculer_Prix_Billet(age, prixBase, estEtudiant);
        }

        printf("Séance 3D ? (1=Oui / 0=Non) : ");
        scanf("%d", &seance3D);

        if (seance3D == 1) {
            total += (nombrePersonnes * 200.0);
        }

        printf("\n==============================");
        printf("\nTOTAL À PAYER : %.2f fr", total);
        printf("\n==============================\n");

        printf("\nNouvelle réservation ? (1=Oui / 0=Non) : ");
        scanf("%d", &continuer);
    }

    printf("\nMERCI D'AVOIR VISITÉ NOTRE CINÉMA.\n");
    return 0;
}