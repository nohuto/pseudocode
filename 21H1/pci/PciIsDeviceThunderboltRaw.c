/*
 * XREFs of PciIsDeviceThunderboltRaw @ 0x1C000D8E0
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C004BE18 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008BE0 (PciReadConfigRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C000DAE4 (PciFindExtCapOffsetRaw.c)
 */

bool __fastcall PciIsDeviceThunderboltRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // esi
  int v7; // [rsp+28h] [rbp-10h]
  __int16 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  v5 = a1;
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v8, 0, 2);
  return (v8 == -32634 || v8 == 5140)
      && (unsigned int)PciFindExtCapOffsetRaw(v5, a2, a3, 11, (__int64)PciFindIntelTbVsecCallback, v7);
}
