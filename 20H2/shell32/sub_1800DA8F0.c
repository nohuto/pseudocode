/*
 * XREFs of sub_1800DA8F0 @ 0x1800DA8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA8F0(__int64 a1, char a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 512) &= ~0x2000000u;
  result = 0LL;
  *(_DWORD *)(a1 + 512) |= (a2 & 1) << 25;
  return result;
}
