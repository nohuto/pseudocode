/*
 * XREFs of IPSecPacketSetContextRcvPass1 @ 0x1C0198A30
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C023CE54 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketSetContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x400000u;
  return result;
}
