/*
 * XREFs of sub_1800124B0 @ 0x1800124B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800124B0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)(a1 + 68) = a2;
  *(_DWORD *)(a1 + 64) = a2;
  return sub_1800124D0(a1 - 8, a3, a4);
}
