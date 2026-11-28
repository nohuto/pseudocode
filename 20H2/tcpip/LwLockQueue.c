/*
 * XREFs of LwLockQueue @ 0x1C012C9E4
 * Callers:
 *     LwDequeueAll @ 0x1C012C738 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C012C7BC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C012CAD4 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017FCCC (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
