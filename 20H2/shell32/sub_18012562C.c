/*
 * XREFs of sub_18012562C @ 0x18012562C
 * Callers:
 *     sub_1801255B4 @ 0x1801255B4 (sub_1801255B4.c)
 * Callees:
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 *     sub_180125764 @ 0x180125764 (sub_180125764.c)
 */

__int64 *__fastcall sub_18012562C(__int64 *a1)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = sub_1800A002C(0x48uLL);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *a1 = v2;
  sub_180125764(a1, -2147483646LL);
  sub_180125764(a1, -2147483647LL);
  return a1;
}
