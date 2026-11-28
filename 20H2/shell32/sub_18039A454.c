/*
 * XREFs of sub_18039A454 @ 0x18039A454
 * Callers:
 *     sub_18039A944 @ 0x18039A944 (sub_18039A944.c)
 *     sub_18039B2B0 @ 0x18039B2B0 (sub_18039B2B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18039A454(_QWORD *lpMem)
{
  void *v2; // rcx

  *lpMem = off_1805BEFF0;
  v2 = (void *)lpMem[3];
  if ( v2 )
    CloseHandle(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
