/*
 * XREFs of sub_1C001E590 @ 0x1C001E590
 * Callers:
 *     sub_1C001ED58 @ 0x1C001ED58 (sub_1C001ED58.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 */

__m128 *__fastcall sub_1C001E590(__int64 *a1, unsigned int a2, unsigned int a3, unsigned __int8 *a4)
{
  __int64 v7; // rdi

  v7 = a2;
  sub_1C000AB60(*a1, a4, a2 + *(unsigned __int8 *)(*a1 + 61), a3);
  return sub_1C000F800((char *)a1 + v7 + 16, (char *)a4, a3);
}
