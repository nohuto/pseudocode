/*
 * XREFs of sub_18029CDD0 @ 0x18029CDD0
 * Callers:
 *     sub_1802A0020 @ 0x1802A0020 (sub_1802A0020.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18029CB40 @ 0x18029CB40 (sub_18029CB40.c)
 */

LPVOID __fastcall sub_18029CDD0(LPVOID lpMem, char a2)
{
  sub_18029CB40((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
