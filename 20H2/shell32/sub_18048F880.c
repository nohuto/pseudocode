/*
 * XREFs of sub_18048F880 @ 0x18048F880
 * Callers:
 *     sub_18048FB58 @ 0x18048FB58 (sub_18048FB58.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18048F528 @ 0x18048F528 (sub_18048F528.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_18048F880(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805CBB48;
  CoTaskMemFree(lpMem[4]);
  CoTaskMemFree(lpMem[5]);
  sub_18048F528(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
