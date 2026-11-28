/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C0184274
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024F288 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0250190 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C02509FC (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C0250B34 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C0250BB0 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
