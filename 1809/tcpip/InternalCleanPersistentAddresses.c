/*
 * XREFs of InternalCleanPersistentAddresses @ 0x1C01B7BFC
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01B76B4 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01B7808 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00C5B70 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentAddresses(__int16 a1, _QWORD *a2)
{
  int v2; // ebp
  __int64 v4; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // r15
  int *v6; // rdi
  unsigned int v7; // edx
  unsigned int i; // ebx
  int v10; // [rsp+20h] [rbp-88h]
  __int64 v11; // [rsp+28h] [rbp-80h]
  int v12; // [rsp+30h] [rbp-78h]
  __int64 v13; // [rsp+38h] [rbp-70h]
  int v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+48h] [rbp-60h]
  int v16; // [rsp+50h] [rbp-58h]
  unsigned int v17; // [rsp+B0h] [rbp+8h] BYREF
  int v18; // [rsp+C0h] [rbp+18h] BYREF
  int v19; // [rsp+C4h] [rbp+1Ch]
  __int64 v20; // [rsp+C8h] [rbp+20h] BYREF

  v17 = 0;
  v2 = 16;
  v18 = 8;
  v19 = 10;
  v4 = 2LL;
  if ( a1 != 2 )
    v2 = 24;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  v6 = &v18;
  do
  {
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                ModuleIdFromFamily,
                (unsigned int)*v6,
                &v20,
                v2,
                0LL,
                0,
                0LL,
                0,
                0LL,
                0,
                &v17,
                0) >= 0 )
    {
      v7 = v17;
      for ( i = 0; i < v7; ++i )
      {
        if ( *a2 == *(_QWORD *)(v20 + i * v2) )
        {
          LODWORD(v13) = 0;
          v12 = 0;
          LODWORD(v11) = v2;
          v10 = v20 + i * v2;
          NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
          v7 = v17;
        }
      }
      NsiFreeTable(v20, 0LL, 0LL, 0LL, v10, v11, v12, v13, v14, v15, v16);
    }
    ++v6;
    --v4;
  }
  while ( v4 );
  return 0LL;
}
