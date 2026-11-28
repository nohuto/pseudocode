/*
 * XREFs of UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00090F0
 * Callers:
 *     UsbDevice_PurgeFromHub @ 0x1C000A1B4 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C000A25C (UsbDevice_AbortFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002968 (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v5; // edi
  KIRQL v6; // bp
  __int64 i; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 *v11; // r14
  __int64 v12; // rax
  void *DeviceExtension; // rcx
  _QWORD *v14; // rdi
  _QWORD *result; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-38h]
  _QWORD *v20; // [rsp+40h] [rbp-28h] BYREF
  _QWORD **v21; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 24);
  v21 = &v20;
  v20 = &v20;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 488));
  for ( i = *(_QWORD *)(a1 + 80); ; i = *v11 )
  {
    v10 = (_QWORD *)(i - 192);
    v11 = v10 + 24;
    if ( (_QWORD *)(a1 + 80) == v10 + 24 )
      break;
    v8 = v21;
    ++v5;
    v9 = v10 + 32;
    if ( *v21 != &v20 )
      __fastfail(3u);
    v10[33] = v21;
    *v9 = &v20;
    *v8 = v9;
    v21 = (_QWORD **)(v10 + 32);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v10[1],
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
      1545LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v6);
  *(_DWORD *)(a1 + 376) = v5;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v12 = *(_QWORD *)(a1 + 16);
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    LODWORD(v19) = v5;
    WPP_RECORDER_SF_qd(
      (__int64)DeviceExtension,
      5u,
      5u,
      0x18u,
      (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
      v12,
      v19);
  }
  v14 = v20 - 32;
  result = v20;
  v16 = *v20 - 256LL;
  if ( &v20 != v20 )
  {
    do
    {
      v17 = *result;
      if ( *(_QWORD **)(*result + 8LL) != result || (v18 = (_QWORD *)result[1], (_QWORD *)*v18 != result) )
        __fastfail(3u);
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      result[1] = 0LL;
      *result = 0LL;
      StateMachineEngine_EventAdd(v14 + 36, a2);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v14[1],
        UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
        1571LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      v14 = (_QWORD *)v16;
      v16 = *(_QWORD *)(v16 + 256) - 256LL;
      result = v14 + 32;
    }
    while ( &v20 != v14 + 32 );
  }
  return result;
}
