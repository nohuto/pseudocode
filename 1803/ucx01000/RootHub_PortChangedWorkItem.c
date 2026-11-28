/*
 * XREFs of RootHub_PortChangedWorkItem @ 0x1C00043A0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C00155B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_PortChangedWorkItem(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rbx
  int v5; // esi
  KIRQL v6; // al
  KSPIN_LOCK *v7; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3048))(WdfDriverGlobals, a1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v1,
         off_1C0021230);
  v3 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(v2 + 408),
                   off_1C00210C8);
  (*(void (__fastcall **)(_QWORD, _QWORD))(v2 + 88))(*(_QWORD *)(v2 + 8), *v3);
  v4 = *(_QWORD *)(v2 + 176);
  v5 = *(_DWORD *)(v4 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1004), 0xFFFFFFFF) == 1 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 992));
    v7 = (KSPIN_LOCK *)(v4 + 992);
    if ( *(_BYTE *)(v4 + 1009) || v5 != *(_DWORD *)(v4 + 1000) )
    {
      KeReleaseSpinLock(v7, v6);
    }
    else
    {
      *(_BYTE *)(v4 + 1009) = 1;
      KeReleaseSpinLock(v7, v6);
      StateMachineEngine_EventAdd(v4 + 504, 3957588017LL);
    }
  }
}
