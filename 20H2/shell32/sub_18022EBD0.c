/*
 * XREFs of sub_18022EBD0 @ 0x18022EBD0
 * Callers:
 *     sub_180230630 @ 0x180230630 (sub_180230630.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID *__fastcall sub_18022EBD0(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805A6DD8;
  CoTaskMemFree(lpMem[2]);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
