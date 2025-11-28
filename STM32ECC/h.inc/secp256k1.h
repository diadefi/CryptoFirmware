#ifndef SECP256K1_H
#define SECP256K1_H

#include <stdint.h>

#define NUM_WORDS 8
#define WORD_SIZE 32

typedef struct
{
    uint32_t words[NUM_WORDS];
}
secp256k1_scalar;

typedef struct
{
    uint32_t x[NUM_WORDS];
    uint32_t y[NUM_WORDS];
} 
secp256k1_point;

// parameters 
extern const secp256k1_scalar SECP256K1_N;  
extern const secp256k1_point SECP256K1_G;   
void secp256k1_scalar_add(secp256k1_scalar *r, const secp256k1_scalar *a, const secp256k1_scalar *b);
void secp256k1_point_mul(secp256k1_point *r, const secp256k1_scalar *k, const secp256k1_point *p);
int secp256k1_verify(const secp256k1_point *pubkey, const secp256k1_scalar *hash, const secp256k1_scalar *r, const secp256k1_scalar *s);

#endif
