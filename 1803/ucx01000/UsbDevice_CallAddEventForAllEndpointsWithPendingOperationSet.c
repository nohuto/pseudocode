/*
 * XREFs of UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0009100
 * Callers:
 *     UsbDevice_PurgeFromHub @ 0x1C000A1D4 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C000A27C (UsbDevice_AbortFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002958 (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C00155B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v5; // edi
  KIRQL v6; // bp
  __int64 v7; // rcx
  bool v8; // zf
  _QWORD *v9; // rsi
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  void *DeviceExtension; // rcx
  _QWORD *v16; // rdi
  _QWORD *result; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-38h]
  _QWORD *v22; // [rsp+40h] [rbp-28h] BYREF
  _QWORD **v23; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 24);
  v23 = &v22;
  v22 = &v22;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 488));
  v7 = *(_QWORD *)(a1 + 80);
  v8 = a1 + 80 == v7;
  v9 = (_QWORD *)(v7 - 192);
  while ( !v8 )
  {
    v10 = v23;
    ++v5;
    v11 = v9 + 32;
    if ( *v23 != &v22 )
      __fastfail(3u);
    v9[33] = v23;
    *v11 = &v22;
    v12 = WdfFunctions_01015;
    *v10 = v11;
    v23 = (_QWORD **)(v9 + 32);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(v12 + 1640))(
      WdfDriverGlobals,
      v9[1],
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
      1545LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v13 = v9[24];
    v8 = a1 + 80 == v13;
    v9 = (_QWORD *)(v13 - 192);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v6);
  *(_DWORD *)(a1 + 376) = v5;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v14 = *(_QWORD *)(a1 + 16);
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    LODWORD(v21) = v5;
    WPP_RECORDER_SF_qd(
      (__int64)DeviceExtension,
      5u,
      5u,
      0x18u,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      v14,
      v21);
  }
  v16 = v22 - 32;
  result = v22;
  v18 = *v22 - 256LL;
  if ( &v22 != v22 )
  {
    do
    {
      v19 = *result;
      if ( *(_QWORD **)(*result + 8LL) != result || (v20 = (_QWORD *)result[1], (_QWORD *)*v20 != result) )
        __fastfail(3u);
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      result[1] = 0LL;
      *result = 0LL;
      StateMachineEngine_EventAdd(v16 + 36, a2);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v16[1],
        UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
        1571LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      v16 = (_QWORD *)v18;
      v18 = *(_QWORD *)(v18 + 256) - 256LL;
      result = v16 + 32;
    }
    while ( &v22 != v16 + 32 );
  }
  return result;
}
