/*
 * XREFs of UsbDevice_ResetFromHub @ 0x1C0009968
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C000BAFC (UsbDevice_AddEventForEndpoints.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 __fastcall UsbDevice_ResetFromHub(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbx
  KIRQL v7; // al
  __int64 (__fastcall *v8)(__int64); // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD v12[5]; // [rsp+30h] [rbp-48h] BYREF

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 32),
         off_1C00210F0);
  memset(v12, 0, sizeof(v12));
  LOWORD(v12[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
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
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x25u,
      (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
      a2);
  *(_QWORD *)(a1 + 368) = v8;
  v9 = v12[1];
  *(_QWORD *)(a1 + 384) = a2;
  *(_DWORD *)(a1 + 376) = *(_DWORD *)(v9 + 32) + 1;
  UsbDevice_AddEventForEndpoints(*(_QWORD *)(v9 + 40), *(unsigned int *)(v9 + 32), 3957522832LL);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(v9 + 24),
          off_1C0021378);
  return StateMachineEngine_EventAdd(v10 + 288, 3957522832LL);
}
