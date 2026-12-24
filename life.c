#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define W 30
#define H 15

int main(void) {
    char g[H][W] = {0}, n[H][W] = {0};
    int gen = 0, alive = 0, changed = 0;

    FILE *f = fopen("state.txt", "r");
    if (f) {                                   /* 读取上一代 */
        if (fscanf(f, "%d", &gen) != 1) gen = 0;
        for (int y = 0; y < H; y++)
            for (int x = 0; x < W; x++) {
                int c;
                if (fscanf(f, " %c", (char *)&c) == 1) g[y][x] = (*(char *)&c == '#');
            }
        fclose(f);
    }

    for (int y = 0; y < H; y++)
        for (int x = 0; x < W; x++) {
            int k = 0;
            for (int dy = -1; dy <= 1; dy++)
                for (int dx = -1; dx <= 1; dx++)
                    if (dx || dy) k += g[(y + dy + H) % H][(x + dx + W) % W];
            n[y][x] = k == 3 || (k == 2 && g[y][x]);
            alive += n[y][x];
            changed += n[y][x] != g[y][x];
        }

    if (!alive || !changed || gen >= 200) {    /* 灭绝、静止或太老：重新播种 */
        srand((unsigned)time(NULL));
        for (int y = 0; y < H; y++)
            for (int x = 0; x < W; x++) n[y][x] = rand() % 4 == 0;
        gen = 0;
    }
    gen++;

    f = fopen("state.txt", "w");
    FILE *md = fopen("README.md", "w");
    if (!f || !md) return 1;
    fprintf(f, "%d\n", gen);
    fprintf(md, "# 我的生命游戏\n\n第 %d 代\n\n```\n", gen);
    for (int y = 0; y < H; y++) {
        for (int x = 0; x < W; x++) {
            fputc(n[y][x] ? '#' : '.', f);
            fputs(n[y][x] ? "██" : "··", md);
        }
        fputc('\n', f);
        fputc('\n', md);
    }
    fputs("```\n", md);
    fclose(f);
    fclose(md);
    return 0;
}
