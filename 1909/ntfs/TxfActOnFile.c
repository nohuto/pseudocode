/*
 * XREFs of TxfActOnFile @ 0x1C0115968
 * Callers:
 *     TxfActOnAllStreamsForTransaction @ 0x1C01158B4 (TxfActOnAllStreamsForTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C017C574 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C01E6A9C (NtfsCheckScbForLinkRemoval.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C0017820 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfCompleteRequest @ 0x1C0017868 (TxfCompleteRequest.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfActOnFileExceptionFilter @ 0x1C005541C (TxfActOnFileExceptionFilter.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfScb @ 0x1C011691C (TxfDereferenceTxfScb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDeleteTxfRmcb @ 0x1C015AB58 (TxfDeleteTxfRmcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 *     TxfFloatNonpagedScb @ 0x1C0239D1C (TxfFloatNonpagedScb.c)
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
  __int64 Scb; // rax
  char v16; // r14
  char v17; // r15
  char v18; // cl
  void *v19; // rcx
  char v20; // r14
  __int64 v21; // rdx
  unsigned int jj; // ecx
  __int64 v23; // rcx
  unsigned int kk; // eax
  CLFS_LSN *v25; // r15
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r14
  CLFS_LSN *v29; // r13
  CLFS_LSN *v30; // rax
  CLFS_LSN v31; // rdx
  char v32; // r14
  unsigned int i; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int j; // ecx
  __int64 v38; // rcx
  unsigned int k; // eax
  unsigned int m; // ecx
  __int64 v41; // rcx
  unsigned int n; // eax
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // r14
  int v48; // r8d
  __int64 v49; // rdx
  int v50; // ecx
  unsigned __int64 v51; // rax
  __int64 v52; // r9
  int v53; // r9d
  __int64 v54; // rdx
  __int64 v55; // rdx
  _QWORD *v56; // rax
  PVOID *v57; // rbx
  __int64 v58; // rdx
  _QWORD *v59; // rcx
  __int64 v60; // rdx
  PERESOURCE ii; // rcx
  CLFS_LSN *ullOffset; // rcx
  int v63; // ebx
  int Timeout; // [rsp+20h] [rbp-128h]
  char v66; // [rsp+71h] [rbp-D7h]
  char v67; // [rsp+72h] [rbp-D6h]
  char v68; // [rsp+73h] [rbp-D5h]
  char v69; // [rsp+74h] [rbp-D4h]
  char v70; // [rsp+76h] [rbp-D2h]
  NTSTATUS Status; // [rsp+78h] [rbp-D0h]
  __int64 v72; // [rsp+80h] [rbp-C8h]
  __int64 v73; // [rsp+98h] [rbp-B0h]
  __int64 v74; // [rsp+A0h] [rbp-A8h]
  __int64 v75; // [rsp+A8h] [rbp-A0h]
  _QWORD *v76; // [rsp+D0h] [rbp-78h]
  __int64 v78; // [rsp+E0h] [rbp-68h]
  _QWORD Buffer[12]; // [rsp+E8h] [rbp-60h] BYREF
  PERESOURCE *v80; // [rsp+158h] [rbp+10h] BYREF
  int v81; // [rsp+160h] [rbp+18h]
  int v82; // [rsp+168h] [rbp+20h]

  v82 = a4;
  v81 = a3;
  v80 = a2;
  Buffer[0] = 0LL;
  Buffer[1] = 0LL;
  v8 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v67 = 0;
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
    v69 = 0;
    Status = 0;
    v66 = 0;
    v68 = 1;
    v10 = v80;
    Buffer[0] = v80[1];
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    v11 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 1336LL), Buffer);
    v76 = v11;
    if ( v11 )
    {
      v8 = v11[1];
      v72 = v8;
      if ( (v81 & 0x8000) == 0 )
      {
        if ( !v81 && !v82 && a5 == 4 )
        {
          if ( *(PERESOURCE **)(v8 + 320) == v10 )
          {
            ExAcquireResourceExclusiveLite(v10[17], 1u);
            *((_DWORD *)v10 + 1) &= ~0x4000u;
            ExReleaseResourceLite(v10[17]);
          }
LABEL_98:
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
          goto LABEL_205;
        }
        while ( !v66 )
        {
          v32 = 1;
          if ( v9 )
            NtfsPurgeFileRecordCache(a1);
          if ( *(_QWORD *)(v8 + 112) )
          {
            v32 = NtfsAcquirePagingResourceExclusive(0LL, v8, v9);
            if ( v32 )
            {
              NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
              for ( i = 0; i < 2; ++i )
              {
                v34 = *(_QWORD *)(a1 + 8LL * i + 40);
                if ( !v34 || v34 == v8 )
                {
                  *(_QWORD *)(a1 + 8LL * i + 40) = v8;
                  break;
                }
              }
              v35 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v35 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
            }
          }
          if ( v32 && NtfsAcquireExclusiveFcb(a1, v8, 0LL, v9 != 0 ? 5 : 3) )
          {
            *(_DWORD *)(v8 + 4) |= 0x80000000;
            if ( v9 )
            {
              ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
              v67 = 0;
              v8 = v72;
              v9 = v69;
            }
            v66 = 1;
          }
          else
          {
            for ( j = 0; j < 2; ++j )
            {
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == v8 )
              {
                v38 = v8;
                if ( *(_WORD *)v8 != 1794 )
                  v38 = *(_QWORD *)(v8 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v38 + 112));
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
            v67 = 1;
            v9 = 1;
            v69 = 1;
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
            v8 = v72;
          }
        }
      }
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        if ( v66 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v8 )
            {
              v41 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v41 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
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
        v76 = 0LL;
      }
    }
    if ( v76 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
      v8 = v72;
      v73 = v72;
      if ( (*(_DWORD *)(v72 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v72, 0LL, 0LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v72 + 96) + 4440LL) & 0x10) != 0 )
          NtfsFixupQuota(a1, v72);
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1, v43);
          NtfsReleaseSharedResources(a1);
        }
      }
      v13 = v80;
      ExAcquireResourceExclusiveLite(v80[17], 1u);
      v14 = (__int64)v13[4];
      v74 = v14;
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
          Buffer[2] = v14;
          v14 = *(_QWORD *)(v14 + 72);
          v74 = v14;
          if ( v14 )
            ++*(_DWORD *)(v14 + 28);
          TxfDereferenceTxfScb(v19);
          ExAcquireResourceExclusiveLite(v13[17], 1u);
        }
        Scb = NtfsCreateScb(a1, v8, 128, (int)v14 + 8, 1, v14, 0LL);
        v78 = Scb;
        v75 = Scb;
        if ( !Scb || *(_DWORD *)(Scb + 240) != 128 )
        {
          *(_DWORD *)(v14 + 24) &= 0xFFFFF3FF;
          goto LABEL_40;
        }
        v16 = 0;
        v70 = 0;
        v17 = 0;
        _InterlockedIncrement((volatile signed __int32 *)(Scb + 196));
        v18 = v82;
        if ( (v82 & 1) != 0 && *((_WORD *)v80 + 72) )
          goto LABEL_136;
        if ( (v82 & 2) != 0 && (*(_BYTE *)(Scb + 4) & 0x20) != 0 )
        {
          v44 = *(_QWORD *)(Scb + 512);
          if ( v44 )
          {
            if ( (*(_DWORD *)(v44 + 24) & 0x800) != 0 )
              goto LABEL_136;
          }
        }
        if ( (v82 & 8) != 0 )
        {
          if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 272) + 16LL), 0LL) )
            goto LABEL_136;
          v18 = v82;
        }
        if ( (v18 & 4) == 0 || MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 272) + 16LL), 0LL) )
        {
LABEL_24:
          if ( (v81 & 1) != 0
            || (v81 & 0x20) != 0 && v16
            || (v81 & 4) != 0 && (*((_DWORD *)v80 + 1) & 0x2000) != 0
            || (v81 & 8) != 0
            && (*(_BYTE *)(v75 + 4) & 0x20) != 0
            && (v36 = *(_QWORD *)(v75 + 512)) != 0
            && (*(_DWORD *)(v36 + 24) & 0x800) != 0
            || (v81 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) & 0x400) != 0 && v16
            || (v81 & 0x10) != 0
            && (*(_BYTE *)(v75 + 4) & 0x20) != 0
            && (v45 = *(_QWORD *)(v75 + 512)) != 0
            && (*(_DWORD *)(v45 + 24) & 0x800) != 0
            && !v16 )
          {
            v17 = 1;
          }
          if ( v17 )
            goto LABEL_151;
          if ( (v81 & 0x40) != 0 )
          {
            v46 = TxfCurrentWritableVersion(v74, 1, 0);
            v47 = v46;
            if ( v46 )
            {
              if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v46 + 152)) || *(_QWORD *)(v47 + 288) )
                v17 = 1;
            }
          }
          if ( v17 )
          {
LABEL_151:
            *(_DWORD *)(v75 + 496) |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) |= 0x20000000u;
            ExReleaseResourceLite(v13[17]);
            v48 = NtfsFlushUserStream(a1, v75, 0LL, 0, 0);
            Status = v48;
            *(_DWORD *)(v75 + 496) &= ~0x40000000u;
            v49 = *(_QWORD *)(a1 + 136);
            v50 = *(_DWORD *)(v49 + 20);
            if ( v50 == -1072037841
              || v50 == -1072037845
              || v50 == -1073741202
              || v50 == -1073741432
              || v50 == -1073741435
              || v50 == -1073741496
              || (v51 = (unsigned int)(v50 + 1073741670), (unsigned int)v51 <= 0x3E)
              && (v52 = 0x4000004000000289LL, _bittest64(&v52, v51))
              || v50 == -1073741697
              || (unsigned int)(v50 + 1073741811) <= 0x15 && (v53 = 2098243, _bittest(&v53, v50 + 1073741811))
              || v50 == -2147483626 )
            {
              if ( (*(_DWORD *)(v49 + 428) & 0x20) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967266LL, 3412328LL);
                *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = -30;
                *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x20u;
                v56 = *(_QWORD **)(a1 + 432);
                v57 = (PVOID *)(v56 - 7);
                v58 = *v56;
                v59 = (_QWORD *)v56[1];
                if ( *(_QWORD **)(*v56 + 8LL) != v56 || (_QWORD *)*v59 != v56 )
                  __fastfail(3u);
                *v59 = v58;
                *(_QWORD *)(v58 + 8) = v59;
                _InterlockedDecrement((volatile signed __int32 *)v57[4] + 12);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v57[4] + 16, 0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb(v57[4]);
                ExFreeToNPagedLookasideList(&TxfFcbCleanupLookasideList, v57);
                v49 = *(_QWORD *)(a1 + 136);
              }
              v60 = *(unsigned int *)(v49 + 20);
              if ( NtfsStatusDebugFlags && (_DWORD)v60 )
                NtfsStatusTraceAndDebugInternal(a1, v60, 3412359LL);
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
            }
            if ( v48 < 0 )
            {
              ++*((_DWORD *)TxfData + 3);
              if ( v48 == -1073741740 )
              {
                v55 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
                if ( NtfsStatusDebugFlags )
                {
                  if ( (_DWORD)v55 )
                    NtfsStatusTraceAndDebugInternal(0LL, v55, 3412446LL);
                }
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3412449LL);
              ExRaiseStatus(Status);
            }
            ExAcquireResourceExclusiveLite(v13[17], 1u);
            *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) |= 0x40000000u;
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 272) + 16LL), 0LL) )
              *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) &= ~0x400u;
            ExReleaseResourceLite(v13[17]);
            NtfsWriteFileSizes(a1, v75, 0LL, 1, 1, 1);
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1, v54);
            NtfsPurgeFileRecordCache(a1);
            ExAcquireResourceExclusiveLite(v13[17], 1u);
          }
          else
          {
            v68 = 0;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
          if ( v70 )
          {
            TxfFloatNonpagedScb(a1, v75);
            *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) &= ~0x800u;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v78 + 196));
          v8 = v72;
          v14 = v74;
          goto LABEL_40;
        }
LABEL_136:
        v16 = 1;
        v70 = 1;
        goto LABEL_24;
      }
LABEL_43:
      ExReleaseResourceLite(v13[17]);
      v20 = v68;
      if ( v68 )
      {
        v25 = plsn1;
        if ( plsn1 )
        {
          if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v8 + 248)) )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v8, v26, v12, Timeout, 0, 0, 0LL, (__int64 *)v25, 0LL, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1, v27);
          }
        }
      }
      v21 = a5;
      if ( (a5 & 1) != 0 && v68 )
        *(_DWORD *)(*(_QWORD *)(v8 + 320) + 4LL) |= 0x80u;
      if ( (v21 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 320) + 4LL) |= 0x4000u;
      }
      else if ( (v21 & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 320) + 4LL) &= ~0x4000u;
      }
    }
    else
    {
      v21 = a5;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v80 + 1) |= 0x80u;
      if ( (v21 & 2) != 0 )
      {
        *((_DWORD *)v80 + 1) |= 0x4000u;
      }
      else if ( (v21 & 4) != 0 )
      {
        *((_DWORD *)v80 + 1) &= ~0x4000u;
      }
      for ( ii = v80[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
        *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
      v20 = 1;
    }
    if ( v20 )
    {
      v28 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      v29 = (CLFS_LSN *)v80;
      ExAcquireResourceExclusiveLite(v80[17], 1u);
      v30 = v29 + 13;
      v31 = v29[13];
      if ( (CLFS_LSN *)v31.ullOffset != &v29[13] )
      {
        ullOffset = (CLFS_LSN *)v29[14].ullOffset;
        if ( *(CLFS_LSN **)(v31.ullOffset + 8) != v30 || (CLFS_LSN *)ullOffset->ullOffset != v30 )
          __fastfail(3u);
        *ullOffset = v31;
        *(_QWORD *)(v31.ullOffset + 8) = ullOffset;
        v29[14].ullOffset = (ULONGLONG)&v29[13];
        v30->ullOffset = (ULONGLONG)v30;
        v29[15] = CLFS_LSN_INVALID_EXT;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v80);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v28 + 24) + 856LL), 0);
    }
    if ( !v76 )
      goto LABEL_98;
    if ( v66 )
    {
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == v8 )
        {
          v23 = v8;
          if ( *(_WORD *)v8 != 1794 )
            v23 = *(_QWORD *)(v8 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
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
    v73 = 0LL;
    v8 = v72;
    *(_DWORD *)(v72 + 4) &= ~0x80000000;
    if ( v66 )
    {
      NtfsReleaseFcbEx(a1, v72, 0);
      v66 = 0;
    }
LABEL_205:
    if ( v73 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
      v73 = 0LL;
      v8 = v72;
    }
    if ( v67 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      v67 = 0;
      v8 = v72;
    }
    if ( v66 )
      *(_DWORD *)(v8 + 4) &= ~0x80000000;
  }
  while ( Status == -1073741432 || Status == -1073741608 );
  if ( Status >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = Status;
  v63 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v63 | 0x10000;
  LOBYTE(v21) = Status >= 0;
  TxfCompleteRequest((_QWORD *)a1, v21, 0LL, v12);
  *(_DWORD *)(a1 + 12) &= v63 | 0xFFFEFFFF;
  return (unsigned int)Status;
}
