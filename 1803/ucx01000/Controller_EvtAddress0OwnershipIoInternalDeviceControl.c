/*
 * XREFs of Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C0010570
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002A84 (WPP_RECORDER_SF_qq.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall Controller_EvtAddress0OwnershipIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rsi
  _QWORD v11[5]; // [rsp+40h] [rbp-38h] BYREF

  if ( a5 == 4788231 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
      WdfDriverGlobals,
      a1,
      0LL,
      0LL);
    memset(v11, 0, sizeof(v11));
    LOWORD(v11[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v11);
    v8 = v11[1];
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C0021288);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        1u,
        0x35u,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        *(_QWORD *)(v8 + 8),
        *(_QWORD *)(v8 + 16));
    v7 = 0LL;
    *(_QWORD *)(v9 + 16) = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v9 + 24) = *(_QWORD *)(v8 + 16);
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x36u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      a5);
    v7 = 3221225488LL;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}
