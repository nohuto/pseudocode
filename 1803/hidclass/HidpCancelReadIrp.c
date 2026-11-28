/*
 * XREFs of HidpCancelReadIrp @ 0x1C000AD10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpCancelReadIrp(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  _IRP *v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rbp
  KSPIN_LOCK *FsContext; // rbx
  KIRQL v7; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // edx

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      10,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  }
  v4 = *(_QWORD *)(v2 + 96);
  v5 = *(_QWORD *)(v4 + 112) + 336LL * *(unsigned int *)(v2 + 44);
  FsContext = (KSPIN_LOCK *)v3->Tail.Overlay.CurrentStackLocation->FileObject->FsContext;
  IoReleaseCancelSpinLock(v3->CancelIrql);
  v7 = KeAcquireSpinLockRaiseToDpc(FsContext + 9);
  Flink = v3->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &v3->Tail.CompletionKey + 6
    || (Blink = v3->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &v3->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 12));
  KeReleaseSpinLock(FsContext + 9, v7);
  v3->IoStatus.Status = -1073741536;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v10 = *(_QWORD *)(v2 + 96);
    v11 = *(_QWORD *)(v10 + 32);
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v4 + 632),
      v10,
      5,
      11,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
      v11,
      *(_DWORD *)(v2 + 40),
      *(_QWORD *)(v2 + 80),
      (char)v3,
      32);
  }
  IofCompleteRequest(v3, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      5,
      12,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  }
}
