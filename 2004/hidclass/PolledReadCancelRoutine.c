/*
 * XREFs of PolledReadCancelRoutine @ 0x1C001AD70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C000C530 (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall PolledReadCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rsi
  __int64 v5; // rbx
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  int v9; // edx

  v2 = *(_QWORD *)(a1 + 64);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD **)(v2 + 96);
  v5 = v4[23] + 400LL * *(unsigned int *)(v2 + 44);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 208));
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 12));
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 208), v6);
  a2->IoStatus.Status = -1073741536;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_qqd(
      v4[88],
      v9,
      5,
      14,
      (__int64)&WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids,
      v4[4],
      (char)a2,
      32);
  }
  IofCompleteRequest(a2, 0);
}
