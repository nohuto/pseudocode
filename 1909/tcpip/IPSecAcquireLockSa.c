/*
 * XREFs of IPSecAcquireLockSa @ 0x1C023EE2C
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0199D60 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C019A868 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C019C04C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockSa(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), a2);
}
