/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C0247848
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C019904C (IpSecNLFramedPacketIndication.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019B710 (IPsecGetSAForTLShimEpoch.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019E53C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C019E800 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
