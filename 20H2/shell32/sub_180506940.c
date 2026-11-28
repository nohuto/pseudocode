/*
 * XREFs of sub_180506940 @ 0x180506940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805098CC @ 0x1805098CC (sub_1805098CC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_180506940(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[19]);
  CoTaskMemFree(lpMem[18]);
  CoTaskMemFree(lpMem[17]);
  sub_1805098CC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
