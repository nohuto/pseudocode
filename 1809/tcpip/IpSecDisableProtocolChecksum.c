/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C0198DC4
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C0238DD4 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
