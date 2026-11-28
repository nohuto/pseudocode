/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C0100020
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLockFsRtlHeader @ 0x1C00019C8 (NtfsLockFsRtlHeader.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0025770 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     NtfsQueryDesiredStorageClassInfo @ 0x1C0040784 (NtfsQueryDesiredStorageClassInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C00AFBD4 (NtfsQueryStreamsInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsQueryNameInfo @ 0x1C00DA8C0 (NtfsQueryNameInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryEaInfo @ 0x1C00F075C (NtfsQueryEaInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsQueryStandardInfo @ 0x1C010CEF8 (NtfsQueryStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C010D774 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C010E060 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0113510 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryIdInfo @ 0x1C011601C (NtfsQueryIdInfo.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C01173AC (NtfsQueryNetworkOpenInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0119C9C (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryLinksInfo @ 0x1C0139C98 (NtfsQueryLinksInfo.c)
 *     NtfsGetSfioReservation @ 0x1C01B7F70 (NtfsGetSfioReservation.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01B8334 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C01B85E4 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01B87D0 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01B89C4 (NtfsQueryStatLxInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, __int64 *a2)
{
  NTSTATUS NameInfo; // r12d
  __int64 v4; // r15
  unsigned __int64 v5; // r14
  _QWORD *v6; // r13
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  int v14; // edx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  BOOLEAN v17; // r15
  __int64 v18; // r13
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  BOOL v23; // eax
  __int64 v24; // r14
  __int64 v25; // r13
  __int64 v26; // r14
  int v27; // edx
  _QWORD *v28; // r14
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // r8
  _QWORD *v38; // r14
  unsigned int v39; // eax
  void *v40; // rcx
  NTSTATUS v41; // ebx
  int v42; // edx
  NTSTATUS v43; // ebx
  bool v44; // sf
  int v45; // eax
  __int64 v47; // [rsp+0h] [rbp-108h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E8h]
  char v49; // [rsp+40h] [rbp-C8h]
  char v50; // [rsp+41h] [rbp-C7h]
  NTSTATUS Status; // [rsp+44h] [rbp-C4h]
  char v52; // [rsp+48h] [rbp-C0h]
  char v53; // [rsp+49h] [rbp-BFh]
  __int64 v54; // [rsp+50h] [rbp-B8h]
  __int64 v55; // [rsp+58h] [rbp-B0h]
  __int64 v56; // [rsp+60h] [rbp-A8h]
  __int64 v57; // [rsp+68h] [rbp-A0h]
  __int64 v58; // [rsp+70h] [rbp-98h]
  __int64 v59; // [rsp+78h] [rbp-90h]
  BOOL v60; // [rsp+80h] [rbp-88h]
  __int64 v61; // [rsp+88h] [rbp-80h]
  __int64 v62; // [rsp+90h] [rbp-78h]
  _QWORD *v63; // [rsp+98h] [rbp-70h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-68h] BYREF
  __int64 *v65; // [rsp+C0h] [rbp-48h]
  __int64 v67; // [rsp+120h] [rbp+18h] BYREF
  int v68; // [rsp+128h] [rbp+20h]

  v65 = &v47;
  NameInfo = 0;
  Status = 0;
  v49 = 0;
  v53 = 0;
  v50 = 0;
  v60 = 0;
  v52 = 0;
  v4 = a2[23];
  v62 = v4;
  LODWORD(v67) = *(_DWORD *)(v4 + 8);
  v5 = *(int *)(v4 + 16);
  v55 = a2[3];
  v6 = *(_QWORD **)(v4 + 48);
  v63 = v6;
  v7 = v6[3];
  v61 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 176);
    v56 = v8;
    v59 = v8;
    v9 = v6[4];
    v57 = v9;
    v10 = *(_QWORD *)(v7 + 168);
    v54 = v10;
    v58 = v10;
    v11 = *(_DWORD *)(v8 + 4);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
      v12 = *(unsigned __int8 *)(v9 + 88);
    else
      v12 = 5;
  }
  else
  {
    v9 = 0LL;
    v57 = 0LL;
    v12 = 1;
    v10 = v58;
    v54 = v58;
    v8 = v59;
    v56 = v59;
  }
  v68 = v12;
  if ( v12 == 2 )
    goto LABEL_7;
  v13 = v12 - 3;
  if ( !v13 )
    goto LABEL_7;
  v35 = v13 - 1;
  if ( !v35 )
  {
    NameInfo = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_104;
    v37 = 983926LL;
    goto LABEL_125;
  }
  v36 = v35 - 1;
  if ( !v36 )
    goto LABEL_9;
  if ( v36 != 1 )
  {
    NameInfo = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_104;
    v37 = 984384LL;
LABEL_125:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NameInfo, v37);
    goto LABEL_104;
  }
LABEL_7:
  v14 = *(_DWORD *)(v9 + 4);
  if ( (v14 & 8) != 0 || (*(_DWORD *)(v9 + 8) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 8) != 0 && (_DWORD)v5 == 21 && !*(_QWORD *)(v9 + 72) )
    {
      NameInfo = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v37 = 983944LL;
        goto LABEL_125;
      }
    }
    else
    {
      if ( (unsigned int)v5 > 0x30 )
        goto LABEL_9;
      v32 = 0x1000000040200LL;
      if ( !_bittest64(&v32, v5) )
        goto LABEL_9;
      if ( (v14 & 0x88) != 0x88 )
      {
        LOBYTE(v10) = 1;
        v33 = v8;
        v34 = a1;
        if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
        {
          NtfsAcquireSharedVcb(a1, v8, 1);
          v53 = 1;
          goto LABEL_12;
        }
        goto LABEL_129;
      }
      NameInfo = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v37 = 983969LL;
        goto LABEL_125;
      }
    }
LABEL_104:
    Status = NameInfo;
    v9 = v57;
    v7 = v61;
    v25 = v58;
    v56 = v59;
    goto LABEL_57;
  }
LABEL_9:
  if ( !v9 || (_DWORD)v5 == 48 || *(_QWORD *)(v10 + 304) && (_DWORD)v5 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    {
      while ( 1 )
      {
        v29 = *(_DWORD *)(a1 + 256);
        if ( !v29 )
          break;
        v39 = v29 - 1;
        *(_DWORD *)(a1 + 256) = v39;
        v40 = *(void **)(a1 + 16 * (v39 + 17LL));
        if ( v40 )
        {
          CcUnpinData(v40);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v56 + 2152), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901661LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901661LL);
      }
      goto LABEL_81;
    }
    LOBYTE(v10) = 1;
    v33 = v8;
    v34 = a1;
LABEL_129:
    NtfsAcquireExclusiveVcb(v34, v33, v10);
LABEL_81:
    v53 = 1;
  }
LABEL_12:
  v15 = (unsigned int)(v5 - 5);
  if ( (unsigned int)v15 <= 0x3F && (v16 = 0x8002000020802001uLL, _bittest64((const __int64 *)&v16, v15))
    || (_DWORD)v5 == 70 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(v7 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v7, 1u);
        v50 = 1;
        if ( (_DWORD)v5 != 54 )
          NtfsLockFsRtlHeader(a1, v7);
      }
      NtfsAcquireExclusiveFcb(a1, v54, v7, 0);
      v49 = 1;
    }
  }
  if ( !v50 && *(_QWORD *)(v7 + 16) )
  {
    v17 = 0;
    if ( *(_WORD *)v7 == 1794 )
      v18 = v7;
    else
      v18 = *(_QWORD *)(v7 + 168);
    do
    {
      if ( (*(_DWORD *)(v18 + 16) & 0x200) == 0
        || a1
        && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 88) + 2152LL)) )
      {
        if ( v17 )
          break;
      }
      else
      {
        if ( v17 )
          ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 88) + 9200LL), Executive, 0, 0, 0LL);
      }
      v17 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 104), 1u);
    }
    while ( v17 );
    v50 = 1;
    if ( (_DWORD)v5 == 54 )
    {
      v4 = v62;
      v6 = v63;
    }
    else
    {
      FsRtlAcquireEofLock(v7 + 104, v7 + 144);
      v4 = v62;
      v6 = v63;
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v7;
    }
  }
  v19 = (unsigned int)(v5 - 9);
  if ( (unsigned int)v19 <= 0x3A )
  {
    v20 = 0x400008000000201LL;
    if ( _bittest64(&v20, v19) )
    {
      if ( v49 )
        goto LABEL_29;
      NtfsAcquireExclusiveFcb(a1, v54, v7, 8);
      goto LABEL_28;
    }
  }
  if ( !v49 )
  {
    NtfsAcquireSharedFcb(a1, v54, v7, 0);
LABEL_28:
    v49 = 1;
  }
