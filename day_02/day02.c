#include <stdio.h>
#include <stdlib.h>

int main()
{
    char* line = nullptr;
    size_t len = 0;

    FILE* fp = fopen("./input.txt", "r");
    if (fp == nullptr) return 1;

    getline(&line, &len, fp);

    char waypoints[] = {'r', 'o', 'y', 'g', 'b', 'v'};
    int i;
    int j = 0;

    for (i = 0; j < len-1; ++i) { // len-1 --> ignore EOL terminator
        if (line[j] == waypoints[i % 6]) j++;
    }

    // the solution is i-1, since the first loop iteration isn’t actually a step forward for the robotor
    printf("Travelled distance with original input: %i", i-1);

    fclose(fp);
    if (line) free(line);
    return 0;
}