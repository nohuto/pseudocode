/*
 * XREFs of NtfsFileIsInExpression @ 0x1C0138AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFileIsInExpression(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // rax
  bool v5; // cf
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  result = 0LL;
  v5 = *(_DWORD *)a3 < 0x10u;
  v8 = 0LL;
  v9 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( !v5 )
  {
    WORD1(v8) = 2 * *(unsigned __int8 *)(a2 + 64);
    LOWORD(v8) = WORD1(v8);
    v9 = a2 + 66;
    WORD1(v6) = 2 * *(unsigned __int8 *)(a3 + 80);
    LOWORD(v6) = WORD1(v6);
    v7 = a3 + 82;
    return FsRtlIsNameInUnUpcasedExpression(&v8, &v6, a4, a1);
  }
  return result;
}
