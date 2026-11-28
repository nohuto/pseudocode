/*
 * XREFs of sub_1C0042080 @ 0x1C0042080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00420D0 @ 0x1C00420D0 (sub_1C00420D0.c)
 */

__int64 __fastcall sub_1C0042080(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  result = sub_1C00420D0(a3, &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 )
      *(_QWORD *)(a1 + 56) = v5;
    else
      return 3221225659LL;
  }
  return result;
}