LABEL_29:
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
    {
      v30 = *(_QWORD *)(v54 + 304);
      if ( v30 )
      {
        if ( (*(_DWORD *)(v30 + 4) & 0x200000) != 0
          || (v31 = *(_QWORD *)(v7 + 512)) != 0 && (*(_DWORD *)(v31 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 984123LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984123LL);
        }
      }
    }
  }
  v21 = *(unsigned int *)(v7 + 496);
  if ( (v21 & 0x10000) != 0 || (v22 = v56, (*(_DWORD *)(v56 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 984136LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984136LL);
  }
  if ( (v21 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 984144LL);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984144LL);
  }
  if ( !v9 )
  {
    if ( v6[5] != *(_QWORD *)(v7 + 272) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 984168LL);
      ExRaiseStatus(-1072103421);
    }
LABEL_40:
    if ( !v9 )
      goto LABEL_42;
    goto LABEL_41;
  }
  if ( *(int *)(v9 + 4) >= 0 )
  {
    NameInfo = TxfSetupTransactionContextFromCcb(a1, (__int64)v6, 0, 0, (__int64)Timeout);
    Status = NameInfo;
    if ( NameInfo )
    {
      v41 = Status;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984156LL);
      ExRaiseStatus(v41);
    }
    v21 = *(_QWORD *)(v9 + 80);
    v23 = v21 && (*(_DWORD *)(v21 + 4) & 2) != 0 && *(_DWORD *)(v21 + 36);
    v60 = v23;
    v22 = v56;
    goto LABEL_40;
  }
