/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009DB34
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006D0D8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00841A0 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendDirect @ 0x1C0095240 (IppSendDirect.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00954F0 (Ipv6pSendNeighborAdvertisement.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0099CA0 (MldpCreateMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(_QWORD *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 LocalAddress; // rax

  v3 = 0;
  v4 = a1[87];
  if ( v4
    || (LocalAddress = IppCreateLocalAddress(
                         *(_QWORD **)(*a1 + 40LL),
                         (void *)&in6addr_any,
                         1,
                         a1,
                         17,
                         -1,
                         -1,
                         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL),
                         0LL,
                         1,
                         0),
        (a1[87] = LocalAddress) != 0LL)
    && (*(_DWORD *)(LocalAddress + 104) = 4, (v4 = a1[87]) != 0) )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 32), 1);
    *a2 = a1[87];
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
