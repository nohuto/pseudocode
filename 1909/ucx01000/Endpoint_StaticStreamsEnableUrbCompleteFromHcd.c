/*
 * XREFs of Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C000F8E8
 * Callers:
 *     Xrb_UrbCompletion @ 0x1C001D300 (Xrb_UrbCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0ppqp @ 0x1C001DC24 (McTemplateK0ppqp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Endpoint_StaticStreamsEnableUrbCompleteFromHcd(__int64 a1, __int64 a2, _IRP *a3)
{
  unsigned int v3; // edi
  __int64 v4; // rsi
  KIRQL v7; // al
  KSPIN_LOCK *v8; // rcx
  unsigned int v9; // ecx
  unsigned int i; // r10d
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // r14
  __int64 v15; // r15
  int v16; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _FILE_OBJECT *SecurityContext; // rcx
  int Status; // [rsp+28h] [rbp-30h]

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 80);
  if ( a3->IoStatus.Status >= 0 )
  {
    v9 = *(_DWORD *)(v4 + 4);
    for ( i = 0; i < v9; v9 = *(_DWORD *)(v4 + 4) )
    {
      v11 = *(_QWORD *)(a2 + 40);
      v12 = i++;
      v13 = 3 * v12;
      *(_QWORD *)(v11 + 8 * v13) = *(_QWORD *)(v4 + 32) + 16LL + 72 * v12;
      *(_DWORD *)(v11 + 8 * v13 + 8) = *(_DWORD *)(*(_QWORD *)(v4 + 32) + 72 * v12 + 64);
      *(_DWORD *)(v11 + 8 * v13 + 12) = *(_DWORD *)(*(_QWORD *)(v4 + 32) + 72 * v12 + 36);
      *(_DWORD *)(v11 + 8 * v13 + 16) = 0;
    }
    v14 = *(_QWORD *)(v4 + 16);
    v15 = *(_QWORD *)(*(_QWORD *)(v14 + 72) + 16LL);
    if ( v9 )
    {
      do
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
          McTemplateK0ppqp(
            v14 + 16,
            (unsigned int)&UCX_ETW_EVENT_UCX_STATIC_STREAM_CREATE,
            0,
            v15,
            v14 + 16,
            *(_DWORD *)(*(_QWORD *)(v4 + 32) + 72LL * v3 + 64),
            *(_QWORD *)(v4 + 32) + 16 + 72 * v3);
        ++v3;
      }
      while ( v3 < *(_DWORD *)(v4 + 4) );
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Status = a3->IoStatus.Status;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x25u,
        (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
        Status);
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL));
    v8 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 64) + 488LL);
    *(_QWORD *)(a1 + 80) = 0LL;
    KeReleaseSpinLock(v8, v7);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 8));
  }
  v16 = *(_DWORD *)(a1 + 720);
  if ( (v16 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 720) = v16 & 0xFFFFFFFE;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    SecurityContext = (_FILE_OBJECT *)CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext == CurrentStackLocation->FileObject )
      HIDWORD(SecurityContext[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
    IofCompleteRequest(a3, 0);
  }
  else
  {
    *(_QWORD *)(a1 + 712) = a3;
    StateMachineEngine_EventAdd(a1 + 288, 3957522769LL);
  }
}
