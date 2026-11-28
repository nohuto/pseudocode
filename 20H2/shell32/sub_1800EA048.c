/*
 * XREFs of sub_1800EA048 @ 0x1800EA048
 * Callers:
 *     sub_1800EAB80 @ 0x1800EAB80 (sub_1800EAB80.c)
 *     sub_1801345E0 @ 0x1801345E0 (sub_1801345E0.c)
 * Callees:
 *     sub_1800EB8C8 @ 0x1800EB8C8 (sub_1800EB8C8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800EA048(LPVOID lpMem, char a2)
{
  sub_1800EB8C8();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
