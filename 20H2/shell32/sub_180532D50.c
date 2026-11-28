/*
 * XREFs of sub_180532D50 @ 0x180532D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180532D50(__int64 a1, int a2)
{
  *(_DWORD *)(a1 - 16) &= ~0x80u;
  *(_DWORD *)(a1 - 16) |= a2 != 0 ? 0x80 : 0;
  return 0LL;
}
