/*
 * XREFs of IPSecPacketClearContextSendPass2 @ 0x1C0197834
 * Callers:
 *     IPSecClearTunnelSendInjectionContext @ 0x1C0246514 (IPSecClearTunnelSendInjectionContext.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextSendPass2(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x200000u;
  return result;
}
