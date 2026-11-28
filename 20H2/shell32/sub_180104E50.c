/*
 * XREFs of sub_180104E50 @ 0x180104E50
 * Callers:
 *     sub_18012F870 @ 0x18012F870 (sub_18012F870.c)
 * Callees:
 *     sub_180104E8C @ 0x180104E8C (sub_180104E8C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180104E50(LPVOID lpMem, char a2)
{
  sub_180104E8C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
