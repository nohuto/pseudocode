/*
 * XREFs of sub_14007B120 @ 0x14007B120
 * Callers:
 *     sub_14002C364 @ 0x14002C364 (sub_14002C364.c)
 *     sub_14007ABD8 @ 0x14007ABD8 (sub_14007ABD8.c)
 * Callees:
 *     sub_14007B148 @ 0x14007B148 (sub_14007B148.c)
 */

__int64 sub_14007B120(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_14007B148(a1, a2, (__int64 *)va);
}
