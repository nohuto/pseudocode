/*
 * XREFs of sub_1802B145C @ 0x1802B145C
 * Callers:
 *     sub_1801317C0 @ 0x1801317C0 (sub_1801317C0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180459AE4 @ 0x180459AE4 (sub_180459AE4.c)
 */

LPVOID __fastcall sub_1802B145C(LPVOID lpMem, char a2)
{
  sub_180459AE4();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
