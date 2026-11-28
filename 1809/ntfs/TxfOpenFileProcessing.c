/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00CA800
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00F4678 (NtfsRemoveDataAttributes.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsOpenNewAttr @ 0x1C01165DC (NtfsOpenNewAttr.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0029C80 (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002A13C (TxfFlushStreamForOpenProcessing.c)
 *     TxfCurrentWritableVersion @ 0x1C002AAA0 (TxfCurrentWritableVersion.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002AB40 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002AD10 (TxfLogFcbInfoRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     TxfCreateTxfFcb @ 0x1C00F9E50 (TxfCreateTxfFcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C012D204 (NtfsFreeFcbUsnRecord.c)
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 *     TxfSavepointProcessing @ 0x1C013FCD4 (TxfSavepointProcessing.c)
 *     TxfCreateTxfFo @ 0x1C01448B8 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0144E38 (TxfCreateTxfVscb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01468C8 (TxfSetUpNtfsPtrs.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0148104 (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C014AD60 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfParkRequest @ 0x1C01712B4 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0238138 (TxfPublishCommittedChangesToDefaultReaderSection.c)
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
  __int64 v16; // r13
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r14
  void *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r13
  int v24; // ecx
  bool v25; // r12
  __int64 v26; // r14
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // r12
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rbx
  _QWORD *NextChildScb; // rax
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // r12
  _DWORD *v38; // rbx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // edx
  unsigned int v44; // eax
  int v45; // ecx
  _QWORD *v46; // rbx
  _QWORD *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r13
  volatile signed __int32 *v50; // rax
  volatile signed __int32 *v51; // rbx
  signed __int32 v52; // ecx
  __int64 v53; // r14
  __int64 v54; // r15
  int v55; // ecx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rbx
  _QWORD *v59; // rax
  _QWORD *v60; // rax
  __int64 v61; // r10
  __int64 v62; // rdx
  __int64 v63; // r11
  __int64 v64; // r8
  unsigned __int16 v65; // dx
  unsigned __int16 v66; // r10
  __int64 TxfFo; // rax
  _BYTE *v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  _QWORD *v71; // rbx
  PVOID *v72; // r12
  __int64 v73; // r8
  _DWORD *v74; // rdx
  __int64 v75; // rax
  int v77; // [rsp+20h] [rbp-F8h]
  bool v78; // [rsp+50h] [rbp-C8h]
  NTSTATUS Status; // [rsp+54h] [rbp-C4h] BYREF
  __int64 v80; // [rsp+58h] [rbp-C0h]
  signed __int32 v81; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v82; // [rsp+68h] [rbp-B0h]
  volatile signed __int32 *v83; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v84; // [rsp+78h] [rbp-A0h]
  __int64 v85; // [rsp+80h] [rbp-98h]
  int v86; // [rsp+88h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-88h] BYREF
  __int64 v88; // [rsp+A0h] [rbp-78h]
  volatile signed __int32 *v89; // [rsp+A8h] [rbp-70h]
  __int64 v90; // [rsp+B0h] [rbp-68h]
  volatile signed __int32 *v91; // [rsp+B8h] [rbp-60h]
  __int64 v92; // [rsp+C0h] [rbp-58h]
  __int64 v93; // [rsp+C8h] [rbp-50h]
  _QWORD *v94; // [rsp+D8h] [rbp-40h]
  unsigned __int8 v95; // [rsp+120h] [rbp+8h] BYREF
  __int64 v96; // [rsp+128h] [rbp+10h] BYREF
  __int64 v97; // [rsp+138h] [rbp+20h]

  v97 = a4;
  v96 = a2;
  v10 = a2;
  v95 = 0;
  v12 = *(_DWORD *)(a1 + 396);
  v13 = (v12 & 6) != 0 || (a5 & 0x10D0116) != 0;
  v78 = v13;
  v80 = 0LL;
  v14 = v10 + 312;
  v15 = *(_QWORD *)(v10 + 312);
  Status = 0;
  v81 = 0;
  v83 = 0LL;
  v89 = 0LL;
  v86 = *(_DWORD *)(a1 + 20);
  v16 = a8;
  if ( a8 )
    v17 = *(_QWORD *)(a8 + 176);
  else
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  v88 = v17;
  v18 = *(_DWORD *)(v15 + 136);
  if ( (v18 & 0x4000) != 0 && (v12 & 0x100000) == 0 && ((v18 & 0x80000) == 0 || (*(_DWORD *)(v10 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v15 + 24) + 1280LL, 0LL);
  if ( a8 )
  {
    v19 = *(_QWORD *)(a1 + 360);
    if ( !v19 || v13 && !*(_QWORD *)(v19 + 240) )
    {
      v20 = *(_QWORD *)v14;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v14 + 132LL), 4, 4) == 2
        || (v21 = *(void **)(v16 + 184)) == 0LL )
      {
        v10 = v96;
      }
      else
      {
        v10 = v96;
        v22 = *(_QWORD *)(v96 + 96);
        if ( (*(_DWORD *)(v22 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v22 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624204LL);
            NtfsRaiseStatusInternal(a1, -1073741637, v96 + 8, v96, 2624204LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624208LL);
          NtfsRaiseStatusInternal(a1, -1072103419, v96 + 8, v96, 2624208LL);
        }
        ObDereferenceObjectDeferDelete(v21);
        *(_QWORD *)(v16 + 184) = 0LL;
      }
      if ( *(_QWORD *)(v16 + 184) )
        TxfReferenceTransactionForCreate(a1, v20, v78, v16);
    }
  }
  v23 = *(_QWORD *)(a1 + 360);
  v85 = v23;
  v84 = v23;
  if ( !v23 )
    goto LABEL_189;
  v24 = *(_DWORD *)(v10 + 8);
  if ( v24 == 5 || *(_DWORD *)(*(_QWORD *)v14 + 88LL) == v24 )
  {
    v25 = v78;
    if ( v15 != *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6224LL) && v78 && !a6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863935LL, 2624410LL);
      Status = -1072103361;
      v26 = v80;
      goto LABEL_242;
    }
  }
  else
  {
    v25 = v78;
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
                               v15,
                               (int)v10 + 8,
                               *(_DWORD *)(v10 + 4) & 0x400,
                               0,
                               0);
  }
  v26 = *(_QWORD *)(v10 + 320);
  v80 = v26;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v26 + 136), 1u);
  v95 = 1;
  if ( !a6 || v23 == *(_QWORD *)(v26 + 24) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
    v95 = 0;
    Status = NtfsUpgradeFileSecurity(a1, v10);
    if ( Status )
      goto LABEL_242;
    if ( v86 != *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    v26 = *(_QWORD *)(v10 + 320);
    v80 = v26;
    v92 = v26;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v26 + 136), 1u);
    v95 = 1;
    if ( (v25 || (v27 = *(_QWORD *)(v26 + 24)) != 0 && v27 == v23) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
      v95 = 0;
      v28 = a8;
      v29 = v97;
      TxfPrepareFileForTxfLogging(a1, a8, 1, 0, v86 != 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
      v95 = 0;
      v28 = a8;
      v29 = v97;
    }
    if ( v28
      && v78
      && a9
      && (*(_DWORD *)(v88 + 16) & 0x1000) != 0
      && v29
      && a3
      && (!*(_WORD *)(a3 + 248) || *(_DWORD *)(a3 + 240) != 128) )
    {
      Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
      if ( Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2624610LL);
        ExRaiseStatus(Status);
      }
      *(_DWORD *)(v28 + 192) |= 1u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 136), 1u);
    v95 = 1;
    if ( v78 )
    {
      if ( *(_DWORD *)(v10 + 276) )
      {
        if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 32LL) + 168LL) )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(v26 + 40) + 96LL);
          if ( !v30 || v10 != *(_QWORD *)(v30 + 168) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624649LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624649LL);
          }
        }
      }
      v31 = *(_DWORD *)(v26 + 4);
      if ( (v31 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 )
          *(_DWORD *)(v26 + 4) = v31 | 0x4000000;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v23 + 16), 4u);
          v10 = v96;
          v26 = v80;
          v23 = v84;
          v85 = v84;
        }
      }
      else
      {
        if ( !*(_BYTE *)v88 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0) )
        {
          v32 = *(_QWORD *)(*(_QWORD *)(v88 + 8) + 8LL);
          if ( (*(_DWORD *)(v32 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v32 + 20) &= ~0x20u;
            a5 &= ~0x20u;
          }
          if ( (a5 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624681LL);
            Status = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624681LL);
            ExRaiseStatus(-1072103356);
          }
        }
        v33 = 0LL;
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v10, v33, 0);
          v33 = (__int64)NextChildScb;
          v94 = NextChildScb;
          if ( !NextChildScb )
            break;
          v35 = *((_DWORD *)NextChildScb + 60);
          if ( (v35 == 128 && *(_WORD *)v33 == 1797
             || v35 == 160
             && *(_WORD *)(v33 + 248) == 8
             && **(_QWORD **)(v33 + 256) == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)v33 - 1795) <= 1u)
            && FsRtlCurrentOplock((POPLOCK)(v33 + 88)) )
          {
            v36 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
            *(_DWORD *)(v36 + 16) |= 0x80000u;
            *(_QWORD *)(v36 + 40) = *(_QWORD *)(v10 + 8);
            *(_BYTE *)(v36 + 48) = 0;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624716LL);
            ExRaiseStatus(-1073741608);
          }
        }
        v37 = TxfSearchAddTxfFcbCleanupList(a1, v26, 1, 0, 0);
        v90 = v37;
        *(_DWORD *)(v37 + 16) |= 0x800u;
        v38 = (_DWORD *)(v26 + 4);
        *(_DWORD *)(v26 + 4) |= 1u;
        v23 = v85;
        *(_QWORD *)(v26 + 24) = v85;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v23 + 16), 4u);
          v10 = v96;
          v26 = v80;
          v23 = v84;
          v85 = v84;
        }
        if ( (a5 & 6) != 0 )
          *v38 |= 0x4000000u;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6152LL));
        ++*(_WORD *)(v26 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6152LL));
        TxfTransAddTxfFcbToPendingList(v23, v26);
        if ( *(_QWORD *)(v10 + 288) )
          NtfsFreeFcbUsnRecord(a1, &v96);
        *v38 &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 396) & 2) == 0 )
        {
          *(_DWORD *)(v37 + 16) &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v10 + 320) + 148LL) |= 0x400000u;
          if ( a7 )
          {
            v39 = v97;
            if ( v97 )
            {
              v40 = *(_QWORD *)(v97 + 24);
              if ( v40 )
              {
                v41 = *(_QWORD *)(v97 + 192);
                if ( (*(_BYTE *)(v41 + 65) & 3) != 2 )
                {
                  *(_DWORD *)&DestinationString.Length = 0;
                  DestinationString.Buffer = 0LL;
                  v42 = *(unsigned __int16 *)(v40 + 624);
                  v43 = v42 + 2 * *(unsigned __int8 *)(v41 + 64);
                  LODWORD(v82) = v43;
                  v44 = v43;
                  if ( v42 > 2 )
                  {
                    v44 = v43 + 2;
                    LOWORD(v43) = v43 + 2;
                    LODWORD(v82) = v44;
                  }
                  if ( v44 > 0xFFFE )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 2624850LL);
                    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2624850LL);
                  }
                  DestinationString.MaximumLength = v43;
                  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v44, 0x30667854u);
                  if ( DestinationString.Buffer )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v39 + 24) + 624LL));
                    if ( *(_WORD *)(*(_QWORD *)(v39 + 24) + 624LL) > 2u )
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (const void *)(*(_QWORD *)(v39 + 192) + 66LL),
                      2LL * *(unsigned __int8 *)(*(_QWORD *)(v39 + 192) + 64LL));
                    DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v39 + 192) + 64LL);
                    ExFreePoolWithTag(DestinationString.Buffer, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    LOBYTE(v45) = *(_DWORD *)(v26 + 4);
    if ( (v45 & 1) != 0 && *(_QWORD *)(v26 + 24) == v23 && (*(_DWORD *)(a1 + 396) & 2) == 0 )
    {
      Status = TxfSavepointProcessing(a1, v23, v10, 0, 0LL, 0LL, 1, 1, 1);
      if ( Status )
        goto LABEL_242;
      v45 = *(_DWORD *)(v26 + 4);
      if ( (v45 & 0x8000) == 0 )
      {
        TxfLogFcbInfoRecord(a1, v23, v10, 1, 0, 0LL);
        v45 = *(_DWORD *)(v92 + 4);
      }
    }
    if ( (v45 & 8) == 0 )
    {
      v46 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
      memset(v46, 0, 0x50uLL);
      *((_OWORD *)v46 + 1) = *(_OWORD *)(v10 + 128);
      *((_OWORD *)v46 + 2) = *(_OWORD *)(v10 + 144);
      *((_OWORD *)v46 + 3) = *(_OWORD *)(v10 + 160);
      v46[8] = *(_QWORD *)(v10 + 176);
      *((_DWORD *)v46 + 18) = *(_DWORD *)(v10 + 272);
      v47 = (_QWORD *)(v26 + 88);
      v48 = *(_QWORD *)(v26 + 88);
      if ( *(_QWORD *)(v48 + 8) != v26 + 88 )
        __fastfail(3u);
      *v46 = v48;
      v46[1] = v47;
      *(_QWORD *)(v48 + 8) = v46;
      *v47 = v46;
      *(_DWORD *)(v26 + 4) |= 8u;
      *((_WORD *)v46 + 39) |= 1u;
    }
    if ( a3 )
    {
      v49 = *(_QWORD *)(a3 + 512);
      v82 = v49;
      v50 = (volatile signed __int32 *)TxfCurrentWritableVersion(v49, 1, 1);
      v51 = v50;
      v91 = v50;
      if ( v50 )
      {
        v81 = *((_DWORD *)v50 + 2);
        v89 = v50;
      }
      if ( (*(_DWORD *)(a1 + 396) & 4) == 0
        && *(_DWORD *)(a3 + 240) == 128
        && (*(_DWORD *)(v49 + 24) & 1) == 0
        && (v81 & 0x8000) == 0 )
      {
        TxfFlushStreamForOpenProcessing(a1, a3, &v81, &v95, &v83);
        *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
      }
      if ( !v51 )
      {
        TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
        v51 = (volatile signed __int32 *)TxfCurrentWritableVersion(v49, 1, 1);
        v91 = v51;
        v89 = v51;
      }
      v52 = v81 | *((_DWORD *)v51 + 2);
      *((_DWORD *)v51 + 2) = v52;
      if ( (*(_DWORD *)(v26 + 4) & 1) != 0 && *(_QWORD *)(v26 + 24) == v85 )
      {
        if ( (v52 & 2) == 0 )
        {
          v90 = TxfSearchAddTxfFcbCleanupList(a1, v26, 1, 0, 0);
          _InterlockedIncrement(v51 + 1);
          _InterlockedOr(v51 + 2, 2u);
          v53 = v90;
          *(_QWORD *)(v90 + 24) = v91;
          *(_DWORD *)(v53 + 16) |= 0x400u;
          v54 = v82;
          v55 = *(_DWORD *)(v82 + 24) | 0x20;
          *(_DWORD *)(v82 + 24) = v55;
          if ( (*(_DWORD *)(a1 + 396) & 4) == 0 && *(_DWORD *)(a3 + 240) == 128 && (v55 & 1) == 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 112LL)) )
            {
              *(_DWORD *)(a1 + 396) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625207LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625207LL);
            }
            v56 = v84;
            if ( *(_QWORD *)(v84 + 320) != v84 + 320 )
            {
              _InterlockedOr(v51 + 2, 0x100u);
              v56 = v84;
            }
            if ( (*(_DWORD *)(v54 + 24) & 8) == 0 )
              TxfLogCurrentAttrSizesUndo(a1, v56, a3, 1);
            ExReleaseResourceLite(*(PERESOURCE *)(v80 + 136));
            v95 = 0;
            LOBYTE(v57) = 1;
            NtfsDeleteInternalAttributeStream(a1, a3, v57, 0LL);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v80 + 136), 1u);
            v95 = 1;
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
            v83 = (volatile signed __int32 *)a3;
            v58 = v82;
            if ( !*(_QWORD *)(v82 + 112)
              && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > *(_DWORD *)(v82 + 32)
               || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
              && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
            {
              v59 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
              *(_QWORD *)(v58 + 112) = v59;
              *v59 = *(_QWORD *)(a3 + 272);
              *(_QWORD *)(*(_QWORD *)(v58 + 112) + 8LL) = a3;
              v60 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
              *(_QWORD *)(a3 + 272) = v60;
              *v60 = 0LL;
              v60[1] = 0LL;
              v60[2] = 0LL;
              v60[3] = 0LL;
              v60[4] = 0LL;
              v60[5] = 0LL;
              v60[6] = 0LL;
              v60[7] = 0LL;
              v60[8] = 0LL;
              **(_WORD **)(a3 + 272) = 1799;
              *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
              *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
              *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
            NtfsDecrementScbCloseCount((volatile signed __int32 *)a3);
            v83 = 0LL;
            *(_DWORD *)(v53 + 16) &= ~0x400u;
          }
          v10 = v96;
          v26 = v80;
          v23 = v84;
LABEL_161:
          if ( a9 )
          {
            if ( !v95 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 136), 1u);
              v95 = 1;
            }
            v61 = a8;
            v62 = *(unsigned __int16 *)(a8 + 70);
            if ( v78 )
            {
              if ( (unsigned __int16)v62 <= 0xFFFDu )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863909LL, 2625435LL);
                NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625435LL);
              }
              *(_WORD *)(a8 + 70) = -1;
              v62 = 0xFFFFLL;
            }
            else if ( (_WORD)v62 == 0xFFFE )
            {
              if ( v23 == *(_QWORD *)(v26 + 24) )
              {
                *(_WORD *)(a8 + 70) = -1;
                v62 = 0xFFFFLL;
              }
              else
              {
                *(_WORD *)(a8 + 70) = 0;
                v62 = 0LL;
              }
            }
            v63 = *(_QWORD *)(a3 + 512);
            v64 = *(_QWORD *)(v63 + 56);
            v93 = v64;
            if ( (_WORD)v62 != 0xFFFF )
            {
              while ( 1 )
              {
                if ( !v64 )
                  goto LABEL_274;
                v65 = *(_WORD *)(v61 + 70);
                if ( *(_WORD *)(v64 + 304) <= v65 || (*(_DWORD *)(v64 + 8) & 1) != 0 )
                  break;
                v64 = *(_QWORD *)(v64 + 32);
                v93 = v64;
              }
              if ( *(_WORD *)(v64 + 304) != v65 )
              {
LABEL_274:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625497LL);
                NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625497LL);
              }
              v66 = *(_WORD *)(v61 + 70);
              if ( !v65 )
              {
                v66 = 0;
                if ( (*(_DWORD *)(*(_QWORD *)(v64 + 16) + 24LL) & 1) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625507LL);
                  NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625507LL);
                }
              }
              v62 = v66;
              if ( v66 && (*(_DWORD *)(v64 + 8) & 0x2000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863907LL, 2625516LL);
                NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625516LL);
              }
              v61 = a8;
            }
            if ( (_WORD)v62 && *(_QWORD *)(*(_QWORD *)(v63 + 64) + 24LL) != *(_QWORD *)(a1 + 360) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863908LL, 2625527LL);
              NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625527LL);
            }
            if ( !v61 )
              v62 = 0xFFFFLL;
            TxfFo = TxfCreateTxfFo(a1, v62, v64, v78);
            *a9 = TxfFo;
            ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
            v95 = 0;
            if ( v78 && a7 )
              *(_DWORD *)(a7 + 80) &= ~0x10u;
          }
          goto LABEL_189;
        }
        Status = TxfSavepointProcessing(a1, v85, v10, a3, v97, 0LL, v95, 1, 1);
        if ( Status )
          goto LABEL_242;
        if ( *(_DWORD *)(a1 + 20) != v86 )
          NtfsCheckpointCurrentTransaction(a1);
      }
    }
    v23 = v85;
    goto LABEL_161;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
  v95 = 0;
