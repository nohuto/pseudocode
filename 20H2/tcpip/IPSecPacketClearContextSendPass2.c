/*
 * XREFs of IPSecPacketClearContextSendPass2 @ 0x1C017EB54
 * Callers:
 *     IPSecClearTunnelSendInjectionContext @ 0x1C0249C24 (IPSecClearTunnelSendInjectionContext.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextSendPass2(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x200000u;
  return result;
}
