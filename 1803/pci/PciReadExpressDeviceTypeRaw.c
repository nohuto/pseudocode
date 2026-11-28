/*
 * XREFs of PciReadExpressDeviceTypeRaw @ 0x1C0007578
 * Callers:
 *     PciPreScanSubtree @ 0x1C00444E0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008630 (PciReadConfigRaw.c)
 */

int *__fastcall PciReadExpressDeviceTypeRaw(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5)
{
  int *result; // rax
  unsigned __int16 v6; // [rsp+58h] [rbp+20h] BYREF

  PciReadConfigRaw(a1, a2, a3, &v6, a4 + 2, 2);
  result = a5;
  *a5 = (v6 >> 4) & 0xF;
  return result;
}
