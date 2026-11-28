/*
 * XREFs of IppNotifyNeighborResolution @ 0x1C018380C
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IpNlpConfirmForwardReachability @ 0x1C008CA40 (IpNlpConfirmForwardReachability.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C01581A4 (IppInspectNeighborDiscoveryComplete.c)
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
