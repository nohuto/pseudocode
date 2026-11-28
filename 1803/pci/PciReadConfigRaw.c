/*
 * XREFs of PciReadConfigRaw @ 0x1C0008630
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C00074EC (PciTryEnableBridgeARIRaw.c)
 *     PciReadExpressDeviceTypeRaw @ 0x1C0007578 (PciReadExpressDeviceTypeRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0007A74 (PciIsDeviceHotplugCapableRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0007DB0 (PciSetPowerStateRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C00086E4 (PciSriovBusNumbersRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C00087D0 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C0008BFC (PciIsDeviceSlotImplementedRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C0015D44 (PciDisableBridgeARIRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C0015DD0 (PciFindIntelTbVsecCallback.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0015E04 (PciReadNextARIFunctionRaw.c)
 *     PciPreScanSubtree @ 0x1C00444E0 (PciPreScanSubtree.c)
 *     PciPreScanProbeDeviceBars @ 0x1C0044DF4 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0044ED0 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanReadBridgeWindow @ 0x1C00450FC (PciPreScanReadBridgeWindow.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // rbp
  __int64 result; // rax

  v6 = a3;
  v7 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 8));
  if ( (_DWORD)result != a6 )
    KeBugCheckEx(0xC0u, v7, v6, BugCheckParameter3, 1uLL);
  return result;
}
