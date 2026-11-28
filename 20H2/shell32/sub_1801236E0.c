/*
 * XREFs of sub_1801236E0 @ 0x1801236E0
 * Callers:
 *     sub_18012109C @ 0x18012109C (sub_18012109C.c)
 *     sub_180121438 @ 0x180121438 (sub_180121438.c)
 *     sub_180122FDC @ 0x180122FDC (sub_180122FDC.c)
 *     sub_1801235E8 @ 0x1801235E8 (sub_1801235E8.c)
 * Callees:
 *     sub_180120CD8 @ 0x180120CD8 (sub_180120CD8.c)
 */

_QWORD *__fastcall sub_1801236E0(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rbx

  v4 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --*(_QWORD *)(a1 + 8);
  sub_180120CD8(a1, (__int64)a3);
  *a2 = v4;
  return a2;
}
