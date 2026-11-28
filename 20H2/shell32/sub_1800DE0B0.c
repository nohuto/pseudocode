/*
 * XREFs of sub_1800DE0B0 @ 0x1800DE0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1800DE0B0(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 368) &= ~4u;
  *(_DWORD *)(a1 + 368) |= 4 * (a2 & 1);
}
