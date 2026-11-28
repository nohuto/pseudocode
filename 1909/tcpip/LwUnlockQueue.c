/*
 * XREFs of LwUnlockQueue @ 0x1C01599F8
 * Callers:
 *     LwDequeueAll @ 0x1C01597EC (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C015987C (LwEnqueueEx.c)
 *     LwWorker @ 0x1C0159A2C (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C0199A18 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
