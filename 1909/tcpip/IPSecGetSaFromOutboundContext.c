/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C024BAE8
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C019A0F8 (IpSecNLFramedPacketIndication.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019C80C (IPsecGetSAForTLShimEpoch.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019F6C4 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C019F990 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
