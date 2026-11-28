/*
 * XREFs of sub_1800F2CB0 @ 0x1800F2CB0
 * Callers:
 *     sub_1800F1410 @ 0x1800F1410 (sub_1800F1410.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1800F2120 @ 0x1800F2120 (sub_1800F2120.c)
 *     sub_1800F29F0 @ 0x1800F29F0 (sub_1800F29F0.c)
 *     sub_18010C620 @ 0x18010C620 (sub_18010C620.c)
 *     sub_18032A0E4 @ 0x18032A0E4 (sub_18032A0E4.c)
 * Callees:
 *     floorf @ 0x18012D88F (floorf.c)
 */

__int64 __fastcall sub_1800F2CB0(int a1)
{
  float ScaleFactor; // xmm0_4

  ScaleFactor = GetScaleFactor();
  return (unsigned int)(int)floorf((float)(ScaleFactor * (float)a1) + 0.5);
}
