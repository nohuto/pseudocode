/*
 * XREFs of IppGetPacketCount @ 0x1C015DA78
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C003FA90 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0040E50 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048070 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0081370 (Ipv6pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C0086F08 (IppForwardPackets.c)
 *     IppSlowSendDatagrams @ 0x1C015E9F8 (IppSlowSendDatagrams.c)
 *     IppDiscardSendPackets @ 0x1C015F508 (IppDiscardSendPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C015F78C (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01907A0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C015DAB8 (IppGetSegmentationOffloadPacketCount.c)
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
