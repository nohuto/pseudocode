/*
 * XREFs of sub_1804CB6D0 @ 0x1804CB6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CB6D0(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    result = 0LL;
    *a2 = *(_OWORD *)(a1 + 8);
  }
  return result;
}
