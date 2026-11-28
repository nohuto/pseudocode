/*
 * XREFs of IppFlushDropQueue @ 0x1C00CCBE4
 * Callers:
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C006EF80 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
 */

void __fastcall IppFlushDropQueue(char *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((_DWORD)a1, (_DWORD)i, 261, 0, 0, 0);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList((__int64)a2, a3);
}
