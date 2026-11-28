/*
 * XREFs of IPSecDerefNsConnEntry @ 0x1C0242C34
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0020990 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00C8198 (ProcessOutboundTransportLayerClassify.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00D6E60 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C019CA50 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecDeleteNsConnEntry @ 0x1C019D26C (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C02368A0 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C023921C (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0241098 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0247534 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C0175048 (WfpFreeToNPagedLookAsideList.c)
 *     ReferenceRemove @ 0x1C019F6A4 (ReferenceRemove.c)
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
