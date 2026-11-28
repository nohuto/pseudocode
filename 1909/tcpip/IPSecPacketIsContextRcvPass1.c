/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x1C0198A08
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0025E10 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     IppReceiveHeaderBatch @ 0x1C0031130 (IppReceiveHeaderBatch.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019C80C (IPsecGetSAForTLShimEpoch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C019FE94 (IpSecIsPacketTunnelRecvPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x400000) != 0;
}
