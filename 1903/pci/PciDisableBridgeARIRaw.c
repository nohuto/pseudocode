/*
 * XREFs of PciDisableBridgeARIRaw @ 0x1C0016AA4
 * Callers:
 *     PciPreScanSubtree @ 0x1C004A2D0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007C10 (PciReadConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0007FD0 (PciFindCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x1C0016CB0 (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciDisableBridgeARIRaw(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int v6; // edi
  __int16 v8; // [rsp+20h] [rbp-18h]
  ULONG_PTR v9; // [rsp+28h] [rbp-10h]
  __int16 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v3 = a3;
  v4 = a2;
  v6 = PciFindCapOffsetRaw(a1, a2, a3, 16, v8, v9) + 40;
  PciReadConfigRaw(a1, v4, v3, (__int64)&v10, v6, 2);
  v10 &= ~0x20u;
  return PciWriteConfigRaw(a1, v4, v3, &v10, v6, 2);
}
