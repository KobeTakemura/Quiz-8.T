#include <stdio.h>

#define PAGE_SIZE 1024

int main() {
    int page_table[4] = {5, 2, 9, 1};
    int N;

    printf("Enter number of logical addresses (N):\n");
    scanf("%d", &N);

    printf("Enter logical address(es), one per line:\n");

    for (int i = 0; i < N; i++) {
        int logical;
        scanf("%d", &logical);

        int page = logical / PAGE_SIZE;
        int offset = logical % PAGE_SIZE;

        if (page < 0 || page > 3) {
            printf("Logical: %d | INVALID (page out of range)\n", logical);
        } else {
            int frame = page_table[page];
            int physical = frame * PAGE_SIZE + offset;

            printf("Logical: %d | Page: %d | Offset: %d | Frame: %d | Physical: %d\n",
                   logical, page, offset, frame, physical);
        }
    }

    return 0;
}
