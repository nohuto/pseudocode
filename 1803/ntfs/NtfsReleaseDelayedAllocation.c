/*
 * XREFs of NtfsReleaseDelayedAllocation @ 0x1C0008FC4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsAddDelayedAllocation @ 0x1C01359C8 (NtfsAddDelayedAllocation.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0137CF0 (NtfsCommitDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUnprotectClusters @ 0x1C0026F18 (NtfsUnprotectClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

__int64 __fastcall NtfsReleaseDelayedAllocation(__int64 a1, LONGLONG a2, LONGLONG a3, __int64 a4)
{
  __int64 v4; // rbx
  LONGLONG v6; // rdi
  LONGLONG v8; // rax
  char v9; // r12
  __int64 v11; // rsi
  LONGLONG v12; // r8
  LONGLONG v13; // rax
  LONGLONG v14; // r8
  LONGLONG v15; // rax
  LONGLONG Lbn; // [rsp+48h] [rbp-60h] BYREF
  __int64 v17; // [rsp+50h] [rbp-58h]
  LONGLONG v18; // [rsp+58h] [rbp-50h]
  LONGLONG v19[4]; // [rsp+60h] [rbp-48h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+C8h] [rbp+20h] BYREF

  v4 = a4;
  v6 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v18 = v8;
  v19[2] = v8;
  v9 = 0;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 152);
  if ( v4
    && (a2 <= *(_QWORD *)(v4 + 32) && a3 >= *(_QWORD *)(v4 + 24)
     || a2 <= *(_QWORD *)(v4 + 72) && a3 >= *(_QWORD *)(v4 + 64)) )
  {
    if ( a2 <= *(_QWORD *)(v4 + 72) && a3 >= *(_QWORD *)(v4 + 64) )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
      v9 = 1;
    }
    while ( 1 )
    {
      v19[1] = v6;
      if ( v6 > a3 || v6 < 0 )
      {
        if ( v9 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v18 + 72) + 168LL), 0LL);
        return 0LL;
      }
      if ( a3 - v6 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = 0x7FFFFFFFFFFFFFFFLL;
        v17 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v11 = a3 - v6 + 1;
        v17 = v11;
      }
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v4, v6, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
      {
        if ( Lbn != -1 )
        {
          v14 = SectorCountFromLbn;
          if ( SectorCountFromLbn > v11 )
            v14 = v11;
          SectorCountFromLbn = v14;
          FsRtlRemoveBaseMcbEntry((PBASE_MCB)v4, v6, v14);
          v15 = *(_QWORD *)(v4 + 24);
          if ( v6 <= v15 && SectorCountFromLbn > v15 - v6 )
            *(_QWORD *)(v4 + 24) = SectorCountFromLbn + v6;
          if ( SectorCountFromLbn > *(_QWORD *)(v4 + 32) - v6
            && !FsRtlLookupLastBaseMcbEntry((PBASE_MCB)v4, (PLONGLONG)(v4 + 32), v19) )
          {
            *(_QWORD *)(v4 + 24) = 0LL;
            *(_QWORD *)(v4 + 32) = -1LL;
          }
          goto LABEL_27;
        }
        if ( SectorCountFromLbn < v11 )
          v11 = SectorCountFromLbn;
        v17 = v11;
      }
      if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v4 + 40), v6, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        goto LABEL_42;
      if ( Lbn == -1 )
      {
        if ( SectorCountFromLbn <= v11 )
          goto LABEL_27;
LABEL_42:
        SectorCountFromLbn = v11;
        goto LABEL_27;
      }
      v12 = SectorCountFromLbn;
      if ( SectorCountFromLbn > v11 )
        v12 = v11;
      SectorCountFromLbn = v12;
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v4 + 40), v6, v12);
      v13 = *(_QWORD *)(v4 + 64);
      if ( v6 <= v13 && SectorCountFromLbn > v13 - v6 )
        *(_QWORD *)(v4 + 64) = SectorCountFromLbn + v6;
      if ( SectorCountFromLbn > *(_QWORD *)(v4 + 72) - v6
        && !FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v4 + 40), (PLONGLONG)(v4 + 72), v19) )
      {
        *(_QWORD *)(v4 + 64) = 0LL;
        *(_QWORD *)(v4 + 72) = -1LL;
      }
      NtfsUnprotectClusters(v18, Lbn, SectorCountFromLbn);
LABEL_27:
      v6 += SectorCountFromLbn;
    }
  }
  return 0LL;
}
