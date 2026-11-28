/*
 * XREFs of UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0009E10
 * Callers:
 *     UsbDevice_StartFromHub @ 0x1C000B24C (UsbDevice_StartFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C000B300 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C000B3B8 (UsbDevice_AbortFromHub.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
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
  void *DeviceExtension; // rcx
  _QWORD *v15; // rdi
  _QWORD *result; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-38h]
  _QWORD *v21; // [rsp+40h] [rbp-28h] BYREF
  _QWORD **v22; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 24);
  v22 = &v21;
  v21 = &v21;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 488));
  v7 = *(_QWORD *)(a1 + 80);
  v8 = a1 + 80 == v7;
  v9 = (_QWORD *)(v7 - 192);
  while ( !v8 )
  {
    v10 = v22;
    ++v5;
    v11 = v9 + 32;
    if ( *v22 != &v21 )
      goto LABEL_13;
    v9[33] = v22;
    *v11 = &v21;
    *v10 = v11;
    v22 = (_QWORD **)(v9 + 32);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v9[1],
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
      1545LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v12 = v9[24];
    v8 = a1 + 80 == v12;
    v9 = (_QWORD *)(v12 - 192);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v6);
  *(_DWORD *)(a1 + 376) = v5;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v13 = *(_QWORD *)(a1 + 16);
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    LODWORD(v20) = v5;
    WPP_RECORDER_SF_qd(
      (__int64)DeviceExtension,
      5u,
      5u,
      0x18u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      v13,
      v20);
  }
  v15 = v21 - 32;
  result = v21;
  v17 = *v21 - 256LL;
  if ( &v21 != v21 )
  {
    while ( 1 )
    {
      v18 = *result;
      if ( *(_QWORD **)(*result + 8LL) != result )
        break;
      v19 = (_QWORD *)result[1];
      if ( (_QWORD *)*v19 != result )
        break;
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      result[1] = 0LL;
      *result = 0LL;
      StateMachineEngine_EventAdd(v15 + 36, a2);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v15[1],
        UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
        1571LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      v15 = (_QWORD *)v17;
      v17 = *(_QWORD *)(v17 + 256) - 256LL;
      result = v15 + 32;
      if ( &v21 == v15 + 32 )
        return result;
    }
LABEL_13:
    __fastfail(3u);
  }
  return result;
}
