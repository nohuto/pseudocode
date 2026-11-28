/*
 * XREFs of LwLockQueue @ 0x1C01585AC
 * Callers:
 *     LwDequeueAll @ 0x1C015845C (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C01584EC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C015869C (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C0198988 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall LwLockQueue(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( !a2 )
    return KeAcquireSpinLockRaiseToDpc(v2);
  KeAcquireSpinLockAtDpcLevel(v2);
  return 2;
}
