/*
 * XREFs of sub_1C002AC64 @ 0x1C002AC64
 * Callers:
 *     sub_1C002AAA8 @ 0x1C002AAA8 (sub_1C002AAA8.c)
 *     sub_1C002B7E4 @ 0x1C002B7E4 (sub_1C002B7E4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C002AC64(_QWORD **a1)
{
  _QWORD *v1; // rdx
  char result; // al

  v1 = *a1;
  result = 0;
  while ( v1 != a1 )
  {
    v1 = (_QWORD *)*v1;
    ++result;
  }
  return result;
}
