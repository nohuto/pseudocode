/*
 * XREFs of sub_180316E20 @ 0x180316E20
 * Callers:
 *     sub_180316634 @ 0x180316634 (sub_180316634.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180316E20(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 12) )
    return 2147549183LL;
  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
