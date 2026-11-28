/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00D2680
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00D6C94 (NtfsRemoveDataAttributes.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0016510 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C00166F0 (TxfLogFcbInfoRecord.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002703C (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00271DC (TxfFlushStreamForOpenProcessing.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C00CB8F0 (TxfCreateTxfFcb.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C010A5F8 (NtfsFreeFcbUsnRecord.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C010EEF8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0110B74 (TxfReferenceTransactionForCreate.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0111AE4 (TxfSetUpNtfsPtrs.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0111E60 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfSavepointProcessing @ 0x1C0147AF0 (TxfSavepointProcessing.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     TxfCreateTxfVscb @ 0x1C014B0BC (TxfCreateTxfVscb.c)
 *     TxfCreateTxfFo @ 0x1C014B404 (TxfCreateTxfFo.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C014DE20 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfParkRequest @ 0x1C017F25C (TxfParkRequest.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0243300 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

__int64 __fastcall TxfOpenFileProcessing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 v10; // r15
  int v12; // ecx
  bool v13; // dl
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r14
  signed __int32 v21; // eax
  __int64 v22; // r13
  void *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r13
  int v26; // ecx
  bool v27; // r12
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // r12
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r14
  _QWORD *NextChildScb; // rax
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // r12
  _DWORD *v40; // r14
  __int64 v41; // r14
  __int64 v42; // rcx
  __int64 v43; // rdx
  unsigned int v44; // ecx
  unsigned int v45; // edx
  unsigned int v46; // eax
  int v47; // ecx
  _QWORD *v48; // r14
  _QWORD *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // r13
  volatile signed __int32 *v52; // rax
  volatile signed __int32 *v53; // r14
  signed __int32 v54; // ecx
  __int64 v55; // r15
  __int64 v56; // rbx
  int v57; // ecx
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rbx
  _QWORD *v62; // rax
  _QWORD *v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r10
  __int64 v68; // r8
  unsigned __int16 v69; // dx
  unsigned __int16 v70; // r9
  __int64 TxfFo; // rax
  _BYTE *v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  _QWORD *v75; // r14
  PVOID *v76; // r12
  __int64 v77; // r8
  int v78; // r9d
  _DWORD *v79; // rdx
  __int64 v80; // rax
  int v82; // [rsp+20h] [rbp-108h]
  bool v83; // [rsp+50h] [rbp-D8h]
  NTSTATUS Status; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v85; // [rsp+58h] [rbp-D0h]
  signed __int32 v86; // [rsp+60h] [rbp-C8h] BYREF
  int v87; // [rsp+68h] [rbp-C0h]
  __int64 v88; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v89; // [rsp+78h] [rbp-B0h]
  __int64 v90; // [rsp+80h] [rbp-A8h]
  __int64 v91; // [rsp+88h] [rbp-A0h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-98h] BYREF
  __int64 v93; // [rsp+A0h] [rbp-88h]
  volatile signed __int32 *v94; // [rsp+A8h] [rbp-80h]
  unsigned int v95; // [rsp+B0h] [rbp-78h]
  __int64 v96; // [rsp+B8h] [rbp-70h]
  volatile signed __int32 *v97; // [rsp+C0h] [rbp-68h]
  __int64 v98; // [rsp+C8h] [rbp-60h]
  __int64 v99; // [rsp+D0h] [rbp-58h]
  _QWORD *v100; // [rsp+E0h] [rbp-48h]
  unsigned __int8 v101; // [rsp+130h] [rbp+8h] BYREF
  __int64 v102; // [rsp+138h] [rbp+10h] BYREF
  __int64 v103; // [rsp+148h] [rbp+20h]

  v103 = a4;
  v102 = a2;
  v10 = a2;
  v101 = 0;
  v12 = *(_DWORD *)(a1 + 428);
  v13 = (v12 & 6) != 0 || (a5 & 0x10D0116) != 0;
  v83 = v13;
  v85 = 0LL;
  v14 = v10 + 312;
  v15 = *(_QWORD *)(v10 + 312);
  Status = 0;
  v86 = 0;
  v88 = 0LL;
  v94 = 0LL;
  v87 = *(_DWORD *)(a1 + 24);
  v16 = a8;
  if ( a8 )
    v17 = *(_QWORD *)(a8 + 176);
  else
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  v93 = v17;
  v18 = *(_DWORD *)(v15 + 136);
  if ( (v18 & 0x4000) != 0 && (v12 & 0x100000) == 0 && ((v18 & 0x80000) == 0 || (*(_DWORD *)(v10 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v15 + 24) + 1280LL, 0LL);
  if ( a8 )
  {
    v19 = *(_QWORD *)(a1 + 392);
    if ( !v19 || v13 && !*(_QWORD *)(v19 + 240) )
    {
      v20 = *(_QWORD *)v14;
      v21 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v14 + 132LL), 4, 4);
      v22 = a8;
      if ( v21 == 2 || (v23 = *(void **)(a8 + 184)) == 0LL )
      {
        v10 = v102;
      }
      else
      {
        v10 = v102;
        v24 = *(_QWORD *)(v102 + 96);
        if ( (*(_DWORD *)(v24 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v24 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624205LL);
            NtfsRaiseStatusInternal(a1, -1073741637, v102 + 8, v102, 2624205LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624209LL);
          NtfsRaiseStatusInternal(a1, -1072103419, v102 + 8, v102, 2624209LL);
        }
        ObDereferenceObjectDeferDelete(v23);
        *(_QWORD *)(v22 + 184) = 0LL;
      }
      if ( *(_QWORD *)(v22 + 184) )
        TxfReferenceTransactionForCreate(a1, v20, v83, v22);
      v16 = a8;
    }
  }
  v25 = *(_QWORD *)(a1 + 392);
  v90 = v25;
  v89 = v25;
  if ( !v25 )
    goto LABEL_187;
  v26 = *(_DWORD *)(v10 + 8);
  if ( v26 == 5 || *(_DWORD *)(*(_QWORD *)v14 + 88LL) == v26 )
  {
    v27 = v83;
    if ( v15 != *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6224LL) && v83 && !a6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863935LL, 2624411LL);
      Status = -1072103361;
      v28 = v85;
      goto LABEL_240;
    }
  }
  else
  {
    v27 = v83;
  }
  if ( a3 )
  {
    if ( !*(_QWORD *)(a3 + 512) )
      TxfSetUpNtfsPtrs(a3, 0LL, 0LL);
  }
  else if ( !*(_QWORD *)(v10 + 320) )
  {
    *(_QWORD *)(v10 + 320) = TxfCreateTxfFcb(
                               *(_QWORD *)(v10 + 96),
                               (volatile signed __int32 *)v15,
                               (_QWORD *)(v10 + 8),
                               *(_WORD *)(v10 + 4) & 0x400,
                               0,
                               0);
  }
  v28 = *(_QWORD *)(v10 + 320);
  v85 = v28;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v28 + 136), 1u);
  v101 = 1;
  if ( !a6 || v25 == *(_QWORD *)(v28 + 24) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v101 = 0;
    Status = NtfsUpgradeFileSecurity(a1, v10);
    if ( Status )
      goto LABEL_240;
    if ( v87 != *(_DWORD *)(a1 + 24) )
      NtfsCheckpointCurrentTransaction(a1, v29);
    v28 = *(_QWORD *)(v10 + 320);
    v85 = v28;
    v98 = v28;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v28 + 136), 1u);
    v101 = 1;
    if ( (v27 || (v30 = *(_QWORD *)(v28 + 24)) != 0 && v30 == v25) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
      v101 = 0;
      v31 = v103;
      TxfPrepareFileForTxfLogging(a1, v16, 1, 0, v87 != 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
      v101 = 0;
      v31 = v103;
    }
    if ( v16
      && v83
      && a9
      && (*(_DWORD *)(v93 + 16) & 0x1000) != 0
      && v31
      && a3
      && (!*(_WORD *)(a3 + 248) || *(_DWORD *)(a3 + 240) != 128) )
    {
      Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
      if ( Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2624611LL);
        ExRaiseStatus(Status);
      }
      *(_DWORD *)(v16 + 192) |= 1u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
    v101 = 1;
    if ( v83 )
    {
      if ( *(_DWORD *)(v10 + 276) )
      {
        if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 32LL) + 168LL) )
        {
          v32 = *(_QWORD *)(*(_QWORD *)(v28 + 40) + 96LL);
          if ( !v32 || v10 != *(_QWORD *)(v32 + 168) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624650LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624650LL);
          }
        }
      }
      v33 = *(_DWORD *)(v28 + 4);
      if ( (v33 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 )
          *(_DWORD *)(v28 + 4) = v33 | 0x4000000;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v25 + 16), 4u);
          v10 = v102;
          v28 = v85;
          v25 = v89;
          v90 = v89;
        }
      }
      else
      {
        if ( !*(_BYTE *)v93 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0) )
        {
          v34 = *(_QWORD *)(*(_QWORD *)(v93 + 8) + 8LL);
          if ( (*(_DWORD *)(v34 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v34 + 20) &= ~0x20u;
            a5 &= ~0x20u;
          }
          if ( (a5 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624682LL);
            Status = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624682LL);
            ExRaiseStatus(-1072103356);
          }
        }
        v35 = 0LL;
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v10, v35, 0);
          v35 = (__int64)NextChildScb;
          v100 = NextChildScb;
          if ( !NextChildScb )
            break;
          v37 = *((_DWORD *)NextChildScb + 60);
          if ( (v37 == 128 && *(_WORD *)v35 == 1797
             || v37 == 160
             && *(_WORD *)(v35 + 248) == 8
             && **(_QWORD **)(v35 + 256) == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)v35 - 1795) <= 1u)
            && FsRtlCurrentOplock((POPLOCK)(v35 + 88)) )
          {
            v38 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
            v96 = v38;
            *(_DWORD *)(v38 + 16) |= 0x80000u;
            *(_QWORD *)(v38 + 40) = *(_QWORD *)(v10 + 8);
            *(_BYTE *)(v38 + 48) = 0;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624717LL);
            ExRaiseStatus(-1073741608);
          }
        }
        v39 = TxfSearchAddTxfFcbCleanupList(a1, v28, 1, 0, 0);
        v96 = v39;
        *(_DWORD *)(v39 + 16) |= 0x800u;
        v40 = (_DWORD *)(v28 + 4);
        *(_DWORD *)(v28 + 4) |= 1u;
        v25 = v90;
        *(_QWORD *)(v28 + 24) = v90;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v25 + 16), 4u);
          v10 = v102;
          v28 = v85;
          v25 = v89;
          v90 = v89;
        }
        if ( (a5 & 6) != 0 )
          *v40 |= 0x4000000u;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v28 + 40) + 16LL) + 6152LL));
        ++*(_WORD *)(v28 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v28 + 40) + 16LL) + 6152LL));
        TxfTransAddTxfFcbToPendingList(v25, v28);
        if ( *(_QWORD *)(v10 + 288) )
          NtfsFreeFcbUsnRecord(a1, &v102);
        *v40 &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          *(_DWORD *)(v39 + 16) &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v10 + 320) + 148LL) |= 0x400000u;
          if ( a7 )
          {
            v41 = v103;
            if ( v103 )
            {
              v42 = *(_QWORD *)(v103 + 24);
              if ( v42 )
              {
                v43 = *(_QWORD *)(v103 + 192);
                if ( (*(_BYTE *)(v43 + 65) & 3) != 2 )
                {
                  *(_QWORD *)&DestinationString.Length = 0LL;
                  DestinationString.Buffer = 0LL;
                  v44 = *(unsigned __int16 *)(v42 + 624);
                  v45 = v44 + 2 * *(unsigned __int8 *)(v43 + 64);
                  v95 = v45;
                  v46 = v45;
                  if ( v44 > 2 )
                  {
                    v46 = v45 + 2;
                    LOWORD(v45) = v45 + 2;
                    v95 = v46;
                  }
                  if ( v46 > 0xFFFE )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 2624851LL);
                    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2624851LL);
                  }
                  DestinationString.MaximumLength = v45;
                  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v46, 0x30667854u);
                  if ( DestinationString.Buffer )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v41 + 24) + 624LL));
                    if ( *(_WORD *)(*(_QWORD *)(v41 + 24) + 624LL) > 2u )
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (const void *)(*(_QWORD *)(v41 + 192) + 66LL),
                      2LL * *(unsigned __int8 *)(*(_QWORD *)(v41 + 192) + 64LL));
                    DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v41 + 192) + 64LL);
                    ExFreePoolWithTag(DestinationString.Buffer, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    LOBYTE(v47) = *(_DWORD *)(v28 + 4);
    if ( (v47 & 1) != 0 && *(_QWORD *)(v28 + 24) == v25 && (*(_DWORD *)(a1 + 428) & 2) == 0 )
    {
      Status = TxfSavepointProcessing(a1, v25, v10, 0, 0LL, 0LL, 1, 1, 1);
      if ( Status )
        goto LABEL_240;
      v47 = *(_DWORD *)(v28 + 4);
      if ( (v47 & 0x8000) == 0 )
      {
        TxfLogFcbInfoRecord(a1, v25, v10, 1, 0, 0LL);
        v47 = *(_DWORD *)(v98 + 4);
      }
    }
    if ( (v47 & 8) == 0 )
    {
      v48 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
      memset(v48, 0, 0x50uLL);
      *((_OWORD *)v48 + 1) = *(_OWORD *)(v10 + 128);
      *((_OWORD *)v48 + 2) = *(_OWORD *)(v10 + 144);
      *((_OWORD *)v48 + 3) = *(_OWORD *)(v10 + 160);
      v48[8] = *(_QWORD *)(v10 + 176);
      *((_DWORD *)v48 + 18) = *(_DWORD *)(v10 + 272);
      v49 = (_QWORD *)(v28 + 88);
      v50 = *(_QWORD *)(v28 + 88);
      if ( *(_QWORD *)(v50 + 8) != v28 + 88 )
        __fastfail(3u);
      *v48 = v50;
      v48[1] = v49;
      *(_QWORD *)(v50 + 8) = v48;
      *v49 = v48;
      *(_DWORD *)(v28 + 4) |= 8u;
      *((_WORD *)v48 + 39) |= 1u;
    }
    if ( a3 )
    {
      v51 = *(_QWORD *)(a3 + 512);
      v91 = v51;
      v52 = (volatile signed __int32 *)TxfCurrentWritableVersion(v51, 1, 1);
      v53 = v52;
      v97 = v52;
      if ( v52 )
      {
        v86 = *((_DWORD *)v52 + 2);
        v94 = v52;
      }
      if ( (*(_DWORD *)(a1 + 428) & 4) == 0
        && *(_DWORD *)(a3 + 240) == 128
        && (*(_DWORD *)(v51 + 24) & 1) == 0
        && (v86 & 0x8000) == 0 )
      {
        TxfFlushStreamForOpenProcessing(a1, a3, &v86, &v101, &v88);
        *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
      }
      if ( !v53 )
      {
        TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
        v53 = (volatile signed __int32 *)TxfCurrentWritableVersion(v51, 1, 1);
        v97 = v53;
        v94 = v53;
      }
      v54 = *((_DWORD *)v53 + 2) | v86;
      *((_DWORD *)v53 + 2) = v54;
      if ( (*(_DWORD *)(v28 + 4) & 1) != 0 && *(_QWORD *)(v28 + 24) == v90 )
      {
        if ( (v54 & 2) == 0 )
        {
          v96 = TxfSearchAddTxfFcbCleanupList(a1, v28, 1, 0, 0);
          _InterlockedIncrement(v53 + 1);
          _InterlockedOr(v53 + 2, 2u);
          v55 = v96;
          *(_QWORD *)(v96 + 24) = v97;
          *(_DWORD *)(v55 + 16) |= 0x400u;
          v56 = v91;
          v57 = *(_DWORD *)(v91 + 24) | 0x20;
          *(_DWORD *)(v91 + 24) = v57;
          if ( (*(_DWORD *)(a1 + 428) & 4) == 0 && *(_DWORD *)(a3 + 240) == 128 && (v57 & 1) == 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 112LL)) )
            {
              *(_DWORD *)(a1 + 428) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625208LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625208LL);
            }
            v58 = v89;
            if ( *(_QWORD *)(v89 + 320) != v89 + 320 )
            {
              _InterlockedOr(v53 + 2, 0x100u);
              v58 = v89;
            }
            if ( (*(_DWORD *)(v56 + 24) & 8) == 0 )
              TxfLogCurrentAttrSizesUndo(a1, v58, a3, 1);
            ExReleaseResourceLite(*(PERESOURCE *)(v85 + 136));
            v101 = 0;
            LOBYTE(v59) = 1;
            NtfsDeleteInternalAttributeStream(a1, a3, v59, 0LL);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v85 + 136), 1u);
            v101 = 1;
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
            v88 = a3;
            v61 = v91;
            if ( !*(_QWORD *)(v91 + 112)
              && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > *(_DWORD *)(v91 + 32)
               || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
              && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
            {
              v62 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
              *(_QWORD *)(v61 + 112) = v62;
              *v62 = *(_QWORD *)(a3 + 272);
              *(_QWORD *)(*(_QWORD *)(v61 + 112) + 8LL) = a3;
              v63 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
              *(_QWORD *)(a3 + 272) = v63;
              *v63 = 0LL;
              v63[1] = 0LL;
              v63[2] = 0LL;
              v63[3] = 0LL;
              v63[4] = 0LL;
              v63[5] = 0LL;
              v63[6] = 0LL;
              v63[7] = 0LL;
              v63[8] = 0LL;
              **(_WORD **)(a3 + 272) = 1799;
              *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
              *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
              *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1, v60);
            _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
            v88 = 0LL;
            *(_DWORD *)(v55 + 16) &= ~0x400u;
          }
          v10 = v102;
          v28 = v85;
          v25 = v89;
