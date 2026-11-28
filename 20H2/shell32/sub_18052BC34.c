/*
 * XREFs of sub_18052BC34 @ 0x18052BC34
 * Callers:
 *     sub_18052B4C0 @ 0x18052B4C0 (sub_18052B4C0.c)
 *     sub_18052BBC0 @ 0x18052BBC0 (sub_18052BBC0.c)
 *     sub_18052BC68 @ 0x18052BC68 (sub_18052BC68.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

_QWORD *__fastcall sub_18052BC34(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)(a1 + 96);
  if ( !result )
  {
    result = sub_1800A86B0(0);
    *(_QWORD *)(a1 + 96) = result;
  }
  return result;
}