LABEL_41:
  if ( (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    if ( (unsigned int)v5 > 0x3B || (v21 = 0x8410004004442F0LL, !_bittest64(&v21, v5)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984193LL);
      LOBYTE(v8) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 984194LL);
      local_unwind_0();
LABEL_157:
      NameInfo = NtfsQueryCaseSensitiveInfo(v21, v7, v55, &v67);
      Status = NameInfo;
      goto LABEL_56;
    }
  }
LABEL_42:
  switch ( (_DWORD)v5 )
  {
    case 4:
      NtfsQueryBasicInfo((_DWORD)v6, v7, v55, (unsigned int)&v67, v9);
LABEL_56:
      v25 = v54;
      goto LABEL_57;
    case 6:
      v28 = (_QWORD *)v55;
      *(_QWORD *)v55 = 0LL;
      LODWORD(v67) = v67 - 8;
      *v28 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
      goto LABEL_56;
    case 9:
      NameInfo = NtfsQueryNameInfo(a1, (__int64)v6, v7, 0, v55, (int *)&v67, v9);
      Status = NameInfo;
      goto LABEL_56;
    case 5:
      NtfsQueryStandardInfo(a1, (_DWORD)v6, v7, v55, (__int64)&v67, v9);
      goto LABEL_56;
  }
  switch ( (int)v5 )
  {
    case 7:
      NtfsQueryEaInfo(a1, v7, (_DWORD *)v55, &v67);
      goto LABEL_56;
    case 14:
      v38 = (_QWORD *)v55;
      *(_QWORD *)v55 = 0LL;
      LODWORD(v67) = v67 - 8;
      *v38 = v6[13];
      goto LABEL_56;
    case 18:
      LODWORD(v67) = v67 - 12;
      v24 = v55;
      NtfsQueryBasicInfo((_DWORD)v6, v7, v55, (unsigned int)&v67, v9);
      NtfsQueryStandardInfo(a1, (_DWORD)v6, v7, v24 + 40, (__int64)&v67, v9);
      *(_QWORD *)(v24 + 64) = 0LL;
      LODWORD(v67) = v67 - 8;
      *(_QWORD *)(v24 + 64) = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
      NtfsQueryEaInfo(a1, v7, (_DWORD *)(v24 + 72), &v67);
      *(_QWORD *)(v24 + 80) = 0LL;
      LODWORD(v67) = v67 - 8;
      *(_QWORD *)(v24 + 80) = v6[13];
      NameInfo = NtfsQueryNameInfo(a1, (__int64)v6, v7, 0, v24 + 96, (int *)&v67, v9);
      Status = NameInfo;
      goto LABEL_56;
    case 21:
      NameInfo = NtfsQueryAlternateNameInfo(a1, v7, v9, v55, (__int64)&v67);
      Status = NameInfo;
      goto LABEL_56;
    case 22:
      v25 = v54;
      NameInfo = NtfsQueryStreamsInfo(a1, v54, (char *)v55, (unsigned int *)&v67);
      Status = NameInfo;
      break;
    case 28:
      NameInfo = NtfsQueryCompressedFileSize(a1, v55, (__int64)&v67);
      Status = NameInfo;
      goto LABEL_56;
    case 34:
      NtfsQueryNetworkOpenInfo(a1, (_DWORD)v6, v7, v55, (__int64)&v67, v9);
      goto LABEL_56;
    case 35:
      NtfsQueryAttributeTagInfo(a1, (_DWORD)v6, v7, v9, v55, (__int64)&v67);
      goto LABEL_56;
    case 44:
      if ( v68 == 2 )
      {
        NameInfo = NtfsGetSfioReservation(v21, a2, v6, v22, v55, &v67);
        Status = NameInfo;
        goto LABEL_56;
      }
      NameInfo = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 984316LL);
      Status = -1073741811;
      v9 = v57;
      v7 = v61;
      v25 = v58;
      v56 = v59;
      break;
    case 46:
      v25 = v54;
      NameInfo = NtfsQueryLinksInfo(a1, a2, v54, &v67, v9);
      Status = NameInfo;
      break;
    case 48:
      NameInfo = NtfsQueryNameInfo(a1, (__int64)v6, v7, 1u, v55, (int *)&v67, v9);
      Status = NameInfo;
      goto LABEL_56;
    case 54:
      LODWORD(v67) = v67 - 12;
      if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 && *(_DWORD *)(v7 + 240) != 160 )
        NtfsUpdateScbFromAttribute(a1, v7, 0LL, v8);
      NtfsFillStandardLinkInfo(a1, v6, v55, v7, v9);
      goto LABEL_56;
    case 59:
      NtfsQueryIdInfo(v7, v55, &v67);
      goto LABEL_56;
    case 67:
      v25 = v54;
      NameInfo = NtfsQueryDesiredStorageClassInfo(v21, v54, (_DWORD *)v55, &v67);
      Status = NameInfo;
      break;
    case 68:
      SeCaptureSubjectContext(&SubjectContext);
      v52 = 1;
      NtfsQueryStatInfo(a1, (unsigned int)&SubjectContext, (_DWORD)v6, v7, v55, (__int64)&v67, v9);
      goto LABEL_56;
    case 70:
      SeCaptureSubjectContext(&SubjectContext);
      v52 = 1;
      NameInfo = NtfsQueryStatLxInfo(a1, (unsigned int)&SubjectContext, (_DWORD)v6, v7, v55, (__int64)&v67, v9, v68);
      Status = NameInfo;
      goto LABEL_56;
    case 71:
      goto LABEL_157;
    default:
      NameInfo = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_104;
      v37 = 984375LL;
      goto LABEL_125;
  }
