/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C0107254
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0249804 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01086F0 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C012D204 (NtfsFreeFcbUsnRecord.c)
 *     NtfsDeleteAllocationForward @ 0x1C01B1954 (NtfsDeleteAllocationForward.c)
 */

void __fastcall NtfsTrimUsnJournal(_QWORD *a1, __int64 a2, char a3, char *a4)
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
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rbx
  char v34; // cl
  __int64 v35; // rcx
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // rax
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
  v8 = a1[8];
  v41 = v8;
  v9 = *(_QWORD *)(v8 + 1912);
  v38[0] = 0;
  v10 = &v40;
  if ( a4 )
    v10 = a4;
  *v10 = 1;
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsAcquireResourceShared(v11, a2, 1u);
  if ( a3 )
  {
    v9 = -*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1);
  }
  else
  {
    for ( i = *(_QWORD *)(v8 + 1888); i + *(_QWORD *)(v8 + 1880) + v9 < *(_QWORD *)(a2 + 32); v9 += i )
      ;
  }
  if ( *(_WORD *)a2 == 1794 )
    v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v13 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v13);
  if ( v9 == *(_QWORD *)(v8 + 1912) )
  {
    NtfsReleaseCheckpointSynchronization(v14, v8, 19);
    *v10 = 0;
    return;
  }
  do
  {
    v15 = v7;
    v39 = v7;
    NtfsAcquireSharedVcb((__int64)a1, v8, 1);
    ExAcquirePushLockSharedEx(v8 + 640, 0LL);
    ExAcquireFastMutex((PFAST_MUTEX)(v8 + 1976));
    v16 = *(_QWORD *)(v8 + 1960);
    if ( v16 != v8 + 1960 )
    {
      v7 = *(_QWORD *)(v16 - 24);
      if ( *(_QWORD *)(v7 + 280) >= v9 )
      {
        v15 = 0LL;
        v39 = 0LL;
        v7 = 0LL;
      }
      else
      {
        v39 = *(_QWORD *)(v16 - 24);
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 28));
        v15 = v39;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v8 + 1976));
    ExReleasePushLockEx(v8 + 640, 0LL);
    if ( v7 )
    {
      if ( *(_QWORD *)(v15 + 112) )
      {
        NtfsAcquirePagingResourceExclusive((__int64)a1, v15, 1u);
        for ( j = 0; ; ++j )
        {
          v42 = j;
          if ( j >= 2 )
            break;
          v18 = j;
          v19 = a1[j + 5];
          if ( !v19 || v19 == v15 )
            goto LABEL_30;
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 1);
        if ( !*(_QWORD *)(v15 + 112) )
          goto LABEL_32;
        NtfsReleaseFcbEx((__int64)a1, v15, 0);
        NtfsAcquirePagingResourceExclusive((__int64)a1, v15, 1u);
        for ( k = 0; ; ++k )
        {
          v43 = k;
          if ( k >= 2 )
            break;
          v18 = k;
          v21 = a1[k + 5];
          if ( !v21 || v21 == v15 )
          {
LABEL_30:
            a1[v18 + 5] = v15;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 1);
LABEL_32:
      if ( (*(_DWORD *)(v15 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, &v39);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction((__int64)a1);
      }
      ExAcquirePushLockSharedEx(v8 + 640, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
      ExReleasePushLockEx(v8 + 640, 0LL);
      v7 = 0LL;
      v15 = v39;
      NtfsTeardownStructures((__int64)a1, v39, 0LL, 0, v38);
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
              if ( a1[m + 5] == v15 )
                a1[m + 5] = 0LL;
            }
          }
        }
        NtfsReleaseFcbEx((__int64)a1, v15, 0);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
  }
  while ( v15 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(v24, v8, 19);
  *v10 = v7;
  v25 = *(_QWORD *)(a2 + 544);
  v46 = v25;
  v51 = *(_QWORD *)(v8 + 1936);
  v47 = v51;
  v26 = *(_QWORD *)(v8 + 1880) + 2LL * *(_QWORD *)(v8 + 1888);
  v49 = v26;
  if ( v25 < v26 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 704));
    v27 = *(_BYTE *)(v8 + 480);
    *(_QWORD *)(v8 + 320) -= v25 >> v27;
    *(_QWORD *)(v8 + 320) += v26 >> v27;
    *(_QWORD *)(a2 + 544) = v26;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 704));
  }
  if ( a3 )
  {
    if ( v9 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 2822613LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 2822613LL);
    }
    *(_QWORD *)(a2 + 448) = v9;
    *(_QWORD *)(a2 + 32) = v9;
    *(_QWORD *)(a2 + 40) = v9;
    NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 0);
  }
  v28 = ((v9 + *(unsigned int *)(v8 + 472)) >> *(_BYTE *)(v8 + 480)) - 1;
  FileOffset.QuadPart = *(_QWORD *)(v8 + 1912) - *(_QWORD *)(v8 + 1936);
  v29 = -1LL;
  do
  {
    v30 = NtfsDeleteAllocationForward(a1, *(_QWORD *)(a2 + 264), a2, v29 + 1, v28);
    v29 = v30;
    if ( v30 < v28 )
    {
      v31 = ((v30 + 1) << *(_BYTE *)(v8 + 480)) - *(_QWORD *)(v8 + 1912);
      v39 = v31;
      if ( v31 > 0 )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v31, 0);
    }
  }
  while ( v29 < v28 );
  NtfsCheckpointCurrentTransaction((__int64)a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 704));
  v32 = *(_QWORD *)(a2 + 456);
  if ( v32 <= v26 )
    v33 = v26 - v32;
  else
    v33 = *(_QWORD *)(v8 + 1888);
  v46 = v33;
  v34 = *(_BYTE *)(v8 + 480);
  *(_QWORD *)(v8 + 320) -= *(__int64 *)(a2 + 544) >> v34;
  *(_QWORD *)(v8 + 320) += v33 >> v34;
  *(_QWORD *)(a2 + 544) = v33;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 704));
  v35 = *(_QWORD *)(v8 + 1912);
  FileOffset.QuadPart = v35 - *(_QWORD *)(v8 + 1936);
  CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v9 - v35, 0);
  v36 = v9 & 0xFFFFFFFFFFC00000uLL;
  v48 = v9 & 0xFFFFFFFFFFC00000uLL;
  if ( (v9 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v36 -= 0x400000LL;
    v48 = v36;
  }
  if ( v36 == *(_QWORD *)(v8 + 1936) )
  {
    v37 = v51;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v8 + 1936) = v36;
    v37 = v36;
    v47 = v36;
  }
  *(_QWORD *)(v8 + 1912) = v9;
  if ( v37 != *(_QWORD *)(v8 + 1936) )
    *(_QWORD *)(v8 + 1936) = v37;
  if ( v33 != *(_QWORD *)(a2 + 544) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 704));
    *(_QWORD *)(v8 + 320) += (v33 >> *(_BYTE *)(v8 + 480)) - (v26 >> *(_BYTE *)(v8 + 480));
    *(_QWORD *)(a2 + 544) = v33;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 704));
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
  NtfsPurgeFileRecordCache((__int64)a1);
}
