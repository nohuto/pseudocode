/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C0145000
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C00D549C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0255240 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0025E60 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationForward @ 0x1C00B07F4 (NtfsDeleteAllocationForward.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00DDA2C (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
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
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned int j; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int k; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int m; // eax
  __int64 v24; // rcx
  __int64 v25; // r12
  __int64 v26; // r13
  char v27; // cl
  __int64 v28; // rbx
  __int64 v29; // r12
  LONGLONG v30; // rax
  __int64 v31; // rax
  __int64 v32; // rbx
  char v33; // cl
  unsigned __int64 v34; // r12
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  char v37; // [rsp+28h] [rbp-B0h]
  char v38[7]; // [rsp+41h] [rbp-97h] BYREF
  __int64 v39; // [rsp+48h] [rbp-90h] BYREF
  char v40; // [rsp+50h] [rbp-88h] BYREF
  __int64 v41; // [rsp+58h] [rbp-80h]
  unsigned int v42; // [rsp+60h] [rbp-78h]
  unsigned int v43; // [rsp+64h] [rbp-74h]
  unsigned int v44; // [rsp+68h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-68h] BYREF
  __int64 v46; // [rsp+78h] [rbp-60h]
  unsigned __int64 v47; // [rsp+80h] [rbp-58h]
  unsigned __int64 v48; // [rsp+88h] [rbp-50h]
  __int64 v49; // [rsp+90h] [rbp-48h]
  unsigned __int64 v51; // [rsp+F8h] [rbp+20h]

  v7 = 0LL;
  v39 = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v41 = v8;
  v9 = *(_QWORD *)(v8 + 1920);
  v38[0] = 0;
  v10 = &v40;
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
    v15 = v7;
    v39 = v7;
    NtfsAcquireSharedVcb(a1, v8, 1);
    ExAcquirePushLockSharedEx(v8 + 648, 0LL);
    ExAcquireFastMutex((PFAST_MUTEX)(v8 + 1984));
    v16 = *(_QWORD *)(v8 + 1968);
    if ( v16 != v8 + 1968 )
    {
      v7 = *(_QWORD *)(v16 - 24);
      if ( *(_QWORD *)(v7 + 280) < v9 )
      {
        v39 = *(_QWORD *)(v16 - 24);
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 28));
        v15 = v39;
      }
      else
      {
        v15 = 0LL;
        v39 = 0LL;
        v7 = 0LL;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v8 + 1984));
    ExReleasePushLockEx(v8 + 648, 0LL);
    if ( v7 )
    {
      if ( *(_QWORD *)(v15 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v15, 1u);
        for ( j = 0; ; ++j )
        {
          v42 = j;
          if ( j >= 2 )
            break;
          v18 = j;
          v19 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v19 || v19 == v15 )
            goto LABEL_30;
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
        if ( !*(_QWORD *)(v15 + 112) )
          goto LABEL_32;
        NtfsReleaseFcbEx(a1, v15, 0);
        NtfsAcquirePagingResourceExclusive(a1, v15, 1u);
        for ( k = 0; ; ++k )
        {
          v43 = k;
          if ( k >= 2 )
            break;
          v18 = k;
          v21 = *(_QWORD *)(a1 + 8LL * k + 40);
          if ( !v21 || v21 == v15 )
          {
LABEL_30:
            *(_QWORD *)(a1 + 8 * v18 + 40) = v15;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
LABEL_32:
      if ( (*(_DWORD *)(v15 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, &v39);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v15, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExAcquirePushLockSharedEx(v8 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
      ExReleasePushLockEx(v8 + 648, 0LL);
      v7 = 0LL;
      v15 = v39;
      NtfsTeardownStructures(a1, v39, 0LL, 0, v38);
      if ( !v38[0] )
      {
        if ( *(_QWORD *)(v15 + 112) )
        {
          v22 = v15;
          if ( *(_WORD *)v15 != 1794 )
            v22 = *(_QWORD *)(v15 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
          if ( a1 )
          {
            for ( m = 0; ; ++m )
            {
              v44 = m;
              if ( m >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == v15 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        NtfsReleaseFcbEx(a1, v15, 0);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
  }
  while ( v15 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(v24, v8, 19);
  *v10 = v7;
  v25 = *(_QWORD *)(a2 + 544);
  v46 = v25;
  v51 = *(_QWORD *)(v8 + 1944);
  v47 = v51;
  v26 = *(_QWORD *)(v8 + 1888) + 2LL * *(_QWORD *)(v8 + 1896);
  v49 = v26;
  if ( v25 < v26 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
    v27 = *(_BYTE *)(v8 + 488);
    *(_QWORD *)(v8 + 328) -= v25 >> v27;
    *(_QWORD *)(v8 + 328) += v26 >> v27;
    *(_QWORD *)(a2 + 544) = v26;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  }
  if ( a3 )
  {
    if ( v9 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2822735LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2822735LL);
    }
    *(_QWORD *)(a2 + 448) = v9;
    *(_QWORD *)(a2 + 32) = v9;
    *(_QWORD *)(a2 + 40) = v9;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  }
  v28 = ((v9 + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488)) - 1;
  FileOffset.QuadPart = *(_QWORD *)(v8 + 1920) - *(_QWORD *)(v8 + 1944);
  v29 = -1LL;
  do
  {
    v30 = NtfsDeleteAllocationForward(a1, *(_FILE_OBJECT **)(a2 + 264), (struct _CC_FILE_SIZES *)a2, v29 + 1, v28, v37);
    v29 = v30;
    if ( v30 < v28 )
    {
      v36 = ((v30 + 1) << *(_BYTE *)(v8 + 488)) - *(_QWORD *)(v8 + 1920);
      v39 = v36;
      if ( v36 > 0 )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v36, 0);
    }
  }
  while ( v29 < v28 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  v31 = *(_QWORD *)(a2 + 456);
  if ( v31 > v26 )
    v32 = *(_QWORD *)(v8 + 1896);
  else
    v32 = v26 - v31;
  v46 = v32;
  v33 = *(_BYTE *)(v8 + 488);
  *(_QWORD *)(v8 + 328) -= *(__int64 *)(a2 + 544) >> v33;
  *(_QWORD *)(v8 + 328) += v32 >> v33;
  *(_QWORD *)(a2 + 544) = v32;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  FileOffset.QuadPart = *(_QWORD *)(v8 + 1920) - *(_QWORD *)(v8 + 1944);
  CcPurgeCacheSection(
    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL),
    &FileOffset,
    v9 - *(_DWORD *)(v8 + 1920),
    0);
  v34 = v9 & 0xFFFFFFFFFFC00000uLL;
  v48 = v9 & 0xFFFFFFFFFFC00000uLL;
  if ( (v9 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v34 -= 0x400000LL;
    v48 = v34;
  }
  if ( v34 == *(_QWORD *)(v8 + 1944) )
  {
    v35 = v51;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v8 + 1944) = v34;
    v35 = v34;
    v47 = v34;
  }
  *(_QWORD *)(v8 + 1920) = v9;
  if ( v35 != *(_QWORD *)(v8 + 1944) )
    *(_QWORD *)(v8 + 1944) = v35;
  if ( v32 != *(_QWORD *)(a2 + 544) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
    *(_QWORD *)(v8 + 328) += (v32 >> *(_BYTE *)(v8 + 488)) - (v26 >> *(_BYTE *)(v8 + 488));
    *(_QWORD *)(a2 + 544) = v32;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  NtfsPurgeFileRecordCache(a1);
}
