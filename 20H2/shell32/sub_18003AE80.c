/*
 * XREFs of sub_18003AE80 @ 0x18003AE80
 * Callers:
 *     sub_180002870 @ 0x180002870 (sub_180002870.c)
 * Callees:
 *     <none>
 */

int *sub_18003AE80()
{
  int *result; // rax

  dword_1806D7370 = 14400;
  stru_1806D73A8.Ptr = 0LL;
  dword_1806D7374 = 604800;
  result = &dword_1806D7370;
  byte_1806D7378 = 0;
  *(_OWORD *)&xmmword_1806D7380 = 0LL;
  xmmword_1806D7390 = 0LL;
  byte_1806D73A0 = 1;
  return result;
}
