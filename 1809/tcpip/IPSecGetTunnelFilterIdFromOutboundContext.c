/*
 * XREFs of IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0247870
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C019765C (IPSecInitiateTunnelKeying.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C02382B0 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0238798 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C023A384 (IpSecGetSessionInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTunnelFilterIdFromOutboundContext(__int64 a1, _QWORD *a2)
{
  if ( (*(_DWORD *)a1 & 8) == 0 )
    return 0LL;
  *a2 = *(_QWORD *)(a1 + 520);
  return 1LL;
}
