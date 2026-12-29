#include "fonctions.h"
#include "stdio.h"
int trois_plus_grandes(int *valeurs, int taille, int *plus_grandes)
{
    if (taille < 0 || taille < 3)
        return -1;


    if (valeurs == NULL || plus_grandes == NULL)
        return -1;

    int *copie = malloc(taille * sizeof(int));

    if (copie == NULL)
        return -1;

    for (int i = 0; i < taille; ++i)
    {
        copie[i] = valeurs[i];
    }

    int max;
    int indice = 0;
    int temp;
    int compteur = 0;

    while (compteur < 3)
    {
        max = copie[compteur];
        indice = compteur;

        for (int i = compteur; i < taille; ++i)
        {
            if (copie[i] > max)
            {
                max = copie[i];
                indice = i;
            }
        }

        temp = copie[compteur];
        copie[compteur] = max;
        copie[indice] = temp;

        compteur++;
    }

    for (int i = 0; i < 3; ++i)
    {
        plus_grandes[i] = copie[i];
    }

    free(copie);

    return 0;
}

int n_plus_grande_valeur(int *valeurs, int taille,
                         int nombre, int *plus_grandes)
{
    if (nombre < 0 || taille < 0 || taille < nombre)
        return -1;

    if (nombre == 0)
        return 0;

    if (valeurs == NULL || plus_grandes == NULL)
        return -1;

    int *copie = malloc(taille * sizeof(int));

    if (copie == NULL)
        return -1;

    for (int i = 0; i < taille; ++i)
    {
        copie[i] = valeurs[i];
    }

    int max;
    int indice = 0;
    int temp;
    int compteur = 0;

    while (compteur < nombre)
    {
        max = copie[compteur];
        indice = compteur;

        for (int i = compteur; i < taille; ++i)
        {
            if (copie[i] > max)
            {
                max = copie[i];
                indice = i;
            }
        }

        temp = copie[compteur];
        copie[compteur] = max;
        copie[indice] = temp;

        compteur++;
    }

    for (int i = 0; i < nombre; ++i)
    {
        plus_grandes[i] = copie[i];
    }

    free(copie);

    return 0;
}

int est_premier(int n)
{
    return 0;
}

int premier_le_plus_proche(int n)
{
    return 0;
}

int est_suite_arithmetique(int *valeurs, int taille)
{
    return 0;
}

int est_suite_arithmetique_raison(int *valeurs, int taille, int *raison)
{
    return 0;
}
