/*
 * XREFs of sub_180111290 @ 0x180111290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801111EC @ 0x1801111EC (sub_1801111EC.c)
 *     sub_1801112B4 @ 0x1801112B4 (sub_1801112B4.c)
 */

__int64 sub_180111290()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax

  v0 = sub_1801111EC();
  *v0 |= 4uLL;
  v1 = (_QWORD *)sub_1801112B4();
  *v1 |= 2uLL;
  return 0LL;
}
