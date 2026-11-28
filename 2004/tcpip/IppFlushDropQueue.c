/*
 * XREFs of IppFlushDropQueue @ 0x1C0161750
 * Callers:
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0057F3C (IppNeighborSetTimeout.c)
 *     IpFlcDeleteInterface @ 0x1C014F2E0 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C00562F4 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C0081138 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C015E89C (IppDiscardSendPackets.c)
 */

void __fastcall IppFlushDropQueue(char *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((__int64)a1, (__int64)i, 261, 0, 0, 0);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList((__int64)a2, a3);
}
