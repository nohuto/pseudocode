/*
 * XREFs of sub_180421E40 @ 0x180421E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041FE80 @ 0x18041FE80 (sub_18041FE80.c)
 */

__int64 __fastcall sub_180421E40(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 == 78 && a3 && (*(_DWORD *)(a3 + 16) == -4 || *(_DWORD *)(a3 + 16) == -2) )
    return sub_18041FE80(a5);
  return result;
}
