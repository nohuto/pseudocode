/*
 * XREFs of InternalCleanPersistentAddresses @ 0x1C01A045C
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C019FC18 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C019FD58 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C019FBF0 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentAddresses(__int16 a1, _QWORD *a2)
{
  int v2; // ebp
  __int64 v4; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // r15
  int *v6; // rdi
  unsigned int v7; // edx
  unsigned int i; // ebx
  unsigned int v10; // [rsp+B0h] [rbp+8h] BYREF
  int v11; // [rsp+C0h] [rbp+18h] BYREF
  int v12; // [rsp+C4h] [rbp+1Ch]
  __int64 v13; // [rsp+C8h] [rbp+20h] BYREF

  v10 = 0;
  v2 = 16;
  v11 = 8;
  v12 = 10;
  v4 = 2LL;
  if ( a1 != 2 )
    v2 = 24;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  v6 = &v11;
  do
  {
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                ModuleIdFromFamily,
                (unsigned int)*v6,
                &v13,
                v2,
                0LL,
                0,
                0LL,
                0,
                0LL,
                0,
                &v10,
                0) >= 0 )
    {
      v7 = v10;
      for ( i = 0; i < v7; ++i )
      {
        if ( *a2 == *(_QWORD *)(v13 + i * v2) )
        {
          NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
          v7 = v10;
        }
      }
      NsiFreeTable(v13, 0LL, 0LL, 0LL);
    }
    ++v6;
    --v4;
  }
  while ( v4 );
  return 0LL;
}
