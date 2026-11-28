/*
 * XREFs of TxfActOnFile @ 0x1C012ADC0
 * Callers:
 *     TxfActOnAllStreamsForTransaction @ 0x1C012AD0C (TxfActOnAllStreamsForTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C015BB34 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C01B7A4C (NtfsCheckScbForLinkRemoval.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     TxfCompleteRequest @ 0x1C0025384 (TxfCompleteRequest.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C0025400 (TxfReleaseTxfFcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     TxfActOnFileExceptionFilter @ 0x1C0051514 (TxfActOnFileExceptionFilter.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfDereferenceTxfScb @ 0x1C012BC8C (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 *     TxfFloatNonpagedScb @ 0x1C0206028 (TxfFloatNonpagedScb.c)
 */

__int64 __fastcall TxfActOnFile(
        __int64 a1,
        PERESOURCE *a2,
        int a3,
        int a4,
        unsigned int a5,
        CLFS_LSN *plsn1,
        __int64 a7)
{
  __int64 v8; // rbx
  BOOLEAN v9; // r15
  PERESOURCE *v10; // r13
  _QWORD *v11; // rax
  __int64 v12; // r9
  PERESOURCE *v13; // r13
  __int64 v14; // r14
  __int16 *Scb; // rax
  char v16; // r14
  char v17; // r15
  char v18; // cl
  void *v19; // rcx
  char v20; // r14
  __int64 v21; // rdx
  unsigned int jj; // ecx
  __int64 v23; // rcx
  unsigned int kk; // eax
  __int64 v25; // r14
  CLFS_LSN *v26; // r13
  CLFS_LSN *v27; // rax
  CLFS_LSN v28; // rdx
  CLFS_LSN *v29; // r15
  int v30; // r8d
  BOOLEAN v31; // r14
  unsigned int i; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  PERESOURCE ii; // rcx
  unsigned int j; // ecx
  __int64 v37; // rcx
  unsigned int k; // eax
  unsigned int m; // ecx
  __int64 v40; // rcx
  unsigned int n; // eax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // r14
  int v47; // edx
  __int64 v48; // r8
  int v49; // ecx
  unsigned __int64 v50; // rax
  __int64 v51; // r9
  int v52; // r9d
  __int64 v53; // rdx
  _QWORD *v54; // rax
  PVOID *v55; // rbx
  __int64 v56; // rdx
  _QWORD *v57; // rcx
  __int64 v58; // rdx
  CLFS_LSN *ullOffset; // rcx
  int v60; // ebx
  int Timeout; // [rsp+20h] [rbp-118h]
  char v63; // [rsp+71h] [rbp-C7h]
  char v64; // [rsp+72h] [rbp-C6h]
  char v65; // [rsp+73h] [rbp-C5h]
  char v66; // [rsp+74h] [rbp-C4h]
  char v67; // [rsp+76h] [rbp-C2h]
  NTSTATUS Status; // [rsp+78h] [rbp-C0h]
  __int64 v69; // [rsp+80h] [rbp-B8h]
  __int64 v70; // [rsp+98h] [rbp-A0h]
  __int64 v71; // [rsp+A0h] [rbp-98h]
  __int64 v72; // [rsp+A8h] [rbp-90h]
  _QWORD *v73; // [rsp+D0h] [rbp-68h]
  __int16 *v74; // [rsp+D8h] [rbp-60h]
  PERESOURCE Buffer[9]; // [rsp+F0h] [rbp-48h] BYREF
  PERESOURCE *v76; // [rsp+148h] [rbp+10h] BYREF
  int v77; // [rsp+150h] [rbp+18h]
  int v78; // [rsp+158h] [rbp+20h]

  v78 = a4;
  v77 = a3;
  v76 = a2;
  v8 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v64 = 0;
  Status = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  do
  {
    if ( Status == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(a1);
    }
    else if ( Status != -1073741608 )
    {
      goto LABEL_5;
    }
    if ( a1 )
      NtfsPreRequestProcessingExtend(a1, Status);
LABEL_5:
    v9 = 0;
    v66 = 0;
    Status = 0;
    v63 = 0;
    v65 = 1;
    v10 = v76;
    Buffer[0] = v76[1];
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
    v11 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 64) + 1328LL), Buffer);
    v73 = v11;
    if ( v11 )
    {
      v8 = v11[1];
      v69 = v8;
      if ( (v77 & 0x8000) == 0 )
      {
        if ( !v77 && !v78 && a5 == 4 )
        {
          if ( *(PERESOURCE **)(v8 + 304) == v10 )
          {
            ExAcquireResourceExclusiveLite(v10[16], 1u);
            *((_DWORD *)v10 + 1) &= ~0x4000u;
            ExReleaseResourceLite(v10[16]);
          }
LABEL_102:
          ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
          goto LABEL_206;
        }
        while ( !v63 )
        {
          v31 = 1;
          if ( v9 )
            NtfsPurgeFileRecordCache(a1);
          if ( *(_QWORD *)(v8 + 104) )
          {
            v31 = NtfsAcquirePagingResourceExclusive(0LL, v8, v9);
            if ( v31 )
            {
              NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
              for ( i = 0; i < 2; ++i )
              {
                v33 = *(_QWORD *)(a1 + 8LL * i + 40);
                if ( !v33 || v33 == v8 )
                {
                  *(_QWORD *)(a1 + 8LL * i + 40) = v8;
                  break;
                }
              }
              v34 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v34 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v34 + 104));
            }
          }
          if ( v31 && NtfsAcquireExclusiveFcb(a1, v8, 0LL, v9 != 0 ? 5 : 3) )
          {
            *(_DWORD *)(v8 + 4) |= 0x80000000;
            if ( v9 )
            {
              ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
              v64 = 0;
              v8 = v69;
              v9 = v66;
            }
            v63 = 1;
          }
          else
          {
            for ( j = 0; j < 2; ++j )
            {
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == v8 )
              {
                v37 = v8;
                if ( *(_WORD *)v8 != 1794 )
                  v37 = *(_QWORD *)(v8 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v37 + 104));
                if ( a1 )
                {
                  for ( k = 0; k < 2; ++k )
                  {
                    if ( *(_QWORD *)(a1 + 8LL * k + 40) == v8 )
                      *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                  }
                }
                break;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 28));
            v64 = 1;
            v9 = 1;
            v66 = 1;
            ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
            v8 = v69;
          }
        }
      }
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        if ( v63 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v8 )
            {
              v40 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v40 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v40 + 104));
              if ( a1 )
              {
                for ( n = 0; n < 2; ++n )
                {
                  if ( *(_QWORD *)(a1 + 8LL * n + 40) == v8 )
                    *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
                }
              }
              break;
            }
          }
          NtfsReleaseFcbEx(a1, v8, 0);
        }
        v73 = 0LL;
      }
    }
    if ( v73 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
      v8 = v69;
      v70 = v69;
      if ( (*(_DWORD *)(v69 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v69, 0LL, 0LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v69 + 88) + 4432LL) & 0x10) != 0 )
          NtfsFixupQuota(a1);
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 30) )
            NtfsReleaseSharedResources(a1);
        }
      }
      v13 = v76;
      ExAcquireResourceExclusiveLite(v76[16], 1u);
      v14 = (__int64)v13[4];
      v71 = v14;
      if ( v14 )
      {
        ++*(_DWORD *)(v14 + 28);
        while ( 1 )
        {
          if ( !v14 )
            goto LABEL_43;
          if ( *(_DWORD *)(v14 + 4) == 128 )
            break;
LABEL_40:
          v19 = (void *)v14;
          v14 = *(_QWORD *)(v14 + 72);
          v71 = v14;
          if ( v14 )
            ++*(_DWORD *)(v14 + 28);
          TxfDereferenceTxfScb(v19);
          ExAcquireResourceExclusiveLite(v13[16], 1u);
        }
        Scb = NtfsCreateScb(a1, v8, 128, (const void **)(v14 + 8), 1, v14, 0LL);
        v74 = Scb;
        v72 = (__int64)Scb;
        if ( !Scb || *((_DWORD *)Scb + 60) != 128 )
        {
          *(_DWORD *)(v14 + 24) &= 0xFFFFF3FF;
          goto LABEL_40;
        }
        v16 = 0;
        v67 = 0;
        v17 = 0;
        _InterlockedIncrement((volatile signed __int32 *)Scb + 49);
        v18 = v78;
        if ( (v78 & 1) != 0 && *((_WORD *)v76 + 68) )
          goto LABEL_141;
        if ( (v78 & 2) != 0 && (Scb[2] & 0x20) != 0 )
        {
          v42 = *((_QWORD *)Scb + 64);
          if ( v42 )
          {
            if ( (*(_DWORD *)(v42 + 24) & 0x800) != 0 )
              goto LABEL_141;
          }
        }
        if ( (v78 & 8) != 0 )
        {
          if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v72 + 272) + 16LL), 0LL) )
            goto LABEL_141;
          v18 = v78;
        }
        if ( (v18 & 4) == 0 || MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v72 + 272) + 16LL), 0LL) )
        {
LABEL_24:
          if ( (v77 & 1) != 0
            || (v77 & 0x20) != 0 && v16
            || (v77 & 4) != 0 && (*((_DWORD *)v76 + 1) & 0x2000) != 0
            || (v77 & 8) != 0
            && (*(_BYTE *)(v72 + 4) & 0x20) != 0
            && (v43 = *(_QWORD *)(v72 + 512)) != 0
            && (*(_DWORD *)(v43 + 24) & 0x800) != 0
            || (v77 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v72 + 512) + 24LL) & 0x400) != 0 && v16
            || (v77 & 0x10) != 0
            && (*(_BYTE *)(v72 + 4) & 0x20) != 0
            && (v44 = *(_QWORD *)(v72 + 512)) != 0
            && (*(_DWORD *)(v44 + 24) & 0x800) != 0
            && !v16 )
          {
            v17 = 1;
          }
          if ( v17 )
            goto LABEL_159;
          if ( (v77 & 0x40) != 0 )
          {
            v45 = TxfCurrentWritableVersion(v71, 1, 0);
            v46 = v45;
            if ( v45 )
            {
              if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v45 + 152)) || *(_QWORD *)(v46 + 288) )
                v17 = 1;
            }
          }
          if ( v17 )
          {
LABEL_159:
            *(_DWORD *)(v72 + 496) |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)(v72 + 512) + 24LL) |= 0x20000000u;
            ExReleaseResourceLite(v13[16]);
            v47 = NtfsFlushUserStream(a1, v72, 0LL, 0, 0);
            Status = v47;
            *(_DWORD *)(v72 + 496) &= ~0x40000000u;
            v48 = *(_QWORD *)(a1 + 104);
            v49 = *(_DWORD *)(v48 + 20);
            if ( v49 == -1072037841
              || v49 == -1072037845
              || v49 == -1073741202
              || v49 == -1073741432
              || v49 == -1073741435
              || v49 == -1073741496
              || (v50 = (unsigned int)(v49 + 1073741670), (unsigned int)v50 <= 0x3E)
              && (v51 = 0x4000004000000289LL, _bittest64(&v51, v50))
              || v49 == -1073741697
              || (unsigned int)(v49 + 1073741811) <= 0x15 && (v52 = 2098243, _bittest(&v52, v49 + 1073741811))
              || v49 == -2147483626 )
            {
              if ( (*(_DWORD *)(v48 + 396) & 0x20) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967266LL, 3412329LL);
                *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = -30;
                *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) &= ~0x20u;
                v54 = *(_QWORD **)(a1 + 400);
                v55 = (PVOID *)(v54 - 7);
                v56 = *v54;
                v57 = (_QWORD *)v54[1];
                if ( *(_QWORD **)(*v54 + 8LL) != v54 || (_QWORD *)*v57 != v54 )
                  __fastfail(3u);
                *v57 = v56;
                *(_QWORD *)(v56 + 8) = v57;
                _InterlockedDecrement((volatile signed __int32 *)v55[4] + 12);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v55[4] + 16, 0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb(v55[4]);
                ExFreeToNPagedLookasideList(&TxfFcbCleanupLookasideList, v55);
              }
              v58 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 20LL);
              if ( NtfsStatusDebugFlags && (_DWORD)v58 )
                NtfsStatusTraceAndDebugInternal(a1, v58, 3412360LL);
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL));
            }
            if ( v47 < 0 )
            {
              ++*((_DWORD *)TxfData + 3);
              if ( v47 == -1073741740 )
              {
                v53 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 20LL);
                if ( NtfsStatusDebugFlags )
                {
                  if ( (_DWORD)v53 )
                    NtfsStatusTraceAndDebugInternal(0LL, v53, 3412447LL);
                }
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3412450LL);
              ExRaiseStatus(Status);
            }
            ExAcquireResourceExclusiveLite(v13[16], 1u);
            *(_DWORD *)(*(_QWORD *)(v72 + 512) + 24LL) |= 0x40000000u;
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v72 + 272) + 16LL), 0LL) )
              *(_DWORD *)(*(_QWORD *)(v72 + 512) + 24LL) &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v72 + 512) + 24LL) &= ~0x400u;
            ExReleaseResourceLite(v13[16]);
            NtfsWriteFileSizes(a1, v72, 0LL, 1, 1, 1);
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsPurgeFileRecordCache(a1);
            ExAcquireResourceExclusiveLite(v13[16], 1u);
          }
          else
          {
            v65 = 0;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = 0;
          if ( v67 )
          {
            TxfFloatNonpagedScb(a1, v72);
            *(_DWORD *)(*(_QWORD *)(v72 + 512) + 24LL) &= ~0x800u;
          }
          _InterlockedDecrement((volatile signed __int32 *)v74 + 49);
          v8 = v69;
          v14 = v71;
          goto LABEL_40;
        }
