/*
 * XREFs of WfpIsSuppressRst @ 0x1C002CF28
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C002CC1C (WfpInTransportShimV6Discard.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 */

bool WfpIsSuppressRst()
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  return SecurityContext && (*SecurityContext & 0x800000) != 0;
}
