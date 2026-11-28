/*
 * XREFs of sub_1803AD9F0 @ 0x1803AD9F0
 * Callers:
 *     sub_18049B170 @ 0x18049B170 (sub_18049B170.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18049AC30 @ 0x18049AC30 (sub_18049AC30.c)
 */

LPVOID __fastcall sub_1803AD9F0(LPVOID lpMem, char a2)
{
  sub_18049AC30();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
