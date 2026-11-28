/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C019E310
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024F5FC (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0250460 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C0250CB4 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C0250DEC (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C0250E68 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
