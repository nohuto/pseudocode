/*
 * XREFs of IPSecPacketIsContextSendPass2 @ 0x1C00021E8
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C001ABA0 (IpSecTlPacketsOutProcessing.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019CE1C (IPsecGetSAForTLShimEpoch.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C019FF84 (IPSecIsPacketTunnelSendInjected.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023DE68 (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 */

bool IPSecPacketIsContextSendPass2()
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  return SecurityContext && (*SecurityContext & 0x200000) != 0;
}
