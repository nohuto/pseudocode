/*
 * XREFs of IppDiscardSendPackets @ 0x1C0092288
 * Callers:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0011A80 (Ipv4pFragmentPacketHelper.c)
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00759A0 (Ipv6pFragmentPacketHelper.c)
 *     IppFlushDropQueue @ 0x1C00920F4 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C0092180 (IppDropWaitQueue.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0071C28 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x1C0092328 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1C015D99C (IppLogPacketDiscard.c)
 */

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, int a6)
{
  char v7; // si
  int v8; // edi
  int PacketCount; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // r11
  int v15; // eax
  __int64 v16; // r9

  v7 = a4;
  v8 = a3;
  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8), a2, a3, a4);
  *(_DWORD *)(v14 + v13 + 152) += PacketCount;
  if ( (dword_1C01E9F14 & 0x40000) != 0 )
  {
    v15 = IppGetPacketCount(*(_QWORD *)(a2 + 8), v11, v12, *(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(unsigned __int16 *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(_QWORD *)(a2 + 256),
      *(_QWORD *)(a2 + 240),
      v8,
      v15,
      v16);
  }
  if ( v8 == 2 || v8 == 9 || v8 == 130 )
    v7 = 0;
  if ( v7 )
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, v8, a6);
  if ( a5 )
    IppCompleteAndFreePacketList(a2, 0);
}
