/*
 * XREFs of sub_1801111D0 @ 0x1801111D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801111EC @ 0x1801111EC (sub_1801111EC.c)
 */

__int64 sub_1801111D0()
{
  _QWORD *v0; // rax

  v0 = (_QWORD *)sub_1801111EC();
  *v0 |= 0x20uLL;
  return 0LL;
}
