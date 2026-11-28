/*
 * XREFs of IppGetPacketCount @ 0x1C0181114
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C001D000 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0022390 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00341E0 (Ipv6pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C0075EC8 (IppForwardPackets.c)
 *     IppDiscardSendPackets @ 0x1C008D90C (IppDiscardSendPackets.c)
 *     IppSlowSendDatagrams @ 0x1C01820C4 (IppSlowSendDatagrams.c)
 *     IppForwardPacketsPostInspection @ 0x1C0182D2C (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A51C0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C0181150 (IppGetSegmentationOffloadPacketCount.c)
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
