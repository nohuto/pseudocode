/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00E7C70
 * Callers:
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7600 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsLockFsRtlHeader @ 0x1C00062E0 (NtfsLockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     _local_unwind_0 @ 0x1C0033C42 (_local_unwind_0.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0048BC0 (TxfDereferenceForDefaultReader.c)
 *     NtfsQueryDesiredStorageClassInfo @ 0x1C0048D74 (NtfsQueryDesiredStorageClassInfo.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D185C (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C00D4964 (NtfsQueryNetworkOpenInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00D4C20 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00D92A0 (NtfsQueryNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E2660 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQueryStandardInfo @ 0x1C00E37A0 (NtfsQueryStandardInfo.c)
 *     NtfsQueryStatInfo @ 0x1C00E3AC0 (NtfsQueryStatInfo.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryBasicInfo @ 0x1C014C070 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014C814 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryEaInfo @ 0x1C0151370 (NtfsQueryEaInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryStreamsInfo @ 0x1C01536D4 (NtfsQueryStreamsInfo.c)
 *     NtfsQueryIdInfo @ 0x1C015A778 (NtfsQueryIdInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C015B820 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015D3C8 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryLinksInfo @ 0x1C017A194 (NtfsQueryLinksInfo.c)
 *     NtfsGetSfioReservation @ 0x1C020F86C (NtfsGetSfioReservation.c)
 *     NtfsQueryStatLxInfo @ 0x1C020FF6C (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStorageReserveIdInfo @ 0x1C0253D90 (NtfsQueryStorageReserveIdInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  NTSTATUS NameInfo; // r13d
  __int64 v5; // r9
  __int64 v6; // r12
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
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
  int v21; // ecx
  __int64 v22; // rcx
  BOOL v23; // eax
  __int64 v24; // r10
  __int16 v25; // dx
  _QWORD *v26; // rdx
  unsigned __int64 v27; // r14
  __int64 v28; // r14
  int v29; // edx
  int v30; // eax
  _QWORD *v31; // r13
  __int64 v32; // r14
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // ecx
  int v40; // ecx
  __int64 v41; // r8
  _QWORD *v42; // rdx
  __int64 v43; // rcx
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
  void *v58; // [rsp+50h] [rbp-A8h]
  __int64 v59; // [rsp+58h] [rbp-A0h]
  __int64 v60; // [rsp+60h] [rbp-98h]
  __int64 v61; // [rsp+68h] [rbp-90h]
  int v62[2]; // [rsp+70h] [rbp-88h]
  BOOL v63; // [rsp+78h] [rbp-80h]
  __int64 v64; // [rsp+80h] [rbp-78h]
  NTSTATUS v65; // [rsp+88h] [rbp-70h]
  __int64 v66; // [rsp+90h] [rbp-68h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-60h] BYREF
  __int64 *v68; // [rsp+B8h] [rbp-40h]
  __int64 v70; // [rsp+110h] [rbp+18h] BYREF
  int v71; // [rsp+118h] [rbp+20h]

  v68 = &v51;
  NameInfo = 0;
  v65 = 0;
  Status = 0;
  v5 = 0LL;
  v64 = 0LL;
  v6 = 0LL;
  v60 = 0LL;
  v53 = 0;
  v57 = 0;
  v55 = 0;
  v63 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v56 = 0;
  v66 = *(_QWORD *)(a2 + 184);
  LODWORD(v70) = *(_DWORD *)(v66 + 8);
  v7 = *(int *)(v66 + 16);
  v58 = *(void **)(a2 + 24);
  v8 = *(_QWORD *)(v66 + 48);
  *(_QWORD *)v62 = v8;
  v9 = *(_QWORD *)(v8 + 24);
  v61 = v9;
  if ( v9 )
  {
    v5 = *(_QWORD *)(v9 + 176);
    v64 = v5;
    v10 = *(_QWORD *)(v8 + 32);
    v59 = v10;
    v6 = *(_QWORD *)(v9 + 168);
    v60 = v6;
    v11 = *(_DWORD *)(v5 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v10 = 0LL;
    v59 = 0LL;
    v12 = 1;
  }
  v71 = v12;
  if ( v12 != 2 )
  {
    v13 = v12 - 3;
    if ( v13 )
    {
      v39 = v13 - 1;
      if ( !v39 )
      {
        NameInfo = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_108;
        v38 = 984304LL;
        goto LABEL_107;
      }
      v40 = v39 - 1;
      if ( !v40 )
        goto LABEL_9;
      if ( v40 != 1 )
      {
        NameInfo = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_108;
        v38 = 984773LL;
        goto LABEL_107;
      }
    }
  }
  v14 = *(_DWORD *)(v10 + 4);
  if ( (v14 & 8) != 0 || (*(_DWORD *)(v10 + 8) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 8) != 0 && (_DWORD)v7 == 21 && !*(_QWORD *)(v10 + 72) )
    {
      NameInfo = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_108;
      v38 = 984322LL;
      goto LABEL_107;
    }
    if ( (unsigned int)v7 <= 0x30 )
    {
      v35 = 0x1000000040200LL;
      if ( _bittest64(&v35, v7) )
      {
        if ( (v14 & 0x88) == 0x88 )
        {
          NameInfo = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_108;
          v38 = 984347LL;
          goto LABEL_107;
        }
        LOBYTE(a3) = 1;
        v36 = v5;
        v37 = a1;
        if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
        {
          NtfsAcquireSharedVcb(a1, v5, a3);
          v57 = 1;
          goto LABEL_12;
        }
        goto LABEL_154;
      }
    }
  }
LABEL_9:
  if ( !v10 || (_DWORD)v7 == 48 || *(_QWORD *)(v6 + 320) && (_DWORD)v7 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    {
      while ( 1 )
      {
        v30 = *(_DWORD *)(a1 + 288);
        if ( !v30 )
          break;
        v44 = v30 - 1;
        *(_DWORD *)(a1 + 288) = v44;
        v45 = *(void **)(a1 + 16 * (v44 + 19LL));
        if ( v45 )
        {
          CcUnpinData(v45);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v64 + 2168), (*(_DWORD *)(a1 + 8) & 1) != 0) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901681LL);
      goto LABEL_79;
    }
    LOBYTE(a3) = 1;
    v36 = v5;
    v37 = a1;
LABEL_154:
    NtfsAcquireExclusiveVcb(v37, v36, a3);
LABEL_79:
    v57 = 1;
  }
LABEL_12:
  v15 = (unsigned int)(v7 - 5);
  if ( (unsigned int)v15 <= 0x3F && (v16 = 0x8002000020802001uLL, _bittest64((const __int64 *)&v16, v15))
    || (_DWORD)v7 == 70 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(v9 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v9, 1u);
        v55 = 1;
        if ( (_DWORD)v7 != 54 )
          NtfsLockFsRtlHeader(a1, v9);
      }
      NtfsAcquireExclusiveFcb(a1, v6, v9, 0);
      v53 = 1;
    }
  }
  if ( !v55 && *(_QWORD *)(v9 + 16) )
  {
    v17 = 0;
    if ( *(_WORD *)v9 == 1794 )
      v18 = v9;
    else
      v18 = *(_QWORD *)(v9 + 168);
    do
    {
      if ( (*(_DWORD *)(v18 + 16) & 0x200) == 0
        || a1
        && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2168LL)) )
      {
        if ( v17 )
          break;
      }
      else
      {
        if ( v17 )
          ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 96) + 9712LL), Executive, 0, 0, 0LL);
      }
      v17 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 112), 1u);
    }
    while ( v17 );
    v55 = 1;
    if ( (_DWORD)v7 != 54 )
    {
      FsRtlAcquireEofLock(v9 + 104, v9 + 144);
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v9;
    }
    NameInfo = v65;
  }
  v19 = (unsigned int)(v7 - 9);
  if ( (unsigned int)v19 <= 0x3A && (v20 = 0x400008000000201LL, _bittest64(&v20, v19)) )
  {
    if ( !v53 )
    {
      NtfsAcquireExclusiveFcb(a1, v6, v9, 8);
LABEL_31:
      v53 = 1;
    }
  }
  else if ( !v53 )
  {
    NtfsAcquireSharedFcb(a1, v6, v9, 0);
    goto LABEL_31;
  }
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
    {
      v33 = *(_QWORD *)(v6 + 320);
      if ( v33 )
      {
        if ( (*(_DWORD *)(v33 + 4) & 0x200000) != 0
          || (v34 = *(_QWORD *)(v9 + 512)) != 0 && (*(_DWORD *)(v34 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 984501LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984501LL);
        }
      }
    }
  }
  v21 = *(_DWORD *)(v9 + 496);
  if ( (v21 & 0x10000) != 0 || (*(_DWORD *)(v64 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 984514LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984514LL);
  }
  if ( (v21 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 984522LL);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984522LL);
  }
  if ( v10 )
  {
    if ( *(int *)(v10 + 4) >= 0 )
    {
      NameInfo = TxfSetupTransactionContextFromCcb(a1, *(__int64 *)v62, 0, 0, (__int64)Timeout);
      Status = NameInfo;
      if ( NameInfo )
      {
        v46 = Status;
        if ( NtfsStatusDebugFlags
          && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984534LL);
        }
        ExRaiseStatus(v46);
      }
      v22 = *(_QWORD *)(v10 + 80);
      v23 = v22 && (*(_DWORD *)(v22 + 4) & 2) != 0 && *(_DWORD *)(v22 + 36);
      v63 = v23;
    }
    v24 = *(_QWORD *)v62;
  }
  else
  {
    v24 = *(_QWORD *)v62;
    if ( *(_QWORD *)(*(_QWORD *)v62 + 40LL) != *(_QWORD *)(v9 + 272) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 984546LL);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( !v10
    || (*(_DWORD *)(v10 + 4) & 0x2000) == 0
    || (unsigned int)v7 <= 0x3B && (v43 = 0x8410004004442F0LL, _bittest64(&v43, v7)) )
  {
    v25 = *(_WORD *)(*(_QWORD *)(v6 + 104) + 4LL);
    if ( (v25 & 7) != 0 )
    {
      v41 = MEMORY[0xFFFFF78000000014];
      _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v6 + 104) + 4LL), 0xFFF8u);
      v6 = v60;
      if ( (v25 & 2) != 0 )
        *(_QWORD *)(v60 + 136) = v41;
      if ( (v25 & 4) != 0 )
        *(_QWORD *)(v6 + 144) = v41;
      if ( (v25 & 1) != 0 && ((dword_1C0096754 & 1) == 0 || (v25 & 6) != 0 || (*(_DWORD *)(v6 + 4) & 0x10) != 0) )
        *(_QWORD *)(v6 + 192) = v41;
      v10 = v59;
      v9 = v61;
      NameInfo = Status;
    }
    switch ( (_DWORD)v7 )
    {
      case 6:
        v26 = v58;
        *(_QWORD *)v58 = 0LL;
        LODWORD(v70) = v70 - 8;
        *v26 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 8LL);
        break;
      case 0x30:
        NameInfo = NtfsQueryNameInfo(a1, v24, v9, 1, (__int64)v58, (int *)&v70, v10);
        Status = NameInfo;
        break;
      case 5:
        NtfsQueryStandardInfo(a1, v24, v9, (int)v58, &v70, v10);
        break;
      case 0x12:
        LODWORD(v70) = v70 - 12;
        v31 = v58;
        NtfsQueryBasicInfo(v24, v9, (_DWORD)v58, (unsigned int)&v70, v10);
        v32 = *(_QWORD *)v62;
        NtfsQueryStandardInfo(a1, v62[0], v9, (_DWORD)v31 + 40, &v70, v10);
        v31[8] = 0LL;
        LODWORD(v70) = v70 - 8;
        v31[8] = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 8LL);
        NtfsQueryEaInfo(a1, v9, v31 + 9, &v70);
        v31[10] = 0LL;
        LODWORD(v70) = v70 - 8;
        v31[10] = *(_QWORD *)(v32 + 104);
        NameInfo = NtfsQueryNameInfo(a1, v32, v9, 0, (__int64)(v31 + 12), (int *)&v70, v10);
        Status = NameInfo;
        break;
      case 9:
        NameInfo = NtfsQueryNameInfo(a1, v24, v9, 0, (__int64)v58, (int *)&v70, v10);
        Status = NameInfo;
        break;
      default:
        switch ( (int)v7 )
        {
          case 4:
            NtfsQueryBasicInfo(v24, v9, (_DWORD)v58, (unsigned int)&v70, v10);
            goto LABEL_57;
          case 7:
            NtfsQueryEaInfo(a1, v9, v58, &v70);
            goto LABEL_57;
          case 14:
            v42 = v58;
            *(_QWORD *)v58 = 0LL;
            LODWORD(v70) = v70 - 8;
            *v42 = *(_QWORD *)(v24 + 104);
            goto LABEL_57;
          case 21:
            NameInfo = NtfsQueryAlternateNameInfo(a1, v9, v10, (__int64)v58, (unsigned int *)&v70);
            Status = NameInfo;
            goto LABEL_57;
          case 22:
            NameInfo = NtfsQueryStreamsInfo(a1, v6, v58, &v70);
            Status = NameInfo;
            goto LABEL_57;
          case 28:
            NameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v58, (__int64)&v70);
            Status = NameInfo;
            goto LABEL_57;
          case 34:
            NtfsQueryNetworkOpenInfo(a1, v24, v9, (__int64)v58, &v70, v10);
            goto LABEL_57;
          case 35:
            NtfsQueryAttributeTagInfo(a1, v24, v9, v10, (__int64)v58, &v70);
            goto LABEL_57;
          case 44:
            goto LABEL_136;
          case 46:
            v27 = a2;
            NameInfo = NtfsQueryLinksInfo(a1, a2, v6, (unsigned int)&v70, v10);
            Status = NameInfo;
            goto LABEL_58;
          case 54:
            LODWORD(v70) = v70 - 12;
            if ( (*(_DWORD *)(v9 + 184) & 0x20) == 0 && *(_DWORD *)(v9 + 240) != 160 )
            {
              NtfsUpdateScbFromAttribute(a1, v9, 0LL);
              v24 = *(_QWORD *)v62;
            }
            NtfsFillStandardLinkInfo(a1, v24, v58, v9, v10);
            goto LABEL_57;
          case 59:
            NtfsQueryIdInfo(v9, v58, &v70);
            goto LABEL_57;
          case 67:
            NameInfo = NtfsQueryDesiredStorageClassInfo(0x1C0000000LL, v6, v58, &v70);
            Status = NameInfo;
            goto LABEL_57;
          case 68:
            SeCaptureSubjectContext(&SubjectContext);
            v56 = 1;
            NtfsQueryStatInfo(a1, (__int64)&SubjectContext, *(__int64 *)v62, v9, v58, &v70, v10, 1);
            goto LABEL_57;
          case 70:
            SeCaptureSubjectContext(&SubjectContext);
            v56 = 1;
            NameInfo = NtfsQueryStatLxInfo(
                         a1,
                         (unsigned int)&SubjectContext,
                         v62[0],
                         v9,
                         (__int64)v58,
                         (__int64)&v70,
                         v10);
            Status = NameInfo;
            goto LABEL_57;
          case 71:
            v27 = a2;
            NameInfo = NtfsQueryCaseSensitiveInfo(0xC0000000, a2, v9, 0, v10, (__int64)v58, (__int64)&v70);
            Status = NameInfo;
            goto LABEL_58;
          case 74:
            NameInfo = NtfsQueryStorageReserveIdInfo(0x1C0000000uLL, v6, v58, &v70);
            Status = NameInfo;
            goto LABEL_57;
          default:
            NameInfo = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_108;
            v38 = 984764LL;
            goto LABEL_107;
        }
    }
    goto LABEL_57;
  }
  v9 = 3221225485LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984571LL);
  LOBYTE(v5) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 984572LL);
  local_unwind_0();
