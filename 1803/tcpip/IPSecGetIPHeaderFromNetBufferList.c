/*
 * XREFs of IPSecGetIPHeaderFromNetBufferList @ 0x1C02161D0
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01720BC (IpSecNLFramedPacketIndication.c)
 *     IPsecReceiveSecureNbl @ 0x1C01729C0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C02161A0 (IPSecGetIPHeaderFromNetBuffer.c)
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBufferList(__int64 a1, void *a2, int a3)
{
  return IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2, a3);
}
