/*
 * XREFs of sub_1800DCE60 @ 0x1800DCE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCE60(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) |= 2u;
  result = 0LL;
  *(_DWORD *)(a1 + 60) = a2;
  return result;
}
