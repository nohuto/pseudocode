/*
 * XREFs of UsbDevice_PurgeFromHub @ 0x1C000A1B4
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00090F0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_PurgeFromHub(_QWORD *a1, __int64 a2, char a3)
{
  void (__fastcall *v5)(_QWORD, _QWORD); // rax

  if ( a3 )
  {
    v5 = (void (__fastcall *)(_QWORD, _QWORD))a1[27];
    if ( v5 )
      v5(*(_QWORD *)(a1[3] + 40LL), a1[2]);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x32u,
      (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
      a2);
  a1[48] = a2;
  a1[46] = UsbDevice_CompleteUsbDevicePurgeToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet((__int64)a1, 0xEBE30100);
}
