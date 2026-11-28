/*
 * XREFs of sub_1C00015F4 @ 0x1C00015F4
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1C00015F4(_QWORD *a1)
{
  _QWORD *result; // rax

  result = a1 + 192;
  a1[193] = 0LL;
  a1[195] = 0LL;
  a1[196] = 0LL;
  a1[193] = a1 + 192;
  a1[192] = a1 + 192;
  a1[194] = a1;
  return result;
}
