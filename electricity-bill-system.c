#include <stdio.h>

// Electricity Bill System
// Author: Vivyn SR

int isValidConsumer(int consumerNo) {
    int registered[3] = {101, 202, 303};
    for (int i = 0; i < 3; i++) {
        if (consumerNo == registered[i])
            return 1;
    }
    return 0;
}

int main() {
    char name[50], location[50];
    int consumerNo, meterNo, units;
    int d, m, y, dueD, dueM, dueY, choice;
    float bill = 0, totalBill = 0, load;

    int prevRead[5] = {900, 1000, 1100, 1200, 1300};

    printf("========================================\n");
    printf(" ELECTRICITY BILL SYSTEM\n");
    printf("========================================\n");

    do {
        printf("\nEnter Customer Name: ");
        scanf("%s", name);

        printf("Enter Consumer Number: ");
        scanf("%d", &consumerNo);

        if (!isValidConsumer(consumerNo)) {
            printf("\nInvalid Consumer Number! Access Denied.\n");
        } else {
            printf("Enter Meter Number: ");
            scanf("%d", &meterNo);

            printf("Enter Location (Area): ");
            scanf("%s", location);

            printf("Enter Sanctioned Load (in kW): ");
            scanf("%f", &load);

            printf("Enter Units Consumed: ");
            scanf("%d", &units);

            int prev = prevRead[consumerNo % 5];
            int curr = prev + units;

            do {
                printf("Enter Billing Date (DD MM YYYY): ");
                scanf("%d %d %d", &d, &m, &y);
            } while (d < 1 || d > 31 || m < 1 || m > 12);

            dueD = d + 10;
            dueM = m;
            dueY = y;

            if (dueD > 30) {
                dueD -= 30;
                dueM++;
                if (dueM > 12) {
                    dueM = 1;
                    dueY++;
                }
            }

            if (units <= 200) {
                bill = 0;
                totalBill = 0;
            } else if (units <= 300) {
                bill = (100 * 1.5) + (100 * 2) + (units - 200) * 3;
            } else {
                bill = (100 * 1.5) + (100 * 2) + (100 * 3) + (units - 300) * 5;
            }

            if (units > 200) {
                totalBill = bill + 50;
                totalBill += totalBill * 0.05;
            }

            printf("\n========================================\n");
            printf(" ELECTRICITY BILL\n");
            printf("========================================\n");

            printf("BILL NO : 2025%03d\n", consumerNo);
            printf("BILL DATE : %02d-%02d-%04d\n", d, m, y);
            printf("DUE DATE : %02d-%02d-%04d\n", dueD, dueM, dueY);

            printf("----------------------------------------\n");
            printf("Name : %s\n", name);
            printf("Consumer No : %d\n", consumerNo);
            printf("Meter No : %d\n", meterNo);
            printf("Location : %s, Bangalore\n", location);
            printf("Sanctioned Load : %.2f kW\n", load);

            printf("----------------------------------------\n");
            printf("Previous Reading : %d\n", prev);
            printf("Current Reading : %d\n", curr);
            printf("Units Consumed : %d\n", units);

            printf("----------------------------------------\n");

            if (units <= 200) {
                printf("TOTAL AMOUNT : Rs. 0.00\n");
                printf("** Electricity usage below 200 units is FREE **\n");
            } else {
                printf("Energy Charges : Rs. %.2f\n", bill);
                printf("Fixed Charges : Rs. 50.00\n");
                printf("Total Amount : Rs. %.2f\n", totalBill);
            }

            printf("========================================\n");
            printf(" Thank you for paying your bill!\n");
            printf("========================================\n");
        }

        printf("\nDo you want to calculate another bill? (1 = Yes / 0 = No): ");
        scanf("%d", &choice);

    } while (choice == 1);

    printf("\nAll bills generated successfully.\n");
    return 0;
}




