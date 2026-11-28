/*
 * XREFs of sub_18048F800 @ 0x18048F800
 * Callers:
 *     sub_180494E30 @ 0x180494E30 (sub_180494E30.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_18048F800(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805CBB28;
  CoTaskMemFree(lpMem[1]);
  CoTaskMemFree(lpMem[2]);
  CoTaskMemFree(lpMem[3]);
  *lpMem = off_1805A6CD0;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
