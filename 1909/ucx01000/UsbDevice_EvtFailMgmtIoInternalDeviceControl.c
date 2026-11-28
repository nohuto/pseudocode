/*
 * XREFs of UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000CB90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall UsbDevice_EvtFailMgmtIoInternalDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // r8
  unsigned __int16 v7; // r9
  __int64 v8; // rdi
  unsigned __int16 v9; // cx
  __int64 v10; // rax
  int v11; // ecx
  _QWORD v13[5]; // [rsp+30h] [rbp-38h] BYREF

  switch ( a5 )
  {
    case 2228227:
      memset(v13, 0, sizeof(v13));
      LOWORD(v13[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v13);
      v8 = v13[1];
      v9 = *(_WORD *)(v13[1] + 2LL);
      if ( v9 == 54 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            4u,
            5u,
            0x4Eu,
            (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
            a2);
        v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v8 + 8),
                off_1C00240C0);
        v11 = *(_DWORD *)(v10 + 392);
        if ( (v11 & 1) == 0 )
          goto LABEL_16;
        *(_DWORD *)(v10 + 392) = v11 & 0xFFFFFFFE;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          0x4Fu,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          v9);
      }
      v6 = 3221225486LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v6);
    case 4788251:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = 75;
        goto LABEL_15;
      }
LABEL_16:
      v6 = 0LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v6);
    case 4788267:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = 76;
LABEL_15:
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          5u,
          v7,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          a2);
        goto LABEL_16;
      }
      goto LABEL_16;
    case 4788279:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          5u,
          0x4Du,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          a2);
      memset(v13, 0, sizeof(v13));
      LOWORD(v13[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v13);
      v6 = *(_DWORD *)(v13[1] + 24LL) != 0 ? 0xC000000E : 0;
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          3u,
          1u,
          0x50u,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          a5);
      v6 = 3221225488LL;
      break;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v6);
}
