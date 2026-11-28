/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C0247690
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019E9BC (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02476AC (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
