/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C009221C
 * Callers:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C0056960 (IppCreateClonePacketForRaw.c)
 *     IppLoopbackIndicatePackets @ 0x1C0076C28 (IppLoopbackIndicatePackets.c)
 *     IppCreateStrongClonePacket @ 0x1C00872BC (IppCreateStrongClonePacket.c)
 *     IppLoopbackEnqueue @ 0x1C008D00C (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C008D820 (IppCreateLoopbackSplitList.c)
 *     IppFlushDropQueue @ 0x1C00920F4 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C0092288 (IppDiscardSendPackets.c)
 *     IpGetSessionInformationComplete @ 0x1C0152718 (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0154C34 (IppCreateSubInterfaceSplitList.c)
 *     IppCleanupMfe @ 0x1C01679FC (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C016831C (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C0168568 (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C0169D0C (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C0180598 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C018996C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v9 = 0LL;
    v2 = &v9;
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
    if ( v9 )
    {
      LOBYTE(v6) = a2;
      NetioDereferenceNetBufferListChain(v9, v6, v7, v8);
    }
  }
}
