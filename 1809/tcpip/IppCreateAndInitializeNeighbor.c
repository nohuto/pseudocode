/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x1C00A31F0
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C006EB90 (Ipv6pSendNeighborSolicitation.c)
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00A0060 (Ipv6pSendNeighborAdvertisement.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00A39D4 (IppFindOrCreateNeighborUnderLock.c)
 * Callees:
 *     IppInitializeNeighbor @ 0x1C00A32C0 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x1C00A38B0 (IppCreateNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C018338C (IppFlushNeighborSet.c)
 */

__int64 __fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v8; // rdi
  __int64 Neighbor; // rax
  __int64 v10; // rsi

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) == 0 )
    return 0LL;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  Neighbor = IppCreateNeighbor(a1);
  v10 = Neighbor;
  if ( Neighbor )
    v10 = IppInitializeNeighbor(Neighbor, a2, a3, a4);
  if ( (*(_DWORD *)(a1 + 352) & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(a1 + 336) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 336) + 60LL) )
  {
    IppFlushNeighborSet(a1, (unsigned int)v8, 0LL);
  }
  return v10;
}