LABEL_136:
  if ( v71 == 2 )
  {
    v27 = a2;
    NameInfo = NtfsGetSfioReservation(a1, a2, v24, v64, v58, &v70);
    Status = NameInfo;
    goto LABEL_58;
  }
  NameInfo = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v38 = 984700LL;
LABEL_107:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NameInfo, v38);
  }
LABEL_108:
  Status = NameInfo;
  v6 = v60;
  v9 = v61;
  v10 = v59;
LABEL_57:
  v27 = a2;
LABEL_58:
  *(_QWORD *)(v27 + 56) = (unsigned int)(*(_DWORD *)(v66 + 8) - v70);
  v28 = *(_QWORD *)(a1 + 136);
  if ( a1 != v28 && *(_BYTE *)(a1 + 24) == 3 )
    v28 = a1;
  v29 = *(_DWORD *)(v28 + 16);
  if ( v29 < 0 )
    NtfsRaiseStatusInternal(a1, v29, 0, 0, 0LL);
  if ( NameInfo < 0 && *(_DWORD *)(v28 + 20) )
    NtfsRaiseStatusInternal(a1, NameInfo, 0, 0, 0LL);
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
  if ( v55 && *(_QWORD *)(v9 + 16) )
  {
    if ( *(_WORD *)v9 != 1794 )
      v9 = *(_QWORD *)(v9 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
  }
  if ( v63 )
    TxfDereferenceForDefaultReader(v10);
  if ( v53 )
    NtfsReleaseFcbEx(a1, v6, 0);
  if ( v57 )
    NtfsReleaseVcb(a1, v64);
  if ( NameInfo == -2147467259 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 2147500037LL, 984833LL);
  v48 = Status;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_215;
  v49 = Status < 0;
  if ( Status )
  {
    if ( Status != 294
      && (unsigned int)(Status - 298) > 1
      && (unsigned int)Status < 0xFFFFFFED
      && (unsigned int)(Status + 2147483643) > 1
      && Status != -1073741802
      && Status != -1073741608
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984836LL);
    }
LABEL_215:
    v49 = v48 < 0;
  }
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v48, v5, !v49);
  return (unsigned int)v48;
}
