/*
 * XREFs of InternalCleanPersistentRoutes @ 0x1C01B7F24
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01B76B4 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01B7808 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00C5B70 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentRoutes(__int16 a1, _QWORD *a2)
{
  int v2; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rbp
  __int64 result; // rax
  unsigned int v7; // edx
  unsigned int i; // ebx
  __int64 v9; // rax
  int v10; // [rsp+20h] [rbp-68h]
  __int64 v11; // [rsp+28h] [rbp-60h]
  int v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+38h] [rbp-50h]
  int v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+48h] [rbp-40h]
  int v16; // [rsp+50h] [rbp-38h]
  unsigned int v17; // [rsp+90h] [rbp+8h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF

  v17 = 0;
  v2 = 48;
  if ( a1 != 2 )
    v2 = 72;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 16LL, &v18, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v17, 0);
  if ( (int)result >= 0 )
  {
    v7 = v17;
    for ( i = 0; i < v7; ++i )
    {
      v9 = 24LL;
      if ( a1 != 2 )
        v9 = 40LL;
      if ( *a2 == *(_QWORD *)(v9 + v18 + i * v2) )
      {
        LODWORD(v13) = 0;
        v12 = 0;
        LODWORD(v11) = v2;
        v10 = v18 + i * v2;
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v7 = v17;
      }
    }
    NsiFreeTable(v18, 0LL, 0LL, 0LL, v10, v11, v12, v13, v14, v15, v16);
    return 0LL;
  }
  return result;
}
