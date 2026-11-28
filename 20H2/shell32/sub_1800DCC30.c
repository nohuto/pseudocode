/*
 * XREFs of sub_1800DCC30 @ 0x1800DCC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCC30(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 144) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 148) = a3;
  return result;
}
