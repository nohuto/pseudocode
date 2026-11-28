/*
 * XREFs of NtfsSetLinkInfo @ 0x1C00FC5F8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C000212C (TxfLinksVisibleToTransaction.c)
 *     NtfsPostRequest @ 0x1C000C43C (NtfsPostRequest.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C00331F8 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033248 (NtfsReleaseStorageReserveTable.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D55F0 (TxfGetCurrentFileInfo.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9134 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTelemetryHardLink @ 0x1C00FDEB0 (NtfsTelemetryHardLink.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0111DC8 (NtfsLoadSecurityDescriptor.c)
 *     NtfsRemoveLink @ 0x1C0117694 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A888 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C011A928 (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C011AA80 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C011AC78 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C011AE2C (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C011AF60 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C011B02C (NtfsFindTargetElements.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C011BBF0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C0149020 (NtfsReportDirNotify.c)
 *     NtfsEffectiveMode @ 0x1C014DE30 (NtfsEffectiveMode.c)
 *     NtfsAddLink @ 0x1C014E230 (NtfsAddLink.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     TxfAccessCheck @ 0x1C015A0B0 (TxfAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfAddLinkForRename @ 0x1C0162FA8 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C0166534 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017BDF8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckLinkForNewLink @ 0x1C020D294 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C020E86C (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02377E0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C02547F4 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     TxfAddHardLink @ 0x1C02567A4 (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C025CCE0 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0260C1C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rcx
  unsigned int v21; // edi
  PIRP v22; // rbx
  __int64 v23; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v25; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned __int16 v29; // bx
  __int64 v30; // r13
  __int64 *v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r12
  __int64 v35; // r8
  unsigned __int16 *v36; // r15
  ULONG CurrentFileInfo; // eax
  char v38; // al
  _QWORD *v39; // rbx
  __int64 v40; // r15
  int v41; // ecx
  unsigned int v42; // eax
  __int16 v43; // r12
  char *v44; // rbx
  __int64 v45; // rdx
  char *v46; // rax
  unsigned __int16 v47; // cx
  int v48; // eax
  size_t v49; // r12
  unsigned int v50; // ecx
  __int16 v51; // r15
  char *v52; // rbx
  __int64 v53; // rcx
  char *v54; // rax
  __int64 v55; // r15
  __int64 *v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // r9d
  int v60; // ecx
  BOOL v61; // ecx
  BOOL v62; // ecx
  __int16 v63; // r15
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rdx
  int v67; // ecx
  int v68; // edx
  int v69; // r8d
  PVOID v70; // rcx
  __int64 v71; // r15
  __int64 v72; // rdx
  PVOID *v73; // rbx
  unsigned __int16 v74; // ax
  unsigned int v75; // r15d
  __int64 v76; // r8
  size_t v77; // r15
  unsigned int v78; // ebx
  __int64 v79; // rdx
  char *v80; // r9
  __int64 v81; // rbx
  __int64 v82; // rax
  NTSTATUS Status; // [rsp+80h] [rbp-248h]
  char v84; // [rsp+84h] [rbp-244h] BYREF
  char v85; // [rsp+85h] [rbp-243h]
  char v86; // [rsp+86h] [rbp-242h]
  char v87; // [rsp+87h] [rbp-241h]
  char v88[8]; // [rsp+88h] [rbp-240h] BYREF
  __int64 v89; // [rsp+90h] [rbp-238h]
  int v90; // [rsp+98h] [rbp-230h]
  __int64 v91[2]; // [rsp+A0h] [rbp-228h] BYREF
  __int128 v92; // [rsp+B0h] [rbp-218h]
  PVOID Bcb[2]; // [rsp+C0h] [rbp-208h] BYREF
  __int64 v94; // [rsp+D0h] [rbp-1F8h]
  void *Buf1[2]; // [rsp+D8h] [rbp-1F0h] BYREF
  int v96; // [rsp+E8h] [rbp-1E0h]
  __int64 v97; // [rsp+F0h] [rbp-1D8h] BYREF
  PIRP Irp; // [rsp+F8h] [rbp-1D0h]
  PVOID v99; // [rsp+100h] [rbp-1C8h] BYREF
  _UNICODE_STRING LinkName; // [rsp+108h] [rbp-1C0h] BYREF
  int v101; // [rsp+118h] [rbp-1B0h]
  unsigned int v102; // [rsp+11Ch] [rbp-1ACh]
  __int64 v103; // [rsp+120h] [rbp-1A8h]
  char *v104; // [rsp+128h] [rbp-1A0h]
  __int64 v105; // [rsp+130h] [rbp-198h]
  __int64 v106; // [rsp+138h] [rbp-190h] BYREF
  PVOID v107; // [rsp+140h] [rbp-188h]
  __int64 v108[2]; // [rsp+148h] [rbp-180h] BYREF
  int v109[2]; // [rsp+158h] [rbp-170h]
  _UNICODE_STRING FileName; // [rsp+160h] [rbp-168h] BYREF
  _QWORD *v111; // [rsp+170h] [rbp-158h]
  __int128 v112; // [rsp+178h] [rbp-150h] BYREF
  PVOID v113; // [rsp+188h] [rbp-140h]
  unsigned int v114; // [rsp+190h] [rbp-138h]
  int v115; // [rsp+194h] [rbp-134h] BYREF
  int v116; // [rsp+198h] [rbp-130h] BYREF
  int v117[2]; // [rsp+1A0h] [rbp-128h] BYREF
  __int64 v118; // [rsp+1A8h] [rbp-120h] BYREF
  __int64 v119; // [rsp+1B0h] [rbp-118h]
  PVOID P[2]; // [rsp+1B8h] [rbp-110h] BYREF
  __int64 v121; // [rsp+1C8h] [rbp-100h] BYREF
  __int64 v122; // [rsp+1D0h] [rbp-F8h]
  __int64 *v123; // [rsp+1D8h] [rbp-F0h]
  PVOID *v124; // [rsp+1E0h] [rbp-E8h]
  __int64 v125; // [rsp+1E8h] [rbp-E0h]
  __int64 v126; // [rsp+1F0h] [rbp-D8h]
  PSECURITY_DESCRIPTOR v127; // [rsp+1F8h] [rbp-D0h]
  _QWORD *Lcb; // [rsp+200h] [rbp-C8h]
  _QWORD v129[14]; // [rsp+210h] [rbp-B8h] BYREF

  v105 = a4;
  v89 = a3;
  Irp = a2;
  v126 = a1;
  v125 = a3;
  v103 = a5;
  v7 = *((_QWORD *)a2 + 23);
  v8 = *(_QWORD *)(a5 + 72);
  v122 = v8;
  *(_OWORD *)Buf1 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v99 = 0LL;
  LOWORD(v97) = 0;
  v84 = 0;
  *(_QWORD *)v117 = 0LL;
  v121 = 0LL;
  v119 = *(_QWORD *)(v7 + 24);
  *(_OWORD *)v108 = 0LL;
  v106 = 0LL;
  v87 = 10;
  v118 = 0LL;
  v9 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)v109 = v9;
  if ( v9 )
    v10 = *(_QWORD *)(v9 + 232);
  else
    v10 = 0LL;
  v85 = 0;
  memset(v129, 0, sizeof(v129));
  v111 = 0LL;
  v86 = 0;
  v11 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(v7 + 16) == 11 )
  {
    v90 = **(_BYTE **)(v11 + 24) != 0;
  }
  else
  {
    v90 = **(_DWORD **)(v11 + 24);
    if ( (v90 & 0xFFFFFE04) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 995039LL);
      return 3221225659LL;
    }
  }
  v91[1] = 0LL;
  v92 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v94 = 0LL;
  v91[0] = a1;
  v12 = v105;
  v13 = *(_QWORD *)(v105 + 168);
  v91[1] = v13;
  v107 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 995060LL;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v16 = *(_DWORD *)(v13 + 176);
  if ( (v16 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 995082LL;
LABEL_31:
        v21 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v17);
        return v21;
      }
      return (unsigned int)-1073741790;
    }
    if ( !v8
      || (*(_DWORD *)(v8 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL) & 0x20) != 0 )
    {
      v18 = *(_QWORD *)(v13 + 320);
      if ( v18 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
        v13 = v91[1];
      }
      if ( !v10 )
        v10 = 1LL;
      v19 = TxfLinksVisibleToTransaction(a1, v13, v10, 0LL, 0);
      v13 = v91[1];
      v20 = *(_QWORD *)(v91[1] + 320);
      if ( v20 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
        v13 = v91[1];
      }
      if ( !v19 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 995129LL;
          goto LABEL_31;
        }
        return (unsigned int)-1073741790;
      }
      if ( !v119 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v14 = 995140LL;
          goto LABEL_40;
        }
        return 3221225485LL;
      }
    }
    if ( v8 )
      *((_QWORD *)&v92 + 1) = *(_QWORD *)(v8 + 24);
    if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 995158LL;
        goto LABEL_40;
      }
      return 3221225485LL;
    }
    v22 = Irp;
    if ( !byte_1C0095762 && (unsigned __int8)NtfsEffectiveMode(Irp) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      LODWORD(v23) = 0;
      v115 = 0;
      v116 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v25 = *(_QWORD *)(a1 + 392);
      if ( v25 )
        v23 = *(_QWORD *)(v25 + 232);
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v23,
                               *(_QWORD *)(v12 + 168),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               256,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v115,
                               0LL,
                               (__int64)&v116,
                               0LL) )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryHardLinkWithNoAccessFailed(a3);
        if ( NtfsStatusDebugFlags )
        {
          v17 = 995211LL;
          goto LABEL_31;
        }
        return (unsigned int)-1073741790;
      }
      v22 = Irp;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)v22, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(Bcb[1]) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    v27 = *(_QWORD *)(v12 + 168);
    v28 = *(_QWORD *)(v27 + 288);
    if ( v28 && *(_DWORD *)(v28 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v27, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v119, DWORD2(v92), (unsigned int)v117, (__int64)&v121, (__int64)&v112, (__int64)Buf1);
    v29 = (unsigned __int16)Buf1[0];
    if ( LOWORD(Buf1[0]) > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(Buf1, 0LL) )
    {
      v21 = -1073741773;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v33 = 995282LL;
      goto LABEL_71;
    }
    v30 = *(_QWORD *)v117;
    v31 = (__int64 *)(*(_QWORD *)v117 + 168LL);
    v123 = (__int64 *)(*(_QWORD *)v117 + 168LL);
    v32 = *(_QWORD *)(*(_QWORD *)v117 + 168LL);
    if ( (*(_DWORD *)(v32 + 4) & 0x100) != 0 && *(_QWORD *)v117 != *(_QWORD *)(a3 + 32) )
    {
      v21 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_72:
        Status = v21;
LABEL_73:
        v34 = v89;
LABEL_231:
        NtfsRenameCleanup(v91);
        if ( v107 )
          ExFreePoolWithTag(v107, 0);
        if ( v113 )
          ExFreePoolWithTag(v113, 0);
        if ( v99 )
          ExFreePoolWithTag(v99, 0);
        if ( SLOBYTE(Bcb[1]) < 0 )
        {
          ExAcquirePushLockSharedEx(v34 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v92 + 28));
          ExReleasePushLockEx(v34 + 656, 0LL);
          v21 = Status;
        }
        if ( v111 == v129 && (_QWORD *)v129[3] != &v129[7] )
          ExFreePoolWithTag((PVOID)v129[3], 0);
        if ( v21 != 259 && ((__int64)Bcb[1] & 8) != 0 )
          NtfsTeardownStructures(a1, v92, 0LL);
        return v21;
      }
      v33 = 995293LL;
LABEL_71:
      NtfsStatusTraceAndDebugInternal(0LL, v21, v33);
      goto LABEL_72;
    }
    if ( *(int *)(v32 + 176) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v32 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, Buf1, 0LL) < 0 )
      {
        v21 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_90:
          Status = v21;
          goto LABEL_91;
        }
        v35 = 995306LL;
LABEL_89:
        NtfsStatusTraceAndDebugInternal(0LL, v21, v35);
        goto LABEL_90;
      }
      v30 = *(_QWORD *)v117;
      v29 = (unsigned __int16)Buf1[0];
    }
    NtfsAcquireExclusiveScbEx(a1, v30, 0);
    if ( *(_QWORD *)v109 )
    {
      if ( v30 == *((_QWORD *)&v92 + 1) )
        goto LABEL_82;
      TxfPrepareFileForTxfLogging(a1, *(_QWORD *)(a1 + 392), *v31, 0, 0LL, 0, 1, 0);
    }
    if ( v30 != *((_QWORD *)&v92 + 1) )
    {
      BYTE2(Bcb[1]) |= 0x10u;
      if ( (*(_DWORD *)(*v31 + 176) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v31, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v21 = -1073741183;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_72;
          v33 = 995398LL;
          goto LABEL_71;
        }
      }
      goto LABEL_93;
    }
LABEL_82:
    if ( v29 == *(_WORD *)(v8 + 72) && !memcmp(Buf1[1], *(const void **)(v8 + 80), v29) )
    {
      if ( (v90 & 1) != 0 )
      {
        v21 = 0;
        Status = 0;
        goto LABEL_91;
      }
      v21 = -1073741771;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v35 = 995367LL;
      goto LABEL_89;
    }
LABEL_93:
    v36 = (unsigned __int16 *)(v30 + 624);
    if ( !*(_WORD *)(v30 + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v31, v30, 0, 0LL, 0LL, (_OWORD *)(v30 + 624));
    if ( *(_WORD *)(v91[1] + 190) >= 0x400u )
    {
      v21 = -1073741211;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v33 = 995420LL;
      goto LABEL_71;
    }
    v38 = NtfsLookupEntry(a1, v30, (__int64)&v99, (__int64)&v97, 0LL, (__int64)&v118, (__int64)Bcb, 0LL);
    LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v38)) & 0x20;
    v21 = TxfCheckTargetForRename(a1, Buf1, v30);
    Status = v21;
    if ( v21 )
    {
LABEL_91:
      v34 = v89;
      goto LABEL_231;
    }
    if ( ((__int64)Bcb[1] & 0x20) != 0 )
    {
      v39 = (_QWORD *)v118;
      v40 = v118 + 16;
      if ( (v90 & 1) == 0 )
      {
        v21 = -1073741771;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_72;
        v33 = 995482LL;
        goto LABEL_71;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(
                              v91[1],
                              (int)v118 + 16,
                              *(_QWORD *)v118,
                              (unsigned int)Buf1,
                              (__int64)&Bcb[1]) )
      {
        v21 = 0;
        Status = 0;
        goto LABEL_73;
      }
      v87 = *(_BYTE *)(v40 + 65);
      if ( (BYTE1(Bcb[1]) & 1) != 0 )
      {
        v41 = *(unsigned __int16 *)(*((_QWORD *)&v92 + 1) + 624LL);
        v42 = v41 + LOWORD(Buf1[0]) + 2;
        v114 = v42;
        if ( v42 > 0xFFFE )
        {
          v21 = -1073741562;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_72;
          v33 = 995553LL;
          goto LABEL_71;
        }
        LOWORD(v106) = v41 + LOWORD(Buf1[0]) + 2;
        WORD1(v106) = v106;
        v43 = v106;
        v44 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v42, 0x4646744Eu);
        v107 = v44;
        memmove(
          v44,
          *(const void **)(*((_QWORD *)&v92 + 1) + 632LL),
          *(unsigned __int16 *)(*((_QWORD *)&v92 + 1) + 624LL));
        v45 = *(unsigned __int16 *)(*((_QWORD *)&v92 + 1) + 624LL);
        v46 = &v44[v45];
        v104 = &v44[v45];
        if ( (_WORD)v45 == 2 )
        {
          LOWORD(v106) = v43 - 2;
        }
        else
        {
          *(_WORD *)v46 = 92;
          v46 += 2;
          v104 = v46;
        }
        v108[1] = (__int64)v46;
        v39 = (_QWORD *)v118;
        v8 = v122;
        v47 = (unsigned __int16)Buf1[0];
      }
      else
      {
        v46 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Buf1[0]), 0x4646744Eu);
        v108[1] = (__int64)v46;
        v107 = v46;
        v47 = (unsigned __int16)Buf1[0];
        WORD1(v108[0]) = Buf1[0];
        LOWORD(v106) = Buf1[0];
      }
      WORD1(v108[0]) = v47;
      LOWORD(v108[0]) = v47;
      memmove(v46, (const void *)(v40 + 66), v47);
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
      {
        if ( *(_QWORD *)v109 )
        {
          v88[0] = 1;
          v85 = 1;
          Lcb = NtfsCreateLcb(a1, v30, v91[1], (const void **)v108, *(_BYTE *)(v40 + 65), (__int64)v88);
          v48 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          v21 = v48;
          Status = v48;
          if ( v48 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v48 < 0xFFFFFFED
              && v48 != -1073741802
              && (unsigned int)(v48 + 2147483643) > 1
              && v48 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v48, 995668LL);
            }
            ExRaiseStatus(Status);
          }
          v111 = v129;
          v129[1] = &v129[4];
          v129[3] = &v129[7];
          LODWORD(v129[0]) = 1572864;
          LODWORD(v129[2]) = 3407872;
          v86 = *(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL);
          TxfRemoveLink(a1, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, 0LL, 0LL);
          ++WORD2(Bcb[1]);
        }
        *(_DWORD *)(v91[1] + 4) &= ~0x4000u;
        *(_QWORD *)&v92 = v91[1];
      }
      else
      {
        v21 = NtfsRemoveSupersededTarget(
                a1,
                *(__int64 *)v109,
                v30,
                v39,
                v40,
                v91[1],
                Irp,
                v103,
                (v90 & 2) != 0,
                (v90 & 0x40) != 0,
                (__int64)v108,
                (__int64)v91);
        Status = v21;
        if ( v21 )
          goto LABEL_91;
      }
      v36 = (unsigned __int16 *)(v30 + 624);
    }
    if ( v121 && (*(_DWORD *)(v121 + 4) & 8) != 0 || (BYTE1(Bcb[1]) & 1) != 0 && !*((_QWORD *)&v112 + 1) )
    {
      v49 = LOWORD(Buf1[0]);
      v50 = *v36 + LOWORD(Buf1[0]) + 2;
      v114 = v50;
      if ( v50 > 0xFFFE )
      {
        v21 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_90;
        v35 = 995727LL;
        goto LABEL_89;
      }
      LOWORD(v112) = v50;
      WORD1(v112) = v50;
      v51 = v50;
      v52 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v50, 0x4646744Eu);
      *((_QWORD *)&v112 + 1) = v52;
      v113 = v52;
      memmove(v52, *(const void **)(v30 + 632), *(unsigned __int16 *)(v30 + 624));
      v53 = *(unsigned __int16 *)(v30 + 624);
      v54 = &v52[v53];
      v104 = &v52[v53];
      if ( (_WORD)v53 == 2 )
      {
        LOWORD(v112) = v51 - 2;
      }
      else
      {
        *(_WORD *)v54 = 92;
        v54 += 2;
        v104 = v54;
      }
      memmove(v54, Buf1[1], v49);
    }
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    v55 = v103;
    v56 = v123;
    NtfsCheckIndexForAddOrDelete(a1, (_DWORD)Irp, *v123, 2, v103);
    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v105 + 168), v55, 0x400000LL);
    NtfsAddLink(a1, 0, 0, v30, v91[1], (__int64)v99, 0LL, (__int64)&v84, 0LL, 0LL, 0LL, 0LL);
    if ( *(_QWORD *)v109 )
    {
      v60 = *(_DWORD *)(v55 + 4);
      if ( v85 )
      {
        v62 = (v60 & 1) != 0 && ((v60 & 0x4000000) != 0 || (*(_DWORD *)(*v56 + 16) & 0x400) == 0);
        TxfAddLinkForRename(a1, DWORD2(v92), v30, (_DWORD)v99, v86, v84, (__int64)v111, 0LL, 0LL, v62, v91[1]);
      }
      else
      {
        v61 = (v60 & 1) != 0 && ((v60 & 0x4000000) != 0 || (*(_DWORD *)(*v56 + 16) & 0x400) == 0);
        LOBYTE(v59) = v84;
        TxfAddHardLink(a1, v30, (_DWORD)v99, v59, 0LL, 0LL, v61, v91[1]);
      }
    }
    if ( v30 == *((_QWORD *)&v92 + 1)
      || (LOBYTE(v57) = *(_BYTE *)(v91[1] + 36), *(_BYTE *)(*v56 + 36) == (_BYTE)v57)
      || (v63 = v90, (v90 & 8) != 0) )
    {
      v34 = v89;
    }
    else
    {
      v34 = v89;
      NtfsAcquireExclusiveStorageReserveTable(v57, v89, 1u);
      BYTE2(Bcb[1]) |= 0x40u;
      v64 = *(unsigned __int8 *)(v91[1] + 36);
      if ( !(_BYTE)v64 || (v65 = *(_QWORD *)(v34 + 8 * v64 + 9944)) == 0 || (*(_DWORD *)(v65 + 4) & 0x40) == 0 )
      {
        v66 = *(unsigned __int8 *)(*v56 + 36);
        if ( !(_BYTE)v66 || (v65 = *(_QWORD *)(v34 + 8 * v66 + 9944)) == 0 || (*(_DWORD *)(v65 + 4) & 0x80u) == 0 )
        {
          v67 = (v63 & 0x10) != 0;
          v96 = v67;
          if ( (v63 & 0x20) != 0 )
          {
            v67 |= 2u;
            v96 = v67;
          }
          if ( (v63 & 0x80u) != 0 )
          {
            v67 |= 4u;
            v96 = v67;
          }
          if ( (v63 & 0x100) != 0 )
          {
            v67 |= 8u;
            v96 = v67;
          }
          v21 = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v91[1], v103, v66, v67);
          Status = v21;
          if ( v21 )
            goto LABEL_231;
        }
      }
      NtfsReleaseStorageReserveTable(v65, v34);
      BYTE2(Bcb[1]) &= ~0x40u;
    }
    --WORD2(Bcb[1]);
    NtfsUpdateFcbTimestamps(*v56, 2684354576LL, v58);
    if ( (BYTE1(Bcb[1]) & 2) != 0 )
      NtfsReplaceLinkInDir(a1, v30, v91[1], (unsigned int)Buf1, v84, (__int64)v108, v87);
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryHardLink(v34, Buf1, v119, 0LL);
    if ( (BYTE1(Bcb[1]) & 1) == 0 )
    {
LABEL_193:
      if ( (*(_DWORD *)(v34 + 4) & 0x80000) != 0 )
      {
        v70 = v99;
        if ( (*((_BYTE *)v99 + 65) & 3) == 2 )
          v70 = 0LL;
        v71 = v105;
        NtfsPostUsnChangeWithOverrideOption(a1, v105, -2147418112, 0, 0LL, 0LL, (__int64)v70);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v71 + 168) + 4LL) &= ~0x4000u;
        }
      }
      else
      {
        v71 = v105;
      }
      FsRtlCheckOplockEx((POPLOCK)(v30 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
      *(_WORD *)(v91[1] + 190) -= WORD2(Bcb[1]);
      *(_WORD *)(v91[1] + 188) -= WORD2(Bcb[1]);
      if ( (_QWORD)v92 && !*(_WORD *)(v92 + 188) && *(_QWORD *)(v92 + 120) )
        NtfsDereferenceQuotaControlBlock(v34, v92 + 120, 0LL);
      v72 = v91[1];
      if ( !*(_QWORD *)(v91[1] + 208) )
      {
        NtfsLoadSecurityDescriptor(a1, v91[1]);
        v72 = v91[1];
      }
      v127 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v72 + 208) + 28LL);
      if ( !SeAuditingHardLinkEventsWithContext(1u, v127, 0LL) )
        goto LABEL_231;
      P[0] = 0LL;
      *(_QWORD *)&FileName.Length = 0LL;
      *(_QWORD *)&LinkName.Length = 0LL;
      v102 = 0;
      P[1] = 0LL;
      FileName.Buffer = 0LL;
      LinkName.Buffer = 0LL;
      v73 = (PVOID *)(v103 + 16);
      v74 = *(_WORD *)(v103 + 16);
      if ( !v74 )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v71 + 168), 0LL, 0, 0LL, 0LL, P);
        v73 = P;
        v74 = (unsigned __int16)P[0];
      }
      v124 = v73;
      v75 = v74 + *(unsigned __int16 *)(v34 + 7896);
      v102 = v75;
      if ( v75 <= 0xFFFE )
      {
        FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v75, 0x4646744Eu);
        FileName.MaximumLength = v75;
        FileName.Length = v75;
        memmove(FileName.Buffer, *(const void **)(v34 + 7904), *(unsigned __int16 *)(v34 + 7896));
        memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v34 + 7896), v73[1], *(unsigned __int16 *)v73);
        v77 = LOWORD(Buf1[0]);
        v78 = *(unsigned __int16 *)(v30 + 624) + LOWORD(Buf1[0]) + *(unsigned __int16 *)(v34 + 7896) + 2;
        v102 = v78;
        if ( v78 <= 0xFFFE )
        {
          LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v78, 0x4646744Eu);
          LinkName.MaximumLength = v78;
          LinkName.Length = v78;
          memmove(LinkName.Buffer, *(const void **)(v34 + 7904), *(unsigned __int16 *)(v34 + 7896));
          memmove(
            (char *)LinkName.Buffer + *(unsigned __int16 *)(v34 + 7896),
            *(const void **)(v30 + 632),
            *(unsigned __int16 *)(v30 + 624));
          v79 = *(unsigned __int16 *)(v30 + 624);
          v80 = (char *)LinkName.Buffer + *(unsigned __int16 *)(v34 + 7896) + v79;
          v104 = v80;
          if ( (_WORD)v79 == 2 )
          {
            LinkName.Length -= 2;
          }
          else
          {
            *(_WORD *)v80 = 92;
            v80 += 2;
            v104 = v80;
          }
          memmove(v80, Buf1[1], v77);
          v81 = v105;
          v82 = *(_QWORD *)(v105 + 512);
          if ( v82 && *(_QWORD *)(*(_QWORD *)(v82 + 64) + 24LL) )
          {
            TxfSetupTransactionForAuditing();
            SeAuditHardLinkCreationWithTransaction(
              &FileName,
              &LinkName,
              1u,
              (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 512) + 64LL) + 24LL) + 256LL));
          }
          else
          {
            SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
          }
          goto LABEL_223;
        }
        v21 = -1073741562;
        if ( NtfsStatusDebugFlags )
        {
          v76 = 996155LL;
          goto LABEL_211;
        }
      }
      else
      {
        v21 = -1073741562;
        if ( NtfsStatusDebugFlags )
        {
          v76 = 996142LL;
LABEL_211:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v76);
        }
      }
      Status = -1073741562;
LABEL_223:
      if ( P[1] )
        ExFreePoolWithTag(P[1], 0);
      if ( LinkName.Buffer )
        ExFreePoolWithTag(LinkName.Buffer, 0);
      if ( FileName.Buffer )
        ExFreePoolWithTag(FileName.Buffer, 0);
      goto LABEL_231;
    }
    v68 = 0;
    v101 = 0;
    v69 = 0;
    if ( (BYTE1(Bcb[1]) & 4) != 0 )
    {
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
        goto LABEL_191;
      v68 = 508;
      v69 = 3;
    }
    else
    {
      if ( ((__int64)Bcb[1] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v30,
          v34,
          (unsigned int)&v106,
          (unsigned __int16)v106 - LOWORD(v108[0]),
          0LL,
          ((*(_DWORD *)(v92 + 176) & 0x10000000) != 0) + 1,
          2,
          *v56,
          v92);
      v68 = 1;
      v69 = 1;
    }
    v101 = v68;
LABEL_191:
    if ( v68 )
      NtfsReportDirNotify(
        a1,
        v30,
        v34,
        (unsigned int)&v112,
        (unsigned __int16)v112 - LOWORD(Buf1[0]),
        0LL,
        v68,
        v69,
        *v56,
        v91[1]);
    goto LABEL_193;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 995073LL);
  return 3221225658LL;
}
