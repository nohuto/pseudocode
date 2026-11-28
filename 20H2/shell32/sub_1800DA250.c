/*
 * XREFs of sub_1800DA250 @ 0x1800DA250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA250(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 28) |= 0x100u;
  result = 0LL;
  *(_DWORD *)(a1 + 48) = a2;
  return result;
}
