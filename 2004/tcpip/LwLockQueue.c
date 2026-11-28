/*
 * XREFs of LwLockQueue @ 0x1C012BF24
 * Callers:
 *     LwDequeueAll @ 0x1C012BC70 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C012BCFC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C012C014 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017EE8C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
