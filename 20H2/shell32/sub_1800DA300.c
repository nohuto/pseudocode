/*
 * XREFs of sub_1800DA300 @ 0x1800DA300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA300(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 40);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 56);
  return 0LL;
}
