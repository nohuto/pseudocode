/*
 * XREFs of IPSecPacketIsContextSendPass2 @ 0x1C0088738
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C003F9C0 (IpSecTlPacketsOutProcessing.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0182BFC (IPsecGetSAForTLShimEpoch.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C0186208 (IPSecIsPacketTunnelSendInjected.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023C7CC (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecPacketIsContextSendPass2(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x200000) != 0;
}
