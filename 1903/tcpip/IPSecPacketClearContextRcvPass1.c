/*
 * XREFs of IPSecPacketClearContextRcvPass1 @ 0x1C0198FE8
 * Callers:
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C024A774 (IPSecClearPacketInboundTunnelPass1.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024AAC8 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 */

_DWORD *IPSecPacketClearContextRcvPass1()
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext();
  *result &= ~0x400000u;
  return result;
}
