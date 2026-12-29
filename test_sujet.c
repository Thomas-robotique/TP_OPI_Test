#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>

#include "add_int.h"
#include "fonctions.h"

static void test_add_int(void)
{
    /* arrange : preparer les entrees */
    int a = 2;
    int b = 3;

    /* act : executer la fonction */
    int resultat = add_int(a, b);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(resultat, 5);
}

static void test_trois_plus_grandes(void)
{
    int tab[5] = {2, 4, 3, 8, 9};
    int plus_grande[3] = {0, 0, 0};

    /* arrange */
    int correct[3] = {9, 8, 4};

    /* act */
    trois_plus_grandes(tab, 5, plus_grande);

    /* assert */
    for (int i = 0; i < 3; ++i)
    {
        CU_ASSERT_EQUAL(plus_grande[i], correct[i]);
    }
}
static void plus_grandes(void)
{
    int taille = 5;
    int nombre = 5;

    int tab[5] = {2, 4, 3, 8, 9};
    int plus_grande[5] = {0, 0, 0, 0, 0};
    int retour;

    int correct[5] = {9, 8, 4, 3, 2};

    // cas normal
    retour = n_plus_grande_valeur(tab, taille, nombre, plus_grande);

    CU_ASSERT_EQUAL(retour, 0);

    for (int i = 0; i < nombre; ++i)
    {
        CU_ASSERT_EQUAL(plus_grande[i], correct[i]);
    }

    //  nombre supérieur à la taille
    int plus_grande2[6] = {0, 0, 0, 0, 0, 0};

    retour = n_plus_grande_valeur(tab, taille, 6, plus_grande2);

    CU_ASSERT_EQUAL(retour, -1);
}

int main(void)
{
    CU_pSuite suite;
    unsigned int failures;

    if (CU_initialize_registry() != CUE_SUCCESS)
        return 1;

    suite = CU_add_suite("test_trois_plus_grandes", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "test_trois_plus_grandes", test_trois_plus_grandes);

    suite = CU_add_suite("n_plus_grande_valeur", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "n_plus_grande_valeur", n_plus_grande_valeur);

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    failures = CU_get_number_of_failures();
    CU_cleanup_registry();
    return failures == 0 ? 0 : 1;
}
