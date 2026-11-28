/*
 * XREFs of IPSecAcquireLockSa @ 0x1C023D938
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0180190 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0180C88 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C018244C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockSa(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), a2);
}
