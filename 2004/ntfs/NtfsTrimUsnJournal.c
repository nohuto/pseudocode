/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C00F9E18
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C027F424 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0007160 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C00071DC (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeCacheSection @ 0x1C0110F98 (NtfsPurgeCacheSection.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C011D768 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012D244 (NtfsFlushAndPurgeScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EA364 (NtfsDeleteAllocationForward.c)
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r13
  char *v9; // rbx
  __int64 v10; // rcx
  __int64 i; // rcx
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // rdx
  BOOLEAN v20; // r12
  bool v21; // zf
  __int64 v22; // r12
  __int64 j; // rax
  __int64 v24; // rcx
  __int64 v25; // r12
  BOOLEAN v26; // dl
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned int k; // eax
  __int64 v30; // rcx
  int v31; // r9d
  __int64 v32; // r15
  __int64 v33; // r12
  char v34; // cl
  __int64 v35; // rbx
  __int64 v36; // r15
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rbx
  char v41; // cl
  __int64 v42; // r8
  unsigned __int64 v43; // r15
  unsigned __int64 v44; // rax
  BOOLEAN v45; // [rsp+40h] [rbp-98h]
  char v46[5]; // [rsp+43h] [rbp-95h] BYREF
  __int64 v47; // [rsp+48h] [rbp-90h] BYREF
  char v48; // [rsp+50h] [rbp-88h] BYREF
  __int64 v49; // [rsp+58h] [rbp-80h]
  int v50; // [rsp+60h] [rbp-78h]
  int v51; // [rsp+64h] [rbp-74h]
  unsigned int v52; // [rsp+68h] [rbp-70h]
  __int64 v53; // [rsp+70h] [rbp-68h] BYREF
  __int64 v54; // [rsp+78h] [rbp-60h]
  __int64 v55; // [rsp+80h] [rbp-58h]
  unsigned __int64 v56; // [rsp+88h] [rbp-50h]
  unsigned __int64 v57; // [rsp+90h] [rbp-48h]
  __int64 v58; // [rsp+98h] [rbp-40h]
  char *v60; // [rsp+F8h] [rbp+20h]
  unsigned __int64 v61; // [rsp+F8h] [rbp+20h]

  v47 = 0LL;
  v7 = *(_QWORD *)(a1 + 96);
  v55 = v7;
  v8 = *(_QWORD *)(v7 + 1928);
  v54 = 0LL;
  v58 = 0LL;
  v56 = 0LL;
  v46[0] = 0;
  v9 = &v48;
  if ( a4 )
    v9 = a4;
  v60 = v9;
  *v9 = 1;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireResourceShared(v10, a2, 1u);
  if ( a3 )
  {
    v8 = -*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1);
  }
  else
  {
    for ( i = *(_QWORD *)(v7 + 1904); i + *(_QWORD *)(v7 + 1896) + v8 < *(_QWORD *)(a2 + 32); v8 += i )
      ;
  }
  if ( *(_WORD *)a2 == 1794 )
    v12 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v12 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v12);
  if ( v8 == *(_QWORD *)(v7 + 1928) )
  {
    NtfsReleaseCheckpointSynchronization(v13, v7, 19);
    *v9 = 0;
    return;
  }
  do
  {
    v15 = 0LL;
    v47 = 0LL;
    LOBYTE(v14) = 1;
    NtfsAcquireSharedVcb(a1, v7, v14);
    ExAcquirePushLockSharedEx(v7 + 656, 0LL);
    ExAcquireFastMutex((PFAST_MUTEX)(v7 + 1992));
    v16 = *(_QWORD *)(v7 + 1976);
    v17 = 0LL;
    if ( v16 != v7 + 1976 )
    {
      v17 = *(_QWORD *)(v16 - 24);
      if ( *(_QWORD *)(v17 + 280) >= v8 )
      {
        v15 = 0LL;
        v47 = 0LL;
        v17 = 0LL;
      }
      else
      {
        v47 = *(_QWORD *)(v16 - 24);
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 28));
        v15 = v47;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v7 + 1992));
    v18 = v7 + 656;
    ExReleasePushLockEx(v7 + 656, 0LL);
    if ( v17 )
    {
      if ( *(_QWORD *)(v15 + 112) )
      {
        v19 = 0LL;
        v49 = 0LL;
        v20 = 0;
        if ( *(_WORD *)v17 == 1794 )
        {
          v19 = v17;
        }
        else
        {
          if ( !*(_QWORD *)(v17 + 16) )
            goto LABEL_24;
          v19 = *(_QWORD *)(v17 + 168);
        }
        v49 = v19;
        while ( 1 )
        {
LABEL_24:
          if ( (*(_DWORD *)(v19 + 16) & 0x200) == 0
            || a1
            && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 2168LL)) )
          {
            if ( v20 )
            {
              v50 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v50 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                v24 = *(_QWORD *)(a1 + 8 * j + 40);
                if ( !v24 || v24 == v17 )
                  goto LABEL_63;
              }
              goto LABEL_64;
            }
            v22 = v49;
          }
          else
          {
            v21 = v20 == 0;
            v22 = v49;
            if ( !v21 )
              ExReleaseResourceLite(*(PERESOURCE *)(v49 + 112));
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v22 + 96) + 9712LL), Executive, 0, 0, 0LL);
          }
          v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 112), 1u);
          v19 = v49;
          if ( !v20 )
            goto LABEL_64;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
      if ( *(_QWORD *)(v15 + 112) )
      {
        NtfsReleaseFcbEx(a1, v15, 0);
        v25 = 0LL;
        v26 = 0;
        v45 = 0;
        if ( *(_WORD *)v17 == 1794 )
        {
          v25 = v17;
        }
        else if ( *(_QWORD *)(v17 + 16) )
        {
          v25 = *(_QWORD *)(v17 + 168);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v25 + 16) & 0x200) != 0
            && (!a1
             || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
             && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v25 + 96) + 2168LL)) )
            {
              if ( v45 )
                ExReleaseResourceLite(*(PERESOURCE *)(v25 + 112));
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v25 + 96) + 9712LL), Executive, 0, 0, 0LL);
              goto LABEL_56;
            }
            v26 = v45;
          }
          if ( v26 )
          {
            v51 = 0;
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v51 = j;
              if ( (unsigned int)j >= 2 )
                goto LABEL_64;
              v27 = *(_QWORD *)(a1 + 8 * j + 40);
              if ( !v27 || v27 == v17 )
                break;
            }
