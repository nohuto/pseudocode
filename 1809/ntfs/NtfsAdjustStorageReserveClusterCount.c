/*
 * XREFs of NtfsAdjustStorageReserveClusterCount @ 0x1C021C464
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C012AD5C (NtfsChangeStorageReserveId.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsAdjustStorageReserveClusterCount(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r14
  PSLIST_ENTRY v8; // rdi
  int Next_high; // ecx
  unsigned int v10; // eax
  PVOID PoolWithTag; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax

  if ( a3 )
  {
    v4 = a3;
    if ( a4 )
    {
      v8 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)a2, 1);
      Next_high = HIDWORD(v8->Next);
      if ( (Next_high & 1) == 0 )
      {
        v10 = *(_DWORD *)(a2 + 9500);
        if ( v10 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x7253744Eu);
          *((_QWORD *)&v8[2].Next + 1) = PoolWithTag;
          memmove(PoolWithTag, *(const void **)(a2 + 9504), *(unsigned int *)(a2 + 9500));
          v10 = *(_DWORD *)(a2 + 9500);
          Next_high = HIDWORD(v8->Next);
        }
        LODWORD(v8[2].Next) = v10;
        HIDWORD(v8->Next) = Next_high | 1;
        v12 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) + 80LL);
        if ( !*v12 )
        {
          v13 = (_QWORD *)(a1 + 112);
          v14 = *(_QWORD *)(a1 + 112);
          if ( *(_QWORD *)(v14 + 8) != a1 + 112 )
            __fastfail(3u);
          *v12 = v14;
          v12[1] = v13;
          *(_QWORD *)(v14 + 8) = v12;
          *v13 = v12;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) + 104LL) + 64LL));
        }
        if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
        {
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0LL, 0);
          *(_DWORD *)(a1 + 4) |= 0x20000u;
        }
      }
      v15 = *(_QWORD *)(a2 + 8 * v4 + 9504);
      v16 = -1;
      v17 = a4 + *(unsigned int *)(v15 + 8);
      if ( v17 <= 0 )
        v17 = 0LL;
      if ( v17 < 0xFFFFFFFFLL )
        v16 = v17;
      v18 = 0xFFFFFFFFLL;
      *(_DWORD *)(v15 + 8) = v16;
      v19 = *(_QWORD *)(a2 + 8 * v4 + 9760) + **(unsigned int **)(a2 + 8 * v4 + 9632);
      if ( v19 <= 0 )
        v19 = 0LL;
      if ( v19 < 0xFFFFFFFFLL )
        v18 = v19;
      v20 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v4 + 9504) + 8LL) - v18;
      if ( v20 <= 0 )
        v20 = 0LL;
      v21 = v20 - *(_QWORD *)(a2 + 8 * v4 + 9888);
      if ( v20 != *(_QWORD *)(a2 + 8 * v4 + 9888) )
      {
        *(_QWORD *)(a2 + 8 * v4 + 9888) = v20;
        v22 = *(_QWORD *)(a2 + 9888);
        v23 = 0xFFFFFFFFLL;
        v24 = v22 + v21;
        if ( v24 <= 0 )
          v24 = 0LL;
        if ( v24 < 0xFFFFFFFFLL )
          v23 = v24;
        *(_QWORD *)(a2 + 9888) = v23;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
        *(_QWORD *)(a2 + 320) += v23 - v22;
        v25 = *(_QWORD *)(a2 + 320);
        v26 = v25;
        if ( v25 <= 0 )
          v26 = 0LL;
        if ( v26 >= 0xFFFFFFFFLL )
        {
          v25 = 0xFFFFFFFFLL;
        }
        else if ( v25 <= 0 )
        {
          v25 = 0LL;
        }
        *(_QWORD *)(a2 + 320) = v25;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
      }
    }
  }
}