LABEL_162:
          if ( a9 )
          {
            if ( !v101 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
              v101 = 1;
            }
            v65 = a8;
            if ( v83 )
            {
              if ( *(_WORD *)(a8 + 70) <= 0xFFFDu )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863909LL, 2625436LL);
                NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625436LL);
              }
              *(_WORD *)(a8 + 70) = -1;
              v66 = 0xFFFFLL;
            }
            else
            {
              v66 = *(unsigned __int16 *)(a8 + 70);
              if ( (_WORD)v66 == 0xFFFE )
              {
                if ( v25 == *(_QWORD *)(v28 + 24) )
                {
                  *(_WORD *)(a8 + 70) = -1;
                  v66 = 0xFFFFLL;
                }
                else
                {
                  *(_WORD *)(a8 + 70) = 0;
                  v66 = 0LL;
                }
              }
            }
            v67 = *(_QWORD *)(a3 + 512);
            v91 = v67;
            v68 = *(_QWORD *)(v67 + 56);
            v99 = v68;
            if ( (_WORD)v66 != 0xFFFF )
            {
              while ( 1 )
              {
                if ( !v68 )
                  goto LABEL_272;
                v69 = *(_WORD *)(v65 + 70);
                if ( *(_WORD *)(v68 + 304) <= v69 || (*(_DWORD *)(v68 + 8) & 1) != 0 )
                  break;
                v68 = *(_QWORD *)(v68 + 32);
                v99 = v68;
                v65 = a8;
              }
              if ( *(_WORD *)(v68 + 304) != v69 )
              {
LABEL_272:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625498LL);
                NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625498LL);
              }
              v70 = *(_WORD *)(v65 + 70);
              if ( !v69 )
              {
                v70 = 0;
                if ( (*(_DWORD *)(*(_QWORD *)(v68 + 16) + 24LL) & 1) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625508LL);
                  NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625508LL);
                }
              }
              v66 = v70;
              if ( v70 && (*(_DWORD *)(v68 + 8) & 0x2000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863907LL, 2625517LL);
                NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625517LL);
              }
            }
            if ( (_WORD)v66 && *(_QWORD *)(*(_QWORD *)(v67 + 64) + 24LL) != *(_QWORD *)(a1 + 392) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863908LL, 2625528LL);
              NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625528LL);
            }
            TxfFo = TxfCreateTxfFo(a1, v66, v68, v83);
            *a9 = TxfFo;
            ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
            v101 = 0;
            if ( v83 && a7 )
              *(_DWORD *)(a7 + 80) &= ~0x10u;
          }
          goto LABEL_187;
        }
        Status = TxfSavepointProcessing(a1, v90, v10, a3, v103, 0LL, v101, 1, 1);
        if ( Status )
          goto LABEL_240;
        if ( *(_DWORD *)(a1 + 24) != v87 )
          NtfsCheckpointCurrentTransaction(a1, v64);
      }
    }
    v25 = v90;
    goto LABEL_162;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
  v101 = 0;
