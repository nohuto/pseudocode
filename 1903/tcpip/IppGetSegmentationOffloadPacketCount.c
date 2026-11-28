/*
 * XREFs of IppGetSegmentationOffloadPacketCount @ 0x1C0181150
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x1C002E170 (Ipv4pFillProtocolHeader.c)
 *     IppDiscardSendPackets @ 0x1C008D90C (IppDiscardSendPackets.c)
 *     IppGetPacketCount @ 0x1C0181114 (IppGetPacketCount.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C023B408 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IpSecEspInitOutbound @ 0x1C0248098 (IpSecEspInitOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0248CF0 (IpSecAhInitOutbound.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C024FB14 (IPSecGetCryptoProcessedLength.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetSegmentationOffloadPacketCount(__int64 a1)
{
  int v1; // r8d

  if ( *(_QWORD *)(a1 + 160) )
    v1 = *(_DWORD *)(a1 + 160);
  else
    v1 = *(_DWORD *)(a1 + 320);
  return ((v1 & 0xFFFFFu) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) - 1) / (v1 & 0xFFFFFu);
}
