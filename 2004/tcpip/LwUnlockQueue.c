/*
 * XREFs of LwUnlockQueue @ 0x1C012BFE0
 * Callers:
 *     LwDequeueAll @ 0x1C012BC70 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C012BCFC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C012C014 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017EE8C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
