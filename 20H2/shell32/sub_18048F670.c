/*
 * XREFs of sub_18048F670 @ 0x18048F670
 * Callers:
 *     sub_18048FA98 @ 0x18048FA98 (sub_18048FA98.c)
 *     sub_1804920C0 @ 0x1804920C0 (sub_1804920C0.c)
 *     sub_180495DF4 @ 0x180495DF4 (sub_180495DF4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18048F528 @ 0x18048F528 (sub_18048F528.c)
 */

LPVOID *__fastcall sub_18048F670(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805CBB68;
  CoTaskMemFree(lpMem[5]);
  sub_18048F528(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
