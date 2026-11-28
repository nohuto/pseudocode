/*
 * XREFs of IppDiscardSendPackets @ 0x1C00CCCF0
 * Callers:
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppPacketizeDatagrams @ 0x1C00743D0 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 *     IppFlushDropQueue @ 0x1C00CCBE4 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C00CCC70 (IppDropWaitQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C0189BF0 (IppLbLogAndDropPackets.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C006EF80 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x1C017F700 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1C0186BA0 (IppLogPacketDiscard.c)
 */

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, int a3, char a4, char a5, int a6)
{
  __int64 v6; // rax
  __int64 v9; // rbx
  __int64 v11; // r11
  __int64 v12; // rax
  __int64 v13; // r11
  __int64 v14; // r8
  __int64 *v15; // r10
  unsigned int v16; // eax
  int PacketCount; // eax
  __int64 v18; // r9

  LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = a2;
  v11 = 3 * v6;
  v12 = *(_QWORD *)(a2 + 8);
  v13 = v11 << 6;
  v14 = *(_QWORD *)(v12 + 160);
  v15 = *(__int64 **)(v12 + 8);
  if ( v14 )
  {
    v14 = *(_QWORD *)(v12 + 160) & 0xFFFFFLL;
    a2 = ((int)v14 + *((_DWORD *)v15 + 21) - 1) % (unsigned int)v14;
    v16 = ((int)v14 + *((_DWORD *)v15 + 21) - 1) / (unsigned int)v14;
  }
  else
  {
    v16 = 0;
    while ( v15 )
    {
      v15 = (__int64 *)*v15;
      ++v16;
    }
  }
  *(_DWORD *)(v13 + *(_QWORD *)(a1 + 20320) + 152) += v16;
  if ( (byte_1C0206F36 & 4) != 0 )
  {
    PacketCount = IppGetPacketCount(*(_QWORD *)(v9 + 8), a2, v14, *(_QWORD *)(v9 + 8));
    IppLogPacketDiscard(
      *(unsigned __int16 *)(a1 + 28),
      *(unsigned __int16 *)(v9 + 104),
      *(_QWORD *)(v9 + 256),
      *(_QWORD *)(v9 + 240),
      a3,
      PacketCount,
      v18);
  }
  if ( a3 == 2 || a3 == 9 || a3 == 130 )
    a4 = 0;
  if ( a4 )
    IppSendErrorListForDiscardReason(0, (char *)a1, (_QWORD *)v9, a3, a6);
  if ( a5 )
    IppCompleteAndFreePacketList(v9, 0);
}
