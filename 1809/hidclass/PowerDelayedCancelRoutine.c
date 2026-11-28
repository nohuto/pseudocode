/*
 * XREFs of PowerDelayedCancelRoutine @ 0x1C001A600
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall PowerDelayedCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  KIRQL v5; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD *)(v2 + 96);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 344));
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  --*(_DWORD *)(v4 + 368);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 344), v5);
  a2->IoStatus.Status = -1073741536;
  IofCompleteRequest(a2, 0);
  return HidpFdoReleasePoFxPowerReferenceWithTag(v4 + 32, 8, (char)a2);
}
