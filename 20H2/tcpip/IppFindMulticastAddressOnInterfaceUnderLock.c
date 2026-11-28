/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01656C0
 * Callers:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003A65C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppJoinPath @ 0x1C004A920 (IppJoinPath.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C0165660 (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174E64 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0175248 (IppProcessMulticastDiscoveryReport.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0198FE0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C003182C (IppFindAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 */

PRTL_AVL_TABLE __fastcall IppFindMulticastAddressOnInterfaceUnderLock(__int64 a1, char *a2)
{
  unsigned int v2; // r9d
  PRTL_AVL_TABLE result; // rax
  __int64 v4; // r10
  int v5; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v6 = 0LL;
  v5 = 0;
  result = IppFindAdaptiveTableEntry(a1 + 680, a2, 152, v2, &v6, (TABLE_SEARCH_RESULT *)&v5);
  if ( result )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)&result[-1].DeleteCount, 1);
    return (PRTL_AVL_TABLE)v4;
  }
  return result;
}
