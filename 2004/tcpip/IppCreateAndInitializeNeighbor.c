/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x1C005A518
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C00364F4 (IppDispatchSendPacketHelper.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00599A4 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C005ADA0 (IppFindOrCreateNeighborUnderLock.c)
 * Callees:
 *     IppInitializeNeighbor @ 0x1C005A5EC (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x1C005ACC4 (IppCreateNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C01617DC (IppFlushNeighborSet.c)
 */

__int64 __fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v8; // rdi
  __int64 Neighbor; // rax
  __int64 v10; // rsi

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) == 0 )
    return 0LL;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  Neighbor = IppCreateNeighbor(a1);
  v10 = Neighbor;
  if ( Neighbor )
    v10 = IppInitializeNeighbor(Neighbor, a2, a3, a4);
  if ( (*(_DWORD *)(a1 + 360) & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(a1 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 344) + 60LL) )
  {
    IppFlushNeighborSet(a1, (unsigned int)v8, 0LL);
  }
  return v10;
}
