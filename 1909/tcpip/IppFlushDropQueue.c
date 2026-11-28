/*
 * XREFs of IppFlushDropQueue @ 0x1C008EF50
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IpFlcDeleteInterface @ 0x1C0177330 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppSendErrorListForDiscardReason @ 0x1C007CA58 (IppSendErrorListForDiscardReason.c)
 *     IppDiscardSendPackets @ 0x1C008EFDC (IppDiscardSendPackets.c)
 */

void __fastcall IppFlushDropQueue(char *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((_DWORD)a1, (_DWORD)i, 261, 0, 0, 0);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList((__int64)a2, a3);
}
