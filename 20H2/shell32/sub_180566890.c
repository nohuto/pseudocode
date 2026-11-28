/*
 * XREFs of sub_180566890 @ 0x180566890
 * Callers:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_180567110 @ 0x180567110 (sub_180567110.c)
 *     sub_1805673B4 @ 0x1805673B4 (sub_1805673B4.c)
 *     sub_180567450 @ 0x180567450 (sub_180567450.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1804D9EE0 @ 0x1804D9EE0 (sub_1804D9EE0.c)
 */

void **__fastcall sub_180566890(void **lpMem)
{
  sub_1804D9EE0(lpMem);
  CoTaskMemFree(lpMem[1]);
  sub_1800687A0(lpMem);
  return lpMem;
}
