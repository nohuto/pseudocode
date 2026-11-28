/*
 * XREFs of FsLibRangeTrackAddEntryByChunk @ 0x1C02639C4
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x1C02638E8 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackCopyRanges @ 0x1C02640B0 (FsLibRangeTrackCopyRanges.c)
 * Callees:
 *     FsLibRangeTrackInsertNewRange @ 0x1C026457C (FsLibRangeTrackInsertNewRange.c)
 *     FsLibRangeTrackLookupArrayIndex @ 0x1C02649DC (FsLibRangeTrackLookupArrayIndex.c)
 */

BOOLEAN __fastcall FsLibRangeTrackAddEntryByChunk(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  void *v5; // r12
  BOOLEAN v6; // bl
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdx
  char *PoolWithTag; // rdi
  __int64 v11; // r10
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rdx
  BASE_MCB *v17; // rdi
  __int64 v18; // rdi
  BASE_MCB *v19; // r15
  BOOLEAN v20; // al
  LONGLONG v21; // r15
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-B0h] BYREF
  PBASE_MCB Mcb; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v25; // [rsp+58h] [rbp-A0h]
  char *v26; // [rsp+60h] [rbp-98h]
  __int64 v27; // [rsp+68h] [rbp-90h]
  LONGLONG v28; // [rsp+70h] [rbp-88h] BYREF
  __int64 v29; // [rsp+78h] [rbp-80h]
  LONGLONG Vbn; // [rsp+80h] [rbp-78h] BYREF
  LONGLONG v31; // [rsp+88h] [rbp-70h]
  LONGLONG v32; // [rsp+90h] [rbp-68h]
  __int64 v33; // [rsp+98h] [rbp-60h]
  __int64 v34; // [rsp+A0h] [rbp-58h]
  LONGLONG SectorCount; // [rsp+A8h] [rbp-50h] BYREF
  LONGLONG Lbn[9]; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v37; // [rsp+108h] [rbp+10h]
  __int64 v39; // [rsp+118h] [rbp+20h]

  v37 = a2;
  v3 = a3;
  v5 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v6 = 0;
  v7 = a2;
  v33 = a2;
  v25 = a3;
  while ( v7 < (__int64)(a2 + v3) )
  {
    v8 = (unsigned int)FsLibRangeTrackLookupArrayIndex(a1, v7);
    v9 = *(_QWORD *)(a1 + 48);
    PoolWithTag = *(char **)(v9 + 24 * v8 + 16);
    v11 = *(_QWORD *)(v9 + 24 * v8);
    v39 = v11;
    if ( !PoolWithTag )
    {
      if ( *(_DWORD *)(a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v9 + 24);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x63727452u);
        v5 = PoolWithTag;
        v26 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_43;
      }
      *(_QWORD *)PoolWithTag = a1;
      *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 24 * v8;
      v6 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
      if ( !v6 )
        goto LABEL_43;
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v8 + 16) = PoolWithTag;
      v5 = 0LL;
      v26 = 0LL;
      v9 = *(_QWORD *)(a1 + 48);
      v11 = v39;
    }
    v12 = v25;
    v13 = v7 + v25 - 1;
    v14 = *(_QWORD *)(v9 + 24 * v8 + 8);
    if ( v13 > v14 && (_DWORD)v8 + 1 == *(_DWORD *)a1 )
    {
      v27 = *(_QWORD *)(v9 + 24 * v8 + 8);
      v34 = v14;
      *(_QWORD *)(v9 + 24 * v8 + 8) = v13;
    }
    else
    {
      v13 = *(_QWORD *)(v9 + 24 * v8 + 8);
    }
    v15 = v13 - v7 + 1;
    if ( v15 > v12 )
      v15 = v12;
    if ( v13 - v11 >= 0xFFFFFFFFLL )
    {
      if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(PoolWithTag + 16)) )
      {
        v16 = v27 + 1;
      }
      else if ( v7 == v39 )
      {
        v16 = v39 + 0xFFFFFFFFLL;
      }
      else
      {
        v16 = v7;
      }
      if ( !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v16, (unsigned int)v8) )
        goto LABEL_43;
LABEL_22:
      v15 = 0LL;
      goto LABEL_41;
    }
    v17 = (BASE_MCB *)(PoolWithTag + 16);
    Mcb = v17;
    if ( FsRtlNumberOfRunsInBaseMcb(v17) > 0x800 )
    {
      if ( !FsRtlGetNextBaseMcbEntry(v17, 0x400u, &Vbn, Lbn, &SectorCount)
        || !(unsigned __int8)FsLibRangeTrackInsertNewRange(a1, v39 + Vbn, (unsigned int)v8) )
      {
LABEL_25:
        v6 = 0;
        goto LABEL_43;
      }
      goto LABEL_22;
    }
    v18 = 0LL;
    v29 = 0LL;
    v19 = Mcb;
    while ( v18 < v15 )
    {
      v32 = v7 + v18 - v39;
      v20 = FsRtlLookupBaseMcbEntry(v19, v32, &v28, &SectorCountFromLbn, 0LL, 0LL, 0LL);
      v6 = v20;
      if ( !v20 || v28 == -1 )
      {
        v21 = v15 - v18;
        v31 = v15 - v18;
        if ( v20 && v28 == -1 )
        {
          if ( SectorCountFromLbn < v21 )
            v21 = SectorCountFromLbn;
          v31 = v21;
        }
        if ( FsRtlAddBaseMcbEntryEx(Mcb, v32, v32, v21) < 0 )
          goto LABEL_25;
        v18 += v21;
        v19 = Mcb;
      }
      else
      {
        v18 += SectorCountFromLbn;
      }
      v29 = v18;
    }
LABEL_41:
    v7 += v15;
    v33 = v7;
    v25 -= v15;
    v3 = a3;
    a2 = v37;
  }
  v6 = 1;
LABEL_43:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v6;
}
