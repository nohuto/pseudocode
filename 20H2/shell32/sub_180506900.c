/*
 * XREFs of sub_180506900 @ 0x180506900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805098CC @ 0x1805098CC (sub_1805098CC.c)
 */

LPVOID __fastcall sub_180506900(LPVOID lpMem, char a2)
{
  sub_1805098CC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
