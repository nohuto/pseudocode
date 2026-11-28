/*
 * XREFs of IPSecPacketSetContextRcvPass1 @ 0x1C0199040
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C023CE54 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 */

_DWORD *IPSecPacketSetContextRcvPass1()
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext();
  *result |= 0x400000u;
  return result;
}
