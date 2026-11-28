/*
 * XREFs of NtfsInsertNewRange @ 0x1C0025688
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x1C0004AB8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsPartitionNtfsMcb @ 0x1C0049918 (NtfsPartitionNtfsMcb.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0025AB0 (NtfsEnchainNewMcbs.c)
 *     NtfsGrowMcbArray @ 0x1C0025B58 (NtfsGrowMcbArray.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 */

BOOLEAN __fastcall NtfsInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v5; // r12
  BOOLEAN v8; // r14
  unsigned int v9; // edi
  unsigned int v10; // ecx
  __int64 v11; // rdx
  char *PoolWithTag; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rax
  ULONG v15; // r12d
  BOOLEAN result; // al
  __int64 v17; // rdx
  __int64 v18; // rax
  PBASE_MCB Mcb; // [rsp+48h] [rbp-80h]
  BASE_MCB *Mcba; // [rsp+48h] [rbp-80h]
  _QWORD *v21; // [rsp+50h] [rbp-78h]
  ULONG Index[2]; // [rsp+58h] [rbp-70h] BYREF
  LONGLONG Lbn; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+68h] [rbp-60h] BYREF
  __int64 v25; // [rsp+70h] [rbp-58h]
  __int64 v26; // [rsp+78h] [rbp-50h]
  BASE_MCB *v27; // [rsp+80h] [rbp-48h]
  __int64 v28; // [rsp+88h] [rbp-40h]
  LONGLONG Vbn[7]; // [rsp+90h] [rbp-38h] BYREF
  __int64 v30; // [rsp+D0h] [rbp+8h]

  v5 = a3;
  v8 = 1;
  if ( *(_DWORD *)(a1 + 12) < *(_DWORD *)(a1 + 16) || (result = NtfsGrowMcbArray()) != 0 )
  {
    v9 = v5 + 2;
    v10 = *(_DWORD *)(a1 + 12);
    if ( (int)v5 + 2 <= v10 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 24) + 32LL * v9),
        (const void *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)(v5 + 1)),
        32LL * (v10 - (unsigned int)v5 - 1));
      while ( 1 )
      {
        v10 = *(_DWORD *)(a1 + 12);
        if ( v9 >= v10 + 1 )
          break;
        v17 = *(_QWORD *)(a1 + 24) + 32LL * v9;
        v18 = *(_QWORD *)(v17 + 16);
        if ( v18 )
          *(_QWORD *)(v18 + 32) = v17;
        ++v9;
      }
    }
    *(_DWORD *)(a1 + 12) = v10 + 1;
    v25 = (unsigned int)(v5 + 1);
    v28 = v25;
    v11 = 32 * v25;
    v26 = v11;
    *(_QWORD *)(v11 + *(_QWORD *)(a1 + 24)) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + v11 + 8) = *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + v11 + 16) = 0LL;
    *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8) = a2 - 1;
    if ( !a4 )
    {
      v27 = *(BASE_MCB **)(32 * v5 + *(_QWORD *)(a1 + 24) + 16);
      Mcb = v27;
      if ( v27 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), 0x40uLL, 0x4D66744Eu);
        v13 = PoolWithTag;
        v21 = PoolWithTag;
        if ( PoolWithTag )
        {
          a4 = 1;
          *((_QWORD *)PoolWithTag + 3) = a1;
          *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a1 + 24) + v26;
          v8 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 40), *(POOL_TYPE *)(a1 + 8), 0);
          if ( v8 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
            {
              v13[1] = 0LL;
            }
            else
            {
              v13 = v21;
              v21[2] = MEMORY[0xFFFFF78000000320];
              v14 = (_QWORD *)qword_1C008EC08;
              if ( *(PVOID **)qword_1C008EC08 != &NtfsMcbLruQueue )
                __fastfail(3u);
              *v21 = &NtfsMcbLruQueue;
              v21[1] = v14;
              *v14 = v21;
              qword_1C008EC08 = (__int64)v21;
              ++NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            *(_QWORD *)(32 * v25 + *(_QWORD *)(a1 + 24) + 16) = v13;
            a4 = 0;
            v30 = (unsigned int)v5;
            Mcba = (PBASE_MCB)((char *)Mcb + 40);
            if ( FsRtlLookupBaseMcbEntry(
                   Mcba,
                   a2 - *(_QWORD *)(32LL * (unsigned int)v5 + *(_QWORD *)(a1 + 24)),
                   &Lbn,
                   &SectorCountFromLbn,
                   0LL,
                   0LL,
                   Index) )
            {
              if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v13 + 5), 0LL, Lbn, SectorCountFromLbn) )
              {
                v15 = Index[0];
                while ( 1 )
                {
                  Index[1] = ++v15;
                  if ( !FsRtlGetNextBaseMcbEntry(Mcba, v15, Vbn, &Lbn, &SectorCountFromLbn) )
                    break;
                  if ( Lbn != -1
                    && !FsRtlAddBaseMcbEntry(
                          (PBASE_MCB)(v13 + 5),
                          Vbn[0] + *(_QWORD *)(32 * v30 + *(_QWORD *)(a1 + 24)) - a2,
                          Lbn,
                          SectorCountFromLbn) )
                  {
                    goto LABEL_23;
                  }
                }
                FsRtlTruncateBaseMcb(Mcba, a2 - *(_QWORD *)(32 * v30 + *(_QWORD *)(a1 + 24)));
              }
            }
          }
        }
        else
        {
          v8 = 0;
        }
LABEL_23:
        if ( a4 )
          ExFreePoolWithTag(v13, 0);
      }
    }
    return v8;
  }
  return result;
}
