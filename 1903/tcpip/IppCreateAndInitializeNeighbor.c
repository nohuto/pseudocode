/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x1C0094DC4
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C001F3B0 (IppDispatchSendPacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00831B0 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00957F4 (IppFindOrCreateNeighborUnderLock.c)
 * Callees:
 *     IppInitializeNeighbor @ 0x1C0094E94 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x1C00954B4 (IppCreateNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C018507C (IppFlushNeighborSet.c)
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
