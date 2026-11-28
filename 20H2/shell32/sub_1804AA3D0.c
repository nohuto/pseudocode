/*
 * XREFs of sub_1804AA3D0 @ 0x1804AA3D0
 * Callers:
 *     sub_1804AAAB0 @ 0x1804AAAB0 (sub_1804AAAB0.c)
 * Callees:
 *     sub_1804AC3C4 @ 0x1804AC3C4 (sub_1804AC3C4.c)
 */

__int64 __fastcall sub_1804AA3D0(__int64 a1, int a2, int a3)
{
  return sub_1804AC3C4(a2, a3, (int)a1 - 24, *(_QWORD *)(a1 + 80));
}
