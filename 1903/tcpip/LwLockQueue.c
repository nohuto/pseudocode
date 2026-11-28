/*
 * XREFs of LwLockQueue @ 0x1C0159F6C
 * Callers:
 *     LwDequeueAll @ 0x1C0159E1C (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C0159EAC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C015A05C (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C019A028 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
