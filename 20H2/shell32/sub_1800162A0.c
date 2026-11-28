/*
 * XREFs of sub_1800162A0 @ 0x1800162A0
 * Callers:
 *     sub_180016260 @ 0x180016260 (sub_180016260.c)
 * Callees:
 *     sub_1800162DC @ 0x1800162DC (sub_1800162DC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800162A0(LPVOID lpMem, char a2)
{
  sub_1800162DC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
