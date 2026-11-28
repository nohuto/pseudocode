/*
 * XREFs of PciHotPlugSlotTimer @ 0x1C0018F60
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessHotPlugQueues @ 0x1C0019CB0 (PciProcessHotPlugQueues.c)
 *     PciQueueHotPlugEvent @ 0x1C001A13C (PciQueueHotPlugEvent.c)
 */

void __fastcall PciHotPlugSlotTimer(
        struct _KDPC *Dpc,
        _QWORD ***DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rdi

  v5 = **DeferredContext[2];
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), 0LL, File, 1u, 0x20u) >= 0
    && (int)PciQueueHotPlugEvent(DeferredContext, 12LL, 0LL) >= 0 )
  {
    PciProcessHotPlugQueues(DeferredContext[2]);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), 0LL, 0x20u);
  }
}
