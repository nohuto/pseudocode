/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C024AF08
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01863DC (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024AF24 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
