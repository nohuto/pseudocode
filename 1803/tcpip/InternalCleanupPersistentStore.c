/*
 * XREFs of InternalCleanupPersistentStore @ 0x1C019FD58
 * Callers:
 *     FlIfDeleteIsolationInterface @ 0x1C018E0A0 (FlIfDeleteIsolationInterface.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C019FBF0 (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C019FC18 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanPersistentAddresses @ 0x1C01A045C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01A0AF0 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01A0BFC (InternalCleanPersistentRoutes.c)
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
