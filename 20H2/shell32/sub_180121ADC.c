/*
 * XREFs of sub_180121ADC @ 0x180121ADC
 * Callers:
 *     sub_1801218D8 @ 0x1801218D8 (sub_1801218D8.c)
 * Callees:
 *     sub_180122CE4 @ 0x180122CE4 (sub_180122CE4.c)
 */

_QWORD *__fastcall sub_180121ADC(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v5 = 16LL;
  sub_180122CE4(a1, 16LL);
  v6 = (_QWORD *)*a1;
  do
  {
    *v6++ = *a3;
    --v5;
  }
  while ( v5 );
  result = a1;
  a1[1] = v6;
  return result;
}
