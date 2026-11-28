/*
 * XREFs of IPsecIsResponderImpersonationSa @ 0x1C023DE98
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C019C098 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C023C100 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C023F0CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0241294 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0248F08 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsResponderImpersonationSa(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // r8d

  v1 = 0;
  if ( *(_QWORD *)(a1 + 24) )
    return 0LL;
  v2 = *(_DWORD *)(a1 + 8);
  if ( !v2 )
    return 0LL;
  while ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL * v1) != 1 )
  {
    if ( ++v1 >= v2 )
      return 0LL;
  }
  return 1LL;
}
