/*
 * XREFs of sub_18052B3A0 @ 0x18052B3A0
 * Callers:
 *     sub_180139810 @ 0x180139810 (sub_180139810.c)
 *     sub_180139820 @ 0x180139820 (sub_180139820.c)
 *     sub_18052BB50 @ 0x18052BB50 (sub_18052BB50.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18052B2DC @ 0x18052B2DC (sub_18052B2DC.c)
 */

LPVOID __fastcall sub_18052B3A0(LPVOID lpMem, char a2)
{
  sub_18052B2DC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
