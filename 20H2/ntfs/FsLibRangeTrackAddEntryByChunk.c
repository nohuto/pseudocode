/*
 * XREFs of FsLibRangeTrackAddEntryByChunk @ 0x1C028FDB4
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x1C028FCD4 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackCopyRanges @ 0x1C02904D4 (FsLibRangeTrackCopyRanges.c)
 * Callees:
 *     FsLibRangeTrackInsertNewRange @ 0x1C02909A8 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibRangeTrackLookupArrayIndex @ 0x1C0290E4C (FsLibRangeTrackLookupArrayIndex.c)
 */

BOOLEAN __fastcall FsLibRangeTrackAddEntryByChunk(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  void *v5; // r12
  BOOLEAN v6; // bl
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned int v9; // r9d
  __int64 v10; // r14
  __int64 v11; // rdx
  char *PoolWithTag; // rdi
  signed __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r15
  BASE_MCB *v16; // r14
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rdi
  BOOLEAN v20; // al
  LONGLONG v21; // r14
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int64 v24; // [rsp+50h] [rbp-A8h]
  LONGLONG v25; // [rsp+58h] [rbp-A0h] BYREF
  char *v26; // [rsp+60h] [rbp-98h]
  __int64 v27; // [rsp+68h] [rbp-90h]
  LONGLONG Vbn; // [rsp+70h] [rbp-88h] BYREF
  __int64 v29; // [rsp+78h] [rbp-80h]
  __int64 v30; // [rsp+80h] [rbp-78h]
  PBASE_MCB Mcb; // [rsp+88h] [rbp-70h]
  LONGLONG SectorCount; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp-60h] BYREF
  LONGLONG v34; // [rsp+A0h] [rbp-58h]
  __int64 v35; // [rsp+A8h] [rbp-50h]
  __int64 v36; // [rsp+B0h] [rbp-48h]
  __int64 v37; // [rsp+108h] [rbp+10h]
  unsigned int v39; // [rsp+118h] [rbp+20h]
  LONGLONG v40; // [rsp+118h] [rbp+20h]

  v37 = a2;
  v3 = a3;
  v5 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v6 = 0;
  v25 = 0LL;
  SectorCountFromLbn = 0LL;
  Vbn = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v7 = a2;
  v35 = a2;
  v8 = a3;
  v24 = a3;
  while ( v7 < (__int64)(a2 + v3) )
  {
    v9 = FsLibRangeTrackLookupArrayIndex(a1, v7);
    v39 = v9;
    v10 = 3LL * v9;
    v11 = *(_QWORD *)(a1 + 48);
    PoolWithTag = *(char **)(v11 + 24LL * v9 + 16);
    v29 = *(_QWORD *)(v11 + 24LL * v9);
    if ( !PoolWithTag )
    {
      if ( *(_DWORD *)(a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v11 + 24);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x63727452u);
        v5 = PoolWithTag;
        v26 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_43;
      }
      *(_QWORD *)PoolWithTag = a1;
      *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 8 * v10;
      v6 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
      if ( !v6 )
        goto LABEL_43;
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v10 + 16) = PoolWithTag;
      v5 = 0LL;
      v26 = 0LL;
      v11 = *(_QWORD *)(a1 + 48);
      v9 = v39;
    }
    v13 = v8 + v7 - 1;
    v14 = *(_QWORD *)(v11 + 8 * v10 + 8);
    if ( v13 > v14 && v9 + 1 == *(_DWORD *)a1 )
    {
      v27 = *(_QWORD *)(v11 + 8 * v10 + 8);
      v36 = v14;
      *(_QWORD *)(v11 + 8 * v10 + 8) = v13;
    }
    else
    {
      v13 = *(_QWORD *)(v11 + 8 * v10 + 8);
    }
    v15 = v13 - v7 + 1;
    if ( v15 > v24 )
      v15 = v24;
    v16 = (BASE_MCB *)(PoolWithTag + 16);
    Mcb = (PBASE_MCB)(PoolWithTag + 16);
    v17 = v29;
    if ( v13 - v29 >= 0xFFFFFFFFLL )
    {
      if ( FsRtlNumberOfRunsInBaseMcb(v16) )
      {
        v18 = v27 + 1;
      }
      else if ( v7 == v17 )
      {
        v18 = v17 + 0xFFFFFFFFLL;
      }
      else
      {
        v18 = v7;
      }
      if ( !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v18, v39) )
        goto LABEL_43;
LABEL_22:
      v15 = 0LL;
      goto LABEL_41;
    }
    if ( FsRtlNumberOfRunsInBaseMcb(v16) > 0x800 )
    {
      if ( !FsRtlGetNextBaseMcbEntry(v16, 0x400u, &Vbn, &Lbn, &SectorCount)
        || !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v17 + Vbn, v39) )
      {
LABEL_25:
        v6 = 0;
        goto LABEL_43;
      }
      goto LABEL_22;
    }
    v19 = 0LL;
    v30 = 0LL;
    while ( v19 < v15 )
    {
      v40 = v7 + v19 - v29;
      v20 = FsRtlLookupBaseMcbEntry(v16, v40, &v25, &SectorCountFromLbn, 0LL, 0LL, 0LL);
      v6 = v20;
      if ( !v20 || v25 == -1 )
      {
        v21 = v15 - v19;
        v34 = v15 - v19;
        if ( v20 && v25 == -1 )
        {
          if ( SectorCountFromLbn < v21 )
            v21 = SectorCountFromLbn;
          v34 = v21;
        }
        if ( FsRtlAddBaseMcbEntryEx(Mcb, v40, v40, v21) < 0 )
          goto LABEL_25;
        v19 += v21;
        v16 = Mcb;
      }
      else
      {
        v19 += SectorCountFromLbn;
      }
      v30 = v19;
    }
LABEL_41:
    v7 += v15;
    v35 = v7;
    v24 -= v15;
    v8 = v24;
    v3 = a3;
    a2 = v37;
  }
  v6 = 1;
LABEL_43:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v6;
}
