/*
 * XREFs of NtfsInsertNewRange @ 0x1C00015AC
 * Callers:
 *     NtfsAddNtfsMcbEntry @ 0x1C00145E0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0014D34 (NtfsDefineNtfsMcbRange.c)
 *     NtfsPartitionNtfsMcb @ 0x1C004C3A0 (NtfsPartitionNtfsMcb.c)
 * Callees:
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsEnchainNewMcbs @ 0x1C0028D6C (NtfsEnchainNewMcbs.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 */

BOOLEAN __fastcall NtfsInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v5; // rsi
  BOOLEAN v8; // r14
  BOOLEAN result; // al
  unsigned int v10; // edi
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // rsi
  char v16; // r15
  char *v17; // rax
  _QWORD *v18; // rdi
  _QWORD *v19; // rax
  ULONG v20; // esi
  __int64 v21; // r12
  ULONG Index; // [rsp+44h] [rbp-74h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp-70h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-68h] BYREF
  _QWORD *v25; // [rsp+58h] [rbp-60h]
  ULONG v26; // [rsp+60h] [rbp-58h]
  __int64 v27; // [rsp+68h] [rbp-50h]
  LONGLONG Vbn; // [rsp+70h] [rbp-48h] BYREF
  PBASE_MCB Mcb; // [rsp+78h] [rbp-40h]
  __int64 v30; // [rsp+80h] [rbp-38h]

  v5 = a3;
  v25 = 0LL;
  v8 = 1;
  if ( *(_DWORD *)(a1 + 12) < *(_DWORD *)(a1 + 16) || (result = NtfsGrowMcbArray()) != 0 )
  {
    v10 = v5 + 2;
    v11 = *(_DWORD *)(a1 + 12);
    if ( (int)v5 + 2 <= v11 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 24) + 32LL * v10),
        (const void *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)(v5 + 1)),
        32LL * (v11 - (unsigned int)v5 - 1));
      while ( 1 )
      {
        v11 = *(_DWORD *)(a1 + 12);
        if ( v10 >= v11 + 1 )
          break;
        v12 = *(_QWORD *)(a1 + 24) + 32LL * v10;
        v13 = *(_QWORD *)(v12 + 16);
        if ( v13 )
          *(_QWORD *)(v13 + 32) = v12;
        ++v10;
      }
    }
    *(_DWORD *)(a1 + 12) = v11 + 1;
    v14 = 32LL * (unsigned int)(v5 + 1);
    *(_QWORD *)(v14 + *(_QWORD *)(a1 + 24)) = a2;
    v30 = v5;
    v15 = 32 * v5;
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + v14 + 8) = *(_QWORD *)(v15 + *(_QWORD *)(a1 + 24) + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + v14 + 16) = 0LL;
    *(_QWORD *)(v15 + *(_QWORD *)(a1 + 24) + 8) = a2 - 1;
    if ( !a4 )
    {
      v27 = *(_QWORD *)(v15 + *(_QWORD *)(a1 + 24) + 16);
      if ( v27 )
      {
        Vbn = 0LL;
        Lbn = 0LL;
        SectorCountFromLbn = 0LL;
        Index = 0;
        v16 = 0;
        if ( *(_WORD *)(a1 + 10) == 1 )
          v17 = (char *)ExAllocateFromNPagedLookasideList(&NtfsPagedMcbEntryLookasideList);
        else
          v17 = (char *)ExAllocateFromNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList);
        v18 = v17;
        v25 = v17;
        if ( v17 )
        {
          v16 = 1;
          *((_QWORD *)v17 + 3) = a1;
          *((_QWORD *)v17 + 4) = v14 + *(_QWORD *)(a1 + 24);
          Mcb = (PBASE_MCB)(v17 + 40);
          v8 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v17 + 40), (POOL_TYPE)*(unsigned __int16 *)(a1 + 10), 0);
          if ( v8 )
          {
            if ( PoolType == PagedPool )
            {
              KeAcquireGuardedMutex(&NtfsMcbMutex);
              NtfsEnchainNewMcbs();
              if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
              {
                v18[1] = 0LL;
              }
              else
              {
                v18 = v25;
                v25[2] = MEMORY[0xFFFFF78000000320];
                v19 = (_QWORD *)qword_1C0095BC8;
                if ( *(PVOID **)qword_1C0095BC8 != &NtfsMcbLruQueue )
                  __fastfail(3u);
                *v18 = &NtfsMcbLruQueue;
                v18[1] = v19;
                *v19 = v18;
                qword_1C0095BC8 = (__int64)v18;
                ++NtfsMcbCurrentLevel;
              }
              KeReleaseGuardedMutex(&NtfsMcbMutex);
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + v14 + 16) = v18;
            v16 = 0;
            if ( FsRtlLookupBaseMcbEntry(
                   (PBASE_MCB)(v27 + 40),
                   a2 - *(_QWORD *)(v15 + *(_QWORD *)(a1 + 24)),
                   &Lbn,
                   &SectorCountFromLbn,
                   0LL,
                   0LL,
                   &Index) )
            {
              if ( Lbn == -1 || FsRtlAddBaseMcbEntry(Mcb, 0LL, Lbn, SectorCountFromLbn) )
              {
                v20 = Index;
                v21 = v30;
                while ( 1 )
                {
                  v26 = ++v20;
                  if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v27 + 40), v20, &Vbn, &Lbn, &SectorCountFromLbn) )
                    break;
                  if ( Lbn != -1
                    && !FsRtlAddBaseMcbEntry(
                          Mcb,
                          Vbn + *(_QWORD *)(32 * v21 + *(_QWORD *)(a1 + 24)) - a2,
                          Lbn,
                          SectorCountFromLbn) )
                  {
                    goto LABEL_34;
                  }
                }
                FsRtlTruncateBaseMcb((PBASE_MCB)(v27 + 40), a2 - *(_QWORD *)(32 * v21 + *(_QWORD *)(a1 + 24)));
              }
            }
          }
        }
        else
        {
          v8 = 0;
        }
LABEL_34:
        if ( v16 )
        {
          if ( *(_WORD *)(a1 + 10) == 1 )
            ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v18);
          else
            ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v18);
        }
      }
    }
    return v8;
  }
  return result;
}
