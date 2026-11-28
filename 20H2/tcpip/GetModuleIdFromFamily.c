/*
 * XREFs of GetModuleIdFromFamily @ 0x1C01AF03C
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AF064 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01AF1CC (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AF274 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01AF484 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AF91C (InternalCleanPersistentAddresses.c)
 *     NetioEnumerateAddress @ 0x1C01AFA64 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01B0018 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01B013C (InternalCleanPersistentRoutes.c)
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
