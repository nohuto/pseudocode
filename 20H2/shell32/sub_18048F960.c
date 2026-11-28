/*
 * XREFs of sub_18048F960 @ 0x18048F960
 * Callers:
 *     sub_180494E60 @ 0x180494E60 (sub_180494E60.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID *__fastcall sub_18048F960(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805AB4D0;
  CoTaskMemFree(lpMem[2]);
  *lpMem = off_1805A6CD0;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
