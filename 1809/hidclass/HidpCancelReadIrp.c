/*
 * XREFs of HidpCancelReadIrp @ 0x1C0002430
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpCancelReadIrp(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbp
  __int64 v4; // r14
  __int64 v5; // rsi
  KSPIN_LOCK *FsContext; // rdi
  KIRQL v7; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      10,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  v4 = *(_QWORD *)(v2 + 96);
  v5 = *(_QWORD *)(v4 + 112) + 352LL * *(unsigned int *)(v2 + 44);
  FsContext = (KSPIN_LOCK *)a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext;
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v7 = KeAcquireSpinLockRaiseToDpc(FsContext + 9);
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 12));
  KeReleaseSpinLock(FsContext + 9, v7);
  a2->IoStatus.Status = -1073741536;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v4 + 632),
      5,
      5,
      11,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v2 + 96) + 32LL),
      *(_DWORD *)(v2 + 40),
      *(_QWORD *)(v2 + 80),
      (char)a2,
      32);
  IofCompleteRequest(a2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      12,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
}
