/*
 * XREFs of IppNotifyNeighborResolution @ 0x1C015834C
 * Callers:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0067820 (IpNlpConfirmForwardReachability.c)
 *     IppNeighborTimeout @ 0x1C0075544 (IppNeighborTimeout.c)
 *     IppConfirmNeighborReachability @ 0x1C0157AB4 (IppConfirmNeighborReachability.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0124AC4 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 *__fastcall IppNotifyNeighborResolution(__int64 a1)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v3; // rdi
  __int64 *result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x38uLL);
    v3[1] = IppNotifyNeighborChangeAtPassive;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    v3[2] = a1;
    result = (__int64 *)NetioInsertWorkQueue(**(_QWORD **)(a1 + 8) + 80LL, v3);
  }
  else
  {
    result = IppInspectNeighborDiscoveryComplete(a1, 0);
  }
  *(_BYTE *)(a1 + 69) &= ~0x10u;
  return result;
}
