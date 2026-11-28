/*
 * XREFs of IPSecReleaseLockItomIf @ 0x1C00EEF24
 * Callers:
 *     TcpSetSockOptListener @ 0x1C010B2F0 (TcpSetSockOptListener.c)
 *     IPSecAttemptOffload @ 0x1C024D288 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024E190 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C024E9FC (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C024EB34 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C024EBB0 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
