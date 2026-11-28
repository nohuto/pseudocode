/*
 * XREFs of Endpoint_ResetNotificationTimer @ 0x1C000F120
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_ResetNotificationTimer(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  KIRQL v5; // al

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2568))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v2,
         off_1C0024348);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x1Du,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      v3);
  v4 = *(_QWORD *)(v3 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1020), 0xFFFFFFFF) == 1 )
    StateMachineEngine_EventAdd(v4 + 504, 3957588097LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 768));
  *(_QWORD *)(v3 + 784) = 0LL;
  *(_BYTE *)(v3 + 776) = v5;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 768), v5);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1);
}
