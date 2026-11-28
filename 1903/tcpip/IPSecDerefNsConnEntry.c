/*
 * XREFs of IPSecDerefNsConnEntry @ 0x1C0246EB4
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0051AA8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00A6610 (IpSecShouldReclassifyPacketOutbound.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A7398 (ProcessOutboundTransportLayerClassify.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C019E1C4 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecDeleteNsConnEntry @ 0x1C019E9F8 (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C023A8A4 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C023D29C (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0245298 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C024B7D0 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C0176AB8 (WfpFreeToNPagedLookAsideList.c)
 *     ReferenceRemove @ 0x1C01A0E60 (ReferenceRemove.c)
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
