/*
 * XREFs of sub_18003AF30 @ 0x18003AF30
 * Callers:
 *     sub_180001B70 @ 0x180001B70 (sub_180001B70.c)
 * Callees:
 *     <none>
 */

BOOL sub_18003AF30()
{
  BOOL result; // eax

  byte_1806D75F0 = 0;
  word_1806D7630 = 0;
  qword_1806D75F8 = (__int64)"WilStaging_02";
  *(_OWORD *)&lpMem = 0LL;
  *(_OWORD *)&stru_1806D7610.Ptr = 0LL;
  *(_OWORD *)&xmmword_1806D7620 = 0LL;
  xmmword_1806D7638 = 0LL;
  xmmword_1806D7648 = 0LL;
  InitializeCriticalSectionEx(&stru_1806D7658, 0, 0);
  xmmword_1806D7680 = 0LL;
  xmmword_1806D7690 = 0LL;
  result = InitializeCriticalSectionEx(&stru_1806D76A0, 0, 0);
  byte_1806D75F0 = 1;
  xmmword_1806D76C8 = 0LL;
  xmmword_1806D76D8 = 0LL;
  xmmword_1806D76E8 = 0LL;
  xmmword_1806D76F8 = 0LL;
  return result;
}
