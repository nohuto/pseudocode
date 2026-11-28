/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C019CB88
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024B27C (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024C090 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C024C8D0 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C024C9FC (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C024CA68 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
