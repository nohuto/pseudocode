/*
 * XREFs of GetModuleIdFromFamily @ 0x1C009ECA8
 * Callers:
 *     NetioEnumerateAddress @ 0x1C009E760 (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C009E97C (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01BAE28 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01BAF80 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01BB02C (InternalGetIfEntry2Ex.c)
 *     InternalCleanPersistentAddresses @ 0x1C01BB37C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01BB588 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01BB6A4 (InternalCleanPersistentRoutes.c)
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
