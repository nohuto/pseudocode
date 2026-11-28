/*
 * XREFs of GetModuleIdFromFamily @ 0x1C00A0378
 * Callers:
 *     NetioEnumerateAddress @ 0x1C009FE30 (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C00A004C (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01BA8E8 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01BAA40 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01BAAEC (InternalGetIfEntry2Ex.c)
 *     InternalCleanPersistentAddresses @ 0x1C01BAE3C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01BB048 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01BB164 (InternalCleanPersistentRoutes.c)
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
