/*
 * XREFs of sub_180577650 @ 0x180577650
 * Callers:
 *     sub_180578CF0 @ 0x180578CF0 (sub_180578CF0.c)
 * Callees:
 *     sub_180577780 @ 0x180577780 (sub_180577780.c)
 */

__int64 (__fastcall **__fastcall sub_180577650(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax

  *a1 = off_1805D2BD0;
  sub_180577780();
  a1[1] = 0LL;
  result = off_1805AC0E8;
  *a1 = off_1805AC0E8;
  return result;
}
