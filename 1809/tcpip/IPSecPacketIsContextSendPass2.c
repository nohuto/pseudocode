/*
 * XREFs of IPSecPacketIsContextSendPass2 @ 0x1C009AE94
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C000DF00 (IpSecTlPacketsOutProcessing.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019B710 (IPsecGetSAForTLShimEpoch.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C019E7EC (IPSecIsPacketTunnelSendInjected.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C0239D9C (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecPacketIsContextSendPass2(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x200000) != 0;
}
