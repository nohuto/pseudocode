/*
 * XREFs of sub_1804EAEF4 @ 0x1804EAEF4
 * Callers:
 *     sub_180139030 @ 0x180139030 (sub_180139030.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1804EAEF4(__int64 *lpMem, char a2)
{
  lpMem[1] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
