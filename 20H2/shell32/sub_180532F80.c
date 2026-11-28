/*
 * XREFs of sub_180532F80 @ 0x180532F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180532F80(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 24) &= ~1u;
  *(_DWORD *)(a1 + 24) |= a2 != 0;
  return 0LL;
}
