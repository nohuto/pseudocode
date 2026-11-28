/*
 * XREFs of sub_180110AD0 @ 0x180110AD0
 * Callers:
 *     sub_1800DA070 @ 0x1800DA070 (sub_1800DA070.c)
 * Callees:
 *     sub_180110B0C @ 0x180110B0C (sub_180110B0C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180110AD0(LPVOID lpMem, char a2)
{
  sub_180110B0C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
