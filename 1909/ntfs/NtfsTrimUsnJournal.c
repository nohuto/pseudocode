/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C00B7C5C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0254C08 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00021F8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationForward @ 0x1C00B0BFC (NtfsDeleteAllocationForward.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C010A5F8 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0143180 (NtfsFlushAndPurgeScb.c)
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r15
  char *v10; // r13
  __int64 v11; // rcx
  __int64 i; // rcx
  struct _ERESOURCE *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rcx
  unsigned int j; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int k; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int m; // eax
  __int64 v26; // rcx
  int v27; // r9d
  __int64 v28; // r12
  __int64 v29; // r13
  char v30; // cl
  __int64 v31; // rbx
  __int64 v32; // r12
  LONGLONG v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rbx
  char v37; // cl
  unsigned __int64 v38; // r12
  unsigned __int64 v39; // rax
  char v40; // [rsp+28h] [rbp-B0h]
  char v41[7]; // [rsp+41h] [rbp-97h] BYREF
  __int64 v42; // [rsp+48h] [rbp-90h] BYREF
  char v43; // [rsp+50h] [rbp-88h] BYREF
  __int64 v44; // [rsp+58h] [rbp-80h]
  unsigned int v45; // [rsp+60h] [rbp-78h]
  unsigned int v46; // [rsp+64h] [rbp-74h]
  unsigned int v47; // [rsp+68h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-68h] BYREF
  __int64 v49; // [rsp+78h] [rbp-60h]
  unsigned __int64 v50; // [rsp+80h] [rbp-58h]
  unsigned __int64 v51; // [rsp+88h] [rbp-50h]
  __int64 v52; // [rsp+90h] [rbp-48h]
  unsigned __int64 v54; // [rsp+F8h] [rbp+20h]

  v7 = 0LL;
  v42 = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v44 = v8;
  v9 = *(_QWORD *)(v8 + 1920);
  v41[0] = 0;
  v10 = &v43;
  if ( a4 )
    v10 = a4;
  *v10 = 1;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireResourceShared(v11, a2, 1u);
  if ( a3 )
  {
    v9 = -*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1);
  }
  else
  {
    for ( i = *(_QWORD *)(v8 + 1896); i + *(_QWORD *)(v8 + 1888) + v9 < *(_QWORD *)(a2 + 32); v9 += i )
      ;
  }
  if ( *(_WORD *)a2 == 1794 )
    v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v13 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v13);
  if ( v9 == *(_QWORD *)(v8 + 1920) )
  {
    NtfsReleaseCheckpointSynchronization(v14, v8, 19);
    *v10 = 0;
    return;
  }
  do
  {
    v16 = v7;
    v42 = v7;
    LOBYTE(v15) = 1;
    NtfsAcquireSharedVcb(a1, v8, v15);
    ExAcquirePushLockSharedEx(v8 + 648, 0LL);
    ExAcquireFastMutex((PFAST_MUTEX)(v8 + 1984));
    v17 = *(_QWORD *)(v8 + 1968);
    if ( v17 != v8 + 1968 )
    {
      v7 = *(_QWORD *)(v17 - 24);
      if ( *(_QWORD *)(v7 + 280) < v9 )
      {
        v42 = *(_QWORD *)(v17 - 24);
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 28));
        v16 = v42;
      }
      else
      {
        v16 = 0LL;
        v42 = 0LL;
        v7 = 0LL;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v8 + 1984));
    ExReleasePushLockEx(v8 + 648, 0LL);
    if ( v7 )
    {
      if ( *(_QWORD *)(v16 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v16, 1u);
        for ( j = 0; ; ++j )
        {
          v45 = j;
          if ( j >= 2 )
            break;
          v19 = j;
          v20 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v20 || v20 == v16 )
            goto LABEL_30;
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
        if ( !*(_QWORD *)(v16 + 112) )
          goto LABEL_32;
        NtfsReleaseFcbEx(a1, v16, 0);
        NtfsAcquirePagingResourceExclusive(a1, v16, 1u);
        for ( k = 0; ; ++k )
        {
          v46 = k;
          if ( k >= 2 )
            break;
          v19 = k;
          v22 = *(_QWORD *)(a1 + 8LL * k + 40);
          if ( !v22 || v22 == v16 )
          {
LABEL_30:
            *(_QWORD *)(a1 + 8 * v19 + 40) = v16;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
LABEL_32:
      if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, &v42);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v16, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1, v23);
      }
      ExAcquirePushLockSharedEx(v8 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
      ExReleasePushLockEx(v8 + 648, 0LL);
      v7 = 0LL;
      v16 = v42;
      NtfsTeardownStructures(a1, v42, (__int64)v41);
      if ( !v41[0] )
      {
        if ( *(_QWORD *)(v16 + 112) )
        {
          v24 = v16;
          if ( *(_WORD *)v16 != 1794 )
            v24 = *(_QWORD *)(v16 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
          if ( a1 )
          {
            for ( m = 0; ; ++m )
            {
              v47 = m;
              if ( m >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == v16 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        NtfsReleaseFcbEx(a1, v16, 0);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
  }
  while ( v16 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(v26, v8, 19);
  *v10 = v7;
  v28 = *(_QWORD *)(a2 + 544);
  v49 = v28;
  v54 = *(_QWORD *)(v8 + 1944);
  v50 = v54;
  v29 = *(_QWORD *)(v8 + 1888) + 2LL * *(_QWORD *)(v8 + 1896);
  v52 = v29;
  if ( v28 < v29 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
    v30 = *(_BYTE *)(v8 + 488);
    *(_QWORD *)(v8 + 328) -= v28 >> v30;
    *(_QWORD *)(v8 + 328) += v29 >> v30;
    *(_QWORD *)(a2 + 544) = v29;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  }
  if ( a3 )
  {
    if ( v9 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2822745LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2822745LL);
    }
    *(_QWORD *)(a2 + 448) = v9;
    *(_QWORD *)(a2 + 32) = v9;
    *(_QWORD *)(a2 + 40) = v9;
    LOBYTE(v27) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v27, 1, 0);
  }
  v31 = ((v9 + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488)) - 1;
  FileOffset.QuadPart = *(_QWORD *)(v8 + 1920) - *(_QWORD *)(v8 + 1944);
  v32 = -1LL;
  do
  {
    v33 = NtfsDeleteAllocationForward(a1, *(_FILE_OBJECT **)(a2 + 264), (struct _CC_FILE_SIZES *)a2, v32 + 1, v31, v40);
    v32 = v33;
    if ( v33 < v31 )
    {
      v34 = ((v33 + 1) << *(_BYTE *)(v8 + 488)) - *(_QWORD *)(v8 + 1920);
      v42 = v34;
      if ( v34 > 0 )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v34, 0);
    }
  }
  while ( v32 < v31 );
  NtfsCheckpointCurrentTransaction(a1, v34);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  v35 = *(_QWORD *)(a2 + 456);
  if ( v35 > v29 )
    v36 = *(_QWORD *)(v8 + 1896);
  else
    v36 = v29 - v35;
  v49 = v36;
  v37 = *(_BYTE *)(v8 + 488);
  *(_QWORD *)(v8 + 328) -= *(__int64 *)(a2 + 544) >> v37;
  *(_QWORD *)(v8 + 328) += v36 >> v37;
  *(_QWORD *)(a2 + 544) = v36;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  FileOffset.QuadPart = *(_QWORD *)(v8 + 1920) - *(_QWORD *)(v8 + 1944);
  CcPurgeCacheSection(
    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL),
    &FileOffset,
    v9 - *(_DWORD *)(v8 + 1920),
    0);
  v38 = v9 & 0xFFFFFFFFFFC00000uLL;
  v51 = v9 & 0xFFFFFFFFFFC00000uLL;
  if ( (v9 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v38 -= 0x400000LL;
    v51 = v38;
  }
  if ( v38 == *(_QWORD *)(v8 + 1944) )
  {
    v39 = v54;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v8 + 1944) = v38;
    v39 = v38;
    v50 = v38;
  }
  *(_QWORD *)(v8 + 1920) = v9;
  if ( v39 != *(_QWORD *)(v8 + 1944) )
    *(_QWORD *)(v8 + 1944) = v39;
  if ( v36 != *(_QWORD *)(a2 + 544) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
    *(_QWORD *)(v8 + 328) += (v36 >> *(_BYTE *)(v8 + 488)) - (v29 >> *(_BYTE *)(v8 + 488));
    *(_QWORD *)(a2 + 544) = v36;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  NtfsPurgeFileRecordCache(a1);
}