LABEL_63:
            *(_QWORD *)(a1 + 8 * j + 40) = v17;
LABEL_64:
            NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
            v18 = v7 + 656;
            break;
          }
LABEL_56:
          v26 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 112), 1u);
          v45 = v26;
          if ( !v26 )
            goto LABEL_64;
        }
      }
      if ( (*(_DWORD *)(v15 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, &v47);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v15, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExAcquirePushLockSharedEx(v18, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
      ExReleasePushLockEx(v18, 0LL);
      v15 = v47;
      NtfsTeardownStructures(a1, v47, (__int64)v46);
      if ( !v46[0] )
      {
        if ( *(_QWORD *)(v15 + 112) )
        {
          v28 = v15;
          if ( *(_WORD *)v15 != 1794 )
            v28 = *(_QWORD *)(v15 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v28 + 112));
          if ( a1 )
          {
            v52 = 0;
            for ( k = 0; ; ++k )
            {
              v52 = k;
              if ( k >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * k + 40) == v15 )
                *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        NtfsReleaseFcbEx(a1, v15, 0);
      }
    }
    NtfsReleaseVcb(a1, v7);
  }
  while ( v15 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(v30, v7, 19);
  *v60 = 0;
  v53 = 0LL;
  v57 = 0LL;
  v32 = *(_QWORD *)(a2 + 544);
  v54 = v32;
  v61 = *(_QWORD *)(v7 + 1952);
  v56 = v61;
  v33 = *(_QWORD *)(v7 + 1896) + 2LL * *(_QWORD *)(v7 + 1904);
  v58 = v33;
  if ( v32 < v33 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    v34 = *(_BYTE *)(v7 + 488);
    *(_QWORD *)(v7 + 328) -= v32 >> v34;
    *(_QWORD *)(v7 + 328) += v33 >> v34;
    *(_QWORD *)(a2 + 544) = v33;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  }
  if ( a3 )
  {
    if ( v8 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2822744LL);
    *(_QWORD *)(a2 + 448) = v8;
    *(_QWORD *)(a2 + 32) = v8;
    *(_QWORD *)(a2 + 40) = v8;
    LOBYTE(v31) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v31, 1, 0);
  }
  v35 = ((v8 + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488)) - 1;
  v53 = *(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952);
  v36 = -1LL;
  do
  {
    v37 = NtfsDeleteAllocationForward(a1, *(_QWORD *)(a2 + 264), a2, v36 + 1, v35);
    v36 = v37;
    if ( v37 < v35 )
    {
      v38 = ((v37 + 1) << *(_BYTE *)(v7 + 488)) - *(_QWORD *)(v7 + 1928);
      v49 = v38;
      if ( v38 > 0 )
        NtfsPurgeCacheSection(a1, a2, &v53, (unsigned int)v38, 0);
    }
  }
  while ( v36 < v35 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  v39 = *(_QWORD *)(a2 + 456);
  if ( v39 <= v33 )
    v40 = v33 - v39;
  else
    v40 = *(_QWORD *)(v7 + 1904);
  v54 = v40;
  v41 = *(_BYTE *)(v7 + 488);
  *(_QWORD *)(v7 + 328) -= *(__int64 *)(a2 + 544) >> v41;
  *(_QWORD *)(v7 + 328) += v40 >> v41;
  *(_QWORD *)(a2 + 544) = v40;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  v53 = *(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952);
  NtfsPurgeCacheSection(a1, a2, &v53, (unsigned int)(v8 - *(_DWORD *)(v7 + 1928)), 0);
  v43 = v8 & 0xFFFFFFFFFFC00000uLL;
  v57 = v8 & 0xFFFFFFFFFFC00000uLL;
  if ( (v8 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v43 -= 0x400000LL;
    v57 = v43;
  }
  if ( v43 == *(_QWORD *)(v7 + 1952) )
  {
    v44 = v61;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2, v42);
    *(_QWORD *)(v7 + 1952) = v43;
    v44 = v43;
    v56 = v43;
  }
  *(_QWORD *)(v7 + 1928) = v8;
  if ( v44 != *(_QWORD *)(v7 + 1952) )
    *(_QWORD *)(v7 + 1952) = v44;
  if ( v40 != *(_QWORD *)(a2 + 544) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    *(_QWORD *)(v7 + 328) += (v40 >> *(_BYTE *)(v7 + 488)) - (v33 >> *(_BYTE *)(v7 + 488));
    *(_QWORD *)(a2 + 544) = v40;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  NtfsPurgeFileRecordCache(a1);
}
