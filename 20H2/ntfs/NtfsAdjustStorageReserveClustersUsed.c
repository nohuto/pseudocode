/*
 * XREFs of NtfsAdjustStorageReserveClustersUsed @ 0x1C0112570
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00EE050 (NtfsProcessRollbackStruct.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F6864 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C011065C (NtfsAdjustFcbAllocatedClusterCount.c)
 * Callees:
 *     NtfsReleaseStorageReserveAllocation @ 0x1C003327C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00334FC (NtfsAcquireExclusiveStorageReserveAllocation.c)
 */

void __fastcall NtfsAdjustStorageReserveClustersUsed(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax

  if ( a3 )
  {
    v5 = a3;
    if ( a4 )
    {
      NtfsAcquireExclusiveStorageReserveAllocation(a1, a2);
      *(_QWORD *)(a2 + 8 * v5 + 10200) += a4;
      v7 = 0xFFFFFFFFLL;
      v8 = *(_QWORD *)(a2 + 8 * v5 + 10200) + **(unsigned int **)(a2 + 8 * v5 + 10072);
      if ( v8 <= 0 )
        v8 = 0LL;
      if ( v8 < 0xFFFFFFFFLL )
        v7 = v8;
      v9 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v5 + 9944) + 8LL) - v7;
      if ( v9 <= 0 )
        v9 = 0LL;
      v10 = v9 - *(_QWORD *)(a2 + 8 * v5 + 10328);
      if ( v9 != *(_QWORD *)(a2 + 8 * v5 + 10328) )
      {
        *(_QWORD *)(a2 + 8 * v5 + 10328) = v9;
        v11 = *(_QWORD *)(a2 + 10328);
        v12 = 0xFFFFFFFFLL;
        v13 = v11 + v10;
        if ( v13 <= 0 )
          v13 = 0LL;
        if ( v13 < 0xFFFFFFFFLL )
          v12 = v13;
        *(_QWORD *)(a2 + 10328) = v12;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v14 = v12 + *(_QWORD *)(a2 + 328) - v11;
        v15 = v14;
        if ( v14 <= 0 )
          v15 = 0LL;
        if ( v15 >= 0xFFFFFFFFLL )
        {
          v14 = 0xFFFFFFFFLL;
        }
        else if ( v14 <= 0 )
        {
          v14 = 0LL;
        }
        *(_QWORD *)(a2 + 328) = v14;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
      NtfsReleaseStorageReserveAllocation(v7, a2);
    }
  }
}
