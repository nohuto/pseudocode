/*
 * XREFs of WfpIsSuppressRst @ 0x1C00069A4
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C000668C (WfpInTransportShimV6Discard.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 */

char WfpIsSuppressRst()
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x800000) != 0;
  return (char)SecurityContext;
}
