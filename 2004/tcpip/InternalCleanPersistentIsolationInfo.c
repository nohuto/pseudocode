/*
 * XREFs of InternalCleanPersistentIsolationInfo @ 0x1C01AE274
 * Callers:
 *     InternalCleanupPersistentStore @ 0x1C01AE3DC (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C01AE24C (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AEB2C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01AF228 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01AF34C (InternalCleanPersistentRoutes.c)
 */

__int64 __fastcall InternalCleanPersistentIsolationInfo(unsigned __int16 a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // edx
  unsigned int i; // ebx
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  char v8; // [rsp+60h] [rbp-20h]
  __int64 v9; // [rsp+70h] [rbp-10h] BYREF
  __int64 v10; // [rsp+78h] [rbp-8h] BYREF
  unsigned int v11; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+38h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v12 = 0LL;
  v11 = 0;
  v8 = 0;
  result = NsiAllocateAndGetTable(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v10, 16, &v9, 32, 0LL, 0, 0LL, 0, &v11, v8);
  if ( (int)result >= 0 )
  {
    v5 = v11;
    for ( i = 0; i < v5; ++i )
    {
      if ( *a2 == *(_QWORD *)(v10 + 16LL * i) )
      {
        v12 = *(_QWORD *)(32LL * i + v9 + 8);
        InternalCleanPersistentAddresses(a1, &v12);
        InternalCleanPersistentRoutes(a1, &v12);
        InternalCleanPersistentNeighbors(a1, &v12);
        ModuleIdFromFamily = GetModuleIdFromFamily(a1);
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v5 = v11;
      }
    }
    NsiFreeTable(v10, v9, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
