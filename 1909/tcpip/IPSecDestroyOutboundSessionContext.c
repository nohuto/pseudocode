/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C024B930
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019FB4C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024B94C (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
