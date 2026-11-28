/*
 * XREFs of IPSecReleaseLockSa @ 0x1C023F4B4
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0180190 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0180C88 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C018244C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseLockSa(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
