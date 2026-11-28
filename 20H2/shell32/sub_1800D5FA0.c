/*
 * XREFs of sub_1800D5FA0 @ 0x1800D5FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D5FDC @ 0x1800D5FDC (sub_1800D5FDC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800D5FA0(LPVOID lpMem, char a2)
{
  sub_1800D5FDC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
