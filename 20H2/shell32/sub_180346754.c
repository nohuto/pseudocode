/*
 * XREFs of sub_180346754 @ 0x180346754
 * Callers:
 *     sub_18034A920 @ 0x18034A920 (sub_18034A920.c)
 * Callees:
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18034B940 @ 0x18034B940 (sub_18034B940.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall sub_180346754(void **lpMem)
{
  *lpMem = &off_1805BD5F8;
  sub_18034B940();
  if ( lpMem[75] )
    sub_1800E0844(lpMem + 75);
  if ( lpMem[74] )
    sub_1800E0844(lpMem + 74);
  sub_180111ECC(lpMem);
  return lpMem;
}
