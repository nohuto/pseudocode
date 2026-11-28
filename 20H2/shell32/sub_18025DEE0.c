/*
 * XREFs of sub_18025DEE0 @ 0x18025DEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180261B64 @ 0x180261B64 (sub_180261B64.c)
 *     sub_180263564 @ 0x180263564 (sub_180263564.c)
 */

__int64 __fastcall sub_18025DEE0(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 result; // rax
  int v8; // r8d
  int v9; // [rsp+40h] [rbp+8h] BYREF

  result = sub_180263564(*(_QWORD *)(a1 + 24), &v9);
  if ( (int)result >= 0 )
    return sub_180261B64(*(_QWORD *)(a1 - 8), a2, v8, a4, v9 | 8u);
  return result;
}
