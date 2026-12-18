#include <stdio.h>
#include <string.h>

typedef struct {
    char ten[30];
    int ma;
    float diem1, diem2, diem3, dtb;
} sv;

void nhapmang(int n, sv a[]) {
    for (int i = 0; i < n; i++) {
        scanf("%s%d%f%f%f", a[i].ten, &a[i].ma, &a[i].diem1, &a[i].diem2, &a[i].diem3);
        a[i].dtb = (a[i].diem1 + a[i].diem2 + a[i].diem3) / 3.0f;
    }
}

void inmang(int n, sv a[]) {
    for (int i = 0; i < n; i++) {
        printf("%s %d %.2f %.2f %.2f %.2f\n",
               a[i].ten, a[i].ma, a[i].diem1, a[i].diem2, a[i].diem3, a[i].dtb);
    }
}

void swap(sv *a, sv *b) {
    sv tmp = *a;
    *a = *b;
    *b = tmp;
}

void sapxepnoibot(int n, sv a[]) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(a[j].ten, a[j + 1].ten) > 0) {
                swap(&a[j], &a[j + 1]);
                swapped = 1;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

void dssx(int n, sv a[]) {
    inmang(n, a);
}

int main() {
    int n;
    scanf("%d", &n);

    sv a[n];
    nhapmang(n, a);

    printf("\nDanh sach ban dau:\n");
    inmang(n, a);

    printf("\nDs sau khi sxep\n");
    sapxepnoibot(n, a);
    dssx(n, a);

    return 0;
}
