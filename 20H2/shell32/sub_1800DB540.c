/*
 * XREFs of sub_1800DB540 @ 0x1800DB540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DB540(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 372) = a3 & a2 | *(_DWORD *)(a1 + 372) & ~a2;
  return 0LL;
}
