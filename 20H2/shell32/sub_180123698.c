/*
 * XREFs of sub_180123698 @ 0x180123698
 * Callers:
 *     sub_180120EDC @ 0x180120EDC (sub_180120EDC.c)
 *     sub_18012125C @ 0x18012125C (sub_18012125C.c)
 *     sub_180122FB8 @ 0x180122FB8 (sub_180122FB8.c)
 *     sub_180123538 @ 0x180123538 (sub_180123538.c)
 * Callees:
 *     sub_180120CAC @ 0x180120CAC (sub_180120CAC.c)
 */

_QWORD *__fastcall sub_180123698(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rbx

  v4 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --*(_QWORD *)(a1 + 8);
  sub_180120CAC(a1, (__int64)a3);
  *a2 = v4;
  return a2;
}
