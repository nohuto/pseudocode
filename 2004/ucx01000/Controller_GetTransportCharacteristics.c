/*
 * XREFs of Controller_GetTransportCharacteristics @ 0x1C0019A48
 * Callers:
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0019430 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Dii @ 0x1C001B008 (WPP_RECORDER_SF_Dii.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_GetTransportCharacteristics(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  int v8; // edx
  int v9; // r8d
  int v10; // [rsp+20h] [rbp-50h]
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]

  v4 = a2;
  v13 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( !*(_QWORD *)(a1 + 256) )
  {
    v6 = 3221225659LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( a3 != 24 || a4 != 24 )
  {
LABEL_7:
    v6 = 3221225485LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  v10 = 0;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         24LL,
         &v11) < 0 )
  {
    a2 = v4;
    goto LABEL_7;
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(a1 + 256))(*(_QWORD *)(a1 + 40), &v12);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        1u,
        0x62u,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_Dii(WPP_GLOBAL_Control->DeviceExtension, v8, v9, 99, v10, v12, SBYTE8(v12), v13);
    }
  }
  *(_DWORD *)v11 = 1;
  *(_DWORD *)(v11 + 4) = v12;
  *(_QWORD *)(v11 + 8) = *((_QWORD *)&v12 + 1);
  *(_QWORD *)(v11 + 16) = v13;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           v4,
           0LL,
           24LL);
}
