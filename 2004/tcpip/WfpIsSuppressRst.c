/*
 * XREFs of WfpIsSuppressRst @ 0x1C0020D78
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C0020A6C (WfpInTransportShimV6Discard.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0020D98 (IpSecGetSecurityContext.c)
 */

bool WfpIsSuppressRst()
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  return SecurityContext && (*SecurityContext & 0x800000) != 0;
}
