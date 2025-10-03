#include <stdio.h>

int main(){
    int x, n;
    int q, r0, r1, r2 = 0;
    int s0 = 1, s1 = 0, s2, t0 = 0, t1 = 1, t2;

    scanf("%d %d", &x, &n); // x mod n

    r0 = x;
    r1 = n;

    while(r2 != 1){ // para se r = 1
        q = r0 / r1;
        r2 = r0 % r1;
        s2 = s0 - q * s1;
        t2 = t0 - q * t1;

        //printf("q:%d | r0:%d r1:%d r2:%d | s0:%d s1:%d s2:%d | t0:%d t1:%d t2:%d\n", q, r0, r1, r2, s0, s1, s2, t0, t1, t2);

        if(!r2) // se r2 == 0
            break;

        r0 = r1;
        r1 = r2;
        s0 = s1;
        s1 = s2;
        t0 = t1;
        t1 = t2;
        
    }

    if(r1 != 1){ // nao existe inverso multiplicativo
        printf("%d N", r1); // saida gcd(x,n) e N
    }

    else{
        if(s2 < 0)
            s2 += n;

        printf("%d %d", r1, s2); // saida: gcd(x,n) e inverso multiplicativo
    }


    return 0;
}