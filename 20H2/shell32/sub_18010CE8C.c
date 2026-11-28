/*
 * XREFs of sub_18010CE8C @ 0x18010CE8C
 * Callers:
 *     sub_1800E7390 @ 0x1800E7390 (sub_1800E7390.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 */

_QWORD *__fastcall sub_18010CE8C(_QWORD *a1, __int64 a2)
{
  sub_1800D9A28((__int64)a1, *(char **)(a2 + 48), 0x2000);
  a1[10] = a2;
  *a1 = off_1805A6570;
  a1[1] = off_1805A4A48;
  a1[2] = off_1805A49F8;
  a1[3] = off_1805A4910;
  a1[4] = off_1805A6540;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 40));
  return a1;
}
