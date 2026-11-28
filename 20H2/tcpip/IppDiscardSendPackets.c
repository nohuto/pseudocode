/*
 * XREFs of IppDiscardSendPackets @ 0x1C015F508
 * Callers:
 *     IppResolveNeighbor @ 0x1C0040780 (IppResolveNeighbor.c)
 *     IppPacketizeDatagrams @ 0x1C00423B0 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C004294C (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048070 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0081370 (Ipv6pFragmentPacketHelper.c)
 *     IppDropWaitQueue @ 0x1C01622A8 (IppDropWaitQueue.c)
 *     IppFlushDropQueue @ 0x1C01623C0 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C016CF30 (IppLbLogAndDropPackets.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0074F64 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C00880E8 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x1C015DA78 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1C0168320 (IppLogPacketDiscard.c)
 */

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, int a3, char a4, char a5, int a6)
{
  int PacketCount; // eax
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // eax
  __int64 v14; // rcx

  PacketCount = IppGetPacketCount(*(_QWORD **)(a2 + 8));
  *(_DWORD *)(v12 + v11 + 152) += PacketCount;
  if ( (byte_1C0208D86 & 4) != 0 )
  {
    v13 = IppGetPacketCount(*(_QWORD **)(a2 + 8));
    IppLogPacketDiscard(
      *(unsigned __int16 *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(_QWORD *)(a2 + 256),
      *(_QWORD *)(a2 + 240),
      a3,
      v13,
      v14);
  }
  if ( a3 == 2 || a3 == 9 || a3 == 130 )
    a4 = 0;
  if ( a4 )
    IppSendErrorListForDiscardReason(0, (char *)a1, (_QWORD *)a2, a3, a6);
  if ( a5 )
    IppCompleteAndFreePacketList(a2, 0);
}
