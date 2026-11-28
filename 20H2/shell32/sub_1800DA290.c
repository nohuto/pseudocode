/*
 * XREFs of sub_1800DA290 @ 0x1800DA290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA290(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 28) |= 0x10u;
  result = 0LL;
  *(_DWORD *)(a1 + 44) = a2;
  return result;
}
