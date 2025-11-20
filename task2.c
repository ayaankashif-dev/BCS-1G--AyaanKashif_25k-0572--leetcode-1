#include <stdio.h>

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int size = 2 * n;
    int nums[size], ans[size];

    printf("Enter %d numbers:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &nums[i]);
    }

    int index = 0;
    for (int i = 0; i < n; i++) {
        ans[index] = nums[i];
        ans[index + 1] = nums[i+n];
        index += 2;
    }

    printf("Shuffled Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", ans[i]);
    }

    return 0;
}