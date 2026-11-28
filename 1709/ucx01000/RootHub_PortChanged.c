/*
 * XREFs of RootHub_PortChanged @ 0x1C00044C0
 * Callers:
 *     _UcxRootHubPortChanged @ 0x1C00047F0 (_UcxRootHubPortChanged.c)
 *     ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x1C0015EC0 (ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0ppz @ 0x1C001A79C (McTemplateK0ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_PortChanged(__int64 a1)
{
  __int64 v2; // rsi
  KIRQL v3; // al
  __int64 v4; // rdx
  KIRQL v5; // r15
  __int64 v6; // rbp
  char v7; // bl
  int v8; // ecx
  KIRQL v9; // bl
  __int64 v10; // rbx
  int v11; // esi
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  _QWORD *v14; // rax
  PWDF_DRIVER_GLOBALS v15; // rcx
  __int64 v16; // rbx
  int v17; // esi
  KIRQL v18; // al
  KSPIN_LOCK *v19; // rcx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x2Cu,
      (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
      a1);
  v2 = *(_QWORD *)(a1 + 200);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 24));
  v4 = *(_QWORD *)(v2 + 72);
  ++*(_WORD *)(v2 + 32);
  v5 = v3;
  v6 = 0LL;
  if ( v4 && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2048))(WdfDriverGlobals) >= 0 )
  {
    v6 = *(_QWORD *)(v2 + 72);
    *(_WORD *)(v2 + 34) = *(_WORD *)(v2 + 32);
    *(_QWORD *)(v2 + 72) = 0LL;
  }
  v7 = *(_BYTE *)(v2 + 65);
  if ( v7 )
    KeClearEvent((PRKEVENT)(v2 + 40));
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v5);
  if ( v7 )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      McTemplateK0ppz(
        v8,
        (unsigned int)&UCX_ETW_EVENT_UCX_ROOTHUB_INITIATING_WAKE,
        0,
        *(_QWORD *)(*(_QWORD *)(a1 + 176) + 40LL),
        *(_QWORD *)(a1 + 8),
        0LL);
    v9 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 688))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 352),
      0LL);
    KeLowerIrql(v9);
    KeSetEvent((PRKEVENT)(v2 + 40), 0, 0);
  }
  if ( v6 )
  {
    v10 = *(_QWORD *)(a1 + 176);
    _InterlockedAdd((volatile signed __int32 *)(v10 + 1004), 1u);
    if ( *(_BYTE *)(v10 + 1008) )
    {
      v11 = *(_DWORD *)(v10 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 1004), 0xFFFFFFFF) == 1 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 992));
        v13 = (KSPIN_LOCK *)(v10 + 992);
        if ( *(_BYTE *)(v10 + 1009) || v11 != *(_DWORD *)(v10 + 1000) )
        {
          KeReleaseSpinLock(v13, v12);
        }
        else
        {
          *(_BYTE *)(v10 + 1009) = 1;
          KeReleaseSpinLock(v13, v12);
          StateMachineEngine_EventAdd(v10 + 504, 3957588017LL);
        }
      }
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x2Du,
        (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v6,
        3221225486LL);
    }
    else if ( *(_DWORD *)(*(_QWORD *)(a1 + 176) + 1224LL) == 2 && KeGetCurrentIrql() )
    {
      v14 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        *(_QWORD *)(a1 + 408),
                        off_1C00210C8);
      v15 = WdfDriverGlobals;
      *v14 = v6;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 3040))(v15, *(_QWORD *)(a1 + 408));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 88))(*(_QWORD *)(a1 + 8), v6);
      v16 = *(_QWORD *)(a1 + 176);
      v17 = *(_DWORD *)(v16 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 1004), 0xFFFFFFFF) == 1 )
      {
        v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v16 + 992));
        v19 = (KSPIN_LOCK *)(v16 + 992);
        if ( *(_BYTE *)(v16 + 1009) || v17 != *(_DWORD *)(v16 + 1000) )
        {
          KeReleaseSpinLock(v19, v18);
        }
        else
        {
          *(_BYTE *)(v16 + 1009) = 1;
          KeReleaseSpinLock(v19, v18);
          StateMachineEngine_EventAdd(v16 + 504, 3957588017LL);
        }
      }
    }
  }
}
