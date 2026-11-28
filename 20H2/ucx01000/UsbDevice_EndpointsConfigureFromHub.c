/*
 * XREFs of UsbDevice_EndpointsConfigureFromHub @ 0x1C0008F08
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C0007B44 (UsbDevice_AddEventForEndpoints.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_EndpointsConfigureFromHub(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbp
  __int64 (__fastcall *v7)(); // rsi
  _OWORD v8[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  LOWORD(v8[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, a2, v8);
  v6 = *((_QWORD *)&v8[0] + 1);
  if ( *(_DWORD *)(*((_QWORD *)&v8[0] + 1) + 40LL) )
  {
    v7 = UsbDevice_PendEndpointsConfigureDueToControllerReset;
    if ( !a3 )
      v7 = UsbDevice_ForwardEndpointsConfigureToHcd;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x28u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a2);
    *(_QWORD *)(a1 + 384) = a2;
    *(_QWORD *)(a1 + 368) = v7;
    *(_DWORD *)(a1 + 376) = *(_DWORD *)(v6 + 40);
    UsbDevice_AddEventForEndpoints(*(_QWORD **)(v6 + 48), *(_DWORD *)(v6 + 40), 0xEBE300D0);
  }
  else if ( a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0x26u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a2);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      3221225486LL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x27u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a2);
    (*(void (__fastcall **)(_QWORD, __int64))(a1 + 144))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL), a2);
  }
}
