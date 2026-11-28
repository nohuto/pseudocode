/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C0118F90
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsLockFsRtlHeader @ 0x1C001BF2C (NtfsLockFsRtlHeader.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00463CC (TxfDereferenceForDefaultReader.c)
 *     NtfsQueryDesiredStorageClassInfo @ 0x1C0046544 (NtfsQueryDesiredStorageClassInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQueryNameInfo @ 0x1C01092A0 (NtfsQueryNameInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsQueryStatInfo @ 0x1C0135CE0 (NtfsQueryStatInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C0136DA0 (NtfsQueryStreamsInfo.c)
 *     NtfsQueryStandardInfo @ 0x1C013A1C0 (NtfsQueryStandardInfo.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C013B964 (NtfsQueryNetworkOpenInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C013C008 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C013D474 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C013F2A0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryEaInfo @ 0x1C013F4E8 (NtfsQueryEaInfo.c)
 *     NtfsQueryIdInfo @ 0x1C0143E8C (NtfsQueryIdInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C0143EE8 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014D4B8 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryLinksInfo @ 0x1C0157BB4 (NtfsQueryLinksInfo.c)
 *     NtfsGetSfioReservation @ 0x1C01E83B8 (NtfsGetSfioReservation.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01E88B8 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01E8B74 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStorageReserveIdInfo @ 0x1C0229A4C (NtfsQueryStorageReserveIdInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS AlternateNameInfo; // r12d
  unsigned __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r15
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // edx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  BOOLEAN v16; // r15
  __int64 v17; // r13
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rcx
  BOOL v22; // eax
  __int64 v23; // r10
  __int16 v24; // dx
  _QWORD *v25; // rdx
  __int64 v26; // r15
  __int64 v27; // r14
  __int64 v28; // r14
  int v29; // edx
  _QWORD *v30; // r15
  __int64 v31; // r14
  __int64 v32; // rax
  __int64 v33; // rax
  _QWORD *v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // ecx
  int v42; // ecx
  __int64 v43; // r8
  unsigned int v44; // eax
  void *v45; // rcx
  NTSTATUS v46; // ebx
  int v47; // edx
  NTSTATUS v48; // ebx
  bool v49; // sf
  __int64 v51; // [rsp+0h] [rbp-F8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-D8h]
  char v53; // [rsp+40h] [rbp-B8h]
  NTSTATUS Status; // [rsp+44h] [rbp-B4h]
  char v55; // [rsp+48h] [rbp-B0h]
  char v56; // [rsp+49h] [rbp-AFh]
  char v57; // [rsp+4Ah] [rbp-AEh]
  __int64 v58; // [rsp+50h] [rbp-A8h]
  void *v59; // [rsp+58h] [rbp-A0h]
  __int64 v60; // [rsp+60h] [rbp-98h]
  __int64 v61; // [rsp+68h] [rbp-90h]
  __int64 v62; // [rsp+70h] [rbp-88h]
  int v63[2]; // [rsp+78h] [rbp-80h]
  __int64 v64; // [rsp+80h] [rbp-78h]
  BOOL v65; // [rsp+88h] [rbp-70h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-68h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-48h]
  __int64 *v68; // [rsp+B8h] [rbp-40h]
  __int64 v70; // [rsp+110h] [rbp+18h] BYREF
  int v71; // [rsp+118h] [rbp+20h]

  v68 = &v51;
  AlternateNameInfo = 0;
  Status = 0;
  v53 = 0;
  v57 = 0;
  v55 = 0;
  v65 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v56 = 0;
  v67 = *(_QWORD *)(a2 + 184);
  LODWORD(v70) = *(_DWORD *)(v67 + 8);
  v5 = *(int *)(v67 + 16);
  v59 = *(void **)(a2 + 24);
  v6 = *(_QWORD *)(v67 + 48);
  *(_QWORD *)v63 = v6;
  v7 = *(_QWORD *)(v6 + 24);
  v62 = v7;
  if ( v7 )
  {
    v64 = *(_QWORD *)(v7 + 176);
    v8 = *(_QWORD *)(v6 + 32);
    v60 = v8;
    v9 = *(_QWORD *)(v7 + 168);
    v58 = v9;
    v61 = v9;
    v10 = *(_DWORD *)(v64 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
    {
      v11 = *(unsigned __int8 *)(v8 + 88);
      v71 = v11;
    }
    else
    {
      v11 = 5;
      v71 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v60 = 0LL;
    v11 = 1;
    v71 = 1;
    v9 = v61;
    v58 = v61;
  }
  if ( v11 == 2 )
    goto LABEL_7;
  v12 = v11 - 3;
  if ( !v12 )
    goto LABEL_7;
  v41 = v12 - 1;
  if ( !v41 )
  {
    AlternateNameInfo = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_95;
    v43 = 984149LL;
    goto LABEL_149;
  }
  v42 = v41 - 1;
  if ( !v42 )
    goto LABEL_9;
  if ( v42 != 1 )
  {
    AlternateNameInfo = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_95;
    v43 = 984618LL;
LABEL_149:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AlternateNameInfo, v43);
    goto LABEL_95;
  }
LABEL_7:
  v13 = *(_DWORD *)(v8 + 4);
  if ( (v13 & 8) == 0 && (*(_DWORD *)(v8 + 8) & 0x20) == 0 )
    goto LABEL_9;
  if ( (*(_DWORD *)(v8 + 4) & 8) != 0 && (_DWORD)v5 == 21 && !*(_QWORD *)(v8 + 72) )
  {
    AlternateNameInfo = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v43 = 984167LL;
      goto LABEL_149;
    }
LABEL_95:
    Status = AlternateNameInfo;
    v8 = v60;
    v7 = v62;
    v26 = v61;
    goto LABEL_69;
  }
  if ( (unsigned int)v5 <= 0x30 )
  {
    v38 = 0x1000000040200LL;
    if ( _bittest64(&v38, v5) )
    {
      if ( (v13 & 0x88) == 0x88 )
      {
        AlternateNameInfo = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_95;
        v43 = 984192LL;
        goto LABEL_149;
      }
      LOBYTE(a3) = 1;
      v39 = v64;
      v40 = a1;
      if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
      {
        NtfsAcquireSharedVcb(a1, v64, 1);
        v57 = 1;
        goto LABEL_12;
      }
      goto LABEL_153;
    }
  }
LABEL_9:
  if ( !v8 || (_DWORD)v5 == 48 || *(_QWORD *)(v9 + 320) && (_DWORD)v5 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    {
      while ( 1 )
      {
        v37 = *(_DWORD *)(a1 + 288);
        if ( !v37 )
          break;
        v44 = v37 - 1;
        *(_DWORD *)(a1 + 288) = v44;
        v45 = *(void **)(a1 + 16 * (v44 + 19LL));
        if ( v45 )
        {
          CcUnpinData(v45);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v64 + 2160), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901660LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901660LL);
      }
      goto LABEL_128;
    }
    LOBYTE(a3) = 1;
    v39 = v64;
    v40 = a1;
LABEL_153:
    NtfsAcquireExclusiveVcb(v40, v39, a3);
LABEL_128:
    v57 = 1;
  }
LABEL_12:
  v14 = (unsigned int)(v5 - 5);
  if ( (unsigned int)v14 <= 0x3F && (v15 = 0x8002000020802001uLL, _bittest64((const __int64 *)&v15, v14))
    || (_DWORD)v5 == 70 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(v7 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v7, 1u);
        v55 = 1;
        if ( (_DWORD)v5 != 54 )
          NtfsLockFsRtlHeader(a1, v7);
      }
      NtfsAcquireExclusiveFcb(a1, v9, v7, 0);
      v53 = 1;
    }
  }
  if ( !v55 && *(_QWORD *)(v7 + 16) )
  {
    v16 = 0;
    if ( *(_WORD *)v7 == 1794 )
      v17 = v7;
    else
      v17 = *(_QWORD *)(v7 + 168);
    do
    {
      if ( (*(_DWORD *)(v17 + 16) & 0x200) == 0
        || a1
        && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 2160LL)) )
      {
        if ( v16 )
          break;
      }
      else
      {
        if ( v16 )
          ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v17 + 96) + 9488LL), Executive, 0, 0, 0LL);
      }
      v16 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 112), 1u);
    }
    while ( v16 );
    v55 = 1;
    if ( (_DWORD)v5 != 54 )
    {
      FsRtlAcquireEofLock(v7 + 104, v7 + 144);
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v7;
    }
    v9 = v58;
  }
  v18 = (unsigned int)(v5 - 9);
  if ( (unsigned int)v18 <= 0x3A && (v19 = 0x400008000000201LL, _bittest64(&v19, v18)) )
  {
    if ( !v53 )
    {
      NtfsAcquireExclusiveFcb(a1, v9, v7, 8);
LABEL_36:
      v53 = 1;
    }
  }
  else if ( !v53 )
  {
    NtfsAcquireSharedFcb(a1, v9, v7, 0);
    goto LABEL_36;
  }
  if ( v8 )
  {
    if ( (*(_DWORD *)(v8 + 4) & 0x8000) != 0 )
    {
      v32 = *(_QWORD *)(v9 + 320);
      if ( v32 )
      {
        if ( (*(_DWORD *)(v32 + 4) & 0x200000) != 0
          || (v33 = *(_QWORD *)(v7 + 512)) != 0 && (*(_DWORD *)(v33 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 984346LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984346LL);
        }
      }
    }
  }
  v20 = *(_DWORD *)(v7 + 496);
  if ( (v20 & 0x10000) != 0 || (*(_DWORD *)(v64 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 984359LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984359LL);
  }
  if ( (v20 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 984367LL);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984367LL);
  }
  if ( v8 )
  {
    if ( *(int *)(v8 + 4) >= 0 )
    {
      AlternateNameInfo = TxfSetupTransactionContextFromCcb(a1, *(__int64 *)v63, 0, 0, (GUID *)Timeout);
      Status = AlternateNameInfo;
      if ( AlternateNameInfo )
      {
        v46 = Status;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984379LL);
        ExRaiseStatus(v46);
      }
      v21 = *(_QWORD *)(v8 + 80);
      v22 = v21 && (*(_DWORD *)(v21 + 4) & 2) != 0 && *(_DWORD *)(v21 + 36);
      v65 = v22;
    }
    v23 = *(_QWORD *)v63;
  }
  else
  {
    v23 = *(_QWORD *)v63;
    if ( *(_QWORD *)(*(_QWORD *)v63 + 40LL) != *(_QWORD *)(v7 + 272) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 984391LL);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( v8 )
  {
    if ( (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
    {
      if ( (unsigned int)v5 > 0x3B || (v36 = 0x8410004004442F0LL, !_bittest64(&v36, v5)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984416LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 984417LL);
        local_unwind_0();
LABEL_123:
        AlternateNameInfo = NtfsQueryAlternateNameInfo(a1, (__int64)&v70);
        Status = AlternateNameInfo;
        goto LABEL_68;
      }
    }
  }
  v24 = *(_WORD *)(*(_QWORD *)(v9 + 104) + 4LL);
  if ( (v24 & 7) != 0 )
  {
    v35 = MEMORY[0xFFFFF78000000014];
    _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v9 + 104) + 4LL), 0xFFF8u);
    v9 = v61;
    v58 = v61;
    if ( (v24 & 2) != 0 )
      *(_QWORD *)(v61 + 136) = v35;
    if ( (v24 & 4) != 0 )
      *(_QWORD *)(v9 + 144) = v35;
    if ( (v24 & 1) != 0 && ((dword_1C008F654 & 1) == 0 || (v24 & 6) != 0 || (*(_DWORD *)(v9 + 4) & 0x10) != 0) )
      *(_QWORD *)(v9 + 192) = v35;
    v7 = v62;
    v8 = v60;
    AlternateNameInfo = Status;
  }
  switch ( (_DWORD)v5 )
  {
    case 6:
      v25 = v59;
      *(_QWORD *)v59 = 0LL;
      LODWORD(v70) = v70 - 8;
      *v25 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
      break;
    case 5:
      NtfsQueryStandardInfo(a1, (__int64)&v70, v8);
      break;
    case 0x30:
      AlternateNameInfo = NtfsQueryNameInfo(a1, v23, v7, 1, (__int64)v59, (int *)&v70, v8);
      Status = AlternateNameInfo;
      break;
    case 9:
      AlternateNameInfo = NtfsQueryNameInfo(a1, v23, v7, 0, (__int64)v59, (int *)&v70, v8);
      Status = AlternateNameInfo;
      break;
    case 0x12:
      LODWORD(v70) = v70 - 12;
      v30 = v59;
      NtfsQueryBasicInfo(v23, v7, (_DWORD)v59, (unsigned int)&v70, v8);
      v31 = *(_QWORD *)v63;
      NtfsQueryStandardInfo(a1, (__int64)&v70, v8);
      v30[8] = 0LL;
      LODWORD(v70) = v70 - 8;
      v30[8] = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
      NtfsQueryEaInfo(a1, v7, v30 + 9, &v70);
      v30[10] = 0LL;
      LODWORD(v70) = v70 - 8;
      v30[10] = *(_QWORD *)(v31 + 104);
      AlternateNameInfo = NtfsQueryNameInfo(a1, v31, v7, 0, (__int64)(v30 + 12), (int *)&v70, v8);
      Status = AlternateNameInfo;
      break;
    default:
      switch ( (int)v5 )
      {
        case 4:
          NtfsQueryBasicInfo(v23, v7, (_DWORD)v59, (unsigned int)&v70, v8);
          goto LABEL_68;
        case 7:
          NtfsQueryEaInfo(a1, v7, v59, &v70);
          goto LABEL_68;
        case 14:
          v34 = v59;
          *(_QWORD *)v59 = 0LL;
          LODWORD(v70) = v70 - 8;
          *v34 = *(_QWORD *)(v23 + 104);
          goto LABEL_68;
        case 21:
          goto LABEL_123;
        case 22:
          AlternateNameInfo = NtfsQueryStreamsInfo(a1, v9, v59);
          Status = AlternateNameInfo;
          goto LABEL_68;
        case 28:
          AlternateNameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v59, (__int64)&v70);
          Status = AlternateNameInfo;
          goto LABEL_68;
        case 34:
          NtfsQueryNetworkOpenInfo(a1, v23, v7, (_DWORD)v59, (__int64)&v70, v8);
          goto LABEL_68;
        case 35:
          NtfsQueryAttributeTagInfo(a1, v23, v7, v8, (__int64)v59, (__int64)&v70);
          goto LABEL_68;
        case 44:
          if ( v71 == 2 )
          {
            v27 = a2;
            AlternateNameInfo = NtfsGetSfioReservation(0x1C0000000uLL, a2, v23, v64, v59, &v70);
            Status = AlternateNameInfo;
            v26 = v58;
            goto LABEL_70;
          }
          AlternateNameInfo = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_95;
          v43 = 984545LL;
          break;
        case 46:
          v27 = a2;
          AlternateNameInfo = NtfsQueryLinksInfo(a1, v8);
          Status = AlternateNameInfo;
          v26 = v58;
          goto LABEL_70;
        case 54:
          LODWORD(v70) = v70 - 12;
          if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 && *(_DWORD *)(v7 + 240) != 160 )
            NtfsUpdateScbFromAttribute(a1, v7, 0LL);
          NtfsFillStandardLinkInfo(a1, v8);
          goto LABEL_68;
        case 59:
          NtfsQueryIdInfo(v7, v59, &v70);
          goto LABEL_68;
        case 67:
          AlternateNameInfo = NtfsQueryDesiredStorageClassInfo(0x1C0000000LL, v9, v59, &v70);
          Status = AlternateNameInfo;
          goto LABEL_68;
        case 68:
          SeCaptureSubjectContext(&SubjectContext);
          v56 = 1;
          NtfsQueryStatInfo(a1, (int)&SubjectContext, v63[0], v7, v59, (__int64)&v70, v8, 1);
          goto LABEL_68;
        case 70:
          SeCaptureSubjectContext(&SubjectContext);
          v56 = 1;
          AlternateNameInfo = NtfsQueryStatLxInfo(
                                a1,
                                (unsigned int)&SubjectContext,
                                v63[0],
                                v7,
                                (__int64)v59,
                                (__int64)&v70,
                                v8);
          Status = AlternateNameInfo;
          goto LABEL_68;
        case 71:
          v27 = a2;
          AlternateNameInfo = NtfsQueryCaseSensitiveInfo(0xC0000000, a2, v7, 0, v8, (__int64)v59, (__int64)&v70);
          Status = AlternateNameInfo;
          v26 = v58;
          goto LABEL_70;
        case 74:
          AlternateNameInfo = NtfsQueryStorageReserveIdInfo(0x1C0000000uLL, v9, v59, &v70);
          Status = AlternateNameInfo;
          goto LABEL_68;
        default:
          AlternateNameInfo = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_95;
          v43 = 984609LL;
          goto LABEL_149;
      }
      goto LABEL_149;
  }
