/*
 * XREFs of sub_1800DDEF0 @ 0x1800DDEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDEF0(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 96) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 100) = a3;
  return result;
}
