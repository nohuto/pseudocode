/*
 * XREFs of ControllerResetStateEntryFunc_PrepareForReset @ 0x1C0015FC4
 * Callers:
 *     ControllerResetStateEntryFunc_PrepareForReset2 @ 0x1C00160A0 (ControllerResetStateEntryFunc_PrepareForReset2.c)
 * Callees:
 *     RootHub_StartFailingRootHubIO @ 0x1C0004BD4 (RootHub_StartFailingRootHubIO.c)
 *     StateMachineEngine_EventAdd @ 0x1C00155B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_PrepareForReset(__int64 a1)
{
  KIRQL v2; // al
  int v3; // esi
  KIRQL v4; // al
  KSPIN_LOCK *v5; // rcx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 312),
    0LL,
    0LL);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
  *(_BYTE *)(a1 + 1008) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v2);
  RootHub_StartFailingRootHubIO(*(_QWORD *)(a1 + 344));
  v3 = *(_DWORD *)(a1 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
    v5 = (KSPIN_LOCK *)(a1 + 992);
    if ( *(_BYTE *)(a1 + 1009) || v3 != *(_DWORD *)(a1 + 1000) )
    {
      KeReleaseSpinLock(v5, v4);
    }
    else
    {
      *(_BYTE *)(a1 + 1009) = 1;
      KeReleaseSpinLock(v5, v4);
      StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
    }
  }
  return 0LL;
}
