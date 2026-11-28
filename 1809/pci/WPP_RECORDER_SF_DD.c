/*
 * XREFs of WPP_RECORDER_SF_DD @ 0x1C000323C
 * Callers:
 *     PciStallForPowerChange @ 0x1C00030A0 (PciStallForPowerChange.c)
 *     PciRestoreDeviceRegisters @ 0x1C00048A0 (PciRestoreDeviceRegisters.c)
 *     PciConnectDevice @ 0x1C0005630 (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C00057D0 (PciDisconnectDevice.c)
 *     PciProbeForRequirements @ 0x1C0005AF0 (PciProbeForRequirements.c)
 *     ExpressPortObffDisable @ 0x1C0005CFC (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x1C0005F98 (ExpressPortObffEnable.c)
 *     PciReconnectDevice @ 0x1C0016B68 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C0016C2C (PciResetBridge.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0017298 (PciSetHardwarePowerStateLogError.c)
 *     ExpressInitializeLtrValue @ 0x1C003825C (ExpressInitializeLtrValue.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0039D90 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003A000 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003B1C0 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_DeviceEnumerated @ 0x1C003C490 (PciDevice_DeviceEnumerated.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0040B2C (PciFixupBridgeBusNumbers.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C005FB9C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C005FD7C (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C005FF20 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_DD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, (__int64 *)va, 4LL, va1, 4LL, 0LL);
}
