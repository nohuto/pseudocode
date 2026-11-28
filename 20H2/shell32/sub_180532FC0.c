/*
 * XREFs of sub_180532FC0 @ 0x180532FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180532FC0(__int64 a1, int a2)
{
  *(_DWORD *)(a1 - 16) &= ~1u;
  *(_DWORD *)(a1 - 16) |= a2 != 0;
  return 0LL;
}
