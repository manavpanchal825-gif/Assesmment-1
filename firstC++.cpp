#include <stdio.h>

int main() {
    int code, quantity;      // To store item code and quantity
    float total = 0;         // Running total of the bill
    char more;               // To check if user wants to order more items

    printf("===== Welcome to Food Billing System =====\n");

    // Loop to allow multiple orders
    do {
        // Display menu
        printf("\n===== FOOD MENU =====\n");
        printf("Code\tItem\t\tPrice (Rs.)\n");
        printf("-----------------------------\n");
        printf("1\tPizza\t\t250\n");
        printf("2\tBurger\t\t120\n");
        printf("3\tSandwich\t100\n");
        printf("4\tPasta\t\t180\n");
        printf("5\tCold Drink\t50\n");
        printf("-----------------------------\n");

        // User selects item
        printf("Enter item code: ");
        scanf("%d", &code);

        // User enters quantity
        printf("Enter quantity: ");
        scanf("%d", &quantity);

        // Add item price to running total
        if (code == 1) {
            total += 250 * quantity;
            printf("Added Pizza x %d\n", quantity);
        }
        else if (code == 2) {
            total += 120 * quantity;
            printf("Added Burger x %d\n", quantity);
        }
        else if (code == 3) {
            total += 100 * quantity;
            printf("Added Sandwich x %d\n", quantity);
        }
        else if (code == 4) {
            total += 180 * quantity;
            printf("Added Pasta x %d\n", quantity);
        }
        else if (code == 5) {
            total += 50 * quantity;
            printf("Added Cold Drink x %d\n", quantity);
        }
        else {
            printf("Invalid item code! Please select from the menu.\n");
        }

        // Ask if user wants to order more
        printf("Do you want to order more? (y/n): ");
        scanf(" %c", &more);  // Space before %c handles newline character

    } while (more == 'y' || more == 'Y');  // Loop repeats if user wants more

    // Display final bill after all orders
    printf("\n========== FINAL BILL ==========\n");
    printf("Total Amount = Rs. %.2f\n", total);
    printf("Thank you for visiting!\n");

    return 0;
}
