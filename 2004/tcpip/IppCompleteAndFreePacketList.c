/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C0081138
 * Callers:
 *     IppCreateStrongClonePacket @ 0x1C002ED64 (IppCreateStrongClonePacket.c)
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C00364F4 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0036E50 (IppFragmentPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00377C0 (IppDispatchReceivePacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0038D10 (IppLoopbackEnqueue.c)
 *     IppCreateClonePacketForRaw @ 0x1C007AF18 (IppCreateClonePacketForRaw.c)
 *     IpGetSessionInformationComplete @ 0x1C015BE78 (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C015CFD0 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015E5F0 (IppCreateSubInterfaceSplitList.c)
 *     IppDiscardSendPackets @ 0x1C015E89C (IppDiscardSendPackets.c)
 *     IppFlushDropQueue @ 0x1C0161750 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C016C160 (IppLbLogAndDropPackets.c)
 *     IppCleanupMfe @ 0x1C017495C (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0175380 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C01755EC (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C0177048 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190608 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019974C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C00389E0 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v7 = 0LL;
    v2 = &v7;
    v4 = (_QWORD *)a1;
    do
    {
      v5 = *(__int64 **)(a1 + 8);
      v4 = (_QWORD *)*v4;
      if ( v5 )
      {
        *v2 = (__int64)v5;
        v2 = v5;
      }
      IppFreePacket(a1);
      a1 = (__int64)v4;
    }
    while ( v4 );
    if ( v7 )
    {
      LOBYTE(v6) = a2;
      NetioDereferenceNetBufferListChain(v7, v6);
    }
  }
}
