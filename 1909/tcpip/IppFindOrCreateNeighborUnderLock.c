/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x1C0096EC4
 * Callers:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0096E24 (IppFindOrCreateNeighborAtDpc.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C01822D8 (IppCreateSubInterfaceSplitList.c)
 *     IppFindOrCreateNeighbor @ 0x1C01849CC (IppFindOrCreateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185110 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7598 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C007BADC (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0096494 (IppCreateAndInitializeNeighbor.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborUnderLock(__int64 a1, _LIST_ENTRY *a2, const void *a3, unsigned int a4)
{
  _LIST_ENTRY **result; // rax
  unsigned int v9; // r9d

  result = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !result )
  {
    v9 = 1;
    if ( a4 != 2 )
      v9 = a4;
    return (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, (__int64)a2, (__int64)a3, v9);
  }
  return result;
}
