/*
 * XREFs of Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C00127B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Controller_EvtAddress0OwnershipIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rbx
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
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C0024258);
    v9 = v11[1];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        1u,
        0x35u,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        *(_QWORD *)(v11[1] + 8LL),
        *(_QWORD *)(v11[1] + 16LL));
    v7 = 0LL;
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v8 + 24) = *(_QWORD *)(v9 + 16);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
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
