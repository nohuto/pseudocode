/*
 * XREFs of GetModuleIdFromFamily @ 0x1C019FBF0
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C019FC18 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C019FD58 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C019FDFC (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01A0000 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentAddresses @ 0x1C01A045C (InternalCleanPersistentAddresses.c)
 *     NetioEnumerateAddress @ 0x1C01A058C (NetioEnumerateAddress.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01A0AF0 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01A0BFC (InternalCleanPersistentRoutes.c)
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
