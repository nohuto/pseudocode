/*
 * XREFs of UsbDevice_DisableFromHub @ 0x1C0007BB4
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C0007D0C (Controller_PurgeTransportChangeNotifications.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_DisableFromHub(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r14
  __int64 (__fastcall *v7)(); // rbp
  _OWORD v9[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]

  Controller_PurgeTransportChangeNotifications(*(_QWORD *)(a1 + 16));
  v10 = 0LL;
  memset(v9, 0, sizeof(v9));
  LOWORD(v9[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, a2, v9);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v9[0] + 1) + 24LL),
         off_1C0028A88);
  v7 = UsbDevice_PendDisableRequestDueToControllerReset;
  if ( !a3 )
    v7 = UsbDevice_ForwardDisableToHcd;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x30u,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      a2);
  *(_BYTE *)(a1 + 397) = 0;
  *(_QWORD *)(a1 + 384) = a2;
  *(_QWORD *)(a1 + 368) = v7;
  *(_DWORD *)(a1 + 376) = 1;
  return StateMachineEngine_EventAdd((_QWORD *)(v6 + 288), 0xEBE300D0);
}
