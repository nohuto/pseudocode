/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C019A470
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C023CE54 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 */

_DWORD *IpSecDisableProtocolChecksum()
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext();
  *result |= 0x100000u;
  return result;
}
