/*
 * XREFs of IdpShouldSkipClassifyV4 @ 0x1C0232B08
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C0231640 (IdpCalloutClassifyV4.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0226AD8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextInbound @ 0x1C0226B04 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0226B10 (IPSecIsPacketContextOutbound.c)
 */

_BOOL8 __fastcall IdpShouldSkipClassifyV4(_DWORD *a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v5; // rdx
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  return a1 && (*a1 & 0x300000) != 0
      || SecurityContext
      && ((unsigned int)IPSecIsPacketContextOutbound(SecurityContext) && (unsigned int)IPSecIsInboundContextTunnel(v6)
       || (unsigned int)IPSecIsPacketContextInbound(v5) && (unsigned int)IPSecIsInboundContextTunnel(v7));
}
