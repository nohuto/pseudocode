/*
 * XREFs of sub_1803ABA90 @ 0x1803ABA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803ABA90(__int64 a1, int a2)
{
  _DWORD *v2; // rax
  __int64 result; // rax

  v2 = *(_DWORD **)(a1 + 16);
  if ( v2 )
    LODWORD(v2) = *v2;
  if ( (int)v2 > 0 )
    return 2147500037LL;
  if ( !a2 )
    a2 = 5000;
  result = 0LL;
  *(_DWORD *)(a1 + 44) = a2;
  return result;
}
