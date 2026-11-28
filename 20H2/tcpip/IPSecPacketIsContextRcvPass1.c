/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x1C017EB70
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C00442F0 (IppReceiveHeaderBatch.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0080F40 (IpSecTlPacketsInProcessing.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0182BFC (IPsecGetSAForTLShimEpoch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C0186794 (IpSecIsPacketTunnelRecvPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x400000) != 0;
}
