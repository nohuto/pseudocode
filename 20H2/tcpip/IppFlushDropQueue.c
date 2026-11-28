/*
 * XREFs of IppFlushDropQueue @ 0x1C01623C0
 * Callers:
 *     IppResolveNeighbor @ 0x1C0040780 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0076D64 (IppNeighborSetTimeout.c)
 *     IpFlcDeleteInterface @ 0x1C014FF00 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0074F64 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C00880E8 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C015F508 (IppDiscardSendPackets.c)
 */

void __fastcall IppFlushDropQueue(char *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((__int64)a1, (__int64)i, 261, 0, 0, 0);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList((__int64)a2, a3);
}
