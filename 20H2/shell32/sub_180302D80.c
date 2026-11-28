/*
 * XREFs of sub_180302D80 @ 0x180302D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030EFC0 @ 0x18030EFC0 (sub_18030EFC0.c)
 *     sub_180316970 @ 0x180316970 (sub_180316970.c)
 */

__int64 __fastcall sub_180302D80(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax
  __int64 v3; // rbx

  v1 = *(_DWORD *)(a1 + 192);
  result = 1LL;
  if ( v1 == 1 || v1 == 7 )
  {
    v3 = a1 - 24;
    sub_180316970(a1 - 24, 0LL);
    sub_18030EFC0(v3);
    return 0LL;
  }
  return result;
}
