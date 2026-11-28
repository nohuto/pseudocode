/*
 * XREFs of sub_18033D39C @ 0x18033D39C
 * Callers:
 *     sub_18033E2C0 @ 0x18033E2C0 (sub_18033E2C0.c)
 *     sub_18033F240 @ 0x18033F240 (sub_18033F240.c)
 * Callees:
 *     sub_1800DE4A0 @ 0x1800DE4A0 (sub_1800DE4A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall sub_18033D39C(HLOCAL *lpMem)
{
  volatile signed __int32 *v2; // rcx

  LocalFree(lpMem[1]);
  v2 = (volatile signed __int32 *)lpMem[2];
  if ( v2 )
    sub_1800DE4A0(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
