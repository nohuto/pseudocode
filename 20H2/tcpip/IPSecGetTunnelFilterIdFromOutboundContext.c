/*
 * XREFs of IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C024B0EC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C017E968 (IPSecInitiateTunnelKeying.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C023AC54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023B15C (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C023CDD8 (IpSecGetSessionInformation.c)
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
