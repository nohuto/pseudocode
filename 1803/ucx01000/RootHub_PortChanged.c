/*
 * XREFs of RootHub_PortChanged @ 0x1C00044B0
 * Callers:
 *     _UcxRootHubPortChanged @ 0x1C00047E0 (_UcxRootHubPortChanged.c)
 *     ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x1C0016220 (ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C00155B0 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0ppz @ 0x1C001AB74 (McTemplateK0ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_PortChanged(__int64 a1)
{
  __int64 v2; // rbx
  KIRQL v3; // al
  __int64 v4; // rdx
  __int64 v5; // rsi
  KIRQL v6; // r12
  char v7; // bp
  struct _KEVENT *v8; // r14
  int v9; // ecx
  KIRQL v10; // bl
  __int64 v11; // rbx
  int v12; // ebp
  KIRQL v13; // al
  KSPIN_LOCK *v14; // rcx
  _QWORD *v15; // rax
  PWDF_DRIVER_GLOBALS v16; // rcx
  __int64 v17; // rbx
  int v18; // esi
  KIRQL v19; // al
  KSPIN_LOCK *v20; // rcx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x2Cu,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      a1);
  v2 = *(_QWORD *)(a1 + 200);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 24));
  v4 = *(_QWORD *)(v2 + 72);
  v5 = 0LL;
  v6 = v3;
  ++*(_WORD *)(v2 + 32);
  if ( v4 && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2048))(WdfDriverGlobals) >= 0 )
  {
    v5 = *(_QWORD *)(v2 + 72);
    *(_WORD *)(v2 + 34) = *(_WORD *)(v2 + 32);
    *(_QWORD *)(v2 + 72) = 0LL;
  }
  v7 = *(_BYTE *)(v2 + 65);
  v8 = (struct _KEVENT *)(v2 + 40);
  if ( v7 )
    KeClearEvent((PRKEVENT)(v2 + 40));
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v6);
  if ( v7 )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      McTemplateK0ppz(
        v9,
        (unsigned int)&UCX_ETW_EVENT_UCX_ROOTHUB_INITIATING_WAKE,
        0,
        *(_QWORD *)(*(_QWORD *)(a1 + 176) + 40LL),
        *(_QWORD *)(a1 + 8),
        0LL);
    v10 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 688))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 352),
      0LL);
    KeLowerIrql(v10);
    KeSetEvent(v8, 0, 0);
  }
  if ( v5 )
  {
    v11 = *(_QWORD *)(a1 + 176);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 1004));
    if ( *(_BYTE *)(v11 + 1008) )
    {
      v12 = *(_DWORD *)(v11 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
      {
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
        v14 = (KSPIN_LOCK *)(v11 + 992);
        if ( *(_BYTE *)(v11 + 1009) || v12 != *(_DWORD *)(v11 + 1000) )
        {
          KeReleaseSpinLock(v14, v13);
        }
        else
        {
          *(_BYTE *)(v11 + 1009) = 1;
          KeReleaseSpinLock(v14, v13);
          StateMachineEngine_EventAdd(v11 + 504, 3957588017LL);
        }
      }
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x2Du,
        (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v5,
        3221225486LL);
    }
    else if ( *(_DWORD *)(*(_QWORD *)(a1 + 176) + 1224LL) == 2 && KeGetCurrentIrql() )
    {
      v15 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        *(_QWORD *)(a1 + 408),
                        off_1C00210C8);
      v16 = WdfDriverGlobals;
      *v15 = v5;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 3040))(v16, *(_QWORD *)(a1 + 408));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 88))(*(_QWORD *)(a1 + 8), v5);
      v17 = *(_QWORD *)(a1 + 176);
      v18 = *(_DWORD *)(v17 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 1004), 0xFFFFFFFF) == 1 )
      {
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 992));
        v20 = (KSPIN_LOCK *)(v17 + 992);
        if ( *(_BYTE *)(v17 + 1009) || v18 != *(_DWORD *)(v17 + 1000) )
        {
          KeReleaseSpinLock(v20, v19);
        }
        else
        {
          *(_BYTE *)(v17 + 1009) = 1;
          KeReleaseSpinLock(v20, v19);
          StateMachineEngine_EventAdd(v17 + 504, 3957588017LL);
        }
      }
    }
  }
}
