/*
 * XREFs of UsbcDbgBreak @ 0x1C00135A4
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017F0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qs @ 0x1C0009030 (WPP_RECORDER_SF_qs.c)
 */

char __fastcall UsbcDbgBreak(struct _DRIVER_OBJECT *DriverObject)
{
  LOGICAL IsDriverVerifying; // eax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qs(
      WPP_MAIN_CB.Dpc.ProcessorHistory,
      2u,
      1u,
      0x3Eu,
      (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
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
