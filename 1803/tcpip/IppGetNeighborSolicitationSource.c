/*
 * XREFs of IppGetNeighborSolicitationSource @ 0x1C00097E0
 * Callers:
 *     IppNeighborSolicitationWorker @ 0x1C0009680 (IppNeighborSolicitationWorker.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C00766B4 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppGetNeighborSolicitationSource(__int64 *a1)
{
  __int64 v1; // r10
  __int64 *v2; // r10
  __int64 v3; // r10
  __int64 v4; // r10

  v1 = a1[12];
  if ( !v1 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(a1[1], a1 + 26);
  v2 = *(__int64 **)(v1 + 200);
  if ( !v2 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(a1[1], a1 + 26);
  v3 = *v2;
  if ( *(int *)(v3 + 104) < 3 || a1[1] != *(_QWORD *)(v3 + 8) )
    return IppFindBestSourceAddressOnInterfaceUnderLock(a1[1], a1 + 26);
  CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 32), 1LL);
  return v4;
}
