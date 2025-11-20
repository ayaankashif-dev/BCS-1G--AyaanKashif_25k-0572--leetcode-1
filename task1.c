#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int nums[n], run[n];

    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int total = 0;
    for (int i = 0; i < n; i++) {
        total = total + nums[i];
        run[i] = total;
    }

    printf("Running Sum: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", run[i]);
    }

    return 0;
}