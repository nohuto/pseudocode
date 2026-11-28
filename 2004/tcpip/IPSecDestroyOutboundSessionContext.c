/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C0248F08
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C018563C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0248F24 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
