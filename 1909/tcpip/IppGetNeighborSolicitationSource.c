/*
 * XREFs of IppGetNeighborSolicitationSource @ 0x1C008BDB0
 * Callers:
 *     IppNeighborSolicitationWorker @ 0x1C008BA00 (IppNeighborSolicitationWorker.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063C84 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppGetNeighborSolicitationSource(__int64 a1)
{
  __int64 v1; // r10
  __int64 *v2; // r10
  __int64 v3; // r10
  __int64 v4; // r10

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (void *)(a1 + 136), 0LL);
  v2 = *(__int64 **)(v1 + 200);
  if ( !v2 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (void *)(a1 + 136), 0LL);
  v3 = *v2;
  if ( *(int *)(v3 + 104) < 3 || *(_QWORD *)(a1 + 8) != *(_QWORD *)(v3 + 8) )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (void *)(a1 + 136), 0LL);
  CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 32), 1);
  return v4;
}
