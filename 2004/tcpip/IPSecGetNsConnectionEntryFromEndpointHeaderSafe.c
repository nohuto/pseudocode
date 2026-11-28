/*
 * XREFs of IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C018309C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B7B0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C0183188 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0183380 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C023720C (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C0239C0C (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0242088 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 * Callees:
 *     IPSecAcquireReadLockConnDb @ 0x1C0243E30 (IPSecAcquireReadLockConnDb.c)
 *     IPSecRefNsConnEntry @ 0x1C0244690 (IPSecRefNsConnEntry.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02446C8 (IPSecReleaseReadLockConnDb.c)
 */

__int64 __fastcall IPSecGetNsConnectionEntryFromEndpointHeaderSafe(__int64 a1, _QWORD *a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v7; // rcx
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+42h] [rbp+1Ah]
  char v10; // [rsp+43h] [rbp+1Bh]

  v10 = HIBYTE(a3);
  result = 0LL;
  v4 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a1 + 136) )
  {
    IPSecAcquireReadLockConnDb(&v8);
    v4 = *(_QWORD *)(a1 + 136);
    if ( v4 )
      IPSecRefNsConnEntry(v7, *(_QWORD *)(a1 + 136));
    result = IPSecReleaseReadLockConnDb(&v8);
  }
  *a2 = v4;
  return result;
}
