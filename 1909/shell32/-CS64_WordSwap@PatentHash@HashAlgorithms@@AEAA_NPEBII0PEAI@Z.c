/*
 * XREFs of ?CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x18002FCA0
 * Callers:
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x18002FAB0 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall HashAlgorithms::PatentHash::CS64_WordSwap(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int v7; // esi
  unsigned int v8; // edi
  unsigned int v9; // r9d
  unsigned int v10; // edi
  __int64 v11; // r10
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  unsigned int v16; // r8d
  bool result; // al
  unsigned int v18; // edi
  unsigned int v19; // r8d

  v5 = a3;
  if ( a3 < 2 || (a3 & 1) != 0 )
    return 0;
  v7 = (a4[1] | 1) + 333119488;
  v8 = *a4 | 1;
  v9 = 0;
  v10 = v8 + 1778057216;
  v11 = ((a3 - 2) >> 1) + 1;
  v12 = 0;
  do
  {
    v13 = *a2 + v12;
    a2 += 2;
    v5 -= 2;
    v14 = -359202815
        * (2046337941 * (v13 * v10 - 284857861 * HIWORD(v13))
         + 1755016095 * ((v13 * v10 - 284857861 * HIWORD(v13)) >> 16))
        - 1007687017
        * ((2046337941 * (v13 * v10 - 284857861 * HIWORD(v13))
          + 1755016095 * ((v13 * v10 - 284857861 * HIWORD(v13)) >> 16)) >> 16);
    v15 = v14 + v9;
    v16 = *(a2 - 1) + v14;
    v12 = 516489217
        * (1505996589 * (v16 * v7 - 1021897765 * HIWORD(v16)) - 573759729
                                                              * ((v16 * v7 - 1021897765 * HIWORD(v16)) >> 16))
        + 901586633
        * ((1505996589 * (v16 * v7 - 1021897765 * HIWORD(v16))
          - 573759729 * ((v16 * v7 - 1021897765 * HIWORD(v16)) >> 16)) >> 16);
    v9 = v12 + v15;
    --v11;
  }
  while ( v11 );
  if ( v5 == 1 )
  {
    v18 = (*a2 + v12) * v10 - 284857861 * ((*a2 + v12) >> 16);
    v19 = -359202815 * (2046337941 * v18 + 1755016095 * HIWORD(v18))
        - 1007687017 * ((2046337941 * v18 + 1755016095 * HIWORD(v18)) >> 16);
    v12 = 516489217
        * (1505996589 * (v19 * v7 - 1021897765 * HIWORD(v19)) - 573759729
                                                              * ((v19 * v7 - 1021897765 * HIWORD(v19)) >> 16))
        + 901586633
        * ((1505996589 * (v19 * v7 - 1021897765 * HIWORD(v19))
          - 573759729 * ((v19 * v7 - 1021897765 * HIWORD(v19)) >> 16)) >> 16);
    v9 += v12 + v19;
  }
  *a5 = v12;
  result = 1;
  a5[1] = v9;
  return result;
}
