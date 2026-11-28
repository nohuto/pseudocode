/*
 * XREFs of RootHub_PortChanged @ 0x1C0004AC8
 * Callers:
 *     _UcxRootHubPortChanged @ 0x1C0004E70 (_UcxRootHubPortChanged.c)
 *     ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x1C0018970 (ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0ppz @ 0x1C001DD44 (McTemplateK0ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_PortChanged(__int64 a1)
{
  __int64 v2; // rsi
  KIRQL v3; // al
  __int64 v4; // rdx
  KIRQL v5; // r15
  __int64 v6; // rbp
  char v7; // bl
  __int64 v8; // rcx
  KIRQL v9; // bl
  __int64 v10; // rbx
  int v11; // esi
  KIRQL v12; // al
  __int64 v13; // rbx
  int v14; // esi
  KIRQL v15; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x2Cu,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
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
        &UCX_ETW_EVENT_UCX_ROOTHUB_INITIATING_WAKE,
        0LL,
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
        if ( *(_BYTE *)(v10 + 1009) || v11 != *(_DWORD *)(v10 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v12);
        }
        else
        {
          *(_BYTE *)(v10 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v12);
          StateMachineEngine_EventAdd(v10 + 504, 3957588017LL);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          3u,
          0x2Du,
          (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v6,
        3221225486LL);
    }
    else if ( *(_DWORD *)(*(_QWORD *)(a1 + 176) + 1224LL) == 2 && KeGetCurrentIrql() )
    {
      *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(a1 + 408),
                   off_1C0024098) = v6;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 3040))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 408));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 88))(*(_QWORD *)(a1 + 8), v6);
      v13 = *(_QWORD *)(a1 + 176);
      v14 = *(_DWORD *)(v13 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 1004), 0xFFFFFFFF) == 1 )
      {
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 992));
        if ( *(_BYTE *)(v13 + 1009) || v14 != *(_DWORD *)(v13 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 992), v15);
        }
        else
        {
          *(_BYTE *)(v13 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 992), v15);
          StateMachineEngine_EventAdd(v13 + 504, 3957588017LL);
        }
      }
    }
  }
}
