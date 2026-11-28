/*
 * XREFs of NtfsAdjustStorageReserveClustersUsed @ 0x1C021C6AC
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00D4770 (NtfsProcessRollbackStruct.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C01104C0 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsChangeStorageReserveId @ 0x1C012AD5C (NtfsChangeStorageReserveId.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsAdjustStorageReserveClustersUsed(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax

  if ( a3 && a4 )
  {
    v5 = a3;
    v6 = 0xFFFFFFFFLL;
    *(_QWORD *)(a2 + 8LL * a3 + 9760) += a4;
    v7 = *(_QWORD *)(a2 + 8LL * a3 + 9760) + **(unsigned int **)(a2 + 8LL * a3 + 9632);
    if ( v7 <= 0 )
      v7 = 0LL;
    if ( v7 < 0xFFFFFFFFLL )
      v6 = v7;
    v8 = *(unsigned int *)(*(_QWORD *)(a2 + 8LL * a3 + 9504) + 8LL) - v6;
    if ( v8 <= 0 )
      v8 = 0LL;
    v9 = v8 - *(_QWORD *)(a2 + 8 * v5 + 9888);
    if ( v8 != *(_QWORD *)(a2 + 8 * v5 + 9888) )
    {
      *(_QWORD *)(a2 + 8 * v5 + 9888) = v8;
      v10 = *(_QWORD *)(a2 + 9888);
      v11 = 0xFFFFFFFFLL;
      v12 = v10 + v9;
      if ( v12 <= 0 )
        v12 = 0LL;
      if ( v12 < 0xFFFFFFFFLL )
        v11 = v12;
      *(_QWORD *)(a2 + 9888) = v11;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
      *(_QWORD *)(a2 + 320) += v11 - v10;
      v13 = *(_QWORD *)(a2 + 320);
      v14 = v13;
      if ( v13 <= 0 )
        v14 = 0LL;
      if ( v14 >= 0xFFFFFFFFLL )
      {
        v13 = 0xFFFFFFFFLL;
      }
      else if ( v13 <= 0 )
      {
        v13 = 0LL;
      }
      *(_QWORD *)(a2 + 320) = v13;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
    }
  }
}
