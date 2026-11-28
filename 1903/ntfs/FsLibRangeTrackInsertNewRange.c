/*
 * XREFs of FsLibRangeTrackInsertNewRange @ 0x1C0264BBC
 * Callers:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C0264004 (FsLibRangeTrackAddEntryByChunk.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     FsLibRangeTrackGrowArray @ 0x1C02649BC (FsLibRangeTrackGrowArray.c)
 */

char __fastcall FsLibRangeTrackInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r14
  BOOLEAN v7; // si
  char result; // al
  __int64 v9; // rdi
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // r12
  char v15; // r14
  char *PoolWithTag; // rax
  char *v17; // rdi
  ULONG v18; // r15d
  LONGLONG v19; // r8
  __int64 v20; // [rsp+48h] [rbp-80h]
  LONGLONG Lbn; // [rsp+58h] [rbp-70h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+60h] [rbp-68h] BYREF
  char *v23; // [rsp+68h] [rbp-60h]
  __int64 v24; // [rsp+70h] [rbp-58h]
  __int64 v25; // [rsp+78h] [rbp-50h]
  __int64 v26; // [rsp+80h] [rbp-48h]
  LONGLONG Vbn[8]; // [rsp+88h] [rbp-40h] BYREF
  ULONG Index; // [rsp+E8h] [rbp+20h] BYREF

  LOBYTE(Index) = a4;
  v4 = a3;
  v23 = 0LL;
  v7 = 1;
  if ( *(_DWORD *)a1 < *(_DWORD *)(a1 + 4) || (result = FsLibRangeTrackGrowArray(a1)) != 0 )
  {
    v9 = (unsigned int)(v4 + 2);
    v10 = *(_DWORD *)a1;
    if ( (unsigned int)v9 <= *(_DWORD *)a1 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 48) + 24 * v9),
        (const void *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)(v4 + 1)),
        24LL * (unsigned int)(v10 - v4 - 1));
      while ( 1 )
      {
        v10 = *(_DWORD *)a1;
        if ( (unsigned int)v9 >= *(_DWORD *)a1 + 1 )
          break;
        v11 = *(_QWORD *)(a1 + 48) + 24 * v9;
        v12 = *(_QWORD *)(v11 + 16);
        if ( v12 )
          *(_QWORD *)(v12 + 8) = v11;
        v9 = (unsigned int)(v9 + 1);
      }
    }
    *(_DWORD *)a1 = v10 + 1;
    v26 = (unsigned int)(v4 + 1);
    v13 = 3 * v26;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v13) = a2;
    v14 = v4;
    v25 = v4;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v13 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v13 + 16) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8) = a2 - 1;
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 16);
    v20 = v24;
    if ( v24 )
    {
      v15 = 0;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x63727452u);
      v17 = PoolWithTag;
      v23 = PoolWithTag;
      if ( PoolWithTag )
      {
        v15 = 1;
        *(_QWORD *)PoolWithTag = a1;
        *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 8 * v13;
        v7 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
        if ( v7 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v26 + 16) = v17;
          v15 = 0;
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v20 + 16),
                 a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v14),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 &Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v17 + 16), 0LL, 0LL, SectorCountFromLbn) )
            {
              v18 = Index;
              while ( FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v20 + 16), ++v18, Vbn, &Lbn, &SectorCountFromLbn) )
              {
                if ( Lbn != -1 )
                {
                  v19 = Vbn[0] + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v14) - a2;
                  if ( !FsRtlAddBaseMcbEntry((PBASE_MCB)(v17 + 16), v19, v19, SectorCountFromLbn) )
                    goto LABEL_22;
                }
              }
              FsRtlTruncateBaseMcb((PBASE_MCB)(v20 + 16), a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v14));
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
LABEL_22:
      if ( v15 )
        ExFreePoolWithTag(v17, 0);
    }
    return v7;
  }
  return result;
}
