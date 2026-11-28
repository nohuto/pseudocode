/*
 * XREFs of sub_1800DA230 @ 0x1800DA230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA230(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 28) |= 2u;
  result = 0LL;
  *(_DWORD *)(a1 + 32) = a2;
  return result;
}
