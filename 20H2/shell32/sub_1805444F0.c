/*
 * XREFs of sub_1805444F0 @ 0x1805444F0
 * Callers:
 *     sub_180544B80 @ 0x180544B80 (sub_180544B80.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805443F8 @ 0x1805443F8 (sub_1805443F8.c)
 */

LPVOID __fastcall sub_1805444F0(LPVOID lpMem, char a2)
{
  sub_1805443F8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
