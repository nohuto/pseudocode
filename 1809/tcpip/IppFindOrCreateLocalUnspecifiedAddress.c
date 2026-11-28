/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009FF2C
 * Callers:
 *     Ipv6pSendNeighborSolicitation @ 0x1C006EB90 (Ipv6pSendNeighborSolicitation.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C007AD50 (IppParseAncillaryDataForSourceAndInterface.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00A0060 (Ipv6pSendNeighborAdvertisement.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00A5FD0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppSendDirect @ 0x1C00A7284 (IppSendDirect.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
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
                         *(_QWORD *)(*a1 + 40LL),
                         (unsigned int)&in6addr_any,
                         1,
                         (_DWORD)a1,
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
