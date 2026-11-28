/*
 * XREFs of sub_180388A10 @ 0x180388A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180388DB8 @ 0x180388DB8 (sub_180388DB8.c)
 *     sub_18038A7B4 @ 0x18038A7B4 (sub_18038A7B4.c)
 */

__int64 __fastcall sub_180388A10(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rcx

  result = 2147942487LL;
  if ( a3 )
  {
    result = sub_180388DB8(a2, a3, a4);
    if ( (int)result < 0 && *(_DWORD *)(a3 + 16) == 18 )
    {
      v9 = *(_QWORD *)a3 - 0x10684FF9F29F85E0LL;
      if ( *(_QWORD *)a3 == 0x10684FF9F29F85E0LL )
        v9 = *(_QWORD *)(a3 + 8) + 0x264CD8D4FFF76E55LL;
      if ( !v9 )
        return sub_18038A7B4(a1, a2, a4);
    }
  }
  return result;
}
