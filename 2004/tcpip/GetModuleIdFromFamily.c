/*
 * XREFs of GetModuleIdFromFamily @ 0x1C01AE24C
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AE274 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01AE3DC (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AE484 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01AE694 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AEB2C (InternalCleanPersistentAddresses.c)
 *     NetioEnumerateAddress @ 0x1C01AEC74 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01AF228 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01AF34C (InternalCleanPersistentRoutes.c)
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
