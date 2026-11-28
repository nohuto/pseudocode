/*
 * XREFs of TxfActOnFile @ 0x1C016A2B0
 * Callers:
 *     TxfActOnAllStreamsForTransaction @ 0x1C016A1FC (TxfActOnAllStreamsForTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01A1E94 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C020E3A8 (NtfsCheckScbForLinkRemoval.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseSharedResources @ 0x1C001520C (NtfsReleaseSharedResources.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C002B764 (TxfCompleteRequest.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C002B7D4 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfCurrentWritableVersion @ 0x1C002DE5C (TxfCurrentWritableVersion.c)
 *     TxfActOnFileExceptionFilter @ 0x1C005A370 (TxfActOnFileExceptionFilter.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153244 (NtfsCheckpointForLogFileFull.c)
 *     TxfDereferenceTxfScb @ 0x1C016B44C (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0178EFC (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFixupQuota @ 0x1C02389E8 (NtfsFixupQuota.c)
 *     TxfFloatNonpagedScb @ 0x1C0265680 (TxfFloatNonpagedScb.c)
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
  int v7; // r12d
  __int64 v9; // rbx
  BOOLEAN v10; // r14
  PERESOURCE *v11; // r13
  _QWORD *v12; // rax
  __int64 v13; // r9
  PERESOURCE *v14; // r13
  __int64 v15; // r14
  PSLIST_ENTRY Scb; // rax
  char v17; // r14
  char v18; // r12
  char v19; // cl
  void *v20; // rcx
  char v21; // r14
  __int64 v22; // rdx
  unsigned int jj; // ecx
  __int64 v24; // rcx
  unsigned int kk; // eax
  CLFS_LSN *v26; // r12
  int v27; // r8d
  __int64 v28; // r14
  CLFS_LSN *v29; // r13
  CLFS_LSN *v30; // rax
  CLFS_LSN v31; // rdx
  BOOLEAN v32; // r13
  __int64 v33; // r14
  BOOLEAN v34; // r12
  unsigned int i; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned int j; // ecx
  __int64 v39; // rcx
  unsigned int k; // eax
  unsigned int m; // ecx
  __int64 v42; // rcx
  unsigned int n; // eax
  _SLIST_ENTRY *Next; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // r14
  int v49; // r8d
  __int64 v50; // rdx
  int v51; // ecx
  unsigned __int64 v52; // rax
  __int64 v53; // r9
  int v54; // r9d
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
  char v70; // [rsp+78h] [rbp-D0h]
  NTSTATUS Status; // [rsp+7Ch] [rbp-CCh]
  __int64 v72; // [rsp+80h] [rbp-C8h]
  __int64 v73; // [rsp+98h] [rbp-B0h]
  __int64 v74; // [rsp+C0h] [rbp-88h]
  __int64 v75; // [rsp+C8h] [rbp-80h]
  _QWORD *v76; // [rsp+D0h] [rbp-78h]
  PSLIST_ENTRY v78; // [rsp+E0h] [rbp-68h]
  __int128 Buffer; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v80; // [rsp+F8h] [rbp-50h]
  PERESOURCE *v81; // [rsp+158h] [rbp+10h] BYREF
  int v82; // [rsp+160h] [rbp+18h]
  int v83; // [rsp+168h] [rbp+20h]

  v83 = a4;
  v82 = a3;
  v81 = a2;
  v7 = a3;
  Buffer = 0LL;
  v9 = 0LL;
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
    v10 = 0;
    v68 = 0;
    Status = 0;
    v66 = 0;
    v69 = 1;
    v11 = v81;
    *(_QWORD *)&Buffer = v81[1];
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    v12 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 1344LL), &Buffer);
    v76 = v12;
    if ( v12 )
    {
      v9 = v12[1];
      v72 = v9;
      if ( (v7 & 0x8000) == 0 )
      {
        if ( !v7 && !v83 && a5 == 4 )
        {
          if ( *(PERESOURCE **)(v9 + 320) == v11 )
          {
            ExAcquireResourceExclusiveLite(v11[17], 1u);
            *((_DWORD *)v11 + 1) &= ~0x4000u;
            ExReleaseResourceLite(v11[17]);
          }
LABEL_101:
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          goto LABEL_237;
        }
LABEL_8:
        if ( v66 )
          goto LABEL_9;
        v32 = 1;
        if ( v10 )
          NtfsPurgeFileRecordCache(a1);
        if ( !*(_QWORD *)(v9 + 112) )
          goto LABEL_86;
        v32 = NtfsAcquirePagingResourceExclusive(0LL, v9, v10);
        if ( !v32 )
          goto LABEL_86;
        v33 = 0LL;
        v34 = 0;
        if ( *(_WORD *)v9 == 1794 )
        {
          v33 = v9;
        }
        else if ( *(_QWORD *)(v9 + 16) )
        {
          v33 = *(_QWORD *)(v9 + 168);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v33 + 16) & 0x200) == 0
            || a1
            && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v33 + 96) + 2168LL)) )
          {
            if ( v34 )
            {
              for ( i = 0; i < 2; ++i )
              {
                v36 = *(_QWORD *)(a1 + 8LL * i + 40);
                if ( !v36 || v36 == v9 )
                {
                  *(_QWORD *)(a1 + 8LL * i + 40) = v9;
                  break;
                }
              }
LABEL_83:
              v37 = v9;
              if ( *(_WORD *)v9 != 1794 )
                v37 = *(_QWORD *)(v9 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v37 + 112));
              v10 = v68;
LABEL_86:
              if ( v32 && NtfsAcquireExclusiveFcb(a1, v9, 0LL, v10 != 0 ? 5 : 3) )
              {
                *(_DWORD *)(v9 + 4) |= 0x80000000;
                if ( v10 )
                {
                  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
                  v67 = 0;
                  v9 = v72;
                  v10 = v68;
                }
                v66 = 1;
              }
              else
              {
                for ( j = 0; j < 2; ++j )
                {
                  if ( *(_QWORD *)(a1 + 8LL * j + 40) == v9 )
                  {
                    v39 = v9;
                    if ( *(_WORD *)v9 != 1794 )
                      v39 = *(_QWORD *)(v9 + 168);
                    ExReleaseResourceLite(*(PERESOURCE *)(v39 + 112));
                    if ( a1 )
                    {
                      for ( k = 0; k < 2; ++k )
                      {
                        if ( *(_QWORD *)(a1 + 8LL * k + 40) == v9 )
                          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                      }
                    }
                    break;
                  }
                }
                _InterlockedAdd((volatile signed __int32 *)(v9 + 28), 1u);
                v67 = 1;
                v10 = 1;
                v68 = 1;
                ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                v9 = v72;
              }
              goto LABEL_8;
            }
          }
          else
          {
            if ( v34 )
              ExReleaseResourceLite(*(PERESOURCE *)(v33 + 112));
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v33 + 96) + 9712LL), Executive, 0, 0, 0LL);
          }
          v34 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v33 + 112), 1u);
          if ( !v34 )
            goto LABEL_83;
        }
      }
LABEL_9:
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        if ( v66 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v9 )
            {
              v42 = v9;
              if ( *(_WORD *)v9 != 1794 )
                v42 = *(_QWORD *)(v9 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v42 + 112));
              if ( a1 )
              {
                for ( n = 0; n < 2; ++n )
                {
                  if ( *(_QWORD *)(a1 + 8LL * n + 40) == v9 )
                    *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
                }
              }
              break;
            }
          }
          NtfsReleaseFcbEx(a1, v9, 0);
        }
        v76 = 0LL;
      }
    }
    if ( v76 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedAdd((volatile signed __int32 *)(v9 + 24), 1u);
      v9 = v72;
      v73 = v72;
      if ( (*(_DWORD *)(v72 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v72, 0LL, 0LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v72 + 96) + 4512LL) & 0x10) != 0 )
          NtfsFixupQuota(a1);
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
        }
      }
      v14 = v81;
      ExAcquireResourceExclusiveLite(v81[17], 1u);
      v15 = (__int64)v14[4];
      v74 = v15;
      if ( v15 )
      {
        ++*(_DWORD *)(v15 + 28);
        while ( 1 )
        {
          if ( !v15 )
            goto LABEL_43;
          if ( *(_DWORD *)(v15 + 4) != 128 )
            goto LABEL_40;
          Scb = NtfsCreateScb(a1, v9, 128, (const void **)(v15 + 8), 1, v15, 0LL);
          v78 = Scb;
          v75 = (__int64)Scb;
          if ( !Scb || LODWORD(Scb[15].Next) != 128 )
          {
            *(_DWORD *)(v15 + 24) &= 0xFFFFF3FF;
            goto LABEL_40;
          }
          v17 = 0;
          v70 = 0;
          v18 = 0;
          _InterlockedAdd((volatile signed __int32 *)&Scb[12].Next + 1, 1u);
          v19 = v83;
          if ( (v83 & 1) != 0 )
          {
            if ( *((_WORD *)v81 + 72) )
              break;
          }
          if ( (v83 & 2) != 0 && (BYTE4(Scb->Next) & 0x20) != 0 )
          {
            Next = Scb[32].Next;
            if ( Next )
            {
              if ( (*(_DWORD *)(&Next[1].Next + 1) & 0x800) != 0 )
                break;
            }
          }
          if ( (v83 & 8) != 0 )
          {
            if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 272) + 16LL), 0LL) )
              break;
            v19 = v83;
          }
          if ( (v19 & 4) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 272) + 16LL), 0LL) )
            break;
LABEL_24:
          if ( (v82 & 1) != 0
            || (v82 & 0x20) != 0 && v17
            || (v82 & 4) != 0 && (*((_DWORD *)v81 + 1) & 0x2000) != 0
            || (v82 & 8) != 0
            && (*(_BYTE *)(v75 + 4) & 0x20) != 0
            && (v45 = *(_QWORD *)(v75 + 512)) != 0
            && (*(_DWORD *)(v45 + 24) & 0x800) != 0
            || (v82 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) & 0x400) != 0 && v17
            || (v82 & 0x10) != 0
            && (*(_BYTE *)(v75 + 4) & 0x20) != 0
            && (v46 = *(_QWORD *)(v75 + 512)) != 0
            && (*(_DWORD *)(v46 + 24) & 0x800) != 0
            && !v17 )
          {
            v18 = 1;
          }
          if ( v18 )
            goto LABEL_166;
          if ( (v82 & 0x40) != 0 )
          {
            v47 = TxfCurrentWritableVersion(v74, 1, 0);
            v48 = v47;
            if ( v47 )
            {
              if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v47 + 152)) || *(_QWORD *)(v48 + 288) )
                v18 = 1;
            }
          }
          if ( v18 )
          {
LABEL_166:
            *(_DWORD *)(v75 + 496) |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) |= 0x20000000u;
            ExReleaseResourceLite(v14[17]);
            v49 = NtfsFlushUserStream(a1, v75, 0LL, 0, 0);
            Status = v49;
            *(_DWORD *)(v75 + 496) &= ~0x40000000u;
            v50 = *(_QWORD *)(a1 + 136);
            v51 = *(_DWORD *)(v50 + 20);
            if ( v51 == -1072037841
              || v51 == -1072037845
              || v51 == -1073741202
              || v51 == -1073741432
              || v51 == -1073741435
              || v51 == -1073741496
              || (v52 = (unsigned int)(v51 + 1073741670), (unsigned int)v52 <= 0x3E)
              && (v53 = 0x4000004000000289LL, _bittest64(&v53, v52))
              || v51 == -1073741697
              || (unsigned int)(v51 + 1073741811) <= 0x15 && (v54 = 2098243, _bittest(&v54, v51 + 1073741811))
              || v51 == -2147483626 )
            {
              if ( (*(_DWORD *)(v50 + 428) & 0x20) == 0 )
                goto LABEL_210;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967266LL, 3412328LL);
              *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = -30;
              *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x20u;
              v56 = *(_QWORD **)(a1 + 432);
              v57 = (PVOID *)(v56 - 7);
              v58 = *v56;
              v59 = (_QWORD *)v56[1];
              if ( *(_QWORD **)(*v56 + 8LL) == v56 && (_QWORD *)*v59 == v56 )
              {
                *v59 = v58;
                *(_QWORD *)(v58 + 8) = v59;
                _InterlockedDecrement((volatile signed __int32 *)v57[4] + 12);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v57[4] + 16, 0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb(v57[4]);
                ExFreeToNPagedLookasideList(&TxfFcbCleanupLookasideList, v57);
                v50 = *(_QWORD *)(a1 + 136);
LABEL_210:
                v60 = *(unsigned int *)(v50 + 20);
                if ( NtfsStatusDebugFlags
                  && (_DWORD)v60 != 294
                  && (_DWORD)v60
                  && (unsigned int)(v60 - 298) > 1
                  && (unsigned int)v60 < 0xFFFFFFED
                  && (_DWORD)v60 != -1073741608
                  && (_DWORD)v60 != -1073741802
                  && (unsigned int)(v60 + 2147483643) > 1
                  && (_DWORD)v60 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v60, 3412359LL);
                }
                ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
              }
LABEL_236:
              __fastfail(3u);
            }
            if ( v49 < 0 )
            {
              ++*((_DWORD *)TxfData + 3);
              if ( v49 == -1073741740 )
              {
                v55 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
                if ( NtfsStatusDebugFlags )
                {
                  if ( (_DWORD)v55 != 294
                    && (_DWORD)v55
                    && (unsigned int)(v55 - 298) > 1
                    && (unsigned int)v55 < 0xFFFFFFED
                    && (_DWORD)v55 != -1073741608
                    && (_DWORD)v55 != -1073741802
                    && (unsigned int)(v55 + 2147483643) > 1
                    && (_DWORD)v55 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v55, 3412446LL);
                  }
                }
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)Status < 0xFFFFFFED
                && Status != -1073741802
                && (unsigned int)(Status + 2147483643) > 1
                && Status != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3412449LL);
              }
              ExRaiseStatus(Status);
            }
            ExAcquireResourceExclusiveLite(v14[17], 1u);
            *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) |= 0x40000000u;
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 272) + 16LL), 0LL) )
              *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) &= ~0x400u;
            ExReleaseResourceLite(v14[17]);
            NtfsWriteFileSizes(a1, v75, 0LL, 1, 1, 1);
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsPurgeFileRecordCache(a1);
            ExAcquireResourceExclusiveLite(v14[17], 1u);
          }
          else
          {
            v69 = 0;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
          if ( v70 )
          {
            TxfFloatNonpagedScb(a1, v75);
            *(_DWORD *)(*(_QWORD *)(v75 + 512) + 24LL) &= ~0x800u;
          }
          _InterlockedDecrement((volatile signed __int32 *)&v78[12].Next + 1);
          v15 = v74;
          v9 = v72;
LABEL_40:
          v20 = (void *)v15;
          v80 = v15;
          v15 = *(_QWORD *)(v15 + 72);
          v74 = v15;
          if ( v15 )
            ++*(_DWORD *)(v15 + 28);
          TxfDereferenceTxfScb(v20);
          ExAcquireResourceExclusiveLite(v14[17], 1u);
        }
        v17 = 1;
        v70 = 1;
        goto LABEL_24;
      }
LABEL_43:
      ExReleaseResourceLite(v14[17]);
      v21 = v69;
      if ( v69 )
      {
        v26 = plsn1;
        if ( plsn1 )
        {
          if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v9 + 248)) )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v9, v27, v13, Timeout, 0, 0, 0LL, (__int64)v26, 0LL, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      v22 = a5;
      if ( (a5 & 1) != 0 && v69 )
        *(_DWORD *)(*(_QWORD *)(v9 + 320) + 4LL) |= 0x80u;
      if ( (v22 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v9 + 320) + 4LL) |= 0x4000u;
      }
      else if ( (v22 & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v9 + 320) + 4LL) &= ~0x4000u;
      }
    }
    else
    {
      v22 = a5;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v81 + 1) |= 0x80u;
      if ( (v22 & 2) != 0 )
      {
        *((_DWORD *)v81 + 1) |= 0x4000u;
      }
      else if ( (v22 & 4) != 0 )
      {
        *((_DWORD *)v81 + 1) &= ~0x4000u;
      }
      for ( ii = v81[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
        *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
      v21 = 1;
    }
    if ( v21 )
    {
      v28 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      v29 = (CLFS_LSN *)v81;
      ExAcquireResourceExclusiveLite(v81[17], 1u);
      v30 = v29 + 13;
      v31 = v29[13];
      if ( (CLFS_LSN *)v31.ullOffset != &v29[13] )
      {
        ullOffset = (CLFS_LSN *)v29[14].ullOffset;
        if ( *(CLFS_LSN **)(v31.ullOffset + 8) != v30 || (CLFS_LSN *)ullOffset->ullOffset != v30 )
          goto LABEL_236;
        *ullOffset = v31;
        *(_QWORD *)(v31.ullOffset + 8) = ullOffset;
        v29[14].ullOffset = (ULONGLONG)&v29[13];
        v30->ullOffset = (ULONGLONG)v30;
        v29[15] = CLFS_LSN_INVALID_EXT;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v81);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v28 + 24) + 856LL), 0);
    }
    if ( !v76 )
      goto LABEL_101;
    if ( v66 )
    {
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == v9 )
        {
          v24 = v9;
          if ( *(_WORD *)v9 != 1794 )
            v24 = *(_QWORD *)(v9 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
          if ( a1 )
          {
            for ( kk = 0; kk < 2; ++kk )
            {
              if ( *(_QWORD *)(a1 + 8LL * kk + 40) == v9 )
                *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
            }
          }
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
    v73 = 0LL;
    v9 = v72;
    *(_DWORD *)(v72 + 4) &= ~0x80000000;
    if ( v66 )
    {
      NtfsReleaseFcbEx(a1, v72, 0);
      v66 = 0;
    }
LABEL_237:
    if ( v73 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      v73 = 0LL;
      v9 = v72;
    }
    if ( v67 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v67 = 0;
      v9 = v72;
    }
    if ( v66 )
      *(_DWORD *)(v9 + 4) &= ~0x80000000;
    v7 = v82;
  }
  while ( Status == -1073741432 || Status == -1073741608 );
  if ( Status >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = Status;
  v63 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v63 | 0x10000;
  LOBYTE(v22) = Status >= 0;
  TxfCompleteRequest((_QWORD *)a1, v22, 0LL, v13);
  *(_DWORD *)(a1 + 12) &= v63 | 0xFFFEFFFF;
  return (unsigned int)Status;
}
