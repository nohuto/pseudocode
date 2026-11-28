/*
 * XREFs of PciHotPlugSlotTimer @ 0x1C001FCA0
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessHotPlugQueues @ 0x1C0020B44 (PciProcessHotPlugQueues.c)
 *     PciQueueHotPlugEvent @ 0x1C0021014 (PciQueueHotPlugEvent.c)
 */

void __fastcall PciHotPlugSlotTimer(
        struct _KDPC *Dpc,
        _QWORD ***DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _IO_REMOVE_LOCK *v5; // rdi

  v5 = (struct _IO_REMOVE_LOCK *)**DeferredContext[2];
  if ( IoAcquireRemoveLockEx(v5 + 1, 0LL, File, 1u, 0x20u) >= 0
    && (int)PciQueueHotPlugEvent(DeferredContext, 12LL, 0LL) >= 0 )
  {
    PciProcessHotPlugQueues(DeferredContext[2]);
    IoReleaseRemoveLockEx(v5 + 1, 0LL, 0x20u);
  }
}
