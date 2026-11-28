/*
 * XREFs of sub_1800F6DE8 @ 0x1800F6DE8
 * Callers:
 *     sub_1800F6D64 @ 0x1800F6D64 (sub_1800F6D64.c)
 *     sub_18026AC18 @ 0x18026AC18 (sub_18026AC18.c)
 * Callees:
 *     sub_180045278 @ 0x180045278 (sub_180045278.c)
 *     sub_1800F6E18 @ 0x1800F6E18 (sub_1800F6E18.c)
 */

__int64 *__fastcall sub_1800F6DE8(__int64 *a1, __int64 a2)
{
  if ( a2 )
    *a1 = sub_1800F6E18(a2);
  else
    sub_180045278(a1);
  return a1;
}
