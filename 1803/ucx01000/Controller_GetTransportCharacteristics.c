/*
 * XREFs of Controller_GetTransportCharacteristics @ 0x1C0011E34
 * Callers:
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0011CD0 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Dii @ 0x1C000DECC (WPP_RECORDER_SF_Dii.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_GetTransportCharacteristics(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]

  v4 = a2;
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
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         24LL,
         &v12,
         0LL) < 0 )
  {
    a2 = v4;
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(a1 + 256))(*(_QWORD *)(a1 + 40), &v13);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x62u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      v8);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_Dii((__int64)WPP_GLOBAL_Control->DeviceExtension, v9, v10, 0x63u, v11);
  *(_DWORD *)v12 = 1;
  *(_DWORD *)(v12 + 4) = v13;
  *(_QWORD *)(v12 + 8) = v14;
  *(_QWORD *)(v12 + 16) = v15;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           v4,
           0LL,
           24LL);
}
