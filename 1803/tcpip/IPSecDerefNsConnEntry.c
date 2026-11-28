/*
 * XREFs of IPSecDerefNsConnEntry @ 0x1C0221A4C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005AFE4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C0175A24 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0175C00 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPSecDeleteNsConnEntry @ 0x1C0176638 (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C0215208 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C0217A5C (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C021FC28 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02265AC (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C014354C (WfpFreeToNPagedLookAsideList.c)
 *     ReferenceRemove @ 0x1C0178C88 (ReferenceRemove.c)
 */

unsigned __int64 __fastcall IPSecDerefNsConnEntry(__int64 a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  result = ReferenceRemove(a1, (volatile signed __int32 *)*a2 + 20);
  if ( !(_DWORD)result )
  {
    result = WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, a2);
    *a2 = 0LL;
  }
  return result;
}