LABEL_187:
  v28 = *(_QWORD *)(v10 + 320);
  v85 = v28;
  if ( !v101 && v28 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
    v101 = 1;
  }
  v72 = (_BYTE *)v93;
  if ( !*(_BYTE *)v93 )
  {
    if ( v28
      && (*(_DWORD *)(v28 + 4) & 0x4200000) != 0
      && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0)
      && (v25 == *(_QWORD *)(v28 + 24) || !v25) )
    {
      v73 = *(_QWORD *)(*(_QWORD *)(v93 + 8) + 8LL);
      if ( (*(_DWORD *)(v73 + 24) & 0x2000000) != 0 )
      {
        *(_DWORD *)(v73 + 20) &= ~0x20u;
        a5 &= ~0x20u;
      }
      if ( (a5 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625621LL);
        Status = -1072103356;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625621LL);
        ExRaiseStatus(-1072103356);
      }
    }
    if ( !*v72 )
    {
      if ( a3 )
      {
        v74 = *(_QWORD *)(a3 + 512);
        if ( v74 )
        {
          if ( (*(_DWORD *)(v74 + 24) & 0x1000) != 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
            {
              *(_DWORD *)(a1 + 4) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625638LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625638LL);
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL));
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL), 1u);
            }
            v101 = 0;
            TxfPublishCommittedChangesToDefaultReaderSection(a1);
          }
        }
      }
    }
  }
  if ( !v25 )
  {
    if ( a3 )
    {
      v75 = *(_QWORD **)(a3 + 512);
      if ( v75 )
      {
        if ( v83 && !a6 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          v91 = *(_QWORD *)(a3 + 512);
          v76 = (PVOID *)(v75 + 14);
          if ( v75[14] )
          {
            if ( v101 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v75[8] + 136LL));
              v101 = 0;
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
            {
              *(_DWORD *)(a1 + 428) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625691LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625691LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
              v88 = a3;
              LOBYTE(v82) = 0;
              Status = NtfsFlushUserStream(a1, a3, 0LL, 0LL, v82);
              NtfsNormalizeAndCleanupTransaction(a1, &Status);
              if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
              {
                LOBYTE(v78) = 1;
                NtfsWriteFileSizes(a1, a3, 0, v78, 1, 1);
              }
              CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, 0);
              _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
              v88 = 0LL;
              v28 = v85;
              v75 = (_QWORD *)v91;
            }
            LOBYTE(v77) = 1;
            NtfsDeleteInternalAttributeStream(a1, a3, v77, 0LL);
          }
          if ( !v101 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v75[8] + 136LL), 1u);
            v101 = 1;
          }
          if ( *v76 )
          {
            v79 = *(_DWORD **)(a3 + 272);
            if ( !v79[16] )
            {
              if ( (v79[17] & 1) != 0 )
                *(_WORD *)v79 = 0;
              else
                ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v79);
            }
            *(_QWORD *)(a3 + 272) = *(_QWORD *)*v76;
            ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v76);
            *v76 = 0LL;
          }
          v80 = v75[7];
          if ( v80 )
          {
            _InterlockedOr((volatile signed __int32 *)(v80 + 8), 1u);
            v28 = v85;
            v75 = (_QWORD *)v91;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v75[8] + 136LL));
          v101 = 0;
        }
      }
    }
  }
LABEL_240:
  if ( v88 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v88 + 196));
    v28 = v85;
  }
  if ( v94 )
  {
    TxfDereferenceTxfVscb((PVOID)v94);
    return (unsigned int)Status;
  }
  else
  {
    if ( v101 )
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    return (unsigned int)Status;
  }
}
