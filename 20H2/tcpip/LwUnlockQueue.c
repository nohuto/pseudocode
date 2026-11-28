/*
 * XREFs of LwUnlockQueue @ 0x1C012CAA0
 * Callers:
 *     LwDequeueAll @ 0x1C012C738 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C012C7BC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C012CAD4 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017FCCC (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
