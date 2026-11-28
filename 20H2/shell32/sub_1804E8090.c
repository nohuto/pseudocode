/*
 * XREFs of sub_1804E8090 @ 0x1804E8090
 * Callers:
 *     sub_180138F90 @ 0x180138F90 (sub_180138F90.c)
 *     sub_1804E8A80 @ 0x1804E8A80 (sub_1804E8A80.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804E7F9C @ 0x1804E7F9C (sub_1804E7F9C.c)
 */

LPVOID __fastcall sub_1804E8090(LPVOID lpMem, char a2)
{
  sub_1804E7F9C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
