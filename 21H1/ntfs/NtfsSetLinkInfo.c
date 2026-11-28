/*
 * XREFs of NtfsSetLinkInfo @ 0x1C00F561C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C000212C (TxfLinksVisibleToTransaction.c)
 *     NtfsPostRequest @ 0x1C00084BC (NtfsPostRequest.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled @ 0x1C0033890 (Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C00338F8 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033948 (NtfsReleaseStorageReserveTable.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D6010 (TxfGetCurrentFileInfo.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTelemetryHardLink @ 0x1C00F6F88 (NtfsTelemetryHardLink.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F72F8 (NtfsChangeStorageReserveId.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsEffectiveMode @ 0x1C011E1D0 (NtfsEffectiveMode.c)
 *     NtfsAddLink @ 0x1C011E5D0 (NtfsAddLink.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     TxfAccessCheck @ 0x1C012A200 (TxfAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0146224 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C01462C4 (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C014641C (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C0146614 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C01467C8 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C01468FC (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C01469C8 (NtfsFindTargetElements.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015C228 (NtfsLoadSecurityDescriptor.c)
 *     TxfAddLinkForRename @ 0x1C0162798 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C0165D24 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017B894 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckLinkForNewLink @ 0x1C020EC54 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C021022C (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02390F0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0256104 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     TxfAddHardLink @ 0x1C02580B4 (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C025E5F0 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C026252C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rdi
  __int64 v9; // r12
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rcx
  unsigned int v22; // edi
  PIRP v23; // rbx
  __int64 v24; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v26; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  unsigned __int16 v30; // bx
  int v31; // edx
  __int64 v32; // r13
  __int64 *v33; // r15
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r12
  __int64 v37; // r8
  ULONG CurrentFileInfo; // eax
  char v39; // al
  _QWORD *v40; // rbx
  __int64 v41; // r15
  int v42; // ecx
  unsigned int v43; // eax
  __int16 v44; // r12
  char *v45; // rbx
  __int64 v46; // rdx
  char *v47; // rax
  unsigned __int16 v48; // cx
  int v49; // eax
  size_t v50; // r12
  unsigned int v51; // ecx
  __int16 v52; // r15
  char *v53; // rbx
  __int64 v54; // rcx
  char *v55; // rax
  __int64 v56; // rbx
  __int64 *v57; // r15
  int v58; // r9d
  int v59; // ecx
  BOOL v60; // ecx
  BOOL v61; // ecx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int16 v64; // bx
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  int v68; // ecx
  int v69; // edx
  int v70; // r9d
  _IRP *v71; // rbx
  int v72; // edx
  int v73; // r8d
  __int64 v74; // r15
  PVOID v75; // rcx
  __int64 v76; // rdx
  PVOID *v77; // rbx
  unsigned __int16 v78; // ax
  unsigned int v79; // r15d
  __int64 v80; // r8
  size_t v81; // r15
  unsigned int v82; // ebx
  __int64 v83; // rdx
  char *v84; // r9
  __int64 v85; // rbx
  __int64 v86; // rax
  NTSTATUS Status; // [rsp+80h] [rbp-248h]
  char v88; // [rsp+84h] [rbp-244h] BYREF
  char v89; // [rsp+85h] [rbp-243h]
  char v90; // [rsp+86h] [rbp-242h]
  char v91; // [rsp+87h] [rbp-241h]
  int v92; // [rsp+88h] [rbp-240h]
  __int64 v93; // [rsp+90h] [rbp-238h]
  char v94[4]; // [rsp+98h] [rbp-230h] BYREF
  int v95; // [rsp+9Ch] [rbp-22Ch]
  __int64 v96[2]; // [rsp+A0h] [rbp-228h] BYREF
  __int128 v97; // [rsp+B0h] [rbp-218h]
  PVOID Bcb[2]; // [rsp+C0h] [rbp-208h] BYREF
  __int64 v99; // [rsp+D0h] [rbp-1F8h]
  void *Buf1[2]; // [rsp+D8h] [rbp-1F0h] BYREF
  PIRP Irp; // [rsp+E8h] [rbp-1E0h]
  __int64 v102; // [rsp+F4h] [rbp-1D4h] BYREF
  PVOID v103; // [rsp+100h] [rbp-1C8h] BYREF
  __int64 v104; // [rsp+108h] [rbp-1C0h]
  _UNICODE_STRING LinkName; // [rsp+110h] [rbp-1B8h] BYREF
  int v106; // [rsp+120h] [rbp-1A8h]
  unsigned int v107; // [rsp+124h] [rbp-1A4h]
  __int64 v108; // [rsp+128h] [rbp-1A0h]
  char *v109; // [rsp+130h] [rbp-198h]
  __int64 v110; // [rsp+138h] [rbp-190h] BYREF
  PVOID v111; // [rsp+140h] [rbp-188h]
  __int64 v112[2]; // [rsp+148h] [rbp-180h] BYREF
  int v113[2]; // [rsp+158h] [rbp-170h]
  _UNICODE_STRING FileName; // [rsp+160h] [rbp-168h] BYREF
  _QWORD *v115; // [rsp+170h] [rbp-158h]
  __int128 v116; // [rsp+178h] [rbp-150h] BYREF
  PVOID v117; // [rsp+188h] [rbp-140h]
  unsigned int v118; // [rsp+190h] [rbp-138h]
  int v119; // [rsp+194h] [rbp-134h] BYREF
  int v120; // [rsp+198h] [rbp-130h] BYREF
  int v121[2]; // [rsp+1A0h] [rbp-128h] BYREF
  __int64 v122; // [rsp+1A8h] [rbp-120h] BYREF
  __int64 v123; // [rsp+1B0h] [rbp-118h]
  PVOID P[2]; // [rsp+1B8h] [rbp-110h] BYREF
  __int64 v125; // [rsp+1C8h] [rbp-100h] BYREF
  __int64 v126; // [rsp+1D0h] [rbp-F8h]
  __int64 *v127; // [rsp+1D8h] [rbp-F0h]
  PVOID *v128; // [rsp+1E0h] [rbp-E8h]
  __int64 v129; // [rsp+1E8h] [rbp-E0h]
  __int64 v130; // [rsp+1F0h] [rbp-D8h]
  PSECURITY_DESCRIPTOR v131; // [rsp+1F8h] [rbp-D0h]
  _QWORD *Lcb; // [rsp+200h] [rbp-C8h]
  _QWORD v133[14]; // [rsp+210h] [rbp-B8h] BYREF

  v104 = a4;
  v93 = a3;
  Irp = a2;
  v130 = a1;
  v129 = a3;
  v108 = a5;
  v8 = *((_QWORD *)a2 + 23);
  v9 = *(_QWORD *)(a5 + 72);
  v126 = v9;
  *(_OWORD *)Buf1 = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  v103 = 0LL;
  LOWORD(v102) = 0;
  v88 = 0;
  *(_QWORD *)v121 = 0LL;
  v125 = 0LL;
  v123 = *(_QWORD *)(v8 + 24);
  *(_OWORD *)v112 = 0LL;
  v110 = 0LL;
  v91 = 10;
  v122 = 0LL;
  v10 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)v113 = v10;
  if ( v10 )
    v11 = *(_QWORD *)(v10 + 232);
  else
    v11 = 0LL;
  v89 = 0;
  memset(v133, 0, sizeof(v133));
  v115 = 0LL;
  v90 = 0;
  v12 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(v8 + 16) == 11 )
  {
    LOBYTE(v13) = **(_BYTE **)(v12 + 24) != 0;
    v95 = (unsigned __int8)v13;
  }
  else
  {
    v13 = **(_DWORD **)(v12 + 24);
    v95 = v13;
    if ( (v13 & 0xFFFFFE04) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 995134LL);
      return 3221225659LL;
    }
  }
  v96[1] = 0LL;
  v97 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v99 = 0LL;
  v96[0] = a1;
  v14 = *(_QWORD *)(a4 + 168);
  v96[1] = v14;
  v111 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 995155LL;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v17 = *(_DWORD *)(v14 + 176);
  if ( (v17 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v17 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 995177LL;
LABEL_31:
        v22 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v18);
        return v22;
      }
      return (unsigned int)-1073741790;
    }
    if ( !v9
      || (*(_DWORD *)(v9 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 4LL) & 0x20) != 0 )
    {
      v19 = *(_QWORD *)(v14 + 320);
      if ( v19 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
        v14 = v96[1];
      }
      if ( !v11 )
        v11 = 1LL;
      v20 = TxfLinksVisibleToTransaction(a1, v14, v11, 0LL, 0);
      v14 = v96[1];
      v21 = *(_QWORD *)(v96[1] + 320);
      if ( v21 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
        v14 = v96[1];
      }
      if ( !v20 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 995224LL;
          goto LABEL_31;
        }
        return (unsigned int)-1073741790;
      }
      if ( !v123 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v15 = 995235LL;
          goto LABEL_40;
        }
        return 3221225485LL;
      }
    }
    if ( v9 )
      *((_QWORD *)&v97 + 1) = *(_QWORD *)(v9 + 24);
    if ( (*(_DWORD *)(v14 + 4) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 995253LL;
        goto LABEL_40;
      }
      return 3221225485LL;
    }
    v23 = Irp;
    if ( !byte_1C0096762 && (unsigned __int8)NtfsEffectiveMode(Irp) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      LODWORD(v24) = 0;
      v119 = 0;
      v120 = 0;
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v26 = *(_QWORD *)(a1 + 392);
      if ( v26 )
        v24 = *(_QWORD *)(v26 + 232);
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v24,
                               *(_QWORD *)(v104 + 168),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               256,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v119,
                               0LL,
                               (__int64)&v120,
                               0LL) )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryHardLinkWithNoAccessFailed(a3);
        if ( NtfsStatusDebugFlags )
        {
          v18 = 995306LL;
          goto LABEL_31;
        }
        return (unsigned int)-1073741790;
      }
      v23 = Irp;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)v23, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(Bcb[1]) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    v28 = *(_QWORD *)(v104 + 168);
    v29 = *(_QWORD *)(v28 + 288);
    if ( v29 && *(_DWORD *)(v29 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v28, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v123, DWORD2(v97), (unsigned int)v121, (__int64)&v125, (__int64)&v116, (__int64)Buf1);
    v30 = (unsigned __int16)Buf1[0];
    if ( LOWORD(Buf1[0]) > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(Buf1, 0LL) )
    {
      v22 = -1073741773;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v35 = 995377LL;
      goto LABEL_71;
    }
    v32 = *(_QWORD *)v121;
    v33 = (__int64 *)(*(_QWORD *)v121 + 168LL);
    v127 = (__int64 *)(*(_QWORD *)v121 + 168LL);
    v34 = *(_QWORD *)(*(_QWORD *)v121 + 168LL);
    if ( (*(_DWORD *)(v34 + 4) & 0x100) != 0 && *(_QWORD *)v121 != *(_QWORD *)(v93 + 32) )
    {
      v22 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_72:
        Status = v22;
LABEL_73:
        v36 = v93;
LABEL_241:
        NtfsRenameCleanup(v96);
        if ( v111 )
          ExFreePoolWithTag(v111, 0);
        if ( v117 )
          ExFreePoolWithTag(v117, 0);
        if ( v103 )
          ExFreePoolWithTag(v103, 0);
        if ( SLOBYTE(Bcb[1]) < 0 )
        {
          ExAcquirePushLockSharedEx(v36 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v97 + 28));
          ExReleasePushLockEx(v36 + 656, 0LL);
          v22 = Status;
        }
        if ( v115 == v133 && (_QWORD *)v133[3] != &v133[7] )
          ExFreePoolWithTag((PVOID)v133[3], 0);
        if ( v22 != 259 && ((__int64)Bcb[1] & 8) != 0 )
          NtfsTeardownStructures(a1, v97, 0LL);
        return v22;
      }
      v35 = 995388LL;
LABEL_71:
      NtfsStatusTraceAndDebugInternal(0LL, v22, v35);
      goto LABEL_72;
    }
    if ( *(_DWORD *)(v34 + 176) < v31 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v34 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, Buf1, 0LL) < 0 )
      {
        v22 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_90:
          Status = v22;
          goto LABEL_91;
        }
        v37 = 995401LL;
LABEL_89:
        NtfsStatusTraceAndDebugInternal(0LL, v22, v37);
        goto LABEL_90;
      }
      v32 = *(_QWORD *)v121;
      v30 = (unsigned __int16)Buf1[0];
    }
    NtfsAcquireExclusiveScbEx(a1, v32, 0);
    if ( *(_QWORD *)v113 )
    {
      if ( v32 == *((_QWORD *)&v97 + 1) )
        goto LABEL_82;
      TxfPrepareFileForTxfLogging(a1, *(_QWORD *)(a1 + 392), *v33, 0, 0LL, 0, 1, 0);
    }
    if ( v32 != *((_QWORD *)&v97 + 1) )
    {
      BYTE2(Bcb[1]) |= 0x10u;
      if ( (*(_DWORD *)(*v33 + 176) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v33, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v22 = -1073741183;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_72;
          v35 = 995493LL;
          goto LABEL_71;
        }
      }
      goto LABEL_93;
    }
LABEL_82:
    if ( v30 == *(_WORD *)(v9 + 72) && !memcmp(Buf1[1], *(const void **)(v9 + 80), v30) )
    {
      if ( (v13 & 1) != 0 )
      {
        v22 = 0;
        Status = 0;
        goto LABEL_91;
      }
      v22 = -1073741771;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v37 = 995462LL;
      goto LABEL_89;
    }
LABEL_93:
    if ( !*(_WORD *)(v32 + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v33, v32, 0, 0LL, 0LL, (_OWORD *)(v32 + 624));
    if ( *(_WORD *)(v96[1] + 190) >= 0x400u )
    {
      v22 = -1073741211;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_72;
      v35 = 995515LL;
      goto LABEL_71;
    }
    v39 = NtfsLookupEntry(a1, v32, (__int64)&v103, (__int64)&v102, 0LL, (__int64)&v122, (__int64)Bcb, 0LL);
    LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v39)) & 0x20;
    v22 = TxfCheckTargetForRename(a1, Buf1, v32);
    Status = v22;
    if ( v22 )
    {
LABEL_91:
      v36 = v93;
      goto LABEL_241;
    }
    if ( ((__int64)Bcb[1] & 0x20) != 0 )
    {
      v40 = (_QWORD *)v122;
      v41 = v122 + 16;
      if ( (v95 & 1) == 0 )
      {
        v22 = -1073741771;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_72;
        v35 = 995577LL;
        goto LABEL_71;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(
                              v96[1],
                              (int)v122 + 16,
                              *(_QWORD *)v122,
                              (unsigned int)Buf1,
                              (__int64)&Bcb[1]) )
      {
        v22 = 0;
        Status = 0;
        goto LABEL_73;
      }
      v91 = *(_BYTE *)(v41 + 65);
      if ( (BYTE1(Bcb[1]) & 1) != 0 )
      {
        v42 = *(unsigned __int16 *)(*((_QWORD *)&v97 + 1) + 624LL);
        v43 = v42 + LOWORD(Buf1[0]) + 2;
        v118 = v43;
        if ( v43 > 0xFFFE )
        {
          v22 = -1073741562;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_72;
          v35 = 995648LL;
          goto LABEL_71;
        }
        LOWORD(v110) = v42 + LOWORD(Buf1[0]) + 2;
        WORD1(v110) = v110;
        v44 = v110;
        v45 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v43, 0x4646744Eu);
        v111 = v45;
        memmove(
          v45,
          *(const void **)(*((_QWORD *)&v97 + 1) + 632LL),
          *(unsigned __int16 *)(*((_QWORD *)&v97 + 1) + 624LL));
        v46 = *(unsigned __int16 *)(*((_QWORD *)&v97 + 1) + 624LL);
        v47 = &v45[v46];
        v109 = &v45[v46];
        if ( (_WORD)v46 == 2 )
        {
          LOWORD(v110) = v44 - 2;
        }
        else
        {
          *(_WORD *)v47 = 92;
          v47 += 2;
          v109 = v47;
        }
        v112[1] = (__int64)v47;
        v40 = (_QWORD *)v122;
        v9 = v126;
        v48 = (unsigned __int16)Buf1[0];
      }
      else
      {
        v47 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Buf1[0]), 0x4646744Eu);
        v112[1] = (__int64)v47;
        v111 = v47;
        v48 = (unsigned __int16)Buf1[0];
        WORD1(v112[0]) = Buf1[0];
        LOWORD(v110) = Buf1[0];
      }
      WORD1(v112[0]) = v48;
      LOWORD(v112[0]) = v48;
      memmove(v47, (const void *)(v41 + 66), v48);
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
      {
        if ( *(_QWORD *)v113 )
        {
          v94[0] = 1;
          v89 = 1;
          Lcb = NtfsCreateLcb(a1, v32, v96[1], (const void **)v112, *(_BYTE *)(v41 + 65), (__int64)v94);
          v49 = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
          v22 = v49;
          Status = v49;
          if ( v49 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v49 < 0xFFFFFFED
              && v49 != -1073741802
              && (unsigned int)(v49 + 2147483643) > 1
              && v49 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v49, 995763LL);
            }
            ExRaiseStatus(Status);
          }
          v115 = v133;
          v133[1] = &v133[4];
          v133[3] = &v133[7];
          LODWORD(v133[0]) = 1572864;
          LODWORD(v133[2]) = 3407872;
          v90 = *(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL);
          TxfRemoveLink(a1, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, 0LL, 0LL);
          ++WORD2(Bcb[1]);
        }
        *(_DWORD *)(v96[1] + 4) &= ~0x4000u;
        *(_QWORD *)&v97 = v96[1];
      }
      else
      {
        v22 = NtfsRemoveSupersededTarget(
                a1,
                *(__int64 *)v113,
                v32,
                v40,
                v41,
                v96[1],
                Irp,
                v108,
                (v95 & 2) != 0,
                (v95 & 0x40) != 0,
                (__int64)v112,
                (__int64)v96);
        Status = v22;
        if ( v22 )
          goto LABEL_91;
      }
    }
    if ( v125 && (*(_DWORD *)(v125 + 4) & 8) != 0 || (BYTE1(Bcb[1]) & 1) != 0 && !*((_QWORD *)&v116 + 1) )
    {
      v50 = LOWORD(Buf1[0]);
      v51 = *(unsigned __int16 *)(v32 + 624) + LOWORD(Buf1[0]) + 2;
      v118 = v51;
      if ( v51 > 0xFFFE )
      {
        v22 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_90;
        v37 = 995822LL;
        goto LABEL_89;
      }
      LOWORD(v116) = v51;
      WORD1(v116) = v51;
      v52 = v51;
      v53 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v51, 0x4646744Eu);
      *((_QWORD *)&v116 + 1) = v53;
      v117 = v53;
      memmove(v53, *(const void **)(v32 + 632), *(unsigned __int16 *)(v32 + 624));
      v54 = *(unsigned __int16 *)(v32 + 624);
      v55 = &v53[v54];
      v109 = &v53[v54];
      if ( (_WORD)v54 == 2 )
      {
        LOWORD(v116) = v52 - 2;
      }
      else
      {
        *(_WORD *)v55 = 92;
        v55 += 2;
        v109 = v55;
      }
      memmove(v55, Buf1[1], v50);
    }
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    v56 = v108;
    v57 = v127;
    NtfsCheckIndexForAddOrDelete(a1, (_DWORD)Irp, *v127, 2, v108);
    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v104 + 168), v56, 0x400000LL);
    NtfsAddLink(a1, v96[1], (__int64)v103, 0LL, (__int64)&v88, 0LL, 0LL, 0LL, 0LL);
    if ( *(_QWORD *)v113 )
    {
      v59 = *(_DWORD *)(v56 + 4);
      if ( v89 )
      {
        v61 = (v59 & 1) != 0 && ((v59 & 0x4000000) != 0 || (*(_DWORD *)(*v57 + 16) & 0x400) == 0);
        TxfAddLinkForRename(a1, DWORD2(v97), v32, (_DWORD)v103, v90, v88, (__int64)v115, 0LL, 0LL, v61, v96[1]);
      }
      else
      {
        v60 = (v59 & 1) != 0 && ((v59 & 0x4000000) != 0 || (*(_DWORD *)(*v57 + 16) & 0x400) == 0);
        LOBYTE(v58) = v88;
        TxfAddHardLink(a1, v32, (_DWORD)v103, v58, 0LL, 0LL, v60, v96[1]);
      }
    }
    if ( (unsigned int)Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled() )
    {
      if ( v32 != *((_QWORD *)&v97 + 1) )
      {
        LOBYTE(v62) = *(_BYTE *)(v96[1] + 36);
        if ( *(_BYTE *)(*v57 + 36) != (_BYTE)v62 )
        {
          v64 = v95;
          if ( (v95 & 8) == 0 )
          {
            v36 = v93;
            NtfsAcquireExclusiveStorageReserveTable(v62, v93, 1u);
            BYTE2(Bcb[1]) |= 0x40u;
            v65 = *(unsigned __int8 *)(v96[1] + 36);
            if ( !(_BYTE)v65 || (v66 = *(_QWORD *)(v36 + 8 * v65 + 9944)) == 0 || (*(_DWORD *)(v66 + 4) & 0x40) == 0 )
            {
              v67 = *(unsigned __int8 *)(*v57 + 36);
              if ( !(_BYTE)v67 || (v66 = *(_QWORD *)(v36 + 8 * v67 + 9944)) == 0 || (*(_DWORD *)(v66 + 4) & 0x80u) == 0 )
              {
                v68 = (v64 & 0x10) != 0;
                v92 = v68;
                if ( (v64 & 0x20) != 0 )
                {
                  v68 |= 2u;
                  v92 = v68;
                }
                if ( (v64 & 0x80u) != 0 )
                {
                  v68 |= 4u;
                  v92 = v68;
                }
                if ( (v64 & 0x100) != 0 )
                {
                  v68 |= 8u;
                  v92 = v68;
                }
                v22 = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v96[1], v108, v67, v68);
                Status = v22;
                if ( v22 )
                  goto LABEL_241;
              }
            }
            NtfsReleaseStorageReserveTable(v66, v36);
            BYTE2(Bcb[1]) &= ~0x40u;
            goto LABEL_189;
          }
        }
      }
    }
    else if ( v32 != *((_QWORD *)&v97 + 1) && (v95 & 8) == 0 )
    {
      v69 = (v95 & 0x10) != 0;
      v92 = v69;
      if ( (v95 & 0x20) != 0 )
      {
        v69 |= 2u;
        v92 = v69;
      }
      if ( (v95 & 0x80u) != 0 )
      {
        v69 |= 4u;
        v92 = v69;
      }
      if ( (v95 & 0x100) != 0 )
      {
        v69 |= 8u;
        v92 = v69;
      }
      v70 = v56;
      v71 = Irp;
      v22 = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v96[1], v70, *(unsigned __int8 *)(*v57 + 36), v69);
      Status = v22;
      v36 = v93;
      if ( v22 )
        goto LABEL_241;
LABEL_190:
      --WORD2(Bcb[1]);
      NtfsUpdateFcbTimestamps(*v57, 2684354576LL, v63);
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
        NtfsReplaceLinkInDir(a1, v32, v96[1], (unsigned int)Buf1, v88, (__int64)v112, v91);
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryHardLink(v36, Buf1, v123, 0LL);
      if ( (BYTE1(Bcb[1]) & 1) == 0 )
      {
LABEL_204:
        v74 = v104;
        if ( (*(_DWORD *)(v36 + 4) & 0x80000) != 0 )
        {
          v75 = v103;
          if ( (*((_BYTE *)v103 + 65) & 3) == 2 )
            v75 = 0LL;
          NtfsPostUsnChangeWithOverrideOption(a1, v104, -2147418112, 0, 0LL, 0LL, (__int64)v75);
          if ( *(_QWORD *)(a1 + 232) )
          {
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(*(_QWORD *)(v74 + 168) + 4LL) &= ~0x4000u;
          }
        }
        FsRtlCheckOplockEx((POPLOCK)(v32 + 88), v71, 0x10u, 0LL, 0LL, 0LL);
        *(_WORD *)(v96[1] + 190) -= WORD2(Bcb[1]);
        *(_WORD *)(v96[1] + 188) -= WORD2(Bcb[1]);
        if ( (_QWORD)v97 && !*(_WORD *)(v97 + 188) && *(_QWORD *)(v97 + 120) )
          NtfsDereferenceQuotaControlBlock(v36, v97 + 120, 0LL);
        v76 = v96[1];
        if ( !*(_QWORD *)(v96[1] + 208) )
        {
          NtfsLoadSecurityDescriptor(a1, v96[1]);
          v76 = v96[1];
        }
        v131 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v76 + 208) + 28LL);
        if ( !SeAuditingHardLinkEventsWithContext(1u, v131, 0LL) )
          goto LABEL_241;
        P[0] = 0LL;
        *(_QWORD *)&FileName.Length = 0LL;
        *(_QWORD *)&LinkName.Length = 0LL;
        v107 = 0;
        P[1] = 0LL;
        FileName.Buffer = 0LL;
        LinkName.Buffer = 0LL;
        v77 = (PVOID *)(v108 + 16);
        v78 = *(_WORD *)(v108 + 16);
        if ( !v78 )
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v74 + 168), 0LL, 0, 0LL, 0LL, P);
          v77 = P;
          v78 = (unsigned __int16)P[0];
        }
        v128 = v77;
        v79 = *(unsigned __int16 *)(v36 + 7896) + v78;
        v107 = v79;
        if ( v79 <= 0xFFFE )
        {
          FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v79, 0x4646744Eu);
          FileName.MaximumLength = v79;
          FileName.Length = v79;
          memmove(FileName.Buffer, *(const void **)(v36 + 7904), *(unsigned __int16 *)(v36 + 7896));
          memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v36 + 7896), v77[1], *(unsigned __int16 *)v77);
          v81 = LOWORD(Buf1[0]);
          v82 = *(unsigned __int16 *)(v32 + 624) + LOWORD(Buf1[0]) + *(unsigned __int16 *)(v36 + 7896) + 2;
          v107 = v82;
          if ( v82 <= 0xFFFE )
          {
            LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v82, 0x4646744Eu);
            LinkName.MaximumLength = v82;
            LinkName.Length = v82;
            memmove(LinkName.Buffer, *(const void **)(v36 + 7904), *(unsigned __int16 *)(v36 + 7896));
            memmove(
              (char *)LinkName.Buffer + *(unsigned __int16 *)(v36 + 7896),
              *(const void **)(v32 + 632),
              *(unsigned __int16 *)(v32 + 624));
            v83 = *(unsigned __int16 *)(v32 + 624);
            v84 = (char *)LinkName.Buffer + *(unsigned __int16 *)(v36 + 7896) + v83;
            v109 = v84;
            if ( (_WORD)v83 == 2 )
            {
              LinkName.Length -= 2;
            }
            else
            {
              *(_WORD *)v84 = 92;
              v84 += 2;
              v109 = v84;
            }
            memmove(v84, Buf1[1], v81);
            v85 = v104;
            v86 = *(_QWORD *)(v104 + 512);
            if ( v86 && *(_QWORD *)(*(_QWORD *)(v86 + 64) + 24LL) )
            {
              TxfSetupTransactionForAuditing();
              SeAuditHardLinkCreationWithTransaction(
                &FileName,
                &LinkName,
                1u,
                (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v85 + 512) + 64LL) + 24LL) + 256LL));
            }
            else
            {
              SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
            }
            goto LABEL_233;
          }
          v22 = -1073741562;
          if ( NtfsStatusDebugFlags )
          {
            v80 = 996296LL;
            goto LABEL_221;
          }
        }
        else
        {
          v22 = -1073741562;
          if ( NtfsStatusDebugFlags )
          {
            v80 = 996283LL;
LABEL_221:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v80);
          }
        }
        Status = -1073741562;
LABEL_233:
        if ( P[1] )
          ExFreePoolWithTag(P[1], 0);
        if ( LinkName.Buffer )
          ExFreePoolWithTag(LinkName.Buffer, 0);
        if ( FileName.Buffer )
          ExFreePoolWithTag(FileName.Buffer, 0);
        goto LABEL_241;
      }
      v72 = 0;
      v106 = 0;
      v73 = 0;
      if ( (BYTE1(Bcb[1]) & 4) != 0 )
      {
        if ( (BYTE1(Bcb[1]) & 2) != 0 )
          goto LABEL_202;
        v72 = 508;
        v73 = 3;
      }
      else
      {
        if ( ((__int64)Bcb[1] & 0x20) != 0 )
          NtfsReportDirNotify(
            a1,
            v32,
            v36,
            (unsigned int)&v110,
            (unsigned __int16)v110 - LOWORD(v112[0]),
            0LL,
            ((*(_DWORD *)(v97 + 176) & 0x10000000) != 0) + 1,
            2,
            *v57,
            v97);
        v72 = 1;
        v73 = 1;
      }
      v106 = v72;
LABEL_202:
      if ( v72 )
        NtfsReportDirNotify(
          a1,
          v32,
          v36,
          (unsigned int)&v116,
          (unsigned __int16)v116 - LOWORD(Buf1[0]),
          0LL,
          v72,
          v73,
          *v57,
          v96[1]);
      goto LABEL_204;
    }
    v36 = v93;
LABEL_189:
    v71 = Irp;
    goto LABEL_190;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 995168LL);
  return 3221225658LL;
}
