/*
 * XREFs of sub_1800D7000 @ 0x1800D7000
 * Callers:
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 * Callees:
 *     sub_1800D703C @ 0x1800D703C (sub_1800D703C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800D7000(LPVOID lpMem, char a2)
{
  sub_1800D703C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
