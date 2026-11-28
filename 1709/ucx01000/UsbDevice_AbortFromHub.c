/*
 * XREFs of UsbDevice_AbortFromHub @ 0x1C000A25C
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00090F0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 */

_QWORD *__fastcall UsbDevice_AbortFromHub(__int64 a1, __int64 a2)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x33u,
      (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
      a2);
  *(_QWORD *)(a1 + 384) = a2;
  *(_QWORD *)(a1 + 368) = UsbDevice_CompleteUsbDeviceAbortToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 0xEBE301C0);
}
