/*
 * XREFs of InternalCleanPersistentNeighbors @ 0x1C01BB588
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01BAE28 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01BAF80 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C009ECA8 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentNeighbors(__int16 a1)
{
  const NPI_MODULEID *ModuleIdFromFamily; // rsi
  __int64 result; // rax
  __int64 v3; // [rsp+A0h] [rbp+18h]

  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 11LL);
  if ( (int)result >= 0 )
  {
    NsiFreeTable(v3, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
