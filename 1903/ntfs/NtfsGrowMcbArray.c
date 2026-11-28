/*
 * XREFs of NtfsGrowMcbArray @ 0x1C0025B58
 * Callers:
 *     NtfsInsertNewRange @ 0x1C0025688 (NtfsInsertNewRange.c)
 *     NtfsSwapMcbs @ 0x1C0049A70 (NtfsSwapMcbs.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0025AB0 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

char __fastcall NtfsGrowMcbArray(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v3; // rdi
  _OWORD *v4; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _OWORD *v9; // rax
  _QWORD *v10; // rax
  int v11; // ecx
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  _QWORD *PoolWithTag; // rax
  const void *v16; // rdx
  unsigned int i; // ecx
  char *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8

  v1 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v1 != 1 )
  {
    v13 = (unsigned int)(v1 + 8);
    if ( (unsigned int)v13 < (unsigned int)v1 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v20 = 3935561LL;
    }
    else
    {
      v14 = 32 * v13;
      if ( v14 <= 0xFFFFFFFF )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), (unsigned int)v14, 0x6D66744Eu);
        v3 = PoolWithTag;
        if ( PoolWithTag )
        {
          v16 = *(const void **)(a1 + 24);
          *(_DWORD *)(a1 + 16) += 8;
          memmove(PoolWithTag, v16, 32 * v1);
          for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
          {
            v18 = (char *)&v3[4 * i];
            v19 = *((_QWORD *)v18 + 2);
            if ( v19 )
              *(_QWORD *)(v19 + 32) = v18;
          }
          if ( (unsigned int)v1 > 3 )
            ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
          v11 = *(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 24) = v3;
          goto LABEL_14;
        }
        return 0;
      }
      if ( !NtfsStatusDebugFlags )
LABEL_33:
        ExRaiseStatus(-1073741437);
      v20 = 3935565LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, v20);
    goto LABEL_33;
  }
  v3 = *(_QWORD **)(a1 + 24);
  if ( !v3[2] )
  {
LABEL_13:
    v11 = 3;
    *(_DWORD *)(a1 + 16) = 3;
LABEL_14:
    memset(&v3[4 * v1], 0, 32LL * (unsigned int)(v11 - v1));
    return 1;
  }
  v4 = ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), 0x40uLL, 0x4D66744Eu);
  if ( v4 )
  {
    KeAcquireGuardedMutex(&NtfsMcbMutex);
    NtfsEnchainNewMcbs();
    v5 = *(_QWORD *)(a1 + 24);
    v6 = *(_QWORD **)(v5 + 16);
    v7 = (_QWORD *)v6[1];
    if ( v7 )
    {
      v8 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v7 != v6 )
        goto FatalListEntryError_1;
      *v7 = v8;
      *(_QWORD *)(v8 + 8) = v7;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) = 0LL;
      --NtfsMcbCurrentLevel;
      v5 = *(_QWORD *)(a1 + 24);
    }
    v9 = *(_OWORD **)(v5 + 16);
    *v4 = *v9;
    v4[1] = v9[1];
    v4[2] = v9[2];
    v4[3] = v9[3];
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = v4;
    if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
    {
      *((_QWORD *)v4 + 1) = 0LL;
      goto LABEL_12;
    }
    *((_QWORD *)v4 + 2) = MEMORY[0xFFFFF78000000320];
    v10 = (_QWORD *)qword_1C008EC08;
    if ( *(PVOID **)qword_1C008EC08 == &NtfsMcbLruQueue )
    {
      ++NtfsMcbCurrentLevel;
      *(_QWORD *)v4 = &NtfsMcbLruQueue;
      *((_QWORD *)v4 + 1) = v10;
      *v10 = v4;
      qword_1C008EC08 = (__int64)v4;
LABEL_12:
      KeReleaseGuardedMutex(&NtfsMcbMutex);
      v3 = *(_QWORD **)(a1 + 24);
      goto LABEL_13;
    }
FatalListEntryError_1:
    __fastfail(3u);
  }
  return 0;
}
