/*
 * XREFs of sub_1802CDE80 @ 0x1802CDE80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 */

__int64 __fastcall sub_1802CDE80(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 result; // rax

  v3 = (_QWORD *)(a1 + 24);
  result = sub_18010CFD4((_QWORD *)(a1 + 24), a3, a2);
  if ( (int)result >= 0 )
    return sub_18010CFD4(v3, (__int64)&word_1805F68C8, 1uLL);
  return result;
}
