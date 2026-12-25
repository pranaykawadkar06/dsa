long long power(long long a, long long b){
    long long res = 1;

    while(b > 0){
        if(b & 1){
            res = (res * a) % mod;
        }

        a = (a * a) % mod;
        b >>= 1;
    }

    return res;
}

long long modInverse(long long a){
    return power(a, mod - 2);
}
