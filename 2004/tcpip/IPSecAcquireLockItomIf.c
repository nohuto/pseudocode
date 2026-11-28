/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C0183434
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024D288 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024E190 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C024E9FC (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C024EB34 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C024EBB0 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
