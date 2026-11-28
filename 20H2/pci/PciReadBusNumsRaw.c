/*
 * XREFs of PciReadBusNumsRaw @ 0x1C0008798
 * Callers:
 *     PciIsUnconfiguredBridge @ 0x1C000D694 (PciIsUnconfiguredBridge.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004DDF8 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanBus @ 0x1C004F6C8 (PciPreScanBus.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciReadBusNumsRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi

  v6 = a3;
  v7 = a2;
  PciReadConfigRaw(a1, a2, a3, a4, 24, 1);
  PciReadConfigRaw(a1, v7, v6, a5, 25, 1);
  return PciReadConfigRaw(a1, v7, v6, a6, 26, 1);
}
