/*
 * XREFs of sub_1804520D0 @ 0x1804520D0
 * Callers:
 *     sub_180023260 @ 0x180023260 (sub_180023260.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180451E8C @ 0x180451E8C (sub_180451E8C.c)
 */

LPVOID __fastcall sub_1804520D0(LPVOID lpMem, char a2)
{
  sub_180451E8C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
