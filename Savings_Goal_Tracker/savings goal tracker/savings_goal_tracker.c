#include <stdio.h>

int main() {
    float goal, saved, monthly, remaining;
    int months;

    printf("Enter your savings goal: ");
    scanf("%f", &goal);

    printf("Enter your current savings: ");
    scanf("%f", &saved);

    printf("Enter your monthly savings: ");
    scanf("%f", &monthly);

    if (goal <= 0 || saved < 0 || monthly <= 0) {
        printf("Please enter valid values.\n");
        return 0;
    }

    if (saved >= goal) {
        printf("\nSavings goal achieved!\n");
        printf("Goal: %.2f\n", goal);
        printf("Current savings: %.2f\n", saved);
    } else {
        remaining = goal - saved;
        months = (int)((remaining + monthly - 1) / monthly);

        printf("\nSavings Goal Tracker\n");
        printf("--------------------\n");
        printf("Goal amount      : %.2f\n", goal);
        printf("Current savings  : %.2f\n", saved);
        printf("Remaining amount : %.2f\n", remaining);
        printf("Monthly savings  : %.2f\n", monthly);
        printf("Months required  : %d\n", months);
    }

    return 0;
}
