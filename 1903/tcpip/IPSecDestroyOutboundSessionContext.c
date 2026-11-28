/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C024B930
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01A015C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024B94C (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
