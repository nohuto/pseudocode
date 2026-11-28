/*
 * XREFs of InternalCleanPersistentIsolationInfo @ 0x1C01BAE28
 * Callers:
 *     InternalCleanupPersistentStore @ 0x1C01BAF80 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C009ECA8 (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentAddresses @ 0x1C01BB37C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01BB588 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01BB6A4 (InternalCleanPersistentRoutes.c)
 */

__int64 __fastcall InternalCleanPersistentIsolationInfo(unsigned __int16 a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // edx
  unsigned int i; // ebx
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v8; // [rsp+70h] [rbp-10h]
  __int64 v9; // [rsp+78h] [rbp-8h]
  unsigned int v10; // [rsp+B0h] [rbp+30h]
  __int64 v11; // [rsp+B8h] [rbp+38h] BYREF

  v11 = 0LL;
  result = NsiAllocateAndGetTable(0LL, &NPI_MS_NDIS_MODULEID, 15LL);
  if ( (int)result >= 0 )
  {
    v5 = v10;
    for ( i = 0; i < v5; ++i )
    {
      if ( *a2 == *(_QWORD *)(v9 + 16LL * i) )
      {
        v11 = *(_QWORD *)(32LL * i + v8 + 8);
        InternalCleanPersistentAddresses(a1, &v11);
        InternalCleanPersistentRoutes(a1, &v11);
        InternalCleanPersistentNeighbors(a1, &v11);
        ModuleIdFromFamily = GetModuleIdFromFamily(a1);
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v5 = v10;
      }
    }
    NsiFreeTable(v9, v8, 0LL);
    return 0LL;
  }
  return result;
}
