/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IpNlpReferenceLocalAddress @ 0x1C007E340 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224 (IppFindAddressOnInterfaceExUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BB350 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C0186E8C (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0191ABC (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0191EA4 (IppProcessMulticastDiscoveryReport.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C01AB750 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C009ACE0 (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindMulticastAddressOnInterfaceUnderLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r10
  int v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID v5; // [rsp+50h] [rbp+18h] BYREF

  result = IppFindAdaptiveTableEntry(
             a1 + 672,
             a2,
             152,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
             &v5,
             (TABLE_SEARCH_RESULT *)&v4);
  if ( result )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(result - 72 + 32), 1);
    return v3;
  }
  return result;
}
