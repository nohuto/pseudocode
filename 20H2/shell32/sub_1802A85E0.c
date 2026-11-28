/*
 * XREFs of sub_1802A85E0 @ 0x1802A85E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802A95A8 @ 0x1802A95A8 (sub_1802A95A8.c)
 */

__int64 __fastcall sub_1802A85E0(int a1, int a2, int a3, __int64 a4)
{
  int v4; // r9d

  v4 = a3;
  LOBYTE(a3) = 1;
  return sub_1802A95A8(a1, a2, a3, v4, a4);
}
