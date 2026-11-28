/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C007AD50 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C008DEE4 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IpNlpReferenceLocalAddress @ 0x1C008E0F0 (IpNlpReferenceLocalAddress.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C018509C (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0190240 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C019061C (IppProcessMulticastDiscoveryReport.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C01A8AB0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C00B3AD4 (IppFindAdaptiveTableEntry.c)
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
