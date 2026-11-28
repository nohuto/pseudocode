/*
 * XREFs of sub_18035DD4C @ 0x18035DD4C
 * Callers:
 *     sub_180104F70 @ 0x180104F70 (sub_180104F70.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x18035EB8C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void *__fastcall sub_18035DD4C(void *a1)
{
  CoTaskMemFree(*((LPVOID *)a1 + 1));
  sub_1800E2310((__int64 *)a1 + 2);
  sub_1800E2310((__int64 *)a1);
  sub_180111ECC(a1);
  return a1;
}
