/*
 * XREFs of IPSecCleanupPacketState @ 0x1C0080220
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C01802B0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02397BC (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02397EC (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024B340 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPSecCleanupPacketState(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 result; // rax
  __int64 SecurityContext; // rax

  v2 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v2 || v2 == MmBadPointer )
    result = 0LL;
  else
    result = v2[3];
  if ( result )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext) )
      return IPSecCleanupOutboundPacketState(a1);
    else
      return IPSecCleanupInboundPacketState(a1);
  }
  return result;
}
