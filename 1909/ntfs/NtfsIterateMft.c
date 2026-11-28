/*
 * XREFs of NtfsIterateMft @ 0x1C00ADD94
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004AF70 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD670 (NtfsRepairStorageReserve.c)
 *     NtfsEnumerateUsnData @ 0x1C01F1104 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1790 (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01F41EC (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryFileLayout @ 0x1C01F7628 (NtfsQueryFileLayout.c)
 *     NtfsCleanMftMetadata @ 0x1C020CBF0 (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C0211ED0 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteStorageReserve @ 0x1C02287B0 (NtfsDeleteStorageReserve.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C0011C28 (NtfsPerformPrefetch.c)
 *     NtfsFindRollbackStructByType @ 0x1C001F050 (NtfsFindRollbackStructByType.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01CCAF0 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 */

__int64 __fastcall NtfsIterateMft(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 (__fastcall *a5)(__int64, _QWORD, __int64),
        __int64 a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r14
  int v16; // edx
  _QWORD *v17; // rsi
  int v18; // eax
  _QWORD *i; // rsi
  unsigned int v20; // r8d
  __int64 v21; // rbx
  __int64 v22; // rax
  _QWORD *v23; // rbx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rax
  unsigned int v27; // ecx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  unsigned int v30; // edx
  void *v31; // rcx
  __int64 v33; // r8
  void *v34; // rcx
  char v35; // [rsp+31h] [rbp-57h]
  int v36; // [rsp+34h] [rbp-54h]
  int v37; // [rsp+34h] [rbp-54h]
  int v38; // [rsp+38h] [rbp-50h]

  v35 = 0;
  v38 = 0x40000 - ((*a3 << *(_BYTE *)(a2 + 492)) & 0x3FFFF);
  while ( 1 )
  {
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      v10 = -1073741749;
      if ( !NtfsStatusDebugFlags )
        return v10;
      v33 = 1508870LL;
      goto LABEL_68;
    }
    v11 = *(_QWORD *)(a1 + 104);
    if ( v11 )
    {
      if ( *(_BYTE *)(v11 + 68) )
        break;
    }
LABEL_11:
    v12 = *(_DWORD *)(a1 + 288);
    while ( v12 )
    {
      *(_DWORD *)(a1 + 288) = --v12;
      v34 = *(void **)(a1 + 16 * (v12 + 19LL));
      if ( v34 )
      {
        CcUnpinData(v34);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        goto LABEL_11;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), *(_BYTE *)(a1 + 12) & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901660LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901660LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v13 = *(_DWORD *)(a1 + 12);
      if ( (v13 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v13 | 0x10000;
        v35 = 1;
      }
      v14 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
      if ( v38 || (v14 & 0x3FFFF) == 0 )
      {
        v20 = 0x40000;
        if ( v38 )
          v20 = v38;
        NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 264LL), v14, v20);
        v38 = 0;
      }
      v37 = NtfsTryOpenFcb(a1, a2, *(_QWORD *)a3);
      if ( v37 >= 0 )
      {
        v37 = a5(a1, 0LL, a6);
        if ( v37 >= 0 )
        {
          v15 = *(_QWORD *)(a1 + 96);
          v16 = *(_DWORD *)(a1 + 16);
          if ( (v16 & 0x80000) == 0 )
          {
            if ( *(_QWORD *)(a1 + 248) )
            {
              NtfsWriteUsnJournalChanges(a1);
              v16 = *(_DWORD *)(a1 + 16);
            }
            if ( (v16 & 4) != 0 )
              NtfsUpdateStandardInformationForExclusiveFcbs(a1);
            NtfsCommitCurrentTransaction(a1);
            while ( 1 )
            {
              v17 = *(_QWORD **)(a1 + 160);
              if ( v17 == (_QWORD *)(a1 + 160) )
                break;
              v23 = v17 - 2;
              NtfsAcquireExclusiveScbEx(a1, v17[2], 1);
              v24 = *(v17 - 2);
              v25 = (_QWORD *)*(v17 - 1);
              if ( *(_QWORD **)(*v23 + 8LL) != v23 || (_QWORD *)*v25 != v23 )
                __fastfail(3u);
              *v25 = v24;
              *(_QWORD *)(v24 + 8) = v25;
              v26 = v23[4];
              v27 = *(_DWORD *)(v26 + 604);
              if ( *(_DWORD *)(v26 + 600) > v27 )
              {
                *(_DWORD *)(v26 + 600) = v27;
                v26 = v23[4];
              }
              *(_DWORD *)(v26 + 604) = -1;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v23[4] + 168LL), 0);
              v28 = *v17;
              v29 = (_QWORD *)v17[1];
              if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v29 != v17 )
                __fastfail(3u);
              *v29 = v28;
              *(_QWORD *)(v28 + 8) = v29;
              if ( *((_DWORD *)v23 + 10) == 32 )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v17 - 2);
              else
                ExFreePoolWithTag(v17 - 2, 0);
            }
            *(_QWORD *)(a1 + 176) = 0LL;
            if ( !*(_DWORD *)(v15 + 4784) )
            {
              v18 = *(_DWORD *)(a1 + 4);
              if ( (v18 & 0x2000) != 0 )
              {
                *(_DWORD *)(a1 + 4) = v18 & 0xFFFFDFFF;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL), 0);
              }
            }
            *(_DWORD *)(a1 + 4) &= ~0x2000u;
            for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                  i;
                  i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
            {
              v21 = i[10];
              if ( v21 )
              {
                i[3] = *(_QWORD *)(v21 + 24);
                v22 = *(_QWORD *)(v21 + 176);
                if ( v21 == *(_QWORD *)(v22 + 48) || v21 == *(_QWORD *)(v22 + 208) )
                {
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v21 + 608), 0LL);
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v21 + 640), 0LL);
                }
                i[4] = *(_QWORD *)(v21 + 32);
                i[5] = *(_QWORD *)(v21 + 40);
                i[6] = *(_QWORD *)(v21 + 448);
                i[7] = *(_QWORD *)(v21 + 456);
                if ( (*(_DWORD *)(*(_QWORD *)(v21 + 168) + 4LL) & 4) != 0 )
                {
                  i[8] = 0x7FFFFFFFFFFFFFFFLL;
                  i[9] = 0LL;
                }
                *((_DWORD *)i + 22) = *(_DWORD *)(v21 + 184) & 0x208;
              }
            }
          }
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1508899LL);
      v37 = -1073741202;
    }
    if ( v35 )
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
LABEL_61:
    v30 = *(_DWORD *)(a1 + 288);
    while ( v30 )
    {
      *(_DWORD *)(a1 + 288) = --v30;
      v31 = *(void **)(a1 + 16 * (v30 + 19LL));
      if ( v31 )
      {
        CcUnpinData(v31);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        goto LABEL_61;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    if ( v37 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      v9 = v37;
      if ( v37 == -1073741275 )
        v9 = 0;
      v36 = v9;
      if ( v9 >= 0 )
        ++*(_QWORD *)a3;
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v10 = v36;
      if ( v36 < 0 )
        return v10;
    }
  }
  v10 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v33 = 1508880LL;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v33);
  }
  return v10;
}
