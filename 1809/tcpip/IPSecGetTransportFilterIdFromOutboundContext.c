/*
 * XREFs of IPSecGetTransportFilterIdFromOutboundContext @ 0x1C019ED34
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C02382B0 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0238798 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C023A384 (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecIsOutboundContextTransport @ 0x1C024794C (IPSecIsOutboundContextTransport.c)
 */

__int64 IPSecGetTransportFilterIdFromOutboundContext()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx

  if ( !(unsigned int)IPSecIsOutboundContextTransport() )
    return 0LL;
  *v0 = *(_QWORD *)(v1 + 72);
  return 1LL;
}
