/*
 * XREFs of sub_18010DD90 @ 0x18010DD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010DD90(__int64 a1, int a2, char a3)
{
  __int64 result; // rax

  if ( (a3 & 1) == 0 )
    return 2147500037LL;
  result = 0LL;
  *(_WORD *)(a1 + 32) = 256;
  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
