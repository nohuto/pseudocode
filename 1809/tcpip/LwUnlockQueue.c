/*
 * XREFs of LwUnlockQueue @ 0x1C0158668
 * Callers:
 *     LwDequeueAll @ 0x1C015845C (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C01584EC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C015869C (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C0198988 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUnlockQueue(__int64 a1, KIRQL a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( a2 == 2 )
    KeReleaseSpinLockFromDpcLevel(v2);
  else
    KeReleaseSpinLock(v2, a2);
}
