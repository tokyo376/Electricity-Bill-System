#include <stdio.h>

int main() {
    char name[50];
    int units;
    float amount, total_amount, surcharge;

    printf("===== Electricity Bill System =====\n");

    printf("Enter Customer Name: ");
    scanf("%s", name);

    printf("Enter Units Consumed: ");
    scanf("%d", &units);

    
    if (units <= 100) {
        amount = units * 1.50;
    } 
    else if (units <= 200) {
        amount = (100 * 1.50) + ((units - 100) * 2.50);
    }
    else if (units <= 500) {
        amount = (100 * 1.50) + (100 * 2.50) + ((units - 200) * 4.00);
    } 
    else {
        amount = (100 * 1.50) + (100 * 2.50) + (300 * 4.00) + ((units - 500) * 6.00);
    }


    if (amount > 400) {
        surcharge = amount * 0.05;
    } else {
        surcharge = 0;
    }

    total_amount = amount + surcharge;

    printf("\n===== ELECTRICITY BILL =====\n");
    printf("Customer Name: %s\n", name);
    printf("Units Consumed: %d\n", units);
    printf("Base Amount: %.2f\n", amount);
    printf("Surcharge (if applicable): %.2f\n", surcharge);
    printf("Total Payable Amount: %.2f\n", total_amount);

    printf("\nThank you for using the system!\n");

    return 0;
}