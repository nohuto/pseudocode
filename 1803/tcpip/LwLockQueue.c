/*
 * XREFs of LwLockQueue @ 0x1C0124F10
 * Callers:
 *     LwDequeueAll @ 0x1C0124C94 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C0124D1C (LwEnqueueEx.c)
 *     LwWorker @ 0x1C0124FD4 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017188C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
