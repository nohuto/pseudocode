/*
 * XREFs of IPSecPacketIsContextSendPass2 @ 0x1C00119CC
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C002A660 (IpSecTlPacketsOutProcessing.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019C80C (IPsecGetSAForTLShimEpoch.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C019F974 (IPSecIsPacketTunnelSendInjected.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023DE68 (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 */

bool IPSecPacketIsContextSendPass2()
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  return SecurityContext && (*SecurityContext & 0x200000) != 0;
}
