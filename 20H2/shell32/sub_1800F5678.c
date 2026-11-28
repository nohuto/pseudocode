/*
 * XREFs of sub_1800F5678 @ 0x1800F5678
 * Callers:
 *     sub_1800D3970 @ 0x1800D3970 (sub_1800D3970.c)
 *     sub_1801395E0 @ 0x1801395E0 (sub_1801395E0.c)
 *     sub_1801395F0 @ 0x1801395F0 (sub_1801395F0.c)
 * Callees:
 *     sub_1800F56B4 @ 0x1800F56B4 (sub_1800F56B4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800F5678(LPVOID lpMem, char a2)
{
  sub_1800F56B4();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
