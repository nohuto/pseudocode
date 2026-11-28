/*
 * XREFs of sub_180106CC0 @ 0x180106CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180106CFC @ 0x180106CFC (sub_180106CFC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180106CC0(LPVOID lpMem, char a2)
{
  sub_180106CFC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
