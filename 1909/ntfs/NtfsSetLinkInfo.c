/*
 * XREFs of NtfsSetLinkInfo @ 0x1C00B1750
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     TxfLinksVisibleToTransaction @ 0x1C001B2CC (TxfLinksVisibleToTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002F2B0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsTelemetryHardLink @ 0x1C00B2FB0 (NtfsTelemetryHardLink.c)
 *     NtfsChangeStorageReserveId @ 0x1C00B3330 (NtfsChangeStorageReserveId.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     TxfAccessCheck @ 0x1C00D1EE0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsLookupEntry @ 0x1C00DB1E0 (NtfsLookupEntry.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x1C00E6EA4 (NtfsAddLink.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0106934 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C01069DC (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0106B30 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C0106CE0 (TxfCheckTargetForRename.c)
 *     NtfsFindTargetElements @ 0x1C0106E94 (NtfsFindTargetElements.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     TxfAddLinkForRename @ 0x1C010B568 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C010FCD8 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0111E60 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsIsFileNameValid @ 0x1C0125950 (NtfsIsFileNameValid.c)
 *     TxfGetCurrentFileInfo @ 0x1C0125A54 (TxfGetCurrentFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014B5F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCheckLinkForNewLink @ 0x1C01E6A48 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C01E7FCC (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0210260 (NtfsDereferenceQuotaControlBlock.c)
 *     TxfAddHardLink @ 0x1C022C01C (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C0232480 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C023648C (TxfConvertMungedNameToTxfFileId.c)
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
  _IRP *v22; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rdx
  unsigned __int16 v31; // bx
  char IsFileNameValid; // al
  __int64 v33; // r13
  __int64 *v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r15
  int v38; // r8d
  __int64 v39; // r8
  ULONG CurrentFileInfo; // eax
  char v41; // al
  __int64 v42; // r12
  int v43; // ecx
  __int16 v44; // r15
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
  __int64 v56; // r12
  __int64 *v57; // rbx
  __int64 v58; // rcx
  int v59; // r9d
  int v60; // eax
  int v61; // ecx
  int v62; // ecx
  __int16 v63; // r15
  unsigned __int8 v64; // al
  __int64 v65; // rcx
  unsigned __int8 v66; // dl
  int v67; // ecx
  int v68; // edx
  unsigned __int16 v69; // r12
  PVOID v70; // rcx
  __int64 v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // rdx
  const void **v74; // rbx
  unsigned __int16 v75; // ax
  unsigned int v76; // r15d
  __int64 v77; // r8
  __int64 v78; // r15
  size_t v79; // r15
  __int64 v80; // r12
  unsigned int v81; // ebx
  __int64 v82; // rdx
  char *v83; // r9
  __int64 v84; // rbx
  __int64 v85; // rax
  NTSTATUS Status; // [rsp+80h] [rbp-238h]
  char v87; // [rsp+84h] [rbp-234h] BYREF
  char v88; // [rsp+85h] [rbp-233h]
  char v89; // [rsp+86h] [rbp-232h]
  __int64 v90; // [rsp+88h] [rbp-230h]
  char v91; // [rsp+90h] [rbp-228h] BYREF
  char v92; // [rsp+91h] [rbp-227h]
  int v93; // [rsp+94h] [rbp-224h]
  __int64 v94; // [rsp+98h] [rbp-220h] BYREF
  void *Buf1; // [rsp+A0h] [rbp-218h]
  __int64 v96[7]; // [rsp+A8h] [rbp-210h] BYREF
  int v97; // [rsp+E0h] [rbp-1D8h]
  __int16 v98; // [rsp+E8h] [rbp-1D0h] BYREF
  PIRP Irp; // [rsp+F0h] [rbp-1C8h]
  PVOID v100; // [rsp+F8h] [rbp-1C0h] BYREF
  _UNICODE_STRING LinkName; // [rsp+100h] [rbp-1B8h] BYREF
  int v102; // [rsp+110h] [rbp-1A8h]
  __int64 v103; // [rsp+118h] [rbp-1A0h] BYREF
  char *v104; // [rsp+120h] [rbp-198h]
  __int64 v105; // [rsp+128h] [rbp-190h] BYREF
  PVOID v106; // [rsp+130h] [rbp-188h]
  char *v107; // [rsp+138h] [rbp-180h]
  __int64 v108; // [rsp+140h] [rbp-178h]
  _UNICODE_STRING FileName; // [rsp+148h] [rbp-170h] BYREF
  _QWORD *v110; // [rsp+158h] [rbp-160h]
  __int64 v111; // [rsp+160h] [rbp-158h]
  __int64 v112; // [rsp+168h] [rbp-150h] BYREF
  char *v113; // [rsp+170h] [rbp-148h]
  __int64 v114; // [rsp+178h] [rbp-140h]
  unsigned int v115; // [rsp+180h] [rbp-138h]
  unsigned int v116; // [rsp+184h] [rbp-134h]
  __int64 v117; // [rsp+188h] [rbp-130h]
  PVOID v118; // [rsp+190h] [rbp-128h]
  __int64 v119; // [rsp+198h] [rbp-120h] BYREF
  PVOID P; // [rsp+1A0h] [rbp-118h]
  _QWORD *v121; // [rsp+1A8h] [rbp-110h] BYREF
  __int64 v122; // [rsp+1B0h] [rbp-108h] BYREF
  __int64 v123; // [rsp+1B8h] [rbp-100h]
  __int64 v124; // [rsp+1C0h] [rbp-F8h] BYREF
  __int64 *v125; // [rsp+1C8h] [rbp-F0h]
  const void **v126; // [rsp+1D0h] [rbp-E8h]
  __int64 v127; // [rsp+1D8h] [rbp-E0h]
  __int64 v128; // [rsp+1E0h] [rbp-D8h]
  char v129[4]; // [rsp+1E8h] [rbp-D0h] BYREF
  char v130[4]; // [rsp+1ECh] [rbp-CCh] BYREF
  PSECURITY_DESCRIPTOR v131; // [rsp+1F0h] [rbp-C8h]
  __int64 Lcb; // [rsp+1F8h] [rbp-C0h]
  _QWORD v133[14]; // [rsp+200h] [rbp-B8h] BYREF

  v108 = a4;
  v90 = a3;
  Irp = a2;
  v128 = a1;
  v127 = a3;
  v114 = a5;
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_QWORD *)(a5 + 72);
  v123 = v7;
  v94 = 0LL;
  Buf1 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v118 = 0LL;
  v100 = 0LL;
  v98 = 0;
  v117 = *(_QWORD *)(v6 + 24);
  v103 = 0LL;
  v104 = 0LL;
  v105 = 0LL;
  v89 = 10;
  memset(v96, 0, sizeof(v96));
  v8 = *(_QWORD *)(a1 + 392);
  v111 = v8;
  if ( v8 )
    v9 = *(_QWORD *)(v8 + 232);
  else
    v9 = 0LL;
  v88 = 0;
  memset(v133, 0, sizeof(v133));
  v110 = 0LL;
  v10 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(v6 + 16) == 11 )
  {
    LOBYTE(v11) = **(_BYTE **)(v10 + 24) != 0;
    v93 = (unsigned __int8)v11;
  }
  else
  {
    v11 = **(_DWORD **)(v10 + 24);
    v93 = v11;
    if ( (v11 & 0xFFFFFE06) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 994832LL);
      return 3221225659LL;
    }
  }
  v96[0] = a1;
  v12 = v108;
  v13 = *(_QWORD *)(v108 + 168);
  v96[1] = v13;
  v106 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v14 = 994853LL;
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
      v18 = 994875LL;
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
        v13 = v96[1];
      }
      if ( !v9 )
        v9 = 1LL;
      v20 = TxfLinksVisibleToTransaction(a1, v13, v9, 0LL, 0);
      v13 = v96[1];
      v21 = *(_QWORD *)(v96[1] + 320);
      if ( v21 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
        v13 = v96[1];
      }
      if ( !v20 )
      {
        v17 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          return v17;
        v18 = 994922LL;
        goto LABEL_20;
      }
      if ( !v117 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v14 = 994933LL;
        goto LABEL_9;
      }
    }
    if ( v7 )
      v96[3] = *(_QWORD *)(v7 + 24);
    if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v14 = 994951LL;
      goto LABEL_9;
    }
    v22 = Irp;
    if ( !byte_1C008F662 && (unsigned __int8)NtfsEffectiveMode(Irp) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 12) |= 0x20u;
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
                               (__int64)v129,
                               0LL,
                               (__int64)v130,
                               0LL) )
      {
        v17 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          return v17;
        v18 = 995000LL;
        goto LABEL_20;
      }
      v22 = Irp;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, v22, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(v96[5]) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    v27 = *(_QWORD *)(v12 + 168);
    v28 = *(_QWORD *)(v27 + 288);
    if ( v28 && *(_DWORD *)(v28 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v27, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1, v29);
    }
    NtfsFindTargetElements(a1, v117, v96[3], (unsigned int)&v122, (__int64)&v124, (__int64)&v112, (__int64)&v94);
    v31 = v94;
    if ( (unsigned __int16)v94 > 0x1FEu
      || (IsFileNameValid = NtfsIsFileNameValid(&v94, 0LL), v30 = 0LL, !IsFileNameValid) )
    {
      v17 = -1073741773;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_70;
      v36 = 995075LL;
      goto LABEL_69;
    }
    v33 = v122;
    v34 = (__int64 *)(v122 + 168);
    v125 = (__int64 *)(v122 + 168);
    v35 = *(_QWORD *)(v122 + 168);
    if ( (*(_DWORD *)(v35 + 4) & 0x100) != 0 && v122 != *(_QWORD *)(v90 + 32) )
    {
      v17 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_70:
        Status = v17;
LABEL_71:
        v37 = v90;
LABEL_224:
        NtfsRenameCleanup(v96, v30);
        if ( v106 )
          ExFreePoolWithTag(v106, 0);
        if ( v118 )
          ExFreePoolWithTag(v118, 0);
        if ( v100 )
          ExFreePoolWithTag(v100, 0);
        if ( SLOBYTE(v96[5]) < 0 )
        {
          ExAcquirePushLockSharedEx(v37 + 648, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v96[2] + 28));
          ExReleasePushLockEx(v37 + 648, 0LL);
          v17 = Status;
        }
        if ( v110 == v133 && (_QWORD *)v133[3] != &v133[7] )
          ExFreePoolWithTag((PVOID)v133[3], 0);
        if ( v17 != 259 && (v96[5] & 8) != 0 )
          NtfsTeardownStructures(a1, v96[2], 0LL);
        return v17;
      }
      v36 = 995086LL;
LABEL_69:
      NtfsStatusTraceAndDebugInternal(0LL, v17, v36);
      goto LABEL_70;
    }
    if ( *(int *)(v35 + 176) < 0 )
    {
      v30 = 4LL;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v35 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v94, 0LL) < 0 )
      {
        v17 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_88:
          Status = v17;
          goto LABEL_223;
        }
        v39 = 995099LL;
LABEL_87:
        NtfsStatusTraceAndDebugInternal(0LL, v17, v39);
        goto LABEL_88;
      }
      v33 = v122;
      v31 = v94;
    }
    NtfsAcquireExclusiveScbEx(a1, v33, 0);
    if ( v111 )
    {
      if ( v33 == v96[3] )
        goto LABEL_80;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v33 != v96[3] )
    {
      BYTE2(v96[5]) |= 0x10u;
      v30 = *v34;
      if ( (*(_DWORD *)(*v34 + 176) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, v30, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v17 = -1073741183;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_70;
          v36 = 995191LL;
          goto LABEL_69;
        }
      }
      goto LABEL_90;
    }
LABEL_80:
    if ( v31 == *(_WORD *)(v7 + 72) && !memcmp(Buf1, *(const void **)(v7 + 80), v31) )
    {
      if ( (v11 & 1) != 0 )
      {
        v17 = 0;
        Status = 0;
        goto LABEL_223;
      }
      v17 = -1073741771;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_88;
      v39 = 995160LL;
      goto LABEL_87;
    }
LABEL_90:
    if ( !*(_WORD *)(v33 + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v34, v33, 0, 0LL, 0LL, v33 + 624);
    if ( *(_WORD *)(v96[1] + 190) >= 0x400u )
    {
      v17 = -1073741211;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_70;
      v36 = 995213LL;
      goto LABEL_69;
    }
    LOBYTE(v38) = (*(_DWORD *)(v114 + 4) & 1) != 0 && (*(_DWORD *)(*v34 + 16) & 0x400) == 0;
    v41 = NtfsLookupEntry(
            a1,
            v33,
            v38,
            (unsigned int)&v94,
            (__int64)&v100,
            (__int64)&v98,
            0LL,
            (__int64)&v121,
            (__int64)&v96[4],
            0LL);
    LOBYTE(v96[5]) ^= (LOBYTE(v96[5]) ^ (32 * v41)) & 0x20;
    v17 = TxfCheckTargetForRename(a1, &v94, v33);
    Status = v17;
    if ( v17 )
    {
LABEL_223:
      v37 = v90;
      goto LABEL_224;
    }
    if ( (v96[5] & 0x20) != 0 )
    {
      v42 = (__int64)(v121 + 2);
      if ( (v93 & 1) == 0 )
      {
        v17 = -1073741771;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_70;
        v36 = 995275LL;
        goto LABEL_69;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(v96[1], (int)v121 + 16, *v121, (unsigned int)&v94, (__int64)&v96[5]) )
      {
        v17 = 0;
        Status = 0;
        goto LABEL_71;
      }
      v89 = *(_BYTE *)(v42 + 65);
      v30 = (unsigned __int16)v94;
      if ( (v96[5] & 0x100) != 0 )
      {
        v43 = *(unsigned __int16 *)(v96[3] + 624);
        v116 = v43 + (unsigned __int16)v94 + 2;
        if ( v116 > 0xFFFE )
        {
          v17 = -1073741562;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_70;
          v36 = 995346LL;
          goto LABEL_69;
        }
        LOWORD(v105) = v43 + v94 + 2;
        WORD1(v105) = v105;
        v44 = v105;
        v45 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v105, 0x4646744Eu);
        v106 = v45;
        memmove(v45, *(const void **)(v96[3] + 632), *(unsigned __int16 *)(v96[3] + 624));
        v46 = *(unsigned __int16 *)(v96[3] + 624);
        v47 = &v45[v46];
        v107 = &v45[v46];
        if ( (_WORD)v46 == 2 )
        {
          LOWORD(v105) = v44 - 2;
        }
        else
        {
          *(_WORD *)v47 = 92;
          v47 += 2;
          v107 = v47;
        }
        v104 = v47;
        v7 = v123;
        v48 = v94;
      }
      else
      {
        v47 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v94, 0x4646744Eu);
        v104 = v47;
        v106 = v47;
        v48 = v94;
        WORD1(v103) = v94;
        LOWORD(v105) = v94;
      }
      WORD1(v103) = v48;
      LOWORD(v103) = v48;
      memmove(v47, (const void *)(v42 + 66), v48);
      if ( (v96[5] & 0x200) != 0 )
      {
        if ( v111 )
        {
          v91 = 1;
          v88 = 1;
          Lcb = NtfsCreateLcb(a1, v33, v96[1], (unsigned int)&v103, *(_BYTE *)(v42 + 65), (__int64)&v91);
          v49 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          v17 = v49;
          Status = v49;
          if ( v49 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v49, 995461LL);
            ExRaiseStatus(Status);
          }
          v110 = v133;
          v133[1] = &v133[4];
          v133[3] = &v133[7];
          LODWORD(v133[0]) = 1572864;
          LODWORD(v133[2]) = 3407872;
          v92 = *(_BYTE *)(*(_QWORD *)(v7 + 192) + 65LL);
          TxfRemoveLink(a1, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, 0LL, 0LL);
          ++WORD2(v96[5]);
        }
        *(_DWORD *)(v96[1] + 4) &= ~0x4000u;
        v96[2] = v96[1];
      }
      else
      {
        v17 = NtfsRemoveSupersededTarget(a1, v42, v96[1], Irp, v114, 0, (v93 & 0x40) != 0, (__int64)&v103, (__int64)v96);
        Status = v17;
        if ( v17 )
          goto LABEL_223;
      }
    }
    v30 = 65534LL;
    if ( v124 && (*(_DWORD *)(v124 + 4) & 8) != 0 || (v96[5] & 0x100) != 0 && !v113 )
    {
      v50 = (unsigned __int16)v94;
      v51 = *(unsigned __int16 *)(v33 + 624) + (unsigned __int16)v94 + 2;
      v116 = v51;
      if ( v51 > 0xFFFE )
      {
        v17 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_88;
        v39 = 995520LL;
        goto LABEL_87;
      }
      LOWORD(v112) = v51;
      WORD1(v112) = v51;
      v52 = v51;
      v53 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v51, 0x4646744Eu);
      v113 = v53;
      v118 = v53;
      memmove(v53, *(const void **)(v33 + 632), *(unsigned __int16 *)(v33 + 624));
      v54 = *(unsigned __int16 *)(v33 + 624);
      v55 = &v53[v54];
      v107 = &v53[v54];
      if ( (_WORD)v54 == 2 )
      {
        LOWORD(v112) = v52 - 2;
      }
      else
      {
        *(_WORD *)v55 = 92;
        v55 += 2;
        v107 = v55;
      }
      memmove(v55, Buf1, v50);
    }
    if ( v96[4] )
    {
      CcUnpinData((PVOID)v96[4]);
      v96[4] = 0LL;
    }
    v56 = v114;
    v57 = v125;
    NtfsCheckIndexForAddOrDelete(a1, (_DWORD)Irp, *v125, 2, v114);
    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v108 + 168), v56, 0x400000LL);
    NtfsAddLink(a1, v96[1], (__int64)v100, 0LL, (__int64)&v87, 0LL, 0LL, 0LL, 0LL);
    if ( v111 )
    {
      v60 = *(_DWORD *)(v56 + 4);
      if ( v88 )
      {
        if ( (v60 & 1) == 0 || (v62 = 1, (*(_DWORD *)(*v57 + 16) & 0x400) != 0) )
          v62 = 0;
        TxfAddLinkForRename(a1, v96[3], v33, (_DWORD)v100, v92, v87, (__int64)v110, 0LL, 0LL, v62, v96[1]);
      }
      else
      {
        if ( (v60 & 1) == 0 || (v61 = 1, (*(_DWORD *)(*v57 + 16) & 0x400) != 0) )
          v61 = 0;
        LOBYTE(v59) = v87;
        TxfAddHardLink(a1, v33, (_DWORD)v100, v59, 0LL, 0LL, v61, v96[1]);
      }
    }
    if ( v33 == v96[3]
      || (LOBYTE(v58) = *(_BYTE *)(v96[1] + 36), *(_BYTE *)(*v57 + 36) == (_BYTE)v58)
      || (v63 = v93, (v93 & 8) != 0) )
    {
      v37 = v90;
    }
    else
    {
      NtfsAcquireExclusiveStorageReserveTable(v58, v90, 1u);
      BYTE2(v96[5]) |= 0x40u;
      v64 = *(_BYTE *)(v96[1] + 36);
      if ( !v64 || (v65 = *(_QWORD *)(v90 + 8LL * v64 + 9720)) == 0 || (*(_DWORD *)(v65 + 4) & 0x40) == 0 )
      {
        v66 = *(_BYTE *)(*v57 + 36);
        if ( !v66 || (v65 = *(_QWORD *)(v90 + 8LL * v66 + 9720)) == 0 || (*(_DWORD *)(v65 + 4) & 0x80u) == 0 )
        {
          v67 = (v63 & 0x10) != 0;
          v97 = v67;
          if ( (v63 & 0x20) != 0 )
          {
            v67 |= 2u;
            v97 = v67;
          }
          if ( (v63 & 0x80u) != 0 )
          {
            v67 |= 4u;
            v97 = v67;
          }
          if ( (v63 & 0x100) != 0 )
          {
            v67 |= 8u;
            v97 = v67;
          }
          v17 = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v96[1], v56, v66, v67);
          Status = v17;
          if ( v17 )
            goto LABEL_71;
        }
      }
      v37 = v90;
      NtfsReleaseStorageReserveTable(v65, v90);
      BYTE2(v96[5]) &= ~0x40u;
    }
    --WORD2(v96[5]);
    NtfsUpdateFcbTimestamps(*v57, 2684354576LL);
    if ( (v96[5] & 0x200) != 0 )
      NtfsReplaceLinkInDir(a1, v33, v96[1], (unsigned int)&v94, v87, (__int64)&v103, v89);
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryHardLink(v37, &v94, v117, 0LL);
    if ( (v96[5] & 0x100) == 0 )
    {
      v69 = v94;
      goto LABEL_186;
    }
    v68 = 0;
    v102 = 0;
    if ( (v96[5] & 0x400) != 0 )
    {
      if ( (v96[5] & 0x200) != 0 )
        goto LABEL_183;
      v68 = 508;
      v93 = 3;
    }
    else
    {
      if ( (v96[5] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v33,
          v37,
          (unsigned int)&v105,
          (unsigned __int16)v105 - (unsigned __int16)v103,
          0LL,
          ((*(_DWORD *)(v96[2] + 176) & 0x10000000) != 0) + 1,
          2,
          *v57,
          v96[2]);
      v68 = 1;
      v93 = 1;
    }
    v102 = v68;
LABEL_183:
    v69 = v94;
    if ( v68 )
      NtfsReportDirNotify(
        a1,
        v33,
        v37,
        (unsigned int)&v112,
        (unsigned __int16)v112 - (unsigned __int16)v94,
        0LL,
        v68,
        v93,
        *v57,
        v96[1]);
LABEL_186:
    if ( (*(_DWORD *)(v37 + 4) & 0x80000) != 0 )
    {
      v70 = v100;
      if ( (*((_BYTE *)v100 + 65) & 3) == 2 )
        v70 = 0LL;
      v71 = v108;
      NtfsPostUsnChangeWithOverrideOption(a1, v108, -2147418112, 0, 0LL, 0LL, (__int64)v70);
      if ( *(_QWORD *)(a1 + 232) )
      {
        NtfsCheckpointCurrentTransaction(a1, v72);
        *(_DWORD *)(*(_QWORD *)(v71 + 168) + 4LL) &= ~0x4000u;
      }
    }
    FsRtlCheckOplockEx((POPLOCK)(v33 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
    *(_WORD *)(v96[1] + 190) -= WORD2(v96[5]);
    *(_WORD *)(v96[1] + 188) -= WORD2(v96[5]);
    if ( v96[2] && !*(_WORD *)(v96[2] + 188) && *(_QWORD *)(v96[2] + 120) )
      NtfsDereferenceQuotaControlBlock(v37, v96[2] + 120, 0LL);
    v73 = v96[1];
    if ( !*(_QWORD *)(v96[1] + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, v96[1]);
      v73 = v96[1];
    }
    v131 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v73 + 208) + 28LL);
    if ( !SeAuditingHardLinkEventsWithContext(1u, v131, 0LL) )
      goto LABEL_224;
    v119 = 0LL;
    *(_QWORD *)&FileName.Length = 0LL;
    *(_QWORD *)&LinkName.Length = 0LL;
    P = 0LL;
    FileName.Buffer = 0LL;
    LinkName.Buffer = 0LL;
    v74 = (const void **)(v114 + 16);
    v75 = *(_WORD *)(v114 + 16);
    if ( !v75 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v108 + 168), 0, 0, 0LL, 0LL, (__int64)&v119);
      v74 = (const void **)&v119;
      v75 = v119;
    }
    v126 = v74;
    v76 = v75 + *(unsigned __int16 *)(v37 + 7776);
    v115 = v76;
    if ( v76 <= 0xFFFE )
    {
      FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v76, 0x4646744Eu);
      FileName.MaximumLength = v76;
      FileName.Length = v76;
      v78 = v90;
      memmove(FileName.Buffer, *(const void **)(v90 + 7784), *(unsigned __int16 *)(v90 + 7776));
      memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v78 + 7776), v74[1], *(unsigned __int16 *)v74);
      v79 = v69;
      v80 = v90;
      v81 = *(unsigned __int16 *)(v90 + 7776) + 2 + v79 + *(unsigned __int16 *)(v33 + 624);
      v115 = v81;
      if ( v81 <= 0xFFFE )
      {
        LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v81, 0x4646744Eu);
        LinkName.MaximumLength = v81;
        LinkName.Length = v81;
        memmove(LinkName.Buffer, *(const void **)(v80 + 7784), *(unsigned __int16 *)(v80 + 7776));
        memmove(
          (char *)LinkName.Buffer + *(unsigned __int16 *)(v80 + 7776),
          *(const void **)(v33 + 632),
          *(unsigned __int16 *)(v33 + 624));
        v82 = *(unsigned __int16 *)(v33 + 624);
        v83 = (char *)LinkName.Buffer + *(unsigned __int16 *)(v80 + 7776) + v82;
        v107 = v83;
        if ( (_WORD)v82 == 2 )
        {
          LinkName.Length -= 2;
        }
        else
        {
          *(_WORD *)v83 = 92;
          v83 += 2;
          v107 = v83;
        }
        memmove(v83, Buf1, v79);
        v84 = v108;
        v85 = *(_QWORD *)(v108 + 512);
        if ( v85 && *(_QWORD *)(*(_QWORD *)(v85 + 64) + 24LL) )
        {
          TxfSetupTransactionForAuditing();
          SeAuditHardLinkCreationWithTransaction(
            &FileName,
            &LinkName,
            1u,
            (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v84 + 512) + 64LL) + 24LL) + 256LL));
        }
        else
        {
          SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
        }
        goto LABEL_215;
      }
      v17 = -1073741562;
      if ( NtfsStatusDebugFlags )
      {
        v77 = 995946LL;
        goto LABEL_203;
      }
    }
    else
    {
      v17 = -1073741562;
      if ( NtfsStatusDebugFlags )
      {
        v77 = 995933LL;
LABEL_203:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v77);
      }
    }
    Status = -1073741562;
LABEL_215:
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( LinkName.Buffer )
      ExFreePoolWithTag(LinkName.Buffer, 0);
    if ( FileName.Buffer )
      ExFreePoolWithTag(FileName.Buffer, 0);
    goto LABEL_223;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 994866LL);
  return 3221225658LL;
}
