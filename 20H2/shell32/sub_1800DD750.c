/*
 * XREFs of sub_1800DD750 @ 0x1800DD750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD750(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)(a1 + 12) = *a3;
  *(_OWORD *)(a1 + 28) = *a2;
  return result;
}
