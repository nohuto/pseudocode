/*
 * XREFs of sub_180106120 @ 0x180106120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180106154 @ 0x180106154 (sub_180106154.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180106120(LPVOID lpMem, char a2)
{
  sub_180106154();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
