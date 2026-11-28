/*
 * XREFs of sub_1801C3650 @ 0x1801C3650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180416054 @ 0x180416054 (sub_180416054.c)
 */

LPVOID __fastcall sub_1801C3650(LPVOID lpMem, char a2)
{
  sub_180416054();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
