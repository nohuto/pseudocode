/*
 * XREFs of PciReadHeaderTypeRaw @ 0x1C00069D4
 * Callers:
 *     PciPreScanSubtree @ 0x1C00448C0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 */

char __fastcall PciReadHeaderTypeRaw(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  PciReadConfigRaw(a1, a2, a3, &v4, 14, 1);
  return v4;
}
