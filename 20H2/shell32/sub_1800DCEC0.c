/*
 * XREFs of sub_1800DCEC0 @ 0x1800DCEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCEC0(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) |= 0x10u;
  result = 0LL;
  *(_DWORD *)(a1 + 72) = a2;
  return result;
}
