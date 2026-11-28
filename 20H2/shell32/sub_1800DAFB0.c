/*
 * XREFs of sub_1800DAFB0 @ 0x1800DAFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DAFB0(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 24);
  return 0LL;
}
