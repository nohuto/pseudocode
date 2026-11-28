/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C00880E8
 * Callers:
 *     IppCreateStrongClonePacket @ 0x1C003B8F0 (IppCreateStrongClonePacket.c)
 *     IppResolveNeighbor @ 0x1C0040780 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C0040E50 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C004294C (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C00432A0 (IppFragmentPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0043760 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0043C10 (IppDispatchReceivePacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C00451F0 (IppLoopbackEnqueue.c)
 *     IppCreateClonePacketForRaw @ 0x1C00835F8 (IppCreateClonePacketForRaw.c)
 *     IpGetSessionInformationComplete @ 0x1C015CADC (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015F25C (IppCreateSubInterfaceSplitList.c)
 *     IppDiscardSendPackets @ 0x1C015F508 (IppDiscardSendPackets.c)
 *     IppFlushDropQueue @ 0x1C01623C0 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C016CF30 (IppLbLogAndDropPackets.c)
 *     IppCleanupMfe @ 0x1C017573C (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0176160 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C01763CC (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C0177E38 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01907A0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01913E8 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019A4FC (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0044EC0 (IppFreePacket.c)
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
