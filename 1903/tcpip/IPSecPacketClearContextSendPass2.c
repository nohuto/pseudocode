/*
 * XREFs of IPSecPacketClearContextSendPass2 @ 0x1C0199000
 * Callers:
 *     IPSecClearTunnelSendInjectionContext @ 0x1C024A788 (IPSecClearTunnelSendInjectionContext.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 */

_DWORD *IPSecPacketClearContextSendPass2()
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext();
  *result &= ~0x200000u;
  return result;
}
