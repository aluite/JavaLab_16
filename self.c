#include <stdio.h>

/* Count all occurrences of key (linear pass over the whole array). */
int count_key(const int a[], int n, int key) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == key) count++;
    return count;
}

/* Index of the first occurrence of key, or -1 if it is absent. */
int first_key(const int a[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (a[i] == key) return i;   /* early exit: the first match wins */
    return -1;
}

int main(void) {
    int a[] = {2, 7, 2, -1, 2};
    int n = 5;
    int keys[] = {2, 7, 9, -1};

    for (int i = 0; i < 4; i++)
        printf("key=%d: count=%d first=%d\n",
               keys[i], count_key(a, n, keys[i]), first_key(a, n, keys[i]));

    /* own boundary test: empty array (n = 0) must give 0 and -1 */
    printf("n=0: count=%d first=%d\n", count_key(a, 0, 2), first_key(a, 0, 2));
    return 0;
}
