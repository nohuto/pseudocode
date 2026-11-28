/*
 * XREFs of sub_1800DC180 @ 0x1800DC180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC180(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 48);
  return 0LL;
}
