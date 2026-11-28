/*
 * XREFs of sub_1800DEAF0 @ 0x1800DEAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DEB2C @ 0x1800DEB2C (sub_1800DEB2C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800DEAF0(LPVOID lpMem, char a2)
{
  sub_1800DEB2C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
