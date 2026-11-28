/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C006B738
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C002F380 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     IppCreateStrongClonePacket @ 0x1C006B9DC (IppCreateStrongClonePacket.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0077530 (IppDispatchReceivePacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C007B7EC (IppCreateClonePacketForRaw.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00864C0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppFlushDropQueue @ 0x1C008EF50 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C008EFDC (IppDiscardSendPackets.c)
 *     Ipv4pReassembleDatagram @ 0x1C00CA904 (Ipv4pReassembleDatagram.c)
 *     IpGetSessionInformationComplete @ 0x1C017FBE4 (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C01822D8 (IppCreateSubInterfaceSplitList.c)
 *     IppLbLogAndDropPackets @ 0x1C018AE1C (IppLbLogAndDropPackets.c)
 *     IppCleanupMfe @ 0x1C0191D7C (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01926EC (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C0192954 (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C0193DE8 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C01ABB2C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0031610 (IppFreePacket.c)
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
