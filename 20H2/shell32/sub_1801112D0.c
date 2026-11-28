/*
 * XREFs of sub_1801112D0 @ 0x1801112D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801111EC @ 0x1801111EC (sub_1801111EC.c)
 *     sub_1801112B4 @ 0x1801112B4 (sub_1801112B4.c)
 */

__int64 sub_1801112D0()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax

  v0 = sub_1801111EC();
  *v0 |= 0x18uLL;
  v1 = sub_1801112B4();
  *v1 |= 4uLL;
  return 0LL;
}
