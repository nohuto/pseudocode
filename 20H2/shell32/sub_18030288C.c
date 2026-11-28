/*
 * XREFs of sub_18030288C @ 0x18030288C
 * Callers:
 *     sub_180302440 @ 0x180302440 (sub_180302440.c)
 *     sub_180319A78 @ 0x180319A78 (sub_180319A78.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803176B0 @ 0x1803176B0 (sub_1803176B0.c)
 */

LPVOID __fastcall sub_18030288C(LPVOID lpMem)
{
  sub_1803176B0();
  sub_180111ECC(lpMem);
  return lpMem;
}
