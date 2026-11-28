/*
 * XREFs of IPSecPacketClearContextRcvPass1 @ 0x1C019781C
 * Callers:
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C0246500 (IPSecClearPacketInboundTunnelPass1.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C0246828 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x400000u;
  return result;
}
