/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x1C017DD30
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0037EA0 (IppReceiveHeaderBatch.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0079600 (IpSecTlPacketsInProcessing.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0181DBC (IPsecGetSAForTLShimEpoch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C01859F4 (IpSecIsPacketTunnelRecvPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0020D98 (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x400000) != 0;
}
