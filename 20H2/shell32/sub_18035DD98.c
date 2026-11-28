/*
 * XREFs of sub_18035DD98 @ 0x18035DD98
 * Callers:
 *     sub_180104F70 @ 0x180104F70 (sub_180104F70.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x18035EB8C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 *     sub_18035F118 @ 0x18035F118 (sub_18035F118.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_18035DD98(__int64 *a1)
{
  sub_1800E2310(a1 + 1);
  sub_1800E2310(a1);
  sub_180111ECC(a1);
  return a1;
}
