/*
 * XREFs of UsbDevice_EndpointsConfigureFromHub @ 0x1C000A944
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000C0C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C000CE5C (UsbDevice_AddEventForEndpoints.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall UsbDevice_EndpointsConfigureFromHub(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbp
  __int64 (__fastcall *v8)(__int64); // rsi
  _QWORD v9[5]; // [rsp+30h] [rbp-58h] BYREF

  memset(v9, 0, sizeof(v9));
  LOWORD(v9[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, a2, v9);
  v6 = v9[1];
  if ( *(_DWORD *)(v9[1] + 40LL) )
  {
    v8 = UsbDevice_PendEndpointsConfigureDueToControllerReset;
    if ( !a3 )
      v8 = UsbDevice_ForwardEndpointsConfigureToHcd;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x28u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a2);
    *(_QWORD *)(a1 + 384) = a2;
    *(_QWORD *)(a1 + 368) = v8;
    *(_DWORD *)(a1 + 376) = *(_DWORD *)(v6 + 40);
    return UsbDevice_AddEventForEndpoints(*(_QWORD *)(v6 + 48), *(unsigned int *)(v6 + 40), 3957522640LL);
  }
  else if ( a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0x26u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a2);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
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
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a2);
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 144))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL), a2);
  }
}
