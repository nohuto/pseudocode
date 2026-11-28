/*
 * XREFs of PciIsDeviceSlotImplementedRaw @ 0x1C0008BFC
 * Callers:
 *     PciPreScanSubtree @ 0x1C00444E0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008630 (PciReadConfigRaw.c)
 */

char __fastcall PciIsDeviceSlotImplementedRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned __int8 v5; // [rsp+58h] [rbp+20h] BYREF
  char v6; // [rsp+59h] [rbp+21h]

  if ( !a4 )
    return 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)&v5, a4 + 2, 2);
  if ( (((v5 >> 4) - 4) & 0xFFFD) != 0 )
    return 0;
  else
    return v6 & 1;
}
