/*
 * XREFs of IppGetPacketCount @ 0x1C0092328
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0011A80 (Ipv4pFragmentPacketHelper.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00759A0 (Ipv6pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C0079674 (IppForwardPackets.c)
 *     IppDiscardSendPackets @ 0x1C0092288 (IppDiscardSendPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C0155034 (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetPacketCount(__int64 a1)
{
  __int64 v1; // r8
  __int64 *v2; // rax
  unsigned int v3; // ecx

  v1 = *(_QWORD *)(a1 + 160);
  v2 = *(__int64 **)(a1 + 8);
  if ( v1 )
    return (((unsigned int)v1 & 0xFFFFF) + *((_DWORD *)v2 + 21) - 1) / ((unsigned int)v1 & 0xFFFFF);
  v3 = 0;
  while ( v2 )
  {
    v2 = (__int64 *)*v2;
    ++v3;
  }
  return v3;
}
