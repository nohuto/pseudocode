/*
 * XREFs of PciReadConfigRaw @ 0x1C0007BA0
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C0006AF0 (PciTryEnableBridgeARIRaw.c)
 *     PciSetPowerStateRaw @ 0x1C00072E0 (PciSetPowerStateRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0007CC0 (PciSriovBusNumbersRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0007DB0 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C00080E4 (PciIsDeviceHotplugCapableRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C0016780 (PciDisableBridgeARIRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C0016810 (PciFindIntelTbVsecCallback.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0016844 (PciReadNextARIFunctionRaw.c)
 *     PciPreScanSubtree @ 0x1C0046940 (PciPreScanSubtree.c)
 *     PciPreScanProbeDeviceBars @ 0x1C0047164 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0047240 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanReadBridgeWindow @ 0x1C0047454 (PciPreScanReadBridgeWindow.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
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
