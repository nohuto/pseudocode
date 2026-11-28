/*
 * XREFs of NtfsSetLinkInfo @ 0x1C00AB80C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     TxfLinksVisibleToTransaction @ 0x1C001EDC8 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateFcb @ 0x1C00A94F0 (NtfsUpdateFcb.c)
 *     NtfsRenameCleanup @ 0x1C00A9560 (NtfsRenameCleanup.c)
 *     TxfCheckTargetForRename @ 0x1C00A9628 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C00A97C4 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C00A98EC (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00A99C4 (NtfsFindTargetElements.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00A9AC0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsTelemetryHardLink @ 0x1C00AD750 (NtfsTelemetryHardLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     TxfAccessCheck @ 0x1C00F47E0 (TxfAccessCheck.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     TxfGetCurrentFileInfo @ 0x1C0113758 (TxfGetCurrentFileInfo.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     TxfRemoveLink @ 0x1C0120FB8 (TxfRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddLinkForRename @ 0x1C0125080 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckLinkForNewLink @ 0x1C01B79F8 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C01B8C5C (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DC558 (NtfsDereferenceQuotaControlBlock.c)
 *     TxfAddHardLink @ 0x1C01F94C8 (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01FF27C (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0202A50 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r13
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rcx
  PIRP v19; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  unsigned __int16 v26; // bx
  __int64 v27; // r14
  __int64 v28; // r12
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r8
  int v32; // eax
  unsigned __int16 *v33; // r15
  ULONG CurrentFileInfo; // eax
  BOOLEAN IsNonEmptyDirectoryReparsePointAllowed; // al
  char v36; // al
  _QWORD *v37; // r12
  __int64 v38; // r15
  size_t v39; // r13
  unsigned int v40; // eax
  __int64 v41; // r8
  __int16 v42; // r12
  char *v43; // rbx
  __int64 v44; // rdx
  char *v45; // rax
  size_t v46; // r12
  unsigned int v47; // ecx
  __int16 v48; // r15
  char *v49; // rbx
  __int64 v50; // rcx
  char *v51; // rax
  __int64 v52; // r14
  __int64 *v53; // rbx
  __int64 v54; // r15
  int v55; // r9d
  int v56; // eax
  int v57; // ecx
  int v58; // ecx
  char v59; // al
  int v60; // edx
  PVOID v61; // rcx
  __int64 v62; // r12
  __int64 v63; // rdx
  int v64; // r8d
  const void **v65; // rbx
  unsigned __int16 v66; // ax
  unsigned int v67; // r14d
  __int64 v68; // r8
  size_t v69; // r14
  unsigned int v70; // ebx
  unsigned __int16 *v71; // rbx
  int v72; // edx
  char *v73; // rcx
  __int64 v74; // rbx
  __int64 v75; // rax
  int Status; // [rsp+80h] [rbp-248h]
  char v77; // [rsp+84h] [rbp-244h] BYREF
  char v78; // [rsp+85h] [rbp-243h]
  char v79; // [rsp+86h] [rbp-242h]
  char v80; // [rsp+87h] [rbp-241h] BYREF
  char v81; // [rsp+88h] [rbp-240h]
  __int64 v82; // [rsp+90h] [rbp-238h]
  __int64 v83[7]; // [rsp+98h] [rbp-230h] BYREF
  __int16 v84[6]; // [rsp+D4h] [rbp-1F4h] BYREF
  unsigned __int16 v85; // [rsp+E0h] [rbp-1E8h] BYREF
  void *Buf1; // [rsp+E8h] [rbp-1E0h]
  PVOID v87; // [rsp+F0h] [rbp-1D8h] BYREF
  PIRP Irp; // [rsp+F8h] [rbp-1D0h]
  int v89; // [rsp+100h] [rbp-1C8h]
  char *v90; // [rsp+108h] [rbp-1C0h]
  __int64 v91; // [rsp+110h] [rbp-1B8h] BYREF
  char *v92; // [rsp+118h] [rbp-1B0h]
  _UNICODE_STRING LinkName; // [rsp+120h] [rbp-1A8h] BYREF
  _WORD v94[4]; // [rsp+130h] [rbp-198h] BYREF
  PVOID v95; // [rsp+138h] [rbp-190h]
  int v96[2]; // [rsp+140h] [rbp-188h]
  int *v97; // [rsp+148h] [rbp-180h]
  _UNICODE_STRING FileName; // [rsp+150h] [rbp-178h] BYREF
  __int64 v99; // [rsp+160h] [rbp-168h]
  __int64 v100; // [rsp+168h] [rbp-160h]
  PVOID v101; // [rsp+170h] [rbp-158h]
  unsigned int v102; // [rsp+178h] [rbp-150h]
  unsigned int v103; // [rsp+17Ch] [rbp-14Ch]
  __int64 v104; // [rsp+180h] [rbp-148h]
  __int128 v105; // [rsp+188h] [rbp-140h] BYREF
  int v106[2]; // [rsp+198h] [rbp-130h] BYREF
  __int64 v107; // [rsp+1A0h] [rbp-128h]
  int v108[2]; // [rsp+1A8h] [rbp-120h] BYREF
  unsigned __int16 *v109; // [rsp+1B0h] [rbp-118h]
  unsigned __int16 v110; // [rsp+1B8h] [rbp-110h] BYREF
  PVOID P; // [rsp+1C0h] [rbp-108h]
  __int64 *v112; // [rsp+1C8h] [rbp-100h]
  const void **v113; // [rsp+1D0h] [rbp-F8h]
  __int64 v114; // [rsp+1D8h] [rbp-F0h]
  __int64 v115; // [rsp+1E0h] [rbp-E8h]
  char v116[4]; // [rsp+1E8h] [rbp-E0h] BYREF
  char v117[4]; // [rsp+1ECh] [rbp-DCh] BYREF
  __int64 v118; // [rsp+1F0h] [rbp-D8h]
  __int64 v119; // [rsp+1F8h] [rbp-D0h] BYREF
  PSECURITY_DESCRIPTOR v120; // [rsp+200h] [rbp-C8h]
  __int64 Lcb; // [rsp+208h] [rbp-C0h]
  int v122; // [rsp+210h] [rbp-B8h] BYREF
  char *v123; // [rsp+218h] [rbp-B0h]
  int v124; // [rsp+220h] [rbp-A8h]
  PVOID v125; // [rsp+228h] [rbp-A0h]
  char v126; // [rsp+230h] [rbp-98h] BYREF
  char v127; // [rsp+248h] [rbp-80h] BYREF

  v100 = a4;
  v6 = a3;
  v82 = a3;
  Irp = a2;
  v115 = a1;
  v114 = a3;
  v104 = a5;
  v107 = *((_QWORD *)a2 + 23);
  v8 = *(_QWORD *)(a5 + 72);
  v118 = v8;
  v101 = 0LL;
  v87 = 0LL;
  v84[0] = 0;
  v99 = *(_QWORD *)(v107 + 24);
  v91 = 0LL;
  v92 = 0LL;
  v79 = 10;
  v9 = *(_QWORD *)(a1 + 360);
  *(_QWORD *)v96 = v9;
  if ( v9 )
    v10 = *(_QWORD *)(v9 + 232);
  else
    v10 = 0LL;
  v78 = 0;
  v97 = 0LL;
  memset(v83, 0, sizeof(v83));
  v83[0] = a1;
  v11 = *(_QWORD *)(a4 + 168);
  v83[1] = v11;
  v95 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v12 = 993736LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v12);
    return 3221225485LL;
  }
  v14 = *(_DWORD *)(v11 + 160);
  if ( (v14 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v14 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v15 = 993758LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v15);
      return 3221225506LL;
    }
    if ( v8 )
    {
      v83[3] = *(_QWORD *)(v8 + 24);
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL) & 0x20) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v15 = 993832LL;
        goto LABEL_14;
      }
    }
    else
    {
      v16 = *(_QWORD *)(v11 + 304);
      if ( v16 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 128), 1u);
        v11 = v83[1];
      }
      if ( !v10 )
        v10 = 1LL;
      v17 = TxfLinksVisibleToTransaction(a1, v11, v10, 0LL, 0);
      v11 = v83[1];
      v18 = *(_QWORD *)(v83[1] + 304);
      if ( v18 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 128));
        v11 = v83[1];
      }
      if ( !v17 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v15 = 993808LL;
        goto LABEL_14;
      }
      if ( !v99 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v12 = 993819LL;
        goto LABEL_7;
      }
    }
    if ( (*(_DWORD *)(v11 + 4) & 0x100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v12 = 993846LL;
      goto LABEL_7;
    }
    v19 = Irp;
    if ( !byte_1C0087622 && (unsigned __int8)NtfsEffectiveMode(Irp) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 168) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v21 = *(_QWORD *)(a1 + 360);
      if ( v21 )
        v22 = *(_QWORD *)(v21 + 232);
      else
        LODWORD(v22) = 0;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v22,
                               *(_QWORD *)(a4 + 168),
                               *(_QWORD *)(a1 + 168),
                               0,
                               0,
                               256,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)v116,
                               0LL,
                               (__int64)v117,
                               0LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v15 = 993895LL;
        goto LABEL_14;
      }
      v19 = Irp;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)v19, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(v83[5]) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    v24 = *(_QWORD *)(a4 + 168);
    v25 = *(_QWORD *)(v24 + 272);
    if ( v25 && *(_DWORD *)(v25 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v24, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v99, v83[3], v106, &v119, &v105, &v85);
    v26 = v85;
    if ( v85 > 0x1FEu || !NtfsIsFileNameValid(&v85, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 993970LL);
      Status = -1073741773;
      goto LABEL_204;
    }
    v27 = *(_QWORD *)v106;
    v28 = *(_QWORD *)v106 + 168LL;
    v112 = (__int64 *)(*(_QWORD *)v106 + 168LL);
    v29 = *(_QWORD *)(*(_QWORD *)v106 + 168LL);
    if ( (*(_DWORD *)(v29 + 4) & 0x100) != 0 && *(_QWORD *)v106 != *(_QWORD *)(v6 + 32) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_62:
        Status = -1073741790;
LABEL_204:
        NtfsRenameCleanup((__int64)v83);
        if ( v95 )
          ExFreePoolWithTag(v95, 0);
        if ( v101 )
          ExFreePoolWithTag(v101, 0);
        if ( v87 )
          ExFreePoolWithTag(v87, 0);
        if ( SLOBYTE(v83[5]) < 0 )
        {
          ExAcquirePushLockSharedEx(v6 + 640, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v83[2] + 28));
          ExReleasePushLockEx(v6 + 640, 0LL);
        }
        if ( v97 == &v122 && v125 != &v127 )
          ExFreePoolWithTag(v125, 0);
        if ( Status != 259 && (v83[5] & 8) != 0 )
          NtfsTeardownStructures(a1, v83[2], 0, 0, 0LL);
        return (unsigned int)Status;
      }
      v30 = 993981LL;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v30);
      goto LABEL_62;
    }
    if ( *(int *)(v29 + 160) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v29 + 288) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v85, 0LL) < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_62;
        v30 = 993994LL;
        goto LABEL_61;
      }
      v27 = *(_QWORD *)v106;
      v26 = v85;
    }
    NtfsAcquireExclusiveScbEx(a1, v27, 0);
    if ( *(_QWORD *)v96 )
    {
      if ( v27 == v83[3] )
        goto LABEL_71;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v27 != v83[3] )
    {
      BYTE2(v83[5]) |= 0x10u;
      if ( (*(_DWORD *)(*(_QWORD *)v28 + 160LL) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)v28, 0, 0, 0LL);
        IsNonEmptyDirectoryReparsePointAllowed = RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo);
        v31 = 0LL;
        if ( !IsNonEmptyDirectoryReparsePointAllowed )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 994086LL);
          Status = -1073741183;
          goto LABEL_91;
        }
      }
LABEL_80:
      v33 = (unsigned __int16 *)(v27 + 624);
      v109 = (unsigned __int16 *)(v27 + 624);
      if ( !*(_WORD *)(v27 + 624) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)v28, v31, 0, 0LL, 0LL, v27 + 624);
      if ( *(_WORD *)(v83[1] + 174) >= 0x400u )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226085LL, 994108LL);
        Status = -1073741211;
        goto LABEL_91;
      }
      LOBYTE(v31) = (*(_DWORD *)(v104 + 4) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)v28 + 16LL) & 0x400) == 0;
      v36 = NtfsLookupEntry(a1, v27, v31, &v85, &v87, v84, 0LL, (__int64)v108, (__int64)&v83[4], 0LL);
      LOBYTE(v83[5]) ^= (LOBYTE(v83[5]) ^ (32 * v36)) & 0x20;
      Status = TxfCheckTargetForRename(a1, (__int64)&v85, v27);
      if ( Status )
      {
LABEL_91:
        v6 = v82;
        goto LABEL_204;
      }
      if ( (v83[5] & 0x20) != 0 )
      {
        v37 = *(_QWORD **)v108;
        v38 = *(_QWORD *)v108 + 16LL;
        if ( !*(_BYTE *)(v107 + 32) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 994170LL);
          Status = -1073741771;
          goto LABEL_91;
        }
        if ( (unsigned __int8)NtfsCheckLinkForNewLink(
                                v83[1],
                                v108[0] + 16,
                                **(_QWORD **)v108,
                                (unsigned int)&v85,
                                (__int64)&v83[5]) )
        {
          Status = 0;
          goto LABEL_91;
        }
        v79 = *(_BYTE *)(v38 + 65);
        v39 = v26;
        if ( (v83[5] & 0x100) != 0 )
        {
          v40 = v26 + *(unsigned __int16 *)(v83[3] + 624) + 2;
          v102 = v40;
          if ( v40 > 0xFFFE )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_109:
              Status = -1073741562;
              goto LABEL_91;
            }
            v41 = 994241LL;
LABEL_108:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v41);
            goto LABEL_109;
          }
          v94[0] = v40;
          v94[1] = v40;
          v42 = v40;
          v43 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v40, 0x4646744Eu);
          v95 = v43;
          memmove(v43, *(const void **)(v83[3] + 632), *(unsigned __int16 *)(v83[3] + 624));
          v44 = *(unsigned __int16 *)(v83[3] + 624);
          v45 = &v43[v44];
          v90 = &v43[v44];
          if ( (_WORD)v44 == 2 )
          {
            v94[0] = v42 - 2;
          }
          else
          {
            *(_WORD *)v45 = 92;
            v45 += 2;
            v90 = v45;
          }
          v92 = v45;
          v26 = v85;
          v37 = *(_QWORD **)v108;
        }
        else
        {
          v45 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v26, 0x4646744Eu);
          v92 = v45;
          v95 = v45;
          WORD1(v91) = v26;
          v94[0] = v26;
        }
        WORD1(v91) = v26;
        LOWORD(v91) = v26;
        memmove(v45, (const void *)(v38 + 66), v39);
        if ( (v83[5] & 0x200) != 0 )
        {
          if ( *(_QWORD *)v96 )
          {
            v80 = 1;
            v78 = 1;
            Lcb = NtfsCreateLcb(a1, v27, v83[1], (unsigned int)&v91, *(_BYTE *)(v38 + 65), (__int64)&v80);
            Status = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
            if ( Status < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 994355LL);
              ExRaiseStatus(Status);
            }
            v97 = &v122;
            v123 = &v126;
            v125 = &v127;
            v122 = 1572864;
            v124 = 3407872;
            v81 = *(_BYTE *)(*(_QWORD *)(v118 + 192) + 65LL);
            TxfRemoveLink(a1, v83[1], v118, (unsigned int)&v122, 0LL);
          }
          else
          {
            NtfsRemoveLink(a1, v83[1], v27, (const void **)&v91, 0LL, 0LL);
            ++WORD2(v83[5]);
          }
          *(_DWORD *)(v83[1] + 4) &= ~0x4000u;
          v83[2] = v83[1];
        }
        else
        {
          Status = NtfsRemoveSupersededTarget(
                     a1,
                     *(__int64 *)v96,
                     v27,
                     v37,
                     v38,
                     v83[1],
                     Irp,
                     v104,
                     0,
                     (__int64)&v91,
                     (__int64)v83);
          if ( Status )
            goto LABEL_91;
        }
        v33 = (unsigned __int16 *)(v27 + 624);
      }
      if ( v119 && (*(_DWORD *)(v119 + 4) & 8) != 0 || (v83[5] & 0x100) != 0 && !*((_QWORD *)&v105 + 1) )
      {
        v46 = v26;
        v47 = *v33 + v26 + 2;
        v102 = v47;
        if ( v47 > 0xFFFE )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_109;
          v41 = 994414LL;
          goto LABEL_108;
        }
        LOWORD(v105) = v47;
        WORD1(v105) = v47;
        v48 = v47;
        v49 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v47, 0x4646744Eu);
        *((_QWORD *)&v105 + 1) = v49;
        v101 = v49;
        memmove(v49, *(const void **)(v27 + 632), *(unsigned __int16 *)(v27 + 624));
        v50 = *(unsigned __int16 *)(v27 + 624);
        v51 = &v49[v50];
        v90 = &v49[v50];
        if ( (_WORD)v50 == 2 )
        {
          LOWORD(v105) = v48 - 2;
        }
        else
        {
          *(_WORD *)v51 = 92;
          v51 += 2;
          v90 = v51;
        }
        memmove(v51, Buf1, v46);
      }
      if ( v83[4] )
      {
        CcUnpinData((PVOID)v83[4]);
        v83[4] = 0LL;
      }
      v52 = v104;
      v53 = v112;
      NtfsCheckIndexForAddOrDelete(a1, (__int64)Irp, *v112, 2u, v104);
      _InterlockedOr((volatile signed __int32 *)(v52 + 4), 0x600000u);
      v54 = *(_QWORD *)v106;
      NtfsAddLink(a1, v83[1], (__int64)v87, 0LL, (__int64)&v77, 0LL, 0LL, 0LL, 0LL);
      if ( *(_QWORD *)v96 )
      {
        v56 = *(_DWORD *)(v52 + 4) & 1;
        if ( v78 )
        {
          if ( !v56 || (v58 = 1, (*(_DWORD *)(*v53 + 16) & 0x400) != 0) )
            v58 = 0;
          TxfAddLinkForRename(a1, v83[3], v54, (_DWORD)v87, v81, v77, (__int64)v97, 0LL, 0LL, v58, v83[1]);
        }
        else
        {
          if ( !v56 || (v57 = 1, (*(_DWORD *)(*v53 + 16) & 0x400) != 0) )
            v57 = 0;
          LOBYTE(v55) = v77;
          TxfAddHardLink(a1, v54, (_DWORD)v87, v55, 0LL, 0LL, v57, v83[1]);
        }
      }
      --WORD2(v83[5]);
      NtfsUpdateFcb(*v53, -1610612720);
      if ( (v83[5] & 0x200) != 0 )
        NtfsReplaceLinkInDir(a1, v54, v83[1], (unsigned int)&v85, v77, (__int64)&v91, v79);
      v59 = NtfsTelemetryGuard(0x200u);
      v6 = v82;
      if ( v59 )
        NtfsTelemetryHardLink(v82, &v85, v99);
      if ( (v83[5] & 0x100) == 0 )
      {
LABEL_164:
        if ( (*(_DWORD *)(v6 + 4) & 0x80000) != 0 )
        {
          v61 = v87;
          if ( (*((_BYTE *)v87 + 65) & 3) == 2 )
            v61 = 0LL;
          v62 = v100;
          NtfsPostUsnChangeWithOverrideOption(a1, v100, -2147418112, 0, 0LL, 0LL, (__int64)v61);
          if ( *(_QWORD *)(a1 + 200) )
          {
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(*(_QWORD *)(v62 + 168) + 4LL) &= ~0x4000u;
          }
        }
        else
        {
          v62 = v100;
        }
        FsRtlCheckOplockEx((POPLOCK)(v54 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
        *(_WORD *)(v83[1] + 174) -= WORD2(v83[5]);
        *(_WORD *)(v83[1] + 172) -= WORD2(v83[5]);
        if ( v83[2] && !*(_WORD *)(v83[2] + 172) && *(_QWORD *)(v83[2] + 200) )
          NtfsDereferenceQuotaControlBlock(v6, v83[2] + 200, 0LL);
        v63 = v83[1];
        if ( !*(_QWORD *)(v83[1] + 192) )
        {
          NtfsLoadSecurityDescriptor(a1, v83[1]);
          v63 = v83[1];
        }
        v120 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v63 + 192) + 28LL);
        if ( !SeAuditingHardLinkEventsWithContext(1u, v120, 0LL) )
          goto LABEL_204;
        P = 0LL;
        FileName.Buffer = 0LL;
        LinkName.Buffer = 0LL;
        v65 = (const void **)(v52 + 16);
        v66 = *(_WORD *)(v52 + 16);
        if ( !v66 )
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v62 + 168), v64, 0, 0LL, 0LL, (__int64)&v110);
          v65 = (const void **)&v110;
          v66 = v110;
        }
        v113 = v65;
        v67 = *(unsigned __int16 *)(v6 + 7496) + v66;
        v103 = v67;
        if ( v67 <= 0xFFFE )
        {
          FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v67, 0x4646744Eu);
          FileName.MaximumLength = v67;
          FileName.Length = v67;
          memmove(FileName.Buffer, *(const void **)(v6 + 7504), *(unsigned __int16 *)(v6 + 7496));
          memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v6 + 7496), v65[1], *(unsigned __int16 *)v65);
          v69 = v85;
          v70 = *(unsigned __int16 *)(v6 + 7496) + v85 + *v109 + 2;
          v103 = v70;
          if ( v70 <= 0xFFFE )
          {
            LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v70, 0x4646744Eu);
            LinkName.MaximumLength = v70;
            LinkName.Length = v70;
            memmove(LinkName.Buffer, *(const void **)(v6 + 7504), *(unsigned __int16 *)(v6 + 7496));
            v71 = v109;
            memmove((char *)LinkName.Buffer + *(unsigned __int16 *)(v6 + 7496), *(const void **)(v54 + 632), *v109);
            v72 = *v71;
            v73 = (char *)LinkName.Buffer + v72 + (unsigned int)*(unsigned __int16 *)(v6 + 7496);
            v90 = v73;
            if ( (_WORD)v72 == 2 )
            {
              LinkName.Length -= 2;
            }
            else
            {
              *(_WORD *)v73 = 92;
              v73 += 2;
              v90 = v73;
            }
            memmove(v73, Buf1, v69);
            v74 = v100;
            v75 = *(_QWORD *)(v100 + 512);
            if ( v75 && *(_QWORD *)(*(_QWORD *)(v75 + 64) + 24LL) )
            {
              TxfSetupTransactionForAuditing();
              SeAuditHardLinkCreationWithTransaction(
                &FileName,
                &LinkName,
                1u,
                (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 512) + 64LL) + 24LL) + 256LL));
            }
            else
            {
              SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
            }
            goto LABEL_194;
          }
          if ( NtfsStatusDebugFlags )
          {
            v68 = 994775LL;
            goto LABEL_182;
          }
        }
        else if ( NtfsStatusDebugFlags )
        {
          v68 = 994762LL;
LABEL_182:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v68);
        }
        Status = -1073741562;
LABEL_194:
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( LinkName.Buffer )
          ExFreePoolWithTag(LinkName.Buffer, 0);
        if ( FileName.Buffer )
          ExFreePoolWithTag(FileName.Buffer, 0);
        goto LABEL_204;
      }
      v60 = 0;
      v89 = 0;
      if ( (v83[5] & 0x400) != 0 )
      {
        if ( (v83[5] & 0x200) != 0 )
          goto LABEL_162;
        v60 = 508;
        LODWORD(v82) = 3;
      }
      else
      {
        if ( (v83[5] & 0x20) != 0 )
          NtfsReportDirNotify(
            a1,
            v54,
            v6,
            (unsigned int)v94,
            v94[0] - (unsigned __int16)v91,
            0LL,
            ((*(_DWORD *)(v83[2] + 160) & 0x10000000) != 0) + 1,
            2,
            *v53,
            v83[2]);
        v60 = 1;
        LODWORD(v82) = 1;
      }
      v89 = v60;
LABEL_162:
      if ( v60 )
        NtfsReportDirNotify(a1, v54, v6, (unsigned int)&v105, (unsigned __int16)v105 - v85, 0LL, v60, v82, *v53, v83[1]);
      goto LABEL_164;
    }
LABEL_71:
    if ( v26 == *(_WORD *)(v8 + 72) )
    {
      v32 = memcmp(Buf1, *(const void **)(v8 + 80), v26);
      v31 = 0LL;
      if ( !v32 )
      {
        if ( *(_BYTE *)(v107 + 32) )
        {
          Status = 0;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 994055LL);
          Status = -1073741771;
        }
        goto LABEL_204;
      }
    }
    goto LABEL_80;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 993749LL);
  return 3221225658LL;
}
