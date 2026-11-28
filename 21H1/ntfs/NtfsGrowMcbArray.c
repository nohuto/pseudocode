/*
 * XREFs of NtfsGrowMcbArray @ 0x1C0001978
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsSwapMcbs @ 0x1C004CACC (NtfsSwapMcbs.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEnchainNewMcbs @ 0x1C002925C (NtfsEnchainNewMcbs.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 */

char __fastcall NtfsGrowMcbArray(__int64 a1)
{
  __int64 v1; // rsi
  _OWORD *v3; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _OWORD *v8; // rcx
  __int64 *v9; // rax
  _OWORD *v10; // rcx
  char *v11; // rdi
  int v12; // ecx
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  char *PoolWithTag; // rax
  const void *v17; // rdx
  unsigned int i; // ecx
  char *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r8

  v1 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v1 != 1 )
  {
    v13 = (unsigned int)(v1 + 8);
    if ( (unsigned int)v13 < (unsigned int)v1 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_39;
      v21 = 3935645LL;
    }
    else
    {
      v14 = 32 * v13;
      if ( v14 <= 0xFFFFFFFF )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(
                                (POOL_TYPE)*(unsigned __int16 *)(a1 + 10),
                                (unsigned int)v14,
                                0x6D66744Eu);
        v11 = PoolWithTag;
        if ( PoolWithTag )
        {
          v17 = *(const void **)(a1 + 24);
          *(_DWORD *)(a1 + 16) += 8;
          memmove(PoolWithTag, v17, 32 * v1);
          for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
          {
            v19 = &v11[32 * i];
            v20 = *((_QWORD *)v19 + 2);
            if ( v20 )
              *(_QWORD *)(v20 + 32) = v19;
          }
          if ( (unsigned int)v1 > 3 )
            ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
          v12 = *(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 24) = v11;
          goto LABEL_33;
        }
        return 0;
      }
      if ( !NtfsStatusDebugFlags )
LABEL_39:
        ExRaiseStatus(-1073741437);
      v21 = 3935649LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, v21);
    goto LABEL_39;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) )
  {
    if ( *(_WORD *)(a1 + 10) == 1 )
      v3 = ExAllocateFromNPagedLookasideList(&NtfsPagedMcbEntryLookasideList);
    else
      v3 = ExAllocateFromNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList);
    v4 = (__int64)v3;
    if ( v3 )
    {
      if ( PoolType == PagedPool )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        NtfsEnchainNewMcbs();
        if ( *(_WORD *)(a1 + 10) == 1 )
        {
          v5 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
          v6 = (_QWORD *)v5[1];
          if ( v6 )
          {
            v7 = *v5;
            if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v6 != v5 )
LABEL_16:
              __fastfail(3u);
            *v6 = v7;
            *(_QWORD *)(v7 + 8) = v6;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) = 0LL;
            --NtfsMcbCurrentLevel;
          }
        }
        v8 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
        *(_OWORD *)v4 = *v8;
        *(_OWORD *)(v4 + 16) = v8[1];
        *(_OWORD *)(v4 + 32) = v8[2];
        *(_OWORD *)(v4 + 48) = v8[3];
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = v4;
        if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
        {
          *(_QWORD *)(v4 + 8) = 0LL;
        }
        else
        {
          *(_QWORD *)(v4 + 16) = MEMORY[0xFFFFF78000000320];
          v9 = (__int64 *)qword_1C0095BC8;
          if ( *(PVOID **)qword_1C0095BC8 != &NtfsMcbLruQueue )
            goto LABEL_16;
          ++NtfsMcbCurrentLevel;
          *(_QWORD *)v4 = &NtfsMcbLruQueue;
          *(_QWORD *)(v4 + 8) = v9;
          *v9 = v4;
          qword_1C0095BC8 = v4;
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
      else
      {
        v10 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
        *v3 = *v10;
        v3[1] = v10[1];
        v3[2] = v10[2];
        v3[3] = v10[3];
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = v3;
      }
      goto LABEL_21;
    }
    return 0;
  }
LABEL_21:
  v11 = *(char **)(a1 + 24);
  v12 = 3;
  *(_DWORD *)(a1 + 16) = 3;
LABEL_33:
  memset(&v11[32 * v1], 0, 32LL * (unsigned int)(v12 - v1));
  return 1;
}
