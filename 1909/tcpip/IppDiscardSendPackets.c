/*
 * XREFs of IppDiscardSendPackets @ 0x1C008EFDC
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C002EDC0 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C002F380 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppDropWaitQueue @ 0x1C00862E8 (IppDropWaitQueue.c)
 *     IppFlushDropQueue @ 0x1C008EF50 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C018AE1C (IppLbLogAndDropPackets.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppSendErrorListForDiscardReason @ 0x1C007CA58 (IppSendErrorListForDiscardReason.c)
 *     IppGetPacketCount @ 0x1C0180B04 (IppGetPacketCount.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C0180B40 (IppGetSegmentationOffloadPacketCount.c)
 *     IppLogPacketDiscard @ 0x1C0187ED8 (IppLogPacketDiscard.c)
 */

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, int a6)
{
  __int64 v6; // rax
  __int64 v8; // r9
  _QWORD *v10; // rcx
  int v12; // edi
  __int64 v13; // r11
  _QWORD *v14; // rdx
  int SegmentationOffloadPacketCount; // eax
  int PacketCount; // eax
  __int64 v17; // rcx

  LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = *(_QWORD *)(a1 + 18216);
  v10 = *(_QWORD **)(a2 + 8);
  v12 = a3;
  v13 = 192 * v6;
  v14 = (_QWORD *)v10[1];
  if ( v10[20] || v10[40] )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v10);
  }
  else
  {
    SegmentationOffloadPacketCount = 0;
    while ( v14 )
    {
      v14 = (_QWORD *)*v14;
      ++SegmentationOffloadPacketCount;
    }
  }
  *(_DWORD *)(v13 + v8 + 152) += SegmentationOffloadPacketCount;
  if ( (byte_1C020ACB6 & 4) != 0 )
  {
    PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8), v14, a3, v8);
    IppLogPacketDiscard(
      *(unsigned __int16 *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(_QWORD *)(a2 + 256),
      *(_QWORD *)(a2 + 240),
      v12,
      PacketCount,
      v17);
  }
  if ( v12 == 2 || v12 == 9 || v12 == 130 )
    a4 = 0;
  if ( a4 )
    IppSendErrorListForDiscardReason(0, (char *)a1, (_QWORD *)a2, v12, a6);
  if ( a5 )
    IppCompleteAndFreePacketList(a2, 0);
}
