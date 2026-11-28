/*
 * XREFs of NtfsSetLinkInfo @ 0x1C00B1244
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0006E28 (TxfLinksVisibleToTransaction.c)
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsTelemetryHardLink @ 0x1C00B2A14 (NtfsTelemetryHardLink.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00D00E4 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C00D018C (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00D0264 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C00D0414 (TxfCheckTargetForRename.c)
 *     NtfsFindTargetElements @ 0x1C00D05C4 (NtfsFindTargetElements.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     TxfRemoveLink @ 0x1C00D20C8 (TxfRemoveLink.c)
 *     TxfAddLinkForRename @ 0x1C00D455C (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     NtfsChangeStorageReserveId @ 0x1C00E12EC (NtfsChangeStorageReserveId.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     TxfAccessCheck @ 0x1C00F6EB0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsLookupEntry @ 0x1C0100210 (NtfsLookupEntry.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsIsFileNameValid @ 0x1C0112DB0 (NtfsIsFileNameValid.c)
 *     TxfGetCurrentFileInfo @ 0x1C0112EB4 (TxfGetCurrentFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013C968 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCheckLinkForNewLink @ 0x1C01E78C0 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C01E8E4C (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02109D0 (NtfsDereferenceQuotaControlBlock.c)
 *     TxfAddHardLink @ 0x1C022C78C (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C0232BF0 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0236BFC (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // r12d
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rcx
  PIRP v22; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned __int16 v31; // bx
  char IsFileNameValid; // al
  __int64 v33; // r13
  __int64 v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r8
  ULONG CurrentFileInfo; // eax
  char v39; // al
  int v40; // ebx
  __int64 v41; // r12
  int v42; // ecx
  __int16 v43; // r15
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
  int v57; // r12d
  int v58; // r9d
  int v59; // edx
  int v60; // eax
  int v61; // ecx
  int v62; // ecx
  char v63; // al
  int v64; // r12d
  int v65; // edx
  unsigned __int16 v66; // r12
  PVOID v67; // rcx
  __int64 v68; // rbx
  __int64 v69; // rdx
  const void **v70; // rbx
  unsigned __int16 v71; // ax
  unsigned int v72; // r15d
  __int64 v73; // r8
  __int64 v74; // r15
  unsigned int v75; // ebx
  __int64 v76; // rdx
  char *v77; // r9
  __int64 v78; // rbx
  __int64 v79; // rax
  __int64 v80; // rbx
  NTSTATUS Status; // [rsp+80h] [rbp-248h]
  char v82; // [rsp+84h] [rbp-244h] BYREF
  char v83; // [rsp+85h] [rbp-243h]
  char v84; // [rsp+86h] [rbp-242h]
  char v85; // [rsp+87h] [rbp-241h] BYREF
  char v86; // [rsp+88h] [rbp-240h]
  int v87; // [rsp+8Ch] [rbp-23Ch]
  __int64 v88; // [rsp+90h] [rbp-238h]
  __int64 v89; // [rsp+98h] [rbp-230h] BYREF
  void *Buf1; // [rsp+A0h] [rbp-228h]
  int v91; // [rsp+A8h] [rbp-220h]
  __int64 v92[7]; // [rsp+B0h] [rbp-218h] BYREF
  __int16 v93[6]; // [rsp+ECh] [rbp-1DCh] BYREF
  PVOID v94; // [rsp+F8h] [rbp-1D0h] BYREF
  _UNICODE_STRING LinkName; // [rsp+100h] [rbp-1C8h] BYREF
  PIRP Irp; // [rsp+110h] [rbp-1B8h]
  int v97; // [rsp+118h] [rbp-1B0h]
  __int64 v98; // [rsp+120h] [rbp-1A8h] BYREF
  char *v99; // [rsp+128h] [rbp-1A0h]
  __int64 v100; // [rsp+130h] [rbp-198h] BYREF
  PVOID v101; // [rsp+138h] [rbp-190h]
  char *v102; // [rsp+140h] [rbp-188h]
  __int64 v103; // [rsp+148h] [rbp-180h]
  _UNICODE_STRING FileName; // [rsp+150h] [rbp-178h] BYREF
  int v105[2]; // [rsp+160h] [rbp-168h]
  __int64 v106; // [rsp+168h] [rbp-160h] BYREF
  char *v107; // [rsp+170h] [rbp-158h]
  _QWORD *v108; // [rsp+178h] [rbp-150h]
  unsigned int v109; // [rsp+180h] [rbp-148h]
  unsigned int v110; // [rsp+184h] [rbp-144h]
  __int64 v111; // [rsp+188h] [rbp-140h]
  __int64 v112; // [rsp+190h] [rbp-138h]
  __int64 v113; // [rsp+198h] [rbp-130h] BYREF
  PVOID P; // [rsp+1A0h] [rbp-128h]
  PVOID v115; // [rsp+1A8h] [rbp-120h]
  int v116[2]; // [rsp+1B0h] [rbp-118h] BYREF
  int v117[2]; // [rsp+1B8h] [rbp-110h] BYREF
  __int64 v118; // [rsp+1C0h] [rbp-108h]
  __int64 v119; // [rsp+1C8h] [rbp-100h] BYREF
  __int64 *v120; // [rsp+1D0h] [rbp-F8h]
  const void **v121; // [rsp+1D8h] [rbp-F0h]
  __int64 v122; // [rsp+1E0h] [rbp-E8h]
  __int64 v123; // [rsp+1E8h] [rbp-E0h]
  char v124[4]; // [rsp+1F0h] [rbp-D8h] BYREF
  char v125[4]; // [rsp+1F4h] [rbp-D4h] BYREF
  PSECURITY_DESCRIPTOR v126; // [rsp+1F8h] [rbp-D0h]
  __int64 Lcb; // [rsp+200h] [rbp-C8h]
  _QWORD v128[14]; // [rsp+210h] [rbp-B8h] BYREF

  v103 = a4;
  v88 = a3;
  Irp = a2;
  v123 = a1;
  v122 = a3;
  v111 = a5;
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_QWORD *)(a5 + 72);
  v118 = v7;
  v89 = 0LL;
  Buf1 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v115 = 0LL;
  v94 = 0LL;
  v93[0] = 0;
  v112 = *(_QWORD *)(v6 + 24);
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  v84 = 10;
  memset(v92, 0, sizeof(v92));
  v8 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)v105 = v8;
  if ( v8 )
    v9 = *(_QWORD *)(v8 + 232);
  else
    v9 = 0LL;
  v83 = 0;
  memset(v128, 0, sizeof(v128));
  v108 = 0LL;
  v10 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(v6 + 16) == 11 )
  {
    LOBYTE(v11) = **(_BYTE **)(v10 + 24) != 0;
    v87 = (unsigned __int8)v11;
  }
  else
  {
    v11 = **(_DWORD **)(v10 + 24);
    v87 = v11;
    if ( (v11 & 0xFFFFFE06) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 994791LL);
      return 3221225659LL;
    }
  }
  v92[0] = a1;
  v12 = v103;
  v13 = *(_QWORD *)(v103 + 168);
  v92[1] = v13;
  v101 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v14 = 994812LL;
LABEL_9:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
    return 3221225485LL;
  }
  v16 = *(_DWORD *)(v13 + 176);
  if ( (v16 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v16 < 0 )
    {
      v17 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 994834LL;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v18);
      return v17;
    }
    if ( !v7
      || (*(_DWORD *)(v7 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v7 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 4LL) & 0x20) != 0 )
    {
      v19 = *(_QWORD *)(v13 + 320);
      if ( v19 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
        v13 = v92[1];
      }
      if ( !v9 )
        v9 = 1LL;
      v20 = TxfLinksVisibleToTransaction(a1, v13, v9, 0LL, 0);
      v13 = v92[1];
      v21 = *(_QWORD *)(v92[1] + 320);
      if ( v21 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
        v13 = v92[1];
      }
      if ( !v20 )
      {
        v17 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          return v17;
        v18 = 994881LL;
        goto LABEL_20;
      }
      if ( !v112 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v14 = 994892LL;
        goto LABEL_9;
      }
    }
    if ( v7 )
      v92[3] = *(_QWORD *)(v7 + 24);
    if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v14 = 994910LL;
      goto LABEL_9;
    }
    v22 = Irp;
    if ( !byte_1C008F662 && (unsigned __int8)NtfsEffectiveMode(Irp) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v24 = *(_QWORD *)(a1 + 392);
      if ( v24 )
        v25 = *(_QWORD *)(v24 + 232);
      else
        LODWORD(v25) = 0;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v25,
                               *(_QWORD *)(v12 + 168),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               256,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)v124,
                               0LL,
                               (__int64)v125,
                               0LL) )
      {
        v17 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          return v17;
        v18 = 994959LL;
        goto LABEL_20;
      }
      v22 = Irp;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)v22, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(v92[5]) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    v27 = *(_QWORD *)(v12 + 168);
    v28 = *(_QWORD *)(v27 + 288);
    if ( v28 && *(_DWORD *)(v28 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v27, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v112, v92[3], (unsigned int)v116, (__int64)&v119, (__int64)&v106, (__int64)&v89);
    v31 = v89;
    if ( (unsigned __int16)v89 > 0x1FEu
      || (IsFileNameValid = NtfsIsFileNameValid(&v89, 0LL), v30 = 0LL, !IsFileNameValid) )
    {
      v17 = -1073741773;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_70;
      v36 = 995034LL;
      goto LABEL_69;
    }
    v33 = *(_QWORD *)v116;
    v34 = *(_QWORD *)v116 + 168LL;
    v120 = (__int64 *)(*(_QWORD *)v116 + 168LL);
    v35 = *(_QWORD *)(*(_QWORD *)v116 + 168LL);
    if ( (*(_DWORD *)(v35 + 4) & 0x100) != 0 )
    {
      v29 = v88;
      if ( *(_QWORD *)v116 != *(_QWORD *)(v88 + 32) )
      {
        v17 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_70:
          Status = v17;
LABEL_216:
          NtfsRenameCleanup(v92, v29, v30);
          if ( v101 )
            ExFreePoolWithTag(v101, 0);
          if ( v115 )
            ExFreePoolWithTag(v115, 0);
          if ( v94 )
            ExFreePoolWithTag(v94, 0);
          if ( SLOBYTE(v92[5]) < 0 )
          {
            v80 = v88;
            ExAcquirePushLockSharedEx(v88 + 648, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v92[2] + 28));
            ExReleasePushLockEx(v80 + 648, 0LL);
            v17 = Status;
          }
          if ( v108 == v128 && (_QWORD *)v128[3] != &v128[7] )
            ExFreePoolWithTag((PVOID)v128[3], 0);
          if ( v17 != 259 && (v92[5] & 8) != 0 )
            NtfsTeardownStructures(a1, v92[2], 0LL);
          return v17;
        }
        v36 = 995045LL;
LABEL_69:
        NtfsStatusTraceAndDebugInternal(0LL, v17, v36);
        goto LABEL_70;
      }
    }
    if ( *(int *)(v35 + 176) < 0 )
    {
      v29 = 4LL;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v35 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v89, 0LL) < 0 )
      {
        v17 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_87:
          Status = v17;
          goto LABEL_216;
        }
        v37 = 995058LL;
LABEL_86:
        NtfsStatusTraceAndDebugInternal(0LL, v17, v37);
        goto LABEL_87;
      }
      v33 = *(_QWORD *)v116;
      v31 = v89;
    }
    NtfsAcquireExclusiveScbEx(a1, v33, 0);
    if ( *(_QWORD *)v105 )
    {
      if ( v33 == v92[3] )
        goto LABEL_79;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v33 != v92[3] )
    {
      BYTE2(v92[5]) |= 0x10u;
      v29 = *(_QWORD *)v34;
      if ( (*(_DWORD *)(*(_QWORD *)v34 + 176LL) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, v29, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v17 = -1073741183;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_70;
          v36 = 995150LL;
          goto LABEL_69;
        }
      }
      goto LABEL_89;
    }
LABEL_79:
    if ( v31 == *(_WORD *)(v7 + 72) && !memcmp(Buf1, *(const void **)(v7 + 80), v31) )
    {
      if ( (v11 & 1) != 0 )
      {
        v17 = 0;
        Status = 0;
        goto LABEL_216;
      }
      v17 = -1073741771;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_87;
      v37 = 995119LL;
      goto LABEL_86;
    }
LABEL_89:
    if ( !*(_WORD *)(v33 + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)v34, v33, 0, 0LL, 0LL, v33 + 624);
    if ( *(_WORD *)(v92[1] + 190) >= 0x400u )
    {
      v17 = -1073741211;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_70;
      v36 = 995172LL;
      goto LABEL_69;
    }
    LOBYTE(v30) = (*(_DWORD *)(v111 + 4) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)v34 + 16LL) & 0x400) == 0;
    v39 = NtfsLookupEntry(
            a1,
            v33,
            v30,
            (unsigned int)&v89,
            (__int64)&v94,
            (__int64)v93,
            0LL,
            (__int64)v117,
            (__int64)&v92[4],
            0LL);
    LOBYTE(v92[5]) ^= (LOBYTE(v92[5]) ^ (32 * v39)) & 0x20;
    v17 = TxfCheckTargetForRename(a1, &v89, v33);
    Status = v17;
    if ( v17 )
      goto LABEL_216;
    if ( (v92[5] & 0x20) != 0 )
    {
      v40 = v117[0];
      v41 = *(_QWORD *)v117 + 16LL;
      if ( (v87 & 1) == 0 )
      {
        v17 = -1073741771;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_70;
        v36 = 995234LL;
        goto LABEL_69;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(
                              v92[1],
                              v117[0] + 16,
                              **(_QWORD **)v117,
                              (unsigned int)&v89,
                              (__int64)&v92[5]) )
      {
        v17 = 0;
        Status = 0;
        goto LABEL_216;
      }
      v84 = *(_BYTE *)(v41 + 65);
      v29 = (unsigned __int16)v89;
      if ( (v92[5] & 0x100) != 0 )
      {
        v42 = *(unsigned __int16 *)(v92[3] + 624);
        v110 = v42 + (unsigned __int16)v89 + 2;
        if ( v110 > 0xFFFE )
        {
          v17 = -1073741562;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_70;
          v36 = 995305LL;
          goto LABEL_69;
        }
        LOWORD(v100) = v42 + v89 + 2;
        WORD1(v100) = v100;
        v43 = v100;
        v44 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v100, 0x4646744Eu);
        v101 = v44;
        memmove(v44, *(const void **)(v92[3] + 632), *(unsigned __int16 *)(v92[3] + 624));
        v45 = *(unsigned __int16 *)(v92[3] + 624);
        v46 = &v44[v45];
        v102 = &v44[v45];
        if ( (_WORD)v45 == 2 )
        {
          LOWORD(v100) = v43 - 2;
        }
        else
        {
          *(_WORD *)v46 = 92;
          v46 += 2;
          v102 = v46;
        }
        v99 = v46;
        v7 = v118;
        v40 = v117[0];
        v47 = v89;
      }
      else
      {
        v46 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v89, 0x4646744Eu);
        v99 = v46;
        v101 = v46;
        v47 = v89;
        WORD1(v98) = v89;
        LOWORD(v100) = v89;
      }
      WORD1(v98) = v47;
      LOWORD(v98) = v47;
      memmove(v46, (const void *)(v41 + 66), v47);
      if ( (v92[5] & 0x200) != 0 )
      {
        if ( *(_QWORD *)v105 )
        {
          v85 = 1;
          v83 = 1;
          Lcb = NtfsCreateLcb(a1, v33, v92[1], (unsigned int)&v98, *(_BYTE *)(v41 + 65), (__int64)&v85);
          v48 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          v17 = v48;
          Status = v48;
          if ( v48 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v48, 995420LL);
            ExRaiseStatus(Status);
          }
          v108 = v128;
          v128[1] = &v128[4];
          v128[3] = &v128[7];
          LODWORD(v128[0]) = 1572864;
          LODWORD(v128[2]) = 3407872;
          v86 = *(_BYTE *)(*(_QWORD *)(v7 + 192) + 65LL);
          TxfRemoveLink(a1, v92[1], v7, (unsigned int)v128, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, v92[1], 0LL, 0LL);
          ++WORD2(v92[5]);
        }
        *(_DWORD *)(v92[1] + 4) &= ~0x4000u;
        v92[2] = v92[1];
      }
      else
      {
        v17 = NtfsRemoveSupersededTarget(
                a1,
                v105[0],
                v33,
                v40,
                v41,
                v92[1],
                Irp,
                v111,
                0,
                (v87 & 0x40) != 0,
                (__int64)&v98,
                (__int64)v92);
        Status = v17;
        if ( v17 )
          goto LABEL_216;
      }
    }
    v29 = 65534LL;
    if ( v119 && (*(_DWORD *)(v119 + 4) & 8) != 0 || (v92[5] & 0x100) != 0 && !v107 )
    {
      v49 = (unsigned __int16)v89;
      v50 = *(unsigned __int16 *)(v33 + 624) + (unsigned __int16)v89 + 2;
      v110 = v50;
      if ( v50 > 0xFFFE )
      {
        v17 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_87;
        v37 = 995479LL;
        goto LABEL_86;
      }
      LOWORD(v106) = v50;
      WORD1(v106) = v50;
      v51 = v50;
      v52 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v50, 0x4646744Eu);
      v107 = v52;
      v115 = v52;
      memmove(v52, *(const void **)(v33 + 632), *(unsigned __int16 *)(v33 + 624));
      v53 = *(unsigned __int16 *)(v33 + 624);
      v54 = &v52[v53];
      v102 = &v52[v53];
      if ( (_WORD)v53 == 2 )
      {
        LOWORD(v106) = v51 - 2;
      }
      else
      {
        *(_WORD *)v54 = 92;
        v54 += 2;
        v102 = v54;
      }
      memmove(v54, Buf1, v49);
    }
    if ( v92[4] )
    {
      CcUnpinData((PVOID)v92[4]);
      v92[4] = 0LL;
    }
    v55 = v111;
    v56 = v120;
    v57 = (int)Irp;
    NtfsCheckIndexForAddOrDelete(a1, (_DWORD)Irp, *v120, 2, v111);
    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v103 + 168), v55, 0x400000LL);
    NtfsAddLink(a1, v92[1], (__int64)v94, 0LL, (__int64)&v82, 0LL, 0LL, 0LL, 0LL);
    v59 = 0;
    if ( *(_QWORD *)v105 )
    {
      v60 = *(_DWORD *)(v55 + 4);
      if ( v83 )
      {
        if ( (v60 & 1) == 0 || (v62 = 1, (*(_DWORD *)(*v56 + 16) & 0x400) != 0) )
          v62 = 0;
        TxfAddLinkForRename(a1, v92[3], v33, (_DWORD)v94, v86, v82, (__int64)v108, 0LL, 0LL, v62, v92[1]);
      }
      else
      {
        if ( (v60 & 1) == 0 || (v61 = 1, (*(_DWORD *)(*v56 + 16) & 0x400) != 0) )
          v61 = 0;
        LOBYTE(v58) = v82;
        TxfAddHardLink(a1, v33, (_DWORD)v94, v58, 0LL, 0LL, v61, v92[1]);
      }
      v59 = 0;
    }
    if ( v33 != v92[3] && (v87 & 8) == 0 )
    {
      v91 = 0;
      if ( (v87 & 0x10) != 0 )
        v59 = 1;
      v91 = v59;
      if ( (v87 & 0x20) != 0 )
      {
        v59 |= 2u;
        v91 = v59;
      }
      if ( (v87 & 0x80u) != 0 )
      {
        v59 |= 4u;
        v91 = v59;
      }
      if ( (v87 & 0x100) != 0 )
      {
        v59 |= 8u;
        v91 = v59;
      }
      v17 = NtfsChangeStorageReserveId(a1, v57, v92[1], v55, *(unsigned __int8 *)(*v56 + 36), v59);
      Status = v17;
      if ( v17 )
        goto LABEL_216;
    }
    --WORD2(v92[5]);
    NtfsUpdateFcbTimestamps(*v56, 2684354576LL);
    if ( (v92[5] & 0x200) != 0 )
      NtfsReplaceLinkInDir(a1, v33, v92[1], (unsigned int)&v89, v82, (__int64)&v98, v84);
    v63 = NtfsTelemetryGuard(0x200u);
    v64 = v88;
    if ( v63 )
      NtfsTelemetryHardLink(v88, &v89, v112);
    if ( (v92[5] & 0x100) == 0 )
    {
      v66 = v89;
      goto LABEL_179;
    }
    v65 = 0;
    v97 = 0;
    if ( (v92[5] & 0x400) != 0 )
    {
      if ( (v92[5] & 0x200) != 0 )
        goto LABEL_176;
      v65 = 508;
      v87 = 3;
    }
    else
    {
      if ( (v92[5] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v33,
          v64,
          (unsigned int)&v100,
          (unsigned __int16)v100 - (unsigned __int16)v98,
          0LL,
          ((*(_DWORD *)(v92[2] + 176) & 0x10000000) != 0) + 1,
          2,
          *v56,
          v92[2]);
      v65 = 1;
      v87 = 1;
    }
    v97 = v65;
LABEL_176:
    v66 = v89;
    if ( v65 )
      NtfsReportDirNotify(
        a1,
        v33,
        v88,
        (unsigned int)&v106,
        (unsigned __int16)v106 - (unsigned __int16)v89,
        0LL,
        v65,
        v87,
        *v56,
        v92[1]);
LABEL_179:
    if ( (*(_DWORD *)(v88 + 4) & 0x80000) != 0 )
    {
      v67 = v94;
      if ( (*((_BYTE *)v94 + 65) & 3) == 2 )
        v67 = 0LL;
      v68 = v103;
      NtfsPostUsnChangeWithOverrideOption(a1, v103, -2147418112, 0, 0LL, 0LL, (__int64)v67);
      if ( *(_QWORD *)(a1 + 232) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v68 + 168) + 4LL) &= ~0x4000u;
      }
    }
    FsRtlCheckOplockEx((POPLOCK)(v33 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
    *(_WORD *)(v92[1] + 190) -= WORD2(v92[5]);
    *(_WORD *)(v92[1] + 188) -= WORD2(v92[5]);
    if ( v92[2] && !*(_WORD *)(v92[2] + 188) && *(_QWORD *)(v92[2] + 120) )
      NtfsDereferenceQuotaControlBlock(v88, v92[2] + 120, 0LL);
    v69 = v92[1];
    if ( !*(_QWORD *)(v92[1] + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, v92[1]);
      v69 = v92[1];
    }
    v126 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v69 + 208) + 28LL);
    if ( !SeAuditingHardLinkEventsWithContext(1u, v126, 0LL) )
      goto LABEL_216;
    v113 = 0LL;
    *(_QWORD *)&FileName.Length = 0LL;
    *(_QWORD *)&LinkName.Length = 0LL;
    P = 0LL;
    FileName.Buffer = 0LL;
    LinkName.Buffer = 0LL;
    v70 = (const void **)(v55 + 16);
    v71 = *(_WORD *)(v55 + 16);
    if ( !v71 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v103 + 168), 0, 0, 0LL, 0LL, (__int64)&v113);
      v70 = (const void **)&v113;
      v71 = v113;
    }
    v121 = v70;
    v72 = *(unsigned __int16 *)(v88 + 7776) + v71;
    v109 = v72;
    if ( v72 <= 0xFFFE )
    {
      FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v72, 0x4646744Eu);
      FileName.MaximumLength = v72;
      FileName.Length = v72;
      v74 = v88;
      memmove(FileName.Buffer, *(const void **)(v88 + 7784), *(unsigned __int16 *)(v88 + 7776));
      memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v74 + 7776), v70[1], *(unsigned __int16 *)v70);
      v29 = v88;
      v75 = *(unsigned __int16 *)(v88 + 7776) + 2 + v66 + *(unsigned __int16 *)(v33 + 624);
      v109 = v75;
      if ( v75 <= 0xFFFE )
      {
        LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v75, 0x4646744Eu);
        LinkName.MaximumLength = v75;
        LinkName.Length = v75;
        memmove(LinkName.Buffer, *(const void **)(v88 + 7784), *(unsigned __int16 *)(v88 + 7776));
        memmove(
          (char *)LinkName.Buffer + *(unsigned __int16 *)(v88 + 7776),
          *(const void **)(v33 + 632),
          *(unsigned __int16 *)(v33 + 624));
        v76 = *(unsigned __int16 *)(v33 + 624);
        v77 = (char *)LinkName.Buffer + v76 + *(unsigned __int16 *)(v88 + 7776);
        v102 = v77;
        if ( (_WORD)v76 == 2 )
        {
          LinkName.Length -= 2;
        }
        else
        {
          *(_WORD *)v77 = 92;
          v77 += 2;
          v102 = v77;
        }
        memmove(v77, Buf1, v66);
        v78 = v103;
        v79 = *(_QWORD *)(v103 + 512);
        if ( v79 && *(_QWORD *)(*(_QWORD *)(v79 + 64) + 24LL) )
        {
          TxfSetupTransactionForAuditing();
          SeAuditHardLinkCreationWithTransaction(
            &FileName,
            &LinkName,
            1u,
            (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v78 + 512) + 64LL) + 24LL) + 256LL));
        }
        else
        {
          SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
        }
        goto LABEL_208;
      }
      v17 = -1073741562;
      if ( NtfsStatusDebugFlags )
      {
        v73 = 995878LL;
        goto LABEL_196;
      }
    }
    else
    {
      v17 = -1073741562;
      if ( NtfsStatusDebugFlags )
      {
        v73 = 995865LL;
LABEL_196:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v73);
      }
    }
    Status = -1073741562;
LABEL_208:
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( LinkName.Buffer )
      ExFreePoolWithTag(LinkName.Buffer, 0);
    if ( FileName.Buffer )
      ExFreePoolWithTag(FileName.Buffer, 0);
    goto LABEL_216;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 994825LL);
  return 3221225658LL;
}
