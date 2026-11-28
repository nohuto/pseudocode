/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C00B34EC
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C021F97C (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsDeleteAllocationForward @ 0x1C00A5684 (NtfsDeleteAllocationForward.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8FF4 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r15
  char *v9; // r12
  __int64 v10; // rcx
  __int64 i; // rcx
  __int64 v12; // rbx
  struct _ERESOURCE *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rcx
  unsigned int j; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int k; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int m; // eax
  int v25; // r9d
  __int64 v26; // r12
  __int64 v27; // r13
  char v28; // cl
  __int64 v29; // rbx
  __int64 v30; // r12
  LONGLONG v31; // rax
  __int64 v32; // rax
  __int64 v33; // rbx
  char v34; // cl
  __int64 v35; // rcx
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  char v39; // [rsp+28h] [rbp-B0h]
  char v40[7]; // [rsp+41h] [rbp-97h] BYREF
  __int64 v41; // [rsp+48h] [rbp-90h] BYREF
  char v42; // [rsp+50h] [rbp-88h] BYREF
  __int64 v43; // [rsp+58h] [rbp-80h]
  unsigned int v44; // [rsp+60h] [rbp-78h]
  unsigned int v45; // [rsp+64h] [rbp-74h]
  unsigned int v46; // [rsp+68h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-68h] BYREF
  __int64 v48; // [rsp+78h] [rbp-60h]
  unsigned __int64 v49; // [rsp+80h] [rbp-58h]
  unsigned __int64 v50; // [rsp+88h] [rbp-50h]
  __int64 v51; // [rsp+90h] [rbp-48h]
  char *v53; // [rsp+F8h] [rbp+20h]
  unsigned __int64 v54; // [rsp+F8h] [rbp+20h]

  v41 = 0LL;
  v7 = *(_QWORD *)(a1 + 64);
  v43 = v7;
  v8 = *(_QWORD *)(v7 + 1912);
  v40[0] = 0;
  v9 = &v42;
  if ( a4 )
    v9 = a4;
  v53 = v9;
  *v9 = 1;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireResourceShared(v10, a2, 1u);
  if ( a3 )
  {
    v8 = -*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1);
    v12 = v8;
  }
  else
  {
    for ( i = *(_QWORD *)(v7 + 1888); ; v8 += i )
    {
      v12 = v8;
      if ( v8 + i + *(_QWORD *)(v7 + 1880) >= *(_QWORD *)(a2 + 32) )
        break;
    }
  }
  if ( *(_WORD *)a2 == 1794 )
    v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v13 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v13);
  if ( v12 == *(_QWORD *)(v7 + 1912) )
  {
    NtfsReleaseCheckpointSynchronization(a1, v7, 19);
    *v9 = 0;
    return;
  }
  v15 = 0LL;
  do
  {
    v16 = v15;
    v41 = v15;
    LOBYTE(v14) = 1;
    NtfsAcquireSharedVcb(a1, v7, v14);
    ExAcquirePushLockSharedEx(v7 + 640, 0LL);
    ExAcquireFastMutex((PFAST_MUTEX)(v7 + 1976));
    v17 = *(_QWORD *)(v7 + 1960);
    if ( v17 != v7 + 1960 )
    {
      v15 = *(_QWORD *)(v17 - 24);
      if ( *(_QWORD *)(v15 + 264) < v8 )
      {
        v41 = *(_QWORD *)(v17 - 24);
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 28));
        v16 = v41;
      }
      else
      {
        v16 = 0LL;
        v41 = 0LL;
        v15 = 0LL;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v7 + 1976));
    ExReleasePushLockEx(v7 + 640, 0LL);
    if ( v15 )
    {
      v15 = 0LL;
      if ( *(_QWORD *)(v16 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v16, 1u);
        for ( j = 0; ; ++j )
        {
          v44 = j;
          if ( j >= 2 )
            break;
          v19 = j;
          v20 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v20 || v20 == v16 )
            goto LABEL_31;
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
        if ( !*(_QWORD *)(v16 + 104) )
          goto LABEL_33;
        NtfsReleaseFcbEx(a1, v16, 0);
        NtfsAcquirePagingResourceExclusive(a1, v16, 1u);
        for ( k = 0; ; ++k )
        {
          v45 = k;
          if ( k >= 2 )
            break;
          v19 = k;
          v22 = *(_QWORD *)(a1 + 8LL * k + 40);
          if ( !v22 || v22 == v16 )
          {
LABEL_31:
            *(_QWORD *)(a1 + 8 * v19 + 40) = v16;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
LABEL_33:
      if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, &v41);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v16, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExAcquirePushLockSharedEx(v7 + 640, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
      ExReleasePushLockEx(v7 + 640, 0LL);
      v16 = v41;
      NtfsTeardownStructures(a1, v41, 0, 0, (__int64)v40);
      if ( !v40[0] )
      {
        if ( *(_QWORD *)(v16 + 104) )
        {
          v23 = v16;
          if ( *(_WORD *)v16 != 1794 )
            v23 = *(_QWORD *)(v16 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
          if ( a1 )
          {
            for ( m = 0; ; ++m )
            {
              v46 = m;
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
    ExReleaseResourceLite((PERESOURCE)(v7 + 2152));
  }
  while ( v16 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(a1, v7, 19);
  *v53 = v15;
  v26 = *(_QWORD *)(a2 + 544);
  v48 = v26;
  v54 = *(_QWORD *)(v7 + 1936);
  v49 = v54;
  v27 = *(_QWORD *)(v7 + 1880) + 2LL * *(_QWORD *)(v7 + 1888);
  v51 = v27;
  if ( v26 < v27 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 704));
    v28 = *(_BYTE *)(v7 + 480);
    *(_QWORD *)(v7 + 320) -= v26 >> v28;
    *(_QWORD *)(v7 + 320) += v27 >> v28;
    *(_QWORD *)(a2 + 544) = v27;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 704));
  }
  if ( a3 )
  {
    if ( v8 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2822585LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2822585LL);
    }
    *(_QWORD *)(a2 + 448) = v8;
    *(_QWORD *)(a2 + 32) = v8;
    *(_QWORD *)(a2 + 40) = v8;
    LOBYTE(v25) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v25, 1, 0);
  }
  v29 = ((v8 + *(unsigned int *)(v7 + 472)) >> *(_BYTE *)(v7 + 480)) - 1;
  FileOffset.QuadPart = *(_QWORD *)(v7 + 1912) - *(_QWORD *)(v7 + 1936);
  v30 = -1LL;
  do
  {
    v31 = NtfsDeleteAllocationForward(a1, *(_QWORD *)(a2 + 264), a2, v30 + 1, v29, v39);
    v30 = v31;
    if ( v31 < v29 )
    {
      v38 = ((v31 + 1) << *(_BYTE *)(v7 + 480)) - *(_QWORD *)(v7 + 1912);
      v41 = v38;
      if ( v38 > 0 )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v38, 0);
    }
  }
  while ( v30 < v29 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 704));
  v32 = *(_QWORD *)(a2 + 456);
  if ( v32 > v27 )
    v33 = *(_QWORD *)(v7 + 1888);
  else
    v33 = v27 - v32;
  v48 = v33;
  v34 = *(_BYTE *)(v7 + 480);
  *(_QWORD *)(v7 + 320) -= *(__int64 *)(a2 + 544) >> v34;
  *(_QWORD *)(v7 + 320) += v33 >> v34;
  *(_QWORD *)(a2 + 544) = v33;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 704));
  v35 = *(_QWORD *)(v7 + 1912);
  FileOffset.QuadPart = v35 - *(_QWORD *)(v7 + 1936);
  NtfsPurgeCacheSection(v35, a2, &FileOffset, v8 - v35, 0);
  v36 = v8 & 0xFFFFFFFFFFC00000uLL;
  v50 = v8 & 0xFFFFFFFFFFC00000uLL;
  if ( (v8 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v36 -= 0x400000LL;
    v50 = v36;
  }
  if ( v36 == *(_QWORD *)(v7 + 1936) )
  {
    v37 = v54;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v7 + 1936) = v36;
    v37 = v36;
    v49 = v36;
  }
  *(_QWORD *)(v7 + 1912) = v8;
  if ( v37 != *(_QWORD *)(v7 + 1936) )
    *(_QWORD *)(v7 + 1936) = v37;
  if ( v33 != *(_QWORD *)(a2 + 544) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 704));
    *(_QWORD *)(v7 + 320) += (v33 >> *(_BYTE *)(v7 + 480)) - (v27 >> *(_BYTE *)(v7 + 480));
    *(_QWORD *)(a2 + 544) = v33;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 704));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  NtfsPurgeFileRecordCache(a1);
}
