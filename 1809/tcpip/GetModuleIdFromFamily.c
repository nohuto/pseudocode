/*
 * XREFs of GetModuleIdFromFamily @ 0x1C00C5B70
 * Callers:
 *     NetioEnumerateAddress @ 0x1C00C5618 (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C00C5844 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01B76B4 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01B7808 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01B78B4 (InternalGetIfEntry2Ex.c)
 *     InternalCleanPersistentAddresses @ 0x1C01B7BFC (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01B7E08 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01B7F24 (InternalCleanPersistentRoutes.c)
 * Callees:
 *     <none>
 */

const NPI_MODULEID *__fastcall GetModuleIdFromFamily(__int16 a1)
{
  if ( a1 == 2 )
    return &NPI_MS_IPV4_MODULEID;
  if ( a1 == 23 )
    return &NPI_MS_IPV6_MODULEID;
  return 0LL;
}
