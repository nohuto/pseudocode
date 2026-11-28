/*
 * XREFs of UsbDevice_DisableFromHub @ 0x1C000B0FC
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000C0C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C00153BC (Controller_PurgeTransportChangeNotifications.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall UsbDevice_DisableFromHub(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64); // rbp
  _QWORD v9[5]; // [rsp+30h] [rbp-48h] BYREF

  Controller_PurgeTransportChangeNotifications(*(_QWORD *)(a1 + 16));
  memset(v9, 0, sizeof(v9));
  LOWORD(v9[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, a2, v9);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v9[1] + 24LL),
         off_1C0024348);
  v7 = UsbDevice_PendDisableRequestDueToControllerReset;
  if ( !a3 )
    v7 = UsbDevice_ForwardDisableToHcd;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x30u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      a2);
  *(_BYTE *)(a1 + 397) = 0;
  *(_QWORD *)(a1 + 384) = a2;
  *(_QWORD *)(a1 + 368) = v7;
  *(_DWORD *)(a1 + 376) = 1;
  return StateMachineEngine_EventAdd(v6 + 288, 3957522640LL);
}
