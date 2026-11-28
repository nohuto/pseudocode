/*
 * XREFs of sub_18035AE20 @ 0x18035AE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18035AE20(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( !a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)&xmmword_1806029C0;
    *(_DWORD *)(a3 + 16) = 3;
    return 0LL;
  }
  return result;
}
