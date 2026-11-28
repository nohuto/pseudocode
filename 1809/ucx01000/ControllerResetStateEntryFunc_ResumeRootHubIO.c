/*
 * XREFs of ControllerResetStateEntryFunc_ResumeRootHubIO @ 0x1C0016C60
 * Callers:
 *     ControllerResetStateEntryFunc_ResumeRootHubIO2 @ 0x1C0016D10 (ControllerResetStateEntryFunc_ResumeRootHubIO2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_ResumeRootHubIO(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // rbx
  __int64 v3; // rsi
  KIRQL v4; // al

  v1 = *(_QWORD *)(a1 + 344);
  v2 = *(_QWORD *)(v1 + 200);
  v3 = *(_QWORD *)(v2 + 8);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 24));
  ++*(_WORD *)(v2 + 32);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v4);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1232))(WdfDriverGlobals, v3);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1232))(
    WdfDriverGlobals,
    *(_QWORD *)(v1 + 368));
  return 3957588034LL;
}
