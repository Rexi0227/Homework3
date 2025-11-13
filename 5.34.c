long power(long base, long exponent) {
    if (exponent == 1)
        return base;
    else
        return base * power(base, exponent - 1);
}
