/*
 * XREFs of IPSecSetInboundContextRecvPacketBatched @ 0x1C024BC4C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0198C88 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextRecvPacketBatched(_DWORD *a1)
{
  *a1 |= 0x20000000u;
}
