/*
 * XREFs of Endpoint_ResetNotificationTimer @ 0x1C0018500
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     Controller_PendingPrepareForResetOperationComplete @ 0x1C00105A8 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_ResetNotificationTimer(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  KIRQL v4; // al

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2568))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v2,
         off_1C0028A88);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x1Du,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      v3);
  Controller_PendingPrepareForResetOperationComplete(*(_QWORD *)(v3 + 64));
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 768));
  *(_QWORD *)(v3 + 784) = 0LL;
  *(_BYTE *)(v3 + 776) = v4;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 768), v4);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1);
}
