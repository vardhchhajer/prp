#include <stdio.h>
struct process {
    int id, at, bt, ct, tat, wt, pr, rt;
};
void main(){
    int n, i, completed=0, time=0, idx;
    printf("Enter no. of process: ");
    scanf("%d", &n);
    struct process p[n];
    for (i = 0; i<n; i++){
        printf("Enter AT of P%d: ", i+1);
        scanf("%d", &p[i].at);
        printf("Enter BT of P%d: ", i+1);
        scanf("%d", &p[i].bt);
        printf("Enter Priority of P%d: ", i+1);
        scanf("%d", &p[i].pr);
        p[i].rt = p[i].bt;
        p[i].id = i+1;
    }
    while (completed<n){
        idx = -1;
        for (i=0; i<n; i++){
            if (p[i].rt>0 && p[i].at<=time){
                if (idx == -1 || p[i].pr<p[idx].pr){
                    idx = i;
                }
            }
        }
        if (idx == -1){
                time++;
                continue;
            }
            p[idx].rt--;
            time++;
            if (p[idx].rt == 0){
                p[idx].ct = time;
                p[idx].tat = p[idx].ct-p[idx].at;
                p[idx].wt = p[idx].tat-p[idx].bt;
                completed++;
            }
    }
    printf("ID AT BT PR CT WT TAT\n");

    for(i = 0; i < n; i++)
        printf("%d  %d  %d  %d  %d  %d  %d\n", p[i].id, p[i].at, p[i].bt, p[i].pr, p[i].ct, p[i].wt, p[i].tat);
}
