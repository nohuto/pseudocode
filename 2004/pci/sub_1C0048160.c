/*
 * XREFs of sub_1C0048160 @ 0x1C0048160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00481A0 @ 0x1C00481A0 (sub_1C00481A0.c)
 */

__int64 __fastcall sub_1C0048160(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(unsigned int *)(a2 + 8);
  v6 = 0LL;
  result = sub_1C00481A0(a3, v3, a3, &v6);
  if ( (int)result >= 0 )
    *(_QWORD *)(a1 + 56) = v6;
  return result;
}
