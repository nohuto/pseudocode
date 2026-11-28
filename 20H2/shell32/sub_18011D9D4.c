/*
 * XREFs of sub_18011D9D4 @ 0x18011D9D4
 * Callers:
 *     sub_1803F0358 @ 0x1803F0358 (sub_1803F0358.c)
 *     sub_1804C2990 @ 0x1804C2990 (sub_1804C2990.c)
 * Callees:
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

__int64 __fastcall sub_18011D9D4(unsigned int a1)
{
  __int64 result; // rax

  result = a1 + 1;
  if ( (unsigned int)result < a1 )
  {
    sub_1801DF844(2147942934LL);
    __debugbreak();
  }
  return result;
}
