/*
 * XREFs of sub_1800DECAC @ 0x1800DECAC
 * Callers:
 *     sub_1800DEC10 @ 0x1800DEC10 (sub_1800DEC10.c)
 *     sub_180135240 @ 0x180135240 (sub_180135240.c)
 *     sub_180135250 @ 0x180135250 (sub_180135250.c)
 * Callees:
 *     sub_1800DECE8 @ 0x1800DECE8 (sub_1800DECE8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800DECAC(LPVOID lpMem, char a2)
{
  sub_1800DECE8();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
