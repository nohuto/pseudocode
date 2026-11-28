/*
 * XREFs of sub_1C0007818 @ 0x1C0007818
 * Callers:
 *     sub_1C000C1DC @ 0x1C000C1DC (sub_1C000C1DC.c)
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 *     sub_1C00541DC @ 0x1C00541DC (sub_1C00541DC.c)
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 */

__int64 __fastcall sub_1C0007818(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi

  v6 = a3;
  v7 = a2;
  sub_1C00078A0(a1, a2, a3, a4, 24, 1);
  sub_1C00078A0(a1, v7, v6, a5, 25, 1);
  return sub_1C00078A0(a1, v7, v6, a6, 26, 1);
}
