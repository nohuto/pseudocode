/*
 * XREFs of IdpShouldSkipClassifyV4 @ 0x1C0257C60
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C0256840 (IdpCalloutClassifyV4.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024BB80 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextInbound @ 0x1C024BC18 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024BC24 (IPSecIsPacketContextOutbound.c)
 */

_BOOL8 __fastcall IdpShouldSkipClassifyV4(_DWORD *a1)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v3; // rdx
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  return a1 && (*a1 & 0x300000) != 0
      || SecurityContext
      && ((unsigned int)IPSecIsPacketContextOutbound(SecurityContext) && (unsigned int)IPSecIsInboundContextTunnel(v4)
       || (unsigned int)IPSecIsPacketContextInbound(v3) && (unsigned int)IPSecIsInboundContextTunnel(v5));
}
