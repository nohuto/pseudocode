/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00D00D0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002394 (NtfsLockFsRtlHeader.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0028758 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     NtfsQueryDesiredStorageClassInfo @ 0x1C004465C (NtfsQueryDesiredStorageClassInfo.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsQueryStandardInfo @ 0x1C00CCA88 (NtfsQueryStandardInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C00E5E80 (NtfsQueryNetworkOpenInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00F6EA0 (NtfsQueryNameInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryBasicInfo @ 0x1C011E5B0 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C012022C (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0123FEC (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryEaInfo @ 0x1C0125314 (NtfsQueryEaInfo.c)
 *     NtfsQueryIdInfo @ 0x1C0126EC4 (NtfsQueryIdInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C0126F20 (NtfsQueryStreamsInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C01497A8 (NtfsQueryLinksInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0149D20 (NtfsQueryCompressedFileSize.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetSfioReservation @ 0x1C01D4AF0 (NtfsGetSfioReservation.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01D5004 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C01D52B0 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01D5388 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01D55C0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStorageReserveIdInfo @ 0x1C021DEE8 (NtfsQueryStorageReserveIdInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // r8
  NTSTATUS NameInfo; // edi
  unsigned __int64 v7; // r13
  _QWORD *v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r15
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // r8
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // eax
  void *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // edx
  __int64 v33; // rcx
  NTSTATUS v34; // edi
  BOOL v35; // eax
  __int64 v36; // r10
  __int16 v38; // dx
  __int64 v39; // r8
  __int64 v40; // rdi
  _IRP *v41; // r12
  __int64 v42; // r13
  int v43; // edx
  int v44; // edx
  NTSTATUS v45; // edi
  bool v46; // sf
  __int64 v47; // [rsp+0h] [rbp-E8h] BYREF
  void *v48; // [rsp+20h] [rbp-C8h]
  __int64 v49; // [rsp+28h] [rbp-C0h]
  char v50; // [rsp+40h] [rbp-A8h]
  NTSTATUS Status; // [rsp+44h] [rbp-A4h]
  char v52; // [rsp+48h] [rbp-A0h]
  char v53; // [rsp+49h] [rbp-9Fh]
  char v54; // [rsp+4Ah] [rbp-9Eh]
  __int64 v55; // [rsp+50h] [rbp-98h]
  __int64 v56; // [rsp+58h] [rbp-90h]
  __int64 v57; // [rsp+60h] [rbp-88h]
  int v58[2]; // [rsp+68h] [rbp-80h]
  __int64 v59; // [rsp+70h] [rbp-78h]
  BOOL v60; // [rsp+78h] [rbp-70h]
  __int64 v61; // [rsp+80h] [rbp-68h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-60h] BYREF
  __int64 *v63; // [rsp+A8h] [rbp-40h]
  __int64 v65; // [rsp+100h] [rbp+18h] BYREF
  int v66; // [rsp+108h] [rbp+20h]

  v63 = &v47;
  v4 = a2;
  NameInfo = 0;
  Status = 0;
  v50 = 0;
  v54 = 0;
  v52 = 0;
  v60 = 0;
  v53 = 0;
  v61 = a2[23];
  LODWORD(v65) = *(_DWORD *)(v61 + 8);
  v7 = *(int *)(v61 + 16);
  v8 = (_QWORD *)a2[3];
  v9 = *(_QWORD *)(v61 + 48);
  *(_QWORD *)v58 = v9;
  v10 = *(_QWORD *)(v9 + 24);
  v57 = v10;
  if ( v10 )
  {
    v59 = *(_QWORD *)(v10 + 176);
    v11 = *(_QWORD *)(v9 + 32);
    v55 = v11;
    v12 = *(_QWORD *)(v10 + 168);
    v56 = v12;
    v13 = *(_DWORD *)(v59 + 4);
    if ( (v13 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v11 )
      v14 = *(unsigned __int8 *)(v11 + 88);
    else
      v14 = 5;
  }
  else
  {
    v11 = 0LL;
    v55 = 0LL;
    v14 = 1;
    v12 = v56;
  }
  v66 = v14;
  if ( v14 != 2 )
  {
    v15 = v14 - 3;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        NameInfo = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_18;
        v18 = 984115LL;
        goto LABEL_17;
      }
      v17 = v16 - 1;
      if ( !v17 )
        goto LABEL_35;
      if ( v17 != 1 )
      {
        NameInfo = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_18:
          Status = NameInfo;
          v11 = v55;
          v10 = v57;
          v12 = v56;
LABEL_154:
          v41 = (_IRP *)a2;
LABEL_155:
          *((_QWORD *)v41 + 7) = (unsigned int)(*(_DWORD *)(v61 + 8) - v65);
          v42 = *(_QWORD *)(a1 + 104);
          if ( a1 != v42 && *(_BYTE *)(a1 + 24) == 3 )
            v42 = a1;
          v43 = *(_DWORD *)(v42 + 16);
          if ( v43 < 0 )
            NtfsRaiseStatusInternal(a1, v43, 0, 0, 0LL);
          if ( NameInfo < 0 && *(_DWORD *)(v42 + 20) )
            NtfsRaiseStatusInternal(a1, NameInfo, 0, 0, 0LL);
          if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v44 = *(_DWORD *)(v42 + 16);
            if ( v44 < 0 )
              NtfsRaiseStatusInternal(a1, v44, 0, 0, 0LL);
          }
          if ( v53 )
            SeReleaseSubjectContext(&SubjectContext);
          if ( v52 && *(_QWORD *)(v10 + 16) )
          {
            if ( *(_WORD *)v10 != 1794 )
              v10 = *(_QWORD *)(v10 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
          }
          if ( v60 )
            TxfDereferenceForDefaultReader(v11);
          if ( v50 )
            NtfsReleaseFcbEx(a1, v12, 0);
          if ( v54 )
            ExReleaseResourceLite((PERESOURCE)(v59 + 2152));
          v45 = Status;
          if ( NtfsStatusDebugFlags )
          {
            v46 = Status < 0;
            if ( !Status )
            {
LABEL_181:
              LOBYTE(a4) = v41 != 0LL;
              NtfsExtendedCompleteRequestInternal(a1, v41, v45, a4, !v46);
              return (unsigned int)v45;
            }
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984641LL);
          }
          v46 = v45 < 0;
          goto LABEL_181;
        }
        v18 = 984584LL;
LABEL_17:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NameInfo, v18);
        goto LABEL_18;
      }
    }
  }
  v19 = *(_DWORD *)(v11 + 4);
  if ( (v19 & 8) != 0 || (*(_DWORD *)(v11 + 8) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 8) != 0 && !*(_QWORD *)(v11 + 72) && (_DWORD)v7 == 21 )
    {
      NameInfo = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_18;
      v18 = 984133LL;
      goto LABEL_17;
    }
    if ( (unsigned int)v7 <= 0x30 )
    {
      v20 = 0x1000000040200LL;
      if ( _bittest64(&v20, v7) )
      {
        if ( (v19 & 0x88) == 0x88 )
        {
          NameInfo = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_18;
          v18 = 984158LL;
          goto LABEL_17;
        }
        LOBYTE(v4) = 1;
        v21 = v59;
        v22 = a1;
        if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
        {
          NtfsAcquireSharedVcb(a1, v59, v4);
LABEL_42:
          v54 = 1;
          goto LABEL_43;
        }
LABEL_41:
        NtfsAcquireExclusiveVcb(v22, v21, v4);
        goto LABEL_42;
      }
    }
  }
LABEL_35:
  if ( !v11 || (_DWORD)v7 == 48 || *(_QWORD *)(v12 + 320) && (_DWORD)v7 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    {
      while ( 1 )
      {
        v27 = *(_DWORD *)(a1 + 256);
        if ( !v27 )
          break;
        v28 = v27 - 1;
        *(_DWORD *)(a1 + 256) = v28;
        v29 = *(void **)(a1 + 16 * (v28 + 17LL));
        if ( v29 )
        {
          CcUnpinData(v29);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v59 + 2152), *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901661LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901661LL);
      }
      goto LABEL_42;
    }
    LOBYTE(v4) = 1;
    v21 = v59;
    v22 = a1;
    goto LABEL_41;
  }
LABEL_43:
  v23 = (unsigned int)(v7 - 5);
  if ( (unsigned int)v23 <= 0x3F && (v24 = 0x8002000020802001uLL, _bittest64((const __int64 *)&v24, v23))
    || (_DWORD)v7 == 70 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(v10 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
        v52 = 1;
        if ( (_DWORD)v7 != 54 )
          NtfsLockFsRtlHeader(a1, v10);
      }
      NtfsAcquireExclusiveFcb(a1, v12, v10, 0);
      v50 = 1;
    }
  }
  if ( !v52 )
  {
    if ( *(_QWORD *)(v10 + 16) )
    {
      NtfsAcquirePagingShared(a1, v10, 1u, 0LL);
      v52 = 1;
      if ( (_DWORD)v7 != 54 )
      {
        FsRtlAcquireEofLock(v10 + 104, v10 + 144);
        if ( a1 )
          *(_QWORD *)(a1 + 56) = v10;
      }
    }
  }
  v25 = (unsigned int)(v7 - 9);
  if ( (unsigned int)v25 <= 0x3A && (v26 = 0x400008000000201LL, _bittest64(&v26, v25)) )
  {
    if ( !v50 )
    {
      NtfsAcquireExclusiveFcb(a1, v12, v10, 8);
LABEL_68:
      v50 = 1;
    }
  }
  else if ( !v50 )
  {
    NtfsAcquireSharedFcb(a1, v12, v10, 0);
    goto LABEL_68;
  }
  if ( v11 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x8000) != 0 )
    {
      v30 = *(_QWORD *)(v12 + 320);
      if ( v30 )
      {
        if ( (*(_DWORD *)(v30 + 4) & 0x200000) != 0
          || (v31 = *(_QWORD *)(v10 + 512)) != 0 && (*(_DWORD *)(v31 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 984312LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984312LL);
        }
      }
    }
  }
  v32 = *(_DWORD *)(v10 + 496);
  if ( (v32 & 0x10000) != 0 || (v33 = *(unsigned int *)(v59 + 4), (v33 & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 984325LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984325LL);
  }
  if ( (v32 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 984333LL);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984333LL);
  }
  if ( v11 )
  {
    if ( *(int *)(v11 + 4) >= 0 )
    {
      NameInfo = TxfSetupTransactionContextFromCcb(a1, *(__int64 *)v58, 0, 0, (__int64)v48);
      Status = NameInfo;
      if ( NameInfo )
      {
        v34 = Status;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 984345LL);
        ExRaiseStatus(v34);
      }
      v33 = *(_QWORD *)(v11 + 80);
      v35 = v33 && (*(_DWORD *)(v33 + 4) & 2) != 0 && *(_DWORD *)(v33 + 36);
      v60 = v35;
    }
    v36 = *(_QWORD *)v58;
  }
  else
  {
    v36 = *(_QWORD *)v58;
    if ( *(_QWORD *)(*(_QWORD *)v58 + 40LL) != *(_QWORD *)(v10 + 272) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 984357LL);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( !v11
    || (*(_DWORD *)(v11 + 4) & 0x2000) == 0
    || (unsigned int)v7 <= 0x3B && (v33 = 0x8410004004442F0LL, _bittest64(&v33, v7)) )
  {
    v38 = *(_WORD *)(*(_QWORD *)(v12 + 104) + 4LL);
    if ( (v38 & 7) != 0 )
    {
      v39 = MEMORY[0xFFFFF78000000014];
      v33 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 104) + 4LL);
      if ( (v33 & 7) != 0 )
      {
        v33 = 4294967288LL;
        _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v12 + 104) + 4LL), 0xFFF8u);
      }
      v12 = v56;
      if ( (v38 & 2) != 0 )
        *(_QWORD *)(v56 + 136) = v39;
      if ( (v38 & 4) != 0 )
        *(_QWORD *)(v12 + 144) = v39;
      if ( (v38 & 1) != 0 && ((dword_1C009075C & 1) == 0 || (v38 & 6) != 0 || (*(_DWORD *)(v12 + 4) & 0x10) != 0) )
        *(_QWORD *)(v12 + 192) = v39;
      v10 = v57;
      v11 = v55;
      NameInfo = Status;
    }
    switch ( (_DWORD)v7 )
    {
      case 6:
        *v8 = 0LL;
        LODWORD(v65) = v65 - 8;
        *v8 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 8LL);
        goto LABEL_154;
      case 4:
        NtfsQueryBasicInfo(v36, v10, (_DWORD)v8, (unsigned int)&v65, v11);
        goto LABEL_154;
      case 5:
        NtfsQueryStandardInfo(a1, v36, v10, (__int64)v8, &v65, v11);
        goto LABEL_154;
      case 9:
        LODWORD(a4) = 0;
LABEL_131:
        NameInfo = NtfsQueryNameInfo(a1, v36, v10, a4, (__int64)v8, (__int64)&v65, v11);
        Status = NameInfo;
        goto LABEL_154;
    }
    switch ( (int)v7 )
    {
      case 7:
        NtfsQueryEaInfo(a1, v10, v8, &v65);
        goto LABEL_154;
      case 14:
        *v8 = 0LL;
        LODWORD(v65) = v65 - 8;
        *v8 = *(_QWORD *)(v36 + 104);
        goto LABEL_154;
      case 18:
        LODWORD(v65) = v65 - 12;
        NtfsQueryBasicInfo(v36, v10, (_DWORD)v8, (unsigned int)&v65, v11);
        v40 = *(_QWORD *)v58;
        NtfsQueryStandardInfo(a1, *(__int64 *)v58, v10, (__int64)(v8 + 5), &v65, v11);
        v8[8] = 0LL;
        LODWORD(v65) = v65 - 8;
        v8[8] = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 8LL);
        NtfsQueryEaInfo(a1, v10, v8 + 9, &v65);
        v8[10] = 0LL;
        LODWORD(v65) = v65 - 8;
        v8[10] = *(_QWORD *)(v40 + 104);
        NameInfo = NtfsQueryNameInfo(a1, v40, v10, 0, (__int64)(v8 + 12), (__int64)&v65, v11);
        Status = NameInfo;
        goto LABEL_154;
      case 21:
        NameInfo = NtfsQueryAlternateNameInfo(a1, (__int64)&v65);
        Status = NameInfo;
        goto LABEL_154;
      case 22:
        NameInfo = NtfsQueryStreamsInfo(a1);
        Status = NameInfo;
        goto LABEL_154;
      case 28:
        NameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v8, (__int64)&v65);
        Status = NameInfo;
        goto LABEL_154;
      case 34:
        NtfsQueryNetworkOpenInfo(a1, v36, v10, (_DWORD)v8, (__int64)&v65, v11);
        goto LABEL_154;
      case 35:
        NtfsQueryAttributeTagInfo(a1, v36, v10, v11, (__int64)v8, (__int64)&v65);
        goto LABEL_154;
      case 44:
        if ( v66 == 2 )
        {
          v48 = v8;
          v41 = (_IRP *)a2;
          NameInfo = NtfsGetSfioReservation(v33, a2, v36, v59, v48, &v65);
          Status = NameInfo;
          goto LABEL_155;
        }
        NameInfo = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_18;
        v18 = 984511LL;
        break;
      case 46:
        v41 = (_IRP *)a2;
        NameInfo = NtfsQueryLinksInfo(a1, v11);
        Status = NameInfo;
        goto LABEL_155;
      case 48:
        LOBYTE(a4) = 1;
        goto LABEL_131;
      case 54:
        LODWORD(v65) = v65 - 12;
        if ( (*(_DWORD *)(v10 + 184) & 0x20) == 0 && *(_DWORD *)(v10 + 240) != 160 )
          NtfsUpdateScbFromAttribute(a1, v10, 0LL);
        NtfsFillStandardLinkInfo(a1, v11);
        goto LABEL_154;
      case 59:
        NtfsQueryIdInfo(v10, v8, &v65);
        goto LABEL_154;
      case 67:
        NameInfo = NtfsQueryDesiredStorageClassInfo(v33, v12, v8, &v65);
        Status = NameInfo;
        goto LABEL_154;
      case 68:
        SeCaptureSubjectContext(&SubjectContext);
        v53 = 1;
        NtfsQueryStatInfo(a1, (int)&SubjectContext, v58[0], v10, v8, (__int64)&v65, v11, 1);
        goto LABEL_154;
      case 70:
        SeCaptureSubjectContext(&SubjectContext);
        v53 = 1;
        NameInfo = NtfsQueryStatLxInfo(a1, (unsigned int)&SubjectContext, v58[0], v10, (__int64)v8, (__int64)&v65, v11);
        Status = NameInfo;
        goto LABEL_154;
      case 71:
        v49 = (__int64)v8;
        v41 = (_IRP *)a2;
        NameInfo = NtfsQueryCaseSensitiveInfo(v33, (_DWORD)a2, v10, 0, v11, v49, (__int64)&v65);
        Status = NameInfo;
        goto LABEL_155;
      case 74:
        NameInfo = NtfsQueryStorageReserveIdInfo(v33, v12, v8, &v65);
        Status = NameInfo;
        goto LABEL_154;
      default:
        NameInfo = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_18;
        v18 = 984575LL;
        goto LABEL_17;
    }
    goto LABEL_17;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984382LL);
  LOBYTE(a4) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 984383LL);
  local_unwind_0();
  return 3221225485LL;
}
