/*
 * XREFs of UsbDevice_ResetFromHub @ 0x1C0007970
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C0007B44 (UsbDevice_AddEventForEndpoints.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_ResetFromHub(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbx
  KIRQL v7; // al
  __int64 (__fastcall *v8)(); // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  _OWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 32),
         off_1C00288C0);
  v13 = 0LL;
  memset(v12, 0, sizeof(v12));
  LOWORD(v12[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v12);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL));
  if ( !*(_BYTE *)(a1 + 400) && *(_BYTE *)(v6 + 399) )
    *(_BYTE *)(a1 + 400) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v7);
  v8 = UsbDevice_PendResetRequestDueToControllerReset;
  if ( !a3 )
    v8 = UsbDevice_ForwardResetToHcd;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x25u,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      a2);
  *(_QWORD *)(a1 + 368) = v8;
  v9 = *((_QWORD *)&v12[0] + 1);
  *(_QWORD *)(a1 + 384) = a2;
  *(_DWORD *)(a1 + 376) = *(_DWORD *)(v9 + 32) + 1;
  UsbDevice_AddEventForEndpoints(*(_QWORD *)(v9 + 40), *(unsigned int *)(v9 + 32), 3957522832LL);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(v9 + 24),
          off_1C0028A88);
  return StateMachineEngine_EventAdd((_QWORD *)(v10 + 288), 0xEBE30190);
}
