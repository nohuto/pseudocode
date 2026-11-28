/*
 * XREFs of sub_180503170 @ 0x180503170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180503170(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 44) )
    return 2147500037LL;
  if ( *(_DWORD *)(a1 + 60) != a2 )
  {
    *(_DWORD *)(a1 + 60) = a2;
    return sub_1805035AC(a1);
  }
  return result;
}
