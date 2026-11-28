/*
 * XREFs of USBPORT_PowerUpPhase2 @ 0x1C0003268
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x1C0001C70 (USBPORT_UsbPowerWorker.c)
 * Callees:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C0002684 (USBPORT_SynchronizeUsbControllersResume.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1C000359C (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_WmiLogEvent @ 0x1C0035794 (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORT_PowerUpPhase2(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // bl
  KIRQL v4; // bl
  __int64 result; // rax
  int v6; // r9d
  int v7[4]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
  if ( *(_DWORD *)(v1 + 1680) == 5 )
  {
    USBPORT_SetHcFdoPowerState(a1, 0LL, 6LL, 6LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v3);
    USBPORT_SynchronizeUsbControllersResume(a1);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
    USBPORT_SetHcFdoPowerState(a1, v1 + 5480, 7LL, 7LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v4);
    KeSetEvent((PRKEVENT)(v1 + 5480), 0, 0);
  }
  else
  {
    USBPORT_SetHcFdoPowerState(a1, 0LL, 7LL, 19LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v3);
  }
  result = PoFxReportDevicePoweredOn(*(_QWORD *)(v1 + 6088));
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x200) != 0 )
  {
    v6 = *(_DWORD *)(v1 + 440);
    *(GUID *)v7 = GUID_USB_PERFORMANCE_TRACING;
    return USBPORT_WmiLogEvent(133, (int)v7, a1, v6, "FDO %p powered and running.", a1);
  }
  return result;
}
