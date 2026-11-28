/*
 * XREFs of IppGetPacketCount @ 0x1C017F700
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0071880 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C009AAA0 (IppForwardPackets.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
 *     IppSlowSendDatagrams @ 0x1C01805C8 (IppSlowSendDatagrams.c)
 *     IppForwardPacketsPostInspection @ 0x1C018119C (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetPacketCount(__int64 a1)
{
  __int64 v1; // r8
  __int64 *v2; // rax
  unsigned int v4; // ecx

  v1 = *(_QWORD *)(a1 + 160);
  v2 = *(__int64 **)(a1 + 8);
  if ( v1 )
    return (((unsigned int)v1 & 0xFFFFF) + *((_DWORD *)v2 + 21) - 1) / ((unsigned int)v1 & 0xFFFFF);
  v4 = 0;
  while ( v2 )
  {
    v2 = (__int64 *)*v2;
    ++v4;
  }
  return v4;
}
