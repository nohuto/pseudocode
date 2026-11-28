/*
 * XREFs of CollectionWaitWakeIrpCancelRoutine @ 0x1C001BE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CollectionWaitWakeIrpCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  KIRQL v5; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(v2 + 96);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 520));
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  _InterlockedExchange64((volatile __int64 *)(v2 + 144), 0LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 520), v5);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  a2->IoStatus.Status = -1073741536;
  IofCompleteRequest(a2, 0);
}