LABEL_189:
  v26 = *(_QWORD *)(v10 + 320);
  v80 = v26;
  if ( !v95 && v26 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 136), 1u);
    v95 = 1;
  }
  v68 = (_BYTE *)v88;
  if ( !*(_BYTE *)v88 )
  {
    if ( v26
      && (*(_DWORD *)(v26 + 4) & 0x4200000) != 0
      && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0)
      && (v23 == *(_QWORD *)(v26 + 24) || !v23) )
    {
      v69 = *(_QWORD *)(*(_QWORD *)(v88 + 8) + 8LL);
      if ( (*(_DWORD *)(v69 + 24) & 0x2000000) != 0 )
      {
        *(_DWORD *)(v69 + 20) &= ~0x20u;
        a5 &= ~0x20u;
      }
      if ( (a5 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625620LL);
        Status = -1072103356;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625620LL);
        ExRaiseStatus(-1072103356);
      }
    }
    if ( !*v68 )
    {
      if ( a3 )
      {
        v70 = *(_QWORD *)(a3 + 512);
        if ( v70 )
        {
          if ( (*(_DWORD *)(v70 + 24) & 0x1000) != 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
            {
              *(_DWORD *)(a1 + 4) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625637LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625637LL);
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL));
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL), 1u);
            }
            v95 = 0;
            TxfPublishCommittedChangesToDefaultReaderSection(a1);
          }
        }
      }
    }
  }
  if ( !v23 )
  {
    if ( a3 )
    {
      v71 = *(_QWORD **)(a3 + 512);
      if ( v71 )
      {
        if ( v78 && !a6 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          v82 = *(_QWORD *)(a3 + 512);
          v72 = (PVOID *)(v71 + 14);
          if ( v71[14] )
          {
            if ( v95 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v71[8] + 136LL));
              v95 = 0;
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
            {
              *(_DWORD *)(a1 + 396) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625690LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625690LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
              v83 = (volatile signed __int32 *)a3;
              LOBYTE(v77) = 0;
              Status = NtfsFlushUserStream(a1, a3, 0LL, 0LL, v77);
              NtfsNormalizeAndCleanupTransaction(a1, &Status);
              if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
                NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
              CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, 0);
              NtfsDecrementScbCloseCount((volatile signed __int32 *)a3);
              v83 = 0LL;
              v26 = v80;
              v71 = (_QWORD *)v82;
            }
            LOBYTE(v73) = 1;
            NtfsDeleteInternalAttributeStream(a1, a3, v73, 0LL);
          }
          if ( !v95 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v71[8] + 136LL), 1u);
            v95 = 1;
          }
          if ( *v72 )
          {
            v74 = *(_DWORD **)(a3 + 272);
            if ( !v74[16] )
            {
              if ( (v74[17] & 1) != 0 )
                *(_WORD *)v74 = 0;
              else
                ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v74);
            }
            *(_QWORD *)(a3 + 272) = *(_QWORD *)*v72;
            ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v72);
            *v72 = 0LL;
          }
          v75 = v71[7];
          if ( v75 )
          {
            _InterlockedOr((volatile signed __int32 *)(v75 + 8), 1u);
            v26 = v80;
            v71 = (_QWORD *)v82;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v71[8] + 136LL));
          v95 = 0;
        }
      }
    }
  }
LABEL_242:
  if ( v83 )
    NtfsDecrementScbCloseCount(v83);
  if ( v89 )
  {
    TxfDereferenceTxfVscb((PVOID)v89);
    return (unsigned int)Status;
  }
  else
  {
    if ( v95 )
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
    return (unsigned int)Status;
  }
}
