/*
 * XREFs of Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C000DB10
 * Callers:
 *     Xrb_UrbCompletion @ 0x1C001A1B0 (Xrb_UrbCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0ppqp @ 0x1C001A990 (McTemplateK0ppqp.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Endpoint_StaticStreamsEnableUrbCompleteFromHcd(__int64 a1, __int64 a2, _IRP *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  KIRQL v7; // al
  KSPIN_LOCK *v8; // rcx
  unsigned int i; // r10d
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // r14
  __int64 v14; // r15
  int v15; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _FILE_OBJECT *SecurityContext; // rcx
  int Status; // [rsp+28h] [rbp-30h]

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 80);
  if ( a3->IoStatus.Status >= 0 )
  {
    for ( i = 0;
          i < *(_DWORD *)(v4 + 4);
          *(_QWORD *)(v10 + 8 * v12 + 12) = *(unsigned int *)(*(_QWORD *)(v4 + 32) + 72 * v11 + 36) )
    {
      v10 = *(_QWORD *)(a2 + 40);
      v11 = i++;
      v12 = 3 * v11;
      *(_QWORD *)(v10 + 8 * v12) = *(_QWORD *)(v4 + 32) + 16LL + 72 * v11;
      *(_DWORD *)(v10 + 8 * v12 + 8) = *(_DWORD *)(*(_QWORD *)(v4 + 32) + 72 * v11 + 64);
    }
    v13 = *(_QWORD *)(v4 + 16);
    v14 = *(_QWORD *)(*(_QWORD *)(v13 + 72) + 16LL);
    if ( *(_DWORD *)(v4 + 4) )
    {
      do
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
          McTemplateK0ppqp(
            v13 + 16,
            (unsigned int)&UCX_ETW_EVENT_UCX_STATIC_STREAM_CREATE,
            0,
            v14,
            v13 + 16,
            *(_DWORD *)(*(_QWORD *)(v4 + 32) + 72LL * v3 + 64),
            *(_QWORD *)(v4 + 32) + 16 + 72 * v3);
        ++v3;
      }
      while ( v3 < *(_DWORD *)(v4 + 4) );
    }
  }
  else
  {
    Status = a3->IoStatus.Status;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x1Eu,
      (__int64)&WPP_e7fc8a34cb81383734398a32267e1d07_Traceguids,
      Status);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL));
    v8 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 64) + 488LL);
    *(_QWORD *)(a1 + 80) = 0LL;
    KeReleaseSpinLock(v8, v7);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 8));
  }
  v15 = *(_DWORD *)(a1 + 720);
  if ( (v15 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 720) = v15 & 0xFFFFFFFE;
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
