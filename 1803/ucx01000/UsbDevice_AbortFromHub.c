/*
 * XREFs of UsbDevice_AbortFromHub @ 0x1C000A27C
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0009100 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 */

_QWORD *__fastcall UsbDevice_AbortFromHub(__int64 a1, __int64 a2)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x33u,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      a2);
  *(_QWORD *)(a1 + 384) = a2;
  *(_QWORD *)(a1 + 368) = UsbDevice_CompleteUsbDeviceAbortToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 0xEBE301C0);
}
