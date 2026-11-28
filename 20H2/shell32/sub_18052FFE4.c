/*
 * XREFs of sub_18052FFE4 @ 0x18052FFE4
 * Callers:
 *     sub_18052FD60 @ 0x18052FD60 (sub_18052FD60.c)
 *     sub_180530018 @ 0x180530018 (sub_180530018.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

_QWORD *__fastcall sub_18052FFE4(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)(a1 + 88);
  if ( !result )
  {
    result = sub_1800A86B0(0);
    *(_QWORD *)(a1 + 88) = result;
  }
  return result;
}
