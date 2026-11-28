/*
 * XREFs of InternalCleanPersistentNeighbors @ 0x1C01B7E08
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01B76B4 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01B7808 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00C5B70 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentNeighbors(__int16 a1, _QWORD *a2)
{
  int v2; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rsi
  __int64 result; // rax
  unsigned int v6; // edx
  unsigned int i; // ebx
  int v8; // [rsp+20h] [rbp-68h]
  __int64 v9; // [rsp+28h] [rbp-60h]
  int v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+38h] [rbp-50h]
  int v12; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+48h] [rbp-40h]
  int v14; // [rsp+50h] [rbp-38h]
  unsigned int v15; // [rsp+90h] [rbp+8h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF

  v15 = 0;
  v2 = 24;
  if ( a1 != 2 )
    v2 = 32;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 11LL, &v16, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v15, 0);
  if ( (int)result >= 0 )
  {
    v6 = v15;
    for ( i = 0; i < v6; ++i )
    {
      if ( *a2 == *(_QWORD *)(v16 + i * v2) )
      {
        LODWORD(v11) = 0;
        v10 = 0;
        LODWORD(v9) = v2;
        v8 = v16 + i * v2;
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v6 = v15;
      }
    }
    NsiFreeTable(v16, 0LL, 0LL, 0LL, v8, v9, v10, v11, v12, v13, v14);
    return 0LL;
  }
  return result;
}
