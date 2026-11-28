/*
 * XREFs of PciReadConfigRaw @ 0x1C0007C10
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C0006F6C (PciTryEnableBridgeARIRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0007530 (PciSetPowerStateRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0007D30 (PciSriovBusNumbersRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0007FD0 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0008200 (PciIsDeviceHotplugCapableRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C0016AA4 (PciDisableBridgeARIRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C0016B40 (PciFindIntelTbVsecCallback.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0016B78 (PciReadNextARIFunctionRaw.c)
 *     PciPreScanSubtree @ 0x1C004A2D0 (PciPreScanSubtree.c)
 *     PciPreScanProbeDeviceBars @ 0x1C004ACA4 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanIsDeviceCritical @ 0x1C004AD7C (PciPreScanIsDeviceCritical.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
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
