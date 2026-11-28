/*
 * XREFs of UsbcDbgBreak @ 0x1C00134EC
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017F0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qs @ 0x1C0009070 (WPP_RECORDER_SF_qs.c)
 */

char __fastcall UsbcDbgBreak(struct _DRIVER_OBJECT *DriverObject)
{
  LOGICAL IsDriverVerifying; // eax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qs(
      (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
      2u,
      1u,
      0x3Eu,
      (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids,
      (char)DriverObject,
      "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  DbgPrint(
    "0x%p UsbcDbgBreak called due to %s. For more details run: !rcdrlogdump usbccgp\n",
    DriverObject,
    "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  IsDriverVerifying = MmIsDriverVerifying(DriverObject);
  if ( IsDriverVerifying )
  {
    LOBYTE(IsDriverVerifying) = KdRefreshDebuggerNotPresent();
    if ( !(_BYTE)IsDriverVerifying )
      __debugbreak();
  }
  return IsDriverVerifying;
}
