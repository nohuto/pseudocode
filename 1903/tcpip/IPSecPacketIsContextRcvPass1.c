/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x1C0199018
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0016350 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     IppReceiveHeaderBatch @ 0x1C0021120 (IppReceiveHeaderBatch.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019CE1C (IPsecGetSAForTLShimEpoch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C01A04A4 (IpSecIsPacketTunnelRecvPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 */

bool IPSecPacketIsContextRcvPass1()
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  return SecurityContext && (*SecurityContext & 0x400000) != 0;
}
