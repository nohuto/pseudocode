/*
 * XREFs of IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00D6EBC
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0020990 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00D6E60 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C019CA50 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C02368A0 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C023921C (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0241098 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 * Callees:
 *     IPSecAcquireReadLockConnDb @ 0x1C0242A50 (IPSecAcquireReadLockConnDb.c)
 *     IPSecRefNsConnEntry @ 0x1C02431AC (IPSecRefNsConnEntry.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02431DC (IPSecReleaseReadLockConnDb.c)
 */

__int64 __fastcall IPSecGetNsConnectionEntryFromEndpointHeaderSafe(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 136) )
  {
    IPSecAcquireReadLockConnDb(&v8);
    v3 = *(_QWORD *)(a1 + 136);
    if ( v3 )
      IPSecRefNsConnEntry(v6, *(_QWORD *)(a1 + 136));
    result = IPSecReleaseReadLockConnDb(&v8);
  }
  *a2 = v3;
  return result;
}
