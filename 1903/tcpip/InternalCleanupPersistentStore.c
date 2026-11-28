/*
 * XREFs of InternalCleanupPersistentStore @ 0x1C01BAF80
 * Callers:
 *     FlIfDeleteIsolationInterface @ 0x1C01B2DEC (FlIfDeleteIsolationInterface.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C009ECA8 (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01BAE28 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanPersistentAddresses @ 0x1C01BB37C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01BB588 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01BB6A4 (InternalCleanPersistentRoutes.c)
 */

__int64 __fastcall InternalCleanupPersistentStore(unsigned __int16 a1, _QWORD *a2)
{
  const NPI_MODULEID *ModuleIdFromFamily; // rax

  if ( !a2 || a1 != 2 && a1 != 23 )
    return 3221225485LL;
  InternalCleanPersistentAddresses(a1, a2);
  InternalCleanPersistentRoutes(a1, a2);
  InternalCleanPersistentNeighbors(a1, a2);
  InternalCleanPersistentIsolationInfo(a1, a2);
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  return NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
}
