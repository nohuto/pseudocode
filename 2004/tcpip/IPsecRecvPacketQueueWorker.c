/*
 * XREFs of IPsecRecvPacketQueueWorker @ 0x1C017F110
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvPacketBatched @ 0x1C017DD80 (IPSecRecvPacketBatched.c)
 */

void __fastcall IPsecRecvPacketQueueWorker(__int64 a1, void *a2)
{
  IPSecRecvPacketBatched(a2);
}
