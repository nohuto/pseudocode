/*
 * XREFs of sub_180337368 @ 0x180337368
 * Callers:
 *     sub_180132FC0 @ 0x180132FC0 (sub_180132FC0.c)
 *     sub_180338200 @ 0x180338200 (sub_180338200.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180337254 @ 0x180337254 (sub_180337254.c)
 */

LPVOID __fastcall sub_180337368(LPVOID lpMem, char a2)
{
  sub_180337254((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
