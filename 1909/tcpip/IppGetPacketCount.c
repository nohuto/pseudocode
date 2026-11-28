/*
 * XREFs of IppGetPacketCount @ 0x1C0180B04
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C002CFD0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C0076D58 (IppForwardPackets.c)
 *     IppDiscardSendPackets @ 0x1C008EFDC (IppDiscardSendPackets.c)
 *     IppSlowSendDatagrams @ 0x1C0181AB4 (IppSlowSendDatagrams.c)
 *     IppForwardPacketsPostInspection @ 0x1C018271C (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C0180B40 (IppGetSegmentationOffloadPacketCount.c)
 */

__int64 __fastcall IppGetPacketCount(_QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 result; // rax

  v1 = (_QWORD *)a1[1];
  if ( a1[20] || a1[40] )
    return IppGetSegmentationOffloadPacketCount(a1);
  result = 0LL;
  while ( v1 )
  {
    v1 = (_QWORD *)*v1;
    result = (unsigned int)(result + 1);
  }
  return result;
}
