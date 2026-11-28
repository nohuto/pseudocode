/*
 * XREFs of sub_1801021C0 @ 0x1801021C0
 * Callers:
 *     sub_180102180 @ 0x180102180 (sub_180102180.c)
 * Callees:
 *     sub_1801021FC @ 0x1801021FC (sub_1801021FC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1801021C0(LPVOID lpMem, char a2)
{
  sub_1801021FC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
