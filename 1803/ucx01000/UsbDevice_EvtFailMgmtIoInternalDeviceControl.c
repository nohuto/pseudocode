/*
 * XREFs of UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000B890
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall UsbDevice_EvtFailMgmtIoInternalDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // r8
  unsigned __int16 v7; // r9
  __int64 v8; // rdi
  unsigned __int16 v9; // ax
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
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          5u,
          0x4Eu,
          (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
          a2);
        v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v8 + 8),
                off_1C00210F0);
        v11 = *(_DWORD *)(v10 + 392);
        if ( (v11 & 1) == 0 )
          goto LABEL_10;
        *(_DWORD *)(v10 + 392) = v11 & 0xFFFFFFFE;
      }
      else
      {
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          0x4Fu,
          (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
          v9);
      }
      v6 = 3221225486LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v6);
    case 4788251:
      v7 = 75;
      goto LABEL_9;
    case 4788267:
      v7 = 76;
LABEL_9:
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        v7,
        (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
        a2);
LABEL_10:
      v6 = 0LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v6);
    case 4788279:
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0x4Du,
        (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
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
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        3u,
        1u,
        0x50u,
        (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
        a5);
      v6 = 3221225488LL;
      break;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v6);
}
