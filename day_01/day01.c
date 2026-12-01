#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

static int get_biggest(int* list)
{
    int current_leader = 0;
    int current_leader_index = 0;
    for (int i = 0; i < 900; ++i)
    {
        if(list[i] > current_leader)
        {
            current_leader = list[i];
            current_leader_index = i;
        }
    }
    list[current_leader_index] = 0;
    return current_leader_index + 100;
}

static int get_smallest(int* list)
{
    int current_leader = INT_MAX;
    int current_leader_index = 0;
    for (int i = 0; i < 900; ++i)
    {
        if(list[i] < current_leader && list[i] != 0)
        {
            current_leader = list[i];
            current_leader_index = i;
        }
    }
    list[current_leader_index] = 0;
    return current_leader_index + 100;
}

int main()
{
    char* line = nullptr;
    size_t len = 0;

    FILE* fp = fopen("./input.txt", "r");
    if (fp == nullptr) return 1;

    int* recurrence = calloc(900, sizeof(int));

    while (getline(&line, &len, fp) != -1)
    {
        recurrence[atoi(line) - 100] += 1;
    }

    printf("Three biggest ints: %i\n", get_biggest(recurrence) * get_biggest(recurrence) * get_biggest(recurrence));
    printf("Three smallest ints: %i", get_smallest(recurrence) * get_smallest(recurrence) * get_smallest(recurrence));

    fclose(fp);
    free(recurrence);
    if (line) free(line);
    return 0;
}