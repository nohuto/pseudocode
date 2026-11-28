/*
 * XREFs of sub_1800F5ACC @ 0x1800F5ACC
 * Callers:
 *     SHELL32_61 @ 0x1800F5BD0 (SHELL32_61.c)
 *     sub_18026A03C @ 0x18026A03C (sub_18026A03C.c)
 *     sub_18026AC18 @ 0x18026AC18 (sub_18026AC18.c)
 * Callees:
 *     sub_180045E94 @ 0x180045E94 (sub_180045E94.c)
 *     sub_180046974 @ 0x180046974 (sub_180046974.c)
 */

_QWORD *__fastcall sub_1800F5ACC(_QWORD *a1, __int64 a2)
{
  _BYTE *v4; // rbx
  unsigned __int64 v5; // rax

  if ( a2 && (v4 = CoTaskMemAlloc(0x81uLL)) != 0LL )
  {
    v5 = sub_180046974(a2);
    sub_180045E94(a2, v5, v4);
    *a1 = v4;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
