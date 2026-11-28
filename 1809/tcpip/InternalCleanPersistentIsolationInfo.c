/*
 * XREFs of InternalCleanPersistentIsolationInfo @ 0x1C01B76B4
 * Callers:
 *     InternalCleanupPersistentStore @ 0x1C01B7808 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00C5B70 (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentAddresses @ 0x1C01B7BFC (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01B7E08 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01B7F24 (InternalCleanPersistentRoutes.c)
 */

__int64 __fastcall InternalCleanPersistentIsolationInfo(unsigned __int16 a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // edx
  unsigned int i; // ebx
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 *v8; // [rsp+20h] [rbp-60h]
  __int64 v9; // [rsp+28h] [rbp-58h]
  int v10; // [rsp+30h] [rbp-50h]
  __int64 v11; // [rsp+38h] [rbp-48h]
  int v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  int v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+70h] [rbp-10h] BYREF
  __int64 v16; // [rsp+78h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+38h] BYREF

  result = NsiAllocateAndGetTable(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v16, 16, &v15, 32, 0LL, 0, 0LL, 0, &v17, 0);
  if ( (int)result >= 0 )
  {
    v5 = v17;
    for ( i = 0; i < v5; ++i )
    {
      if ( *a2 == *(_QWORD *)(v16 + 16LL * i) )
      {
        v18 = *(_QWORD *)(32LL * i + v15 + 8);
        InternalCleanPersistentAddresses(a1, &v18);
        InternalCleanPersistentRoutes(a1, &v18);
        InternalCleanPersistentNeighbors(a1, &v18);
        ModuleIdFromFamily = GetModuleIdFromFamily(a1);
        LODWORD(v11) = 0;
        v10 = 0;
        LODWORD(v9) = 8;
        v8 = &v18;
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v5 = v17;
      }
    }
    NsiFreeTable(v16, v15, 0LL, 0LL, (_DWORD)v8, v9, v10, v11, v12, v13, v14);
    return 0LL;
  }
  return result;
}
