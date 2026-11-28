/*
 * XREFs of IPSecSetInboundContextRecvPacketBatched @ 0x1C024936C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017DFB0 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextRecvPacketBatched(_DWORD *a1)
{
  *a1 |= 0x20000000u;
}