LABEL_57:
  a2[7] = (unsigned int)(*(_DWORD *)(v4 + 8) - v67);
  v26 = *(_QWORD *)(a1 + 104);
  if ( a1 != v26 && *(_BYTE *)(a1 + 28) == 3 )
    v26 = a1;
  v27 = *(_DWORD *)(v26 + 20);
  if ( v27 < 0 )
    NtfsRaiseStatusInternal(a1, v27, 0, 0, 0LL);
  if ( NameInfo < 0 && *(_DWORD *)(v26 + 24) )
    NtfsRaiseStatusInternal(a1, NameInfo, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges((_DWORD *)a1);
    NtfsCommitCurrentTransaction(a1);
    v42 = *(_DWORD *)(v26 + 20);
    if ( v42 < 0 )
      NtfsRaiseStatusInternal(a1, v42, 0, 0, 0LL);
  }
  if ( v52 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v50 && *(_QWORD *)(v7 + 16) )
  {
    if ( *(_WORD *)v7 != 1794 )
      v7 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 104));
  }
  if ( v60 )
    TxfDereferenceForDefaultReader(v9);
  if ( v49 )
    NtfsReleaseFcbEx(a1, v25, 0);
  if ( v53 )
    ExReleaseResourceLite((PERESOURCE)(v56 + 2152));
  v43 = Status;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_190;
  v44 = Status < 0;
  if ( Status )
  {
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984441LL);
LABEL_190:
    v44 = v43 < 0;
  }
  v45 = !v44;
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v43, v8, v45);
  return (unsigned int)v43;
}