LABEL_141:
        v16 = 1;
        v67 = 1;
        goto LABEL_24;
      }
LABEL_43:
      ExReleaseResourceLite(v13[16]);
      v20 = v65;
      if ( v65 )
      {
        v29 = plsn1;
        if ( plsn1 )
        {
          if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v8 + 240)) )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v8, v30, v12, Timeout, 0, 0, 0LL, (__int64)v29, 0LL, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      v21 = a5;
      if ( (a5 & 1) != 0 && v65 )
        *(_DWORD *)(*(_QWORD *)(v8 + 304) + 4LL) |= 0x80u;
      if ( (v21 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 304) + 4LL) |= 0x4000u;
      }
      else if ( (v21 & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 304) + 4LL) &= ~0x4000u;
      }
    }
    else
    {
      v21 = a5;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v76 + 1) |= 0x80u;
      if ( (v21 & 2) != 0 )
      {
        *((_DWORD *)v76 + 1) |= 0x4000u;
      }
      else if ( (v21 & 4) != 0 )
      {
        *((_DWORD *)v76 + 1) &= ~0x4000u;
      }
      for ( ii = v76[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
        *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
      v20 = 1;
    }
    if ( v20 )
    {
      v25 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      v26 = (CLFS_LSN *)v76;
      ExAcquireResourceExclusiveLite(v76[16], 1u);
      v27 = v26 + 12;
      v28 = v26[12];
      if ( (CLFS_LSN *)v28.ullOffset != &v26[12] )
      {
        ullOffset = (CLFS_LSN *)v26[13].ullOffset;
        if ( *(CLFS_LSN **)(v28.ullOffset + 8) != v27 || (CLFS_LSN *)ullOffset->ullOffset != v27 )
          __fastfail(3u);
        *ullOffset = v28;
        *(_QWORD *)(v28.ullOffset + 8) = ullOffset;
        v26[13].ullOffset = (ULONGLONG)&v26[12];
        v27->ullOffset = (ULONGLONG)v27;
        v26[14] = CLFS_LSN_INVALID_EXT;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v76);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v25 + 24) + 856LL), 0);
    }
    if ( !v73 )
      goto LABEL_102;
    if ( v63 )
    {
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == v8 )
        {
          v23 = v8;
          if ( *(_WORD *)v8 != 1794 )
            v23 = *(_QWORD *)(v8 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
          if ( a1 )
          {
            for ( kk = 0; kk < 2; ++kk )
            {
              if ( *(_QWORD *)(a1 + 8LL * kk + 40) == v8 )
                *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
            }
          }
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
    v70 = 0LL;
    v8 = v69;
    *(_DWORD *)(v69 + 4) &= ~0x80000000;
    if ( v63 )
    {
      NtfsReleaseFcbEx(a1, v69, 0);
      v63 = 0;
    }
LABEL_206:
    if ( v70 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
      v70 = 0LL;
      v8 = v69;
    }
    if ( v64 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      v64 = 0;
      v8 = v69;
    }
    if ( v63 )
      *(_DWORD *)(v8 + 4) &= ~0x80000000;
  }
  while ( Status == -1073741432 || Status == -1073741608 );
  if ( Status >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = Status;
  v60 = ~*(_DWORD *)(a1 + 8) & 0x10000;
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  LOBYTE(v21) = Status >= 0;
  TxfCompleteRequest((_QWORD *)a1, v21, 0LL, v12);
  *(_DWORD *)(a1 + 8) &= ~v60;
  return (unsigned int)Status;
}
