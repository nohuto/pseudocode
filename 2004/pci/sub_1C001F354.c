/*
 * XREFs of sub_1C001F354 @ 0x1C001F354
 * Callers:
 *     sub_1C00640F0 @ 0x1C00640F0 (sub_1C00640F0.c)
 *     sub_1C0065A58 @ 0x1C0065A58 (sub_1C0065A58.c)
 *     sub_1C0065BB8 @ 0x1C0065BB8 (sub_1C0065BB8.c)
 *     sub_1C0065C48 @ 0x1C0065C48 (sub_1C0065C48.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1C001F354(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  result = 0LL;
  if ( (_QWORD *)*a1 != a1 )
    result = (_QWORD *)*a1;
  *a2 = result;
  return result;
}
