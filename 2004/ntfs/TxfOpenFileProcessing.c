/*
 * XREFs of TxfOpenFileProcessing @ 0x1C015A720
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0155BD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C015BE00 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0017C50 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002A1E0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002A3A8 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C002A60C (TxfCurrentWritableVersion.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002CE10 (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D398 (TxfFlushStreamForOpenProcessing.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x1C0110F98 (NtfsPurgeCacheSection.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C011D768 (NtfsFreeFcbUsnRecord.c)
 *     NtfsFlushUserStream @ 0x1C012F1C8 (NtfsFlushUserStream.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfCreateTxfFcb @ 0x1C0153100 (TxfCreateTxfFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 *     TxfSavepointProcessing @ 0x1C017316C (TxfSavepointProcessing.c)
 *     TxfCreateTxfFo @ 0x1C0177ADC (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0177CCC (TxfCreateTxfVscb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0178014 (TxfSetUpNtfsPtrs.c)
 *     TxfReferenceTransactionForCreate @ 0x1C017A740 (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C017B1C4 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017BDF8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfParkRequest @ 0x1C019EDF4 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EE50 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026D9C4 (TxfPublishCommittedChangesToDefaultReaderSection.c)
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
  int v27; // r12d
  __int64 v28; // rbx
  bool v29; // r12
  _BYTE *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r12
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // r14
  _QWORD *NextChildScb; // rax
  __int64 v39; // r10
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // r12
  _DWORD *v43; // r14
  __int64 v44; // r14
  __int64 v45; // rcx
  __int64 v46; // rdx
  unsigned int v47; // ecx
  unsigned int v48; // edx
  unsigned int v49; // eax
  int v50; // ecx
  _OWORD *v51; // rcx
  _QWORD *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r13
  volatile signed __int32 *v55; // rax
  volatile signed __int32 *v56; // r14
  signed __int32 v57; // ecx
  __int64 v58; // r15
  __int64 v59; // rbx
  int v60; // ecx
  __int64 v61; // rdx
  __int64 v62; // rbx
  _QWORD *v63; // rax
  _OWORD *v64; // rax
  __int64 v65; // r14
  __int64 v66; // rdx
  __int64 v67; // r11
  __int64 v68; // r8
  unsigned __int16 v69; // cx
  __int64 TxfFo; // rax
  __int64 v71; // rax
  _QWORD *v72; // r14
  PVOID *v73; // r12
  _DWORD *v74; // rdx
  __int64 v75; // rax
  bool v77; // [rsp+50h] [rbp-D8h]
  NTSTATUS Status; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v79; // [rsp+58h] [rbp-D0h]
  signed __int32 v80; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v81; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v82; // [rsp+70h] [rbp-B8h]
  __int64 v83; // [rsp+78h] [rbp-B0h]
  __int64 v84; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-A0h] BYREF
  int v86; // [rsp+98h] [rbp-90h]
  __int64 v87; // [rsp+A0h] [rbp-88h]
  volatile signed __int32 *v88; // [rsp+A8h] [rbp-80h]
  unsigned int v89; // [rsp+B0h] [rbp-78h]
  __int64 v90; // [rsp+B8h] [rbp-70h]
  volatile signed __int32 *v91; // [rsp+C0h] [rbp-68h]
  __int64 v92; // [rsp+C8h] [rbp-60h]
  __int64 v93; // [rsp+D0h] [rbp-58h]
  _QWORD *v94; // [rsp+E0h] [rbp-48h]
  unsigned __int8 v95; // [rsp+130h] [rbp+8h] BYREF
  __int64 v96; // [rsp+138h] [rbp+10h] BYREF
  __int64 v97; // [rsp+148h] [rbp+20h]

  v97 = a4;
  v96 = a2;
  v10 = a2;
  v95 = 0;
  v12 = *(_DWORD *)(a1 + 428);
  v13 = (v12 & 6) != 0 || (a5 & 0x10D0116) != 0;
  v77 = v13;
  v79 = 0LL;
  v14 = v10 + 312;
  v15 = *(_QWORD *)(v10 + 312);
  Status = 0;
  v80 = 0;
  v81 = 0LL;
  v88 = 0LL;
  v86 = *(_DWORD *)(a1 + 24);
  v16 = a8;
  if ( a8 )
    v17 = *(_QWORD *)(a8 + 176);
  else
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  v87 = v17;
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
        v10 = v96;
      }
      else
      {
        v10 = v96;
        v24 = *(_QWORD *)(v96 + 96);
        if ( (*(_DWORD *)(v24 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v24 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624205LL);
            NtfsRaiseStatusInternal(a1, -1073741637, v96 + 8, v96, 2624205LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624209LL);
          NtfsRaiseStatusInternal(a1, -1072103419, v96 + 8, v96, 2624209LL);
        }
        ObDereferenceObjectDeferDelete(v23);
        *(_QWORD *)(v22 + 184) = 0LL;
      }
      if ( *(_QWORD *)(v22 + 184) )
        TxfReferenceTransactionForCreate(a1, v20, v77, v22);
      v16 = a8;
    }
  }
  v25 = *(_QWORD *)(a1 + 392);
  v83 = v25;
  v82 = v25;
  if ( !v25 )
    goto LABEL_44;
  v26 = *(_DWORD *)(v10 + 8);
  if ( (v26 == 5 || *(_DWORD *)(*(_QWORD *)v14 + 88LL) == v26)
    && v15 != *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6296LL)
    && v77 )
  {
    v27 = a6;
    if ( !a6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863935LL, 2624411LL);
      Status = -1072103361;
      v28 = v79;
      goto LABEL_246;
    }
  }
  else
  {
    v27 = a6;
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
  v79 = v28;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v28 + 136), 1u);
  v95 = 1;
  if ( v27 && v25 != *(_QWORD *)(v28 + 24) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v95 = 0;
    goto LABEL_44;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
  v95 = 0;
  Status = NtfsUpgradeFileSecurity(a1, v10);
  if ( Status )
    goto LABEL_246;
  if ( v86 != *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  v28 = *(_QWORD *)(v10 + 320);
  v79 = v28;
  v93 = v28;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v28 + 136), 1u);
  v95 = 1;
  if ( (v77 || (v32 = *(_QWORD *)(v28 + 24)) != 0 && v32 == v25) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v95 = 0;
    v33 = v97;
    TxfPrepareFileForTxfLogging(a1, *(_QWORD *)(a1 + 392), v10, v97, v16, 1, 0, v86 != 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v95 = 0;
    v33 = v97;
  }
  if ( v16
    && v77
    && a9
    && (*(_DWORD *)(v87 + 16) & 0x1000) != 0
    && v33
    && a3
    && (!*(_WORD *)(a3 + 248) || *(_DWORD *)(a3 + 240) != 128) )
  {
    Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags
        && ((Status - 294) & 0xFFFFFFFA) != 0
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2624611LL);
      }
      ExRaiseStatus(Status);
    }
    *(_DWORD *)(v16 + 192) |= 1u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
  v95 = 1;
  if ( v77 )
  {
    if ( *(_DWORD *)(v10 + 276) )
    {
      if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 32LL) + 168LL) )
      {
        v34 = *(_QWORD *)(*(_QWORD *)(v28 + 40) + 96LL);
        if ( !v34 || v10 != *(_QWORD *)(v34 + 168) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624650LL);
      }
    }
    v35 = *(_DWORD *)(v28 + 4);
    if ( (v35 & 1) != 0 )
    {
      if ( (a5 & 6) != 0 )
        *(_DWORD *)(v28 + 4) = v35 | 0x4000000;
      if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v25 + 16), 4u);
        v10 = v96;
        v28 = v79;
        v25 = v82;
        v83 = v82;
      }
    }
    else
    {
      if ( !*(_BYTE *)v87 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0) )
      {
        v36 = *(_QWORD *)(*(_QWORD *)(v87 + 8) + 8LL);
        if ( (*(_DWORD *)(v36 + 24) & 0x2000000) != 0 )
        {
          *(_DWORD *)(v36 + 20) &= ~0x20u;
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
      v37 = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v10, v37, 0);
        v37 = (__int64)NextChildScb;
        v94 = NextChildScb;
        if ( !NextChildScb )
          break;
        v40 = *((_DWORD *)NextChildScb + 60);
        if ( (v40 == 128 && *(_WORD *)v37 == 1797
           || v40 == 160
           && *(_WORD *)(v37 + 248) == 8
           && **(_QWORD **)(v37 + 256) == v39
           && (unsigned __int16)(*(_WORD *)v37 - 1795) <= 1u)
          && FsRtlCurrentOplock((POPLOCK)(v37 + 88)) )
        {
          v41 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
          v90 = v41;
          *(_DWORD *)(v41 + 16) |= 0x80000u;
          *(_QWORD *)(v41 + 40) = *(_QWORD *)(v10 + 8);
          *(_BYTE *)(v41 + 48) = 0;
          ExRaiseStatus(-1073741608);
        }
      }
      v42 = TxfSearchAddTxfFcbCleanupList(a1, v28, 1, 0, 0);
      v90 = v42;
      *(_DWORD *)(v42 + 16) |= 0x800u;
      v43 = (_DWORD *)(v28 + 4);
      *(_DWORD *)(v28 + 4) |= 1u;
      v25 = v83;
      *(_QWORD *)(v28 + 24) = v83;
      if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v25 + 16), 4u);
        v10 = v96;
        v28 = v79;
        v25 = v82;
        v83 = v82;
      }
      if ( (a5 & 6) != 0 )
        *v43 |= 0x4000000u;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v28 + 40) + 16LL) + 6224LL));
      ++*(_WORD *)(v28 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v28 + 40) + 16LL) + 6224LL));
      TxfTransAddTxfFcbToPendingList(v25, v28);
      if ( *(_QWORD *)(v10 + 288) )
        NtfsFreeFcbUsnRecord(a1, &v96);
      *v43 &= ~0x10000u;
      if ( (*(_DWORD *)(a1 + 428) & 2) == 0 )
      {
        *(_DWORD *)(v42 + 16) &= ~0x800u;
        *(_DWORD *)(*(_QWORD *)(v10 + 320) + 148LL) |= 0x400000u;
        if ( a7 )
        {
          v44 = v97;
          if ( v97 )
          {
            v45 = *(_QWORD *)(v97 + 24);
            if ( v45 )
            {
              v46 = *(_QWORD *)(v97 + 192);
              if ( (*(_BYTE *)(v46 + 65) & 3) != 2 )
              {
                *(_QWORD *)&DestinationString.Length = 0LL;
                DestinationString.Buffer = 0LL;
                v47 = *(unsigned __int16 *)(v45 + 624);
                v48 = v47 + 2 * *(unsigned __int8 *)(v46 + 64);
                v89 = v48;
                v49 = v48;
                if ( v47 > 2 )
                {
                  v49 = v48 + 2;
                  LOWORD(v48) = v48 + 2;
                  v89 = v49;
                }
                if ( v49 > 0xFFFE )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 2624851LL);
                  NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2624851LL);
                }
                DestinationString.MaximumLength = v48;
                DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v49, 0x30667854u);
                if ( DestinationString.Buffer )
                {
                  RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v44 + 24) + 624LL));
                  if ( *(_WORD *)(*(_QWORD *)(v44 + 24) + 624LL) > 2u )
                    RtlAppendUnicodeToString(&DestinationString, L"\\");
                  memmove(
                    (char *)DestinationString.Buffer + DestinationString.Length,
                    (const void *)(*(_QWORD *)(v44 + 192) + 66LL),
                    2LL * *(unsigned __int8 *)(*(_QWORD *)(v44 + 192) + 64LL));
                  DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v44 + 192) + 64LL);
                  ExFreePoolWithTag(DestinationString.Buffer, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  LOBYTE(v50) = *(_DWORD *)(v28 + 4);
  if ( (v50 & 1) != 0 && *(_QWORD *)(v28 + 24) == v25 && (*(_DWORD *)(a1 + 428) & 2) == 0 )
  {
    Status = TxfSavepointProcessing(a1, v25, v10, 0, 0LL, 0LL, 1, 1, 1);
    if ( Status )
      goto LABEL_246;
    v50 = *(_DWORD *)(v28 + 4);
    if ( (v50 & 0x8000) == 0 )
    {
      TxfLogFcbInfoRecord(a1, v25, v10, 1, 0, 0LL);
      v50 = *(_DWORD *)(v93 + 4);
    }
  }
  if ( (v50 & 8) == 0 )
  {
    v51 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
    *v51 = 0LL;
    v51[1] = 0LL;
    v51[2] = 0LL;
    v51[3] = 0LL;
    v51[4] = 0LL;
    v51[1] = *(_OWORD *)(v10 + 128);
    v51[2] = *(_OWORD *)(v10 + 144);
    v51[3] = *(_OWORD *)(v10 + 160);
    *((_QWORD *)v51 + 8) = *(_QWORD *)(v10 + 176);
    *((_DWORD *)v51 + 18) = *(_DWORD *)(v10 + 272);
    v52 = (_QWORD *)(v28 + 88);
    v53 = *(_QWORD *)(v28 + 88);
    if ( *(_QWORD *)(v53 + 8) != v28 + 88 )
      __fastfail(3u);
    *(_QWORD *)v51 = v53;
    *((_QWORD *)v51 + 1) = v52;
    *(_QWORD *)(v53 + 8) = v51;
    *v52 = v51;
    *(_DWORD *)(v28 + 4) |= 8u;
    *((_WORD *)v51 + 39) |= 1u;
  }
  if ( !a3 )
    goto LABEL_184;
  v54 = *(_QWORD *)(a3 + 512);
  v84 = v54;
  v55 = (volatile signed __int32 *)TxfCurrentWritableVersion(v54, 1, 1);
  v56 = v55;
  v91 = v55;
  if ( v55 )
  {
    v80 = *((_DWORD *)v55 + 2);
    v88 = v55;
  }
  if ( (*(_DWORD *)(a1 + 428) & 4) == 0
    && *(_DWORD *)(a3 + 240) == 128
    && (*(_DWORD *)(v54 + 24) & 1) == 0
    && (v80 & 0x8000) == 0 )
  {
    TxfFlushStreamForOpenProcessing(a1, a3, &v80, &v95, &v81);
    *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
  }
  if ( !v56 )
  {
    TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
    v56 = (volatile signed __int32 *)TxfCurrentWritableVersion(v54, 1, 1);
    v91 = v56;
    v88 = v56;
  }
  v57 = *((_DWORD *)v56 + 2) | v80;
  *((_DWORD *)v56 + 2) = v57;
  if ( (*(_DWORD *)(v28 + 4) & 1) == 0 || *(_QWORD *)(v28 + 24) != v83 )
    goto LABEL_184;
  if ( (v57 & 2) != 0 )
  {
    Status = TxfSavepointProcessing(a1, v83, v10, a3, v97, 0LL, v95, 1, 1);
    if ( Status )
      goto LABEL_246;
    if ( *(_DWORD *)(a1 + 24) != v86 )
      NtfsCheckpointCurrentTransaction(a1);
LABEL_184:
    v25 = v83;
    goto LABEL_185;
  }
  v90 = TxfSearchAddTxfFcbCleanupList(a1, v28, 1, 0, 0);
  _InterlockedIncrement(v56 + 1);
  _InterlockedOr(v56 + 2, 2u);
  v58 = v90;
  *(_QWORD *)(v90 + 24) = v91;
  *(_DWORD *)(v58 + 16) |= 0x400u;
  v59 = v84;
  v60 = *(_DWORD *)(v84 + 24) | 0x20;
  *(_DWORD *)(v84 + 24) = v60;
  if ( (*(_DWORD *)(a1 + 428) & 4) != 0 || *(_DWORD *)(a3 + 240) != 128 || (v60 & 1) != 0 )
  {
    v10 = v96;
    v28 = v79;
    v25 = v82;
  }
  else
  {
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 112LL)) )
    {
      *(_DWORD *)(a1 + 428) |= 0x10000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625208LL);
    }
    v61 = v82;
    if ( *(_QWORD *)(v82 + 320) != v82 + 320 )
    {
      _InterlockedOr(v56 + 2, 0x100u);
      v61 = v82;
    }
    if ( (*(_DWORD *)(v59 + 24) & 8) == 0 )
      TxfLogCurrentAttrSizesUndo(a1, v61, a3, 1);
    ExReleaseResourceLite(*(PERESOURCE *)(v79 + 136));
    v95 = 0;
    NtfsDeleteInternalAttributeStream(a1, a3, 1, 0);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v79 + 136), 1u);
    v95 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
    v81 = a3;
    v62 = v84;
    if ( !*(_QWORD *)(v84 + 112)
      && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > *(_DWORD *)(v84 + 32)
       || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
      && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
    {
      v63 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
      *(_QWORD *)(v62 + 112) = v63;
      *v63 = *(_QWORD *)(a3 + 272);
      *(_QWORD *)(*(_QWORD *)(v62 + 112) + 8LL) = a3;
      v64 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
      *(_QWORD *)(a3 + 272) = v64;
      *v64 = 0LL;
      v64[1] = 0LL;
      v64[2] = 0LL;
      v64[3] = 0LL;
      *((_QWORD *)v64 + 8) = 0LL;
      **(_WORD **)(a3 + 272) = 1799;
      *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
      *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
      *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
    }
    NtfsCheckpointCurrentTransaction(a1);
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
    v81 = 0LL;
    *(_DWORD *)(v58 + 16) &= ~0x400u;
    v10 = v96;
    v28 = v79;
    v25 = v82;
  }
LABEL_185:
  if ( a9 )
  {
    v92 = 0LL;
    if ( !v95 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
      v95 = 1;
    }
    v65 = a8;
    v66 = *(unsigned __int16 *)(a8 + 70);
    if ( v77 )
    {
      if ( (unsigned __int16)v66 <= 0xFFFDu )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863909LL, 2625436LL);
        NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625436LL);
      }
      *(_WORD *)(a8 + 70) = -1;
      v66 = 0xFFFFLL;
    }
    else if ( (_WORD)v66 == 0xFFFE )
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
    v67 = *(_QWORD *)(a3 + 512);
    v84 = v67;
    v68 = *(_QWORD *)(v67 + 56);
    v92 = v68;
    if ( (_WORD)v66 != 0xFFFF )
    {
      while ( 1 )
      {
        if ( !v68 )
          goto LABEL_274;
        v69 = *(_WORD *)(v65 + 70);
        if ( *(_WORD *)(v68 + 304) <= v69 || (*(_DWORD *)(v68 + 8) & 1) != 0 )
          break;
        v68 = *(_QWORD *)(v68 + 32);
        v92 = v68;
      }
      if ( *(_WORD *)(v68 + 304) != v69 )
      {
LABEL_274:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625498LL);
        NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625498LL);
      }
      if ( !v69 && (*(_DWORD *)(*(_QWORD *)(v68 + 16) + 24LL) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625508LL);
        NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625508LL);
      }
      v66 = v69;
      if ( v69 && (*(_DWORD *)(v68 + 8) & 0x2000) != 0 )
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
    if ( !v65 )
      v66 = 0xFFFFLL;
    v29 = v77;
    TxfFo = TxfCreateTxfFo(a1, v66, v68, v77);
    *a9 = TxfFo;
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    v95 = 0;
    if ( v77 && a7 )
      *(_DWORD *)(a7 + 80) &= ~0x10u;
    goto LABEL_45;
  }
LABEL_44:
  v29 = v77;
LABEL_45:
  v28 = *(_QWORD *)(v10 + 320);
  v79 = v28;
  if ( !v95 && v28 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
    v95 = 1;
  }
  v30 = (_BYTE *)v87;
  if ( !*(_BYTE *)v87 )
  {
    if ( v28
      && (*(_DWORD *)(v28 + 4) & 0x4200000) != 0
      && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 176) & 0x10000000) == 0)
      && (v25 == *(_QWORD *)(v28 + 24) || !v25) )
    {
      v31 = *(_QWORD *)(*(_QWORD *)(v87 + 8) + 8LL);
      if ( (*(_DWORD *)(v31 + 24) & 0x2000000) != 0 )
      {
        *(_DWORD *)(v31 + 20) &= ~0x20u;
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
    if ( !*v30 )
    {
      if ( a3 )
      {
        v71 = *(_QWORD *)(a3 + 512);
        if ( v71 )
        {
          if ( (*(_DWORD *)(v71 + 24) & 0x1000) != 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
            {
              *(_DWORD *)(a1 + 4) |= 0x10000u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625638LL);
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
  if ( !v25 )
  {
    if ( a3 )
    {
      v72 = *(_QWORD **)(a3 + 512);
      if ( v72 )
      {
        if ( v29 && !a6 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          v84 = *(_QWORD *)(a3 + 512);
          v73 = (PVOID *)(v72 + 14);
          if ( v72[14] )
          {
            if ( v95 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v72[8] + 136LL));
              v95 = 0;
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112)) )
            {
              *(_DWORD *)(a1 + 428) |= 0x10000u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625691LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
              v81 = a3;
              Status = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
              NtfsNormalizeAndCleanupTransaction(a1, &Status);
              if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
                NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
              NtfsPurgeCacheSection(a1, (_QWORD *)a3, 0LL, 0, 0);
              _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
              v81 = 0LL;
              v28 = v79;
              v72 = (_QWORD *)v84;
            }
            NtfsDeleteInternalAttributeStream(a1, a3, 1, 0);
          }
          if ( !v95 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v72[8] + 136LL), 1u);
            v95 = 1;
          }
          if ( *v73 )
          {
            v74 = *(_DWORD **)(a3 + 272);
            if ( !v74[16] )
            {
              if ( (v74[17] & 1) != 0 )
                *(_WORD *)v74 = 0;
              else
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v74);
            }
            *(_QWORD *)(a3 + 272) = *(_QWORD *)*v73;
            ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v73);
            *v73 = 0LL;
          }
          v75 = v72[7];
          if ( v75 )
          {
            _InterlockedOr((volatile signed __int32 *)(v75 + 8), 1u);
            v28 = v79;
            v72 = (_QWORD *)v84;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v72[8] + 136LL));
          v95 = 0;
        }
      }
    }
  }
LABEL_246:
  if ( v81 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v81 + 196));
    v28 = v79;
  }
  if ( v88 )
  {
    TxfDereferenceTxfVscb((PVOID)v88);
    return (unsigned int)Status;
  }
  else
  {
    if ( v95 )
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    return (unsigned int)Status;
  }
}