LABEL_68:
  v26 = v58;
LABEL_69:
  v27 = a2;
LABEL_70:
  *(_QWORD *)(v27 + 56) = (unsigned int)(*(_DWORD *)(v67 + 8) - v70);
  v28 = *(_QWORD *)(a1 + 136);
  if ( a1 != v28 && *(_BYTE *)(a1 + 24) == 3 )
    v28 = a1;
  v29 = *(_DWORD *)(v28 + 16);
  if ( v29 < 0 )
    NtfsRaiseStatusInternal(a1, v29, 0, 0, 0LL);
  if ( AlternateNameInfo < 0 && *(_DWORD *)(v28 + 20) )
    NtfsRaiseStatusInternal(a1, AlternateNameInfo, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v47 = *(_DWORD *)(v28 + 16);
    if ( v47 < 0 )
      NtfsRaiseStatusInternal(a1, v47, 0, 0, 0LL);
  }
  if ( v56 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v55 && *(_QWORD *)(v7 + 16) )
  {
    if ( *(_WORD *)v7 != 1794 )
      v7 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
  }
  if ( v65 )
    TxfDereferenceForDefaultReader(v8);
  if ( v53 )
    NtfsReleaseFcbEx(a1, v26, 0);
  if ( v57 )
    ExReleaseResourceLite((PERESOURCE)(v64 + 2160));
  v48 = Status;
  if ( NtfsStatusDebugFlags )
  {
    v49 = Status < 0;
    if ( !Status )
      goto LABEL_206;
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984675LL);
  }
  v49 = v48 < 0;
LABEL_206:
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v48, 1u, !v49);
  return (unsigned int)v48;
}
