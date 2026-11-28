/*
 * XREFs of sub_1800DCE80 @ 0x1800DCE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCE80(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) |= 0x100u;
  result = 0LL;
  *(_DWORD *)(a1 + 76) = a2;
  return result;
}
