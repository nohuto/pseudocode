/*
 * XREFs of IppGetNeighborSolicitationSource @ 0x1C009FE4C
 * Callers:
 *     IppNeighborSolicitationWorker @ 0x1C009FAE0 (IppNeighborSolicitationWorker.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063BB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppGetNeighborSolicitationSource(__int64 a1)
{
  __int64 v1; // r10
  __int64 *v2; // r10
  __int64 v3; // r10
  __int64 v4; // r10

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(__int64 **)(a1 + 8), (IN6_ADDR *)(a1 + 136), 0LL);
  v2 = *(__int64 **)(v1 + 200);
  if ( !v2 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(__int64 **)(a1 + 8), (IN6_ADDR *)(a1 + 136), 0LL);
  v3 = *v2;
  if ( *(int *)(v3 + 104) < 3 || *(_QWORD *)(a1 + 8) != *(_QWORD *)(v3 + 8) )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(__int64 **)(a1 + 8), (IN6_ADDR *)(a1 + 136), 0LL);
  CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 32), 1);
  return v4;
}
