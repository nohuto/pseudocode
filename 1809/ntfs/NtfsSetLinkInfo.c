/*
 * XREFs of NtfsSetLinkInfo @ 0x1C0129594
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0025BD0 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsLookupEntry @ 0x1C00BB510 (NtfsLookupEntry.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRenameCleanup @ 0x1C00ED8F4 (NtfsRenameCleanup.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00EE42C (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C00EE5DC (TxfCheckTargetForRename.c)
 *     NtfsIsFileNameValid @ 0x1C00EE790 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00EE894 (NtfsFindTargetElements.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     TxfAccessCheck @ 0x1C00FB940 (TxfAccessCheck.c)
 *     TxfGetCurrentFileInfo @ 0x1C011700C (TxfGetCurrentFileInfo.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A564 (NtfsUpdateFcbTimestamps.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeStorageReserveId @ 0x1C012AD5C (NtfsChangeStorageReserveId.c)
 *     NtfsTelemetryHardLink @ 0x1C012B0C4 (NtfsTelemetryHardLink.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfRemoveLink @ 0x1C014C618 (TxfRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddLinkForRename @ 0x1C01508D0 (TxfAddLinkForRename.c)
 *     NtfsCheckLinkForNewLink @ 0x1C01D4068 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C01D589C (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01FDCFC (NtfsDereferenceQuotaControlBlock.c)
 *     TxfAddHardLink @ 0x1C0221654 (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C0227770 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C022B410 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rcx
  PIRP v21; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned __int16 v29; // bx
  __int64 v30; // r15
  __int64 *v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // r8
  ULONG CurrentFileInfo; // eax
  char v37; // al
  _QWORD *v38; // rbx
  __int64 v39; // r13
  int v40; // ecx
  unsigned __int16 v41; // r12
  char *v42; // rbx
  __int64 v43; // rdx
  char *v44; // rax
  unsigned __int16 v45; // cx
  int v46; // eax
  size_t v47; // r13
  unsigned int v48; // ecx
  __int16 v49; // r12
  char *v50; // rbx
  __int64 v51; // rcx
  char *v52; // rax
  __int64 v53; // r12
  __int64 *v54; // rbx
  int v55; // r13d
  int v56; // r9d
  int v57; // edx
  int v58; // eax
  int v59; // ecx
  int v60; // ecx
  char v61; // al
  __int64 v62; // r13
  int v63; // edx
  unsigned __int16 v64; // r13
  __int64 v65; // rbx
  _QWORD *v66; // rcx
  __int64 v67; // rdx
  const void **v68; // rbx
  unsigned __int16 v69; // ax
  unsigned int v70; // r12d
  __int64 v71; // r8
  __int64 v72; // r12
  unsigned int v73; // ebx
  __int64 v74; // rbx
  __int64 v75; // rdx
  char *v76; // r9
  __int64 v77; // rcx
  __int64 v78; // rbx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // [rsp+40h] [rbp-278h]
  NTSTATUS Status; // [rsp+80h] [rbp-238h]
  char v83[4]; // [rsp+84h] [rbp-234h] BYREF
  __int64 v84; // [rsp+88h] [rbp-230h]
  char v85; // [rsp+90h] [rbp-228h]
  char v86; // [rsp+91h] [rbp-227h]
  int v87; // [rsp+94h] [rbp-224h]
  char v88; // [rsp+98h] [rbp-220h] BYREF
  char v89; // [rsp+99h] [rbp-21Fh]
  unsigned __int16 v90; // [rsp+A0h] [rbp-218h] BYREF
  void *Buf1; // [rsp+A8h] [rbp-210h]
  __int64 v92[7]; // [rsp+B0h] [rbp-208h] BYREF
  __int16 v93; // [rsp+ECh] [rbp-1CCh] BYREF
  PVOID v94; // [rsp+F0h] [rbp-1C8h] BYREF
  PIRP Irp; // [rsp+F8h] [rbp-1C0h]
  __int64 v96; // [rsp+100h] [rbp-1B8h]
  int v97; // [rsp+108h] [rbp-1B0h]
  int v98; // [rsp+10Ch] [rbp-1ACh]
  _UNICODE_STRING LinkName; // [rsp+110h] [rbp-1A8h] BYREF
  __int64 v100; // [rsp+120h] [rbp-198h] BYREF
  char *v101; // [rsp+128h] [rbp-190h]
  char *v102; // [rsp+130h] [rbp-188h]
  unsigned __int16 v103[4]; // [rsp+138h] [rbp-180h] BYREF
  PVOID v104; // [rsp+140h] [rbp-178h]
  int *v105; // [rsp+148h] [rbp-170h]
  int v106[2]; // [rsp+150h] [rbp-168h]
  _UNICODE_STRING FileName; // [rsp+158h] [rbp-160h] BYREF
  PVOID v108; // [rsp+168h] [rbp-150h]
  unsigned int v109; // [rsp+170h] [rbp-148h]
  unsigned int v110; // [rsp+174h] [rbp-144h]
  __int128 v111; // [rsp+178h] [rbp-140h] BYREF
  __int64 v112; // [rsp+188h] [rbp-130h]
  int v113[2]; // [rsp+190h] [rbp-128h] BYREF
  int v114[2]; // [rsp+198h] [rbp-120h] BYREF
  __int64 v115; // [rsp+1A0h] [rbp-118h]
  __int128 v116; // [rsp+1A8h] [rbp-110h] BYREF
  __int64 v117; // [rsp+1B8h] [rbp-100h]
  __int64 v118; // [rsp+1C0h] [rbp-F8h] BYREF
  __int64 *v119; // [rsp+1C8h] [rbp-F0h]
  const void **v120; // [rsp+1D0h] [rbp-E8h]
  __int64 v121; // [rsp+1D8h] [rbp-E0h]
  __int64 v122; // [rsp+1E0h] [rbp-D8h]
  char v123[4]; // [rsp+1E8h] [rbp-D0h] BYREF
  unsigned int v124; // [rsp+1ECh] [rbp-CCh] BYREF
  PSECURITY_DESCRIPTOR v125; // [rsp+1F0h] [rbp-C8h]
  _QWORD *Lcb; // [rsp+1F8h] [rbp-C0h]
  int v127; // [rsp+200h] [rbp-B8h] BYREF
  char *v128; // [rsp+208h] [rbp-B0h]
  int v129; // [rsp+210h] [rbp-A8h]
  PVOID v130; // [rsp+218h] [rbp-A0h]
  char v131; // [rsp+220h] [rbp-98h] BYREF
  char v132; // [rsp+238h] [rbp-80h] BYREF

  v5 = a4;
  v96 = a4;
  v6 = a3;
  v84 = a3;
  Irp = a2;
  v122 = a1;
  v121 = a3;
  v115 = a5;
  v8 = *((_QWORD *)a2 + 23);
  v9 = *(_QWORD *)(a5 + 72);
  v117 = v9;
  v108 = 0LL;
  v94 = 0LL;
  v93 = 0;
  v112 = *(_QWORD *)(v8 + 24);
  v100 = 0LL;
  v101 = 0LL;
  v86 = 10;
  v10 = *(_QWORD *)(a1 + 360);
  *(_QWORD *)v106 = v10;
  if ( v10 )
    v11 = *(_QWORD *)(v10 + 232);
  else
    v11 = 0LL;
  v85 = 0;
  v105 = 0LL;
  v12 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(v8 + 16) == 11 )
  {
    v87 = **(_BYTE **)(v12 + 24) != 0;
    v5 = a4;
  }
  else
  {
    v87 = **(_DWORD **)(v12 + 24);
    if ( (v87 & 0xFFFFFF86) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 994555LL);
      return 3221225659LL;
    }
  }
  memset(v92, 0, sizeof(v92));
  v92[0] = a1;
  v13 = *(_QWORD *)(v5 + 168);
  v92[1] = v13;
  v104 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 994576LL;
LABEL_37:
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
        v17 = 994598LL;
LABEL_50:
        v26 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v17);
        return v26;
      }
      return (unsigned int)-1073741790;
    }
    if ( v9 )
    {
      v92[3] = *(_QWORD *)(v9 + 24);
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 4LL) & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 994672LL;
          goto LABEL_50;
        }
        return (unsigned int)-1073741790;
      }
    }
    else
    {
      v18 = *(_QWORD *)(v13 + 320);
      if ( v18 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
        v13 = v92[1];
      }
      if ( !v11 )
        v11 = 1LL;
      v19 = TxfLinksVisibleToTransaction(a1, v13, v11, 0LL, 0);
      v13 = v92[1];
      v20 = *(_QWORD *)(v92[1] + 320);
      if ( v20 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
        v13 = v92[1];
      }
      if ( !v19 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 994648LL;
          goto LABEL_50;
        }
        return (unsigned int)-1073741790;
      }
      if ( !v112 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v14 = 994659LL;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
    if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 994686LL;
        goto LABEL_37;
      }
      return 3221225485LL;
    }
    v21 = Irp;
    if ( !byte_1C009076A && NtfsEffectiveMode((__int64)Irp) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 168) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v23 = *(_QWORD *)(a1 + 360);
      if ( v23 )
        v24 = *(_QWORD *)(v23 + 232);
      else
        v24 = 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v24,
                               *(_QWORD *)(v5 + 168),
                               *(_QWORD *)(a1 + 168),
                               0,
                               0,
                               256,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)v123,
                               0LL,
                               &v124,
                               0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 994735LL;
          goto LABEL_50;
        }
        return (unsigned int)-1073741790;
      }
      v21 = Irp;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)v21, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(v92[5]) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    v27 = *(_QWORD *)(v5 + 168);
    v28 = *(_QWORD *)(v27 + 288);
    if ( v28 && *(_DWORD *)(v28 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v27, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v112, v92[3], v113, &v118, &v111, &v90);
    v29 = v90;
    if ( v90 > 0x1FEu || !NtfsIsFileNameValid(&v90, 0) )
    {
      v26 = -1073741773;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 994810LL);
      Status = -1073741773;
      goto LABEL_211;
    }
    v30 = *(_QWORD *)v113;
    v31 = (__int64 *)(*(_QWORD *)v113 + 168LL);
    v119 = (__int64 *)(*(_QWORD *)v113 + 168LL);
    v32 = *(_QWORD *)(*(_QWORD *)v113 + 168LL);
    if ( (*(_DWORD *)(v32 + 4) & 0x100) != 0 && *(_QWORD *)v113 != *(_QWORD *)(v84 + 32) )
    {
      v26 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_67:
        Status = v26;
LABEL_210:
        v6 = v84;
LABEL_211:
        NtfsRenameCleanup((__int64)v92);
        if ( v104 )
          ExFreePoolWithTag(v104, 0);
        if ( v108 )
          ExFreePoolWithTag(v108, 0);
        if ( v94 )
          ExFreePoolWithTag(v94, 0);
        if ( SLOBYTE(v92[5]) < 0 )
        {
          ExAcquirePushLockSharedEx(v6 + 640, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v92[2] + 28));
          ExReleasePushLockEx(v6 + 640, 0LL);
          v26 = Status;
        }
        if ( v105 == &v127 && v130 != &v132 )
          ExFreePoolWithTag(v130, 0);
        if ( v26 != 259 && (v92[5] & 8) != 0 )
          NtfsTeardownStructures(a1, v92[2], 0LL, 0, 0LL);
        return v26;
      }
      v33 = 994821LL;
LABEL_66:
      NtfsStatusTraceAndDebugInternal(0LL, v26, v33);
      goto LABEL_67;
    }
    if ( *(int *)(v32 + 176) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v32 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v90, 0LL) < 0 )
      {
        v26 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_84:
          Status = v26;
          goto LABEL_210;
        }
        v35 = 994834LL;
LABEL_83:
        NtfsStatusTraceAndDebugInternal(0LL, v26, v35);
        goto LABEL_84;
      }
      v30 = *(_QWORD *)v113;
      v29 = v90;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v30, 0);
    if ( *(_QWORD *)v106 )
    {
      if ( v30 == v92[3] )
        goto LABEL_76;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v30 != v92[3] )
    {
      BYTE2(v92[5]) |= 0x10u;
      if ( (*(_DWORD *)(*v31 + 176) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v31, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v26 = -1073741183;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_67;
          v33 = 994926LL;
          goto LABEL_66;
        }
      }
      goto LABEL_86;
    }
LABEL_76:
    if ( v29 == *(_WORD *)(v9 + 72) && !memcmp(Buf1, *(const void **)(v9 + 80), v29) )
    {
      if ( (v87 & 1) != 0 )
      {
        v26 = 0;
        Status = 0;
        goto LABEL_210;
      }
      v26 = -1073741771;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_84;
      v35 = 994895LL;
      goto LABEL_83;
    }
LABEL_86:
    if ( !*(_WORD *)(v30 + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v31, v30, 0, 0LL, 0LL, (_OWORD *)(v30 + 624));
    if ( *(_WORD *)(v92[1] + 190) >= 0x400u )
    {
      v26 = -1073741211;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_67;
      v33 = 994948LL;
      goto LABEL_66;
    }
    LOBYTE(v34) = (*(_DWORD *)(a5 + 4) & 1) != 0 && (*(_DWORD *)(*v31 + 16) & 0x400) == 0;
    v37 = NtfsLookupEntry(a1, v30, v34, &v90, &v94, &v93, 0LL, (__int64)v114, (__int64)&v92[4], 0LL);
    LOBYTE(v92[5]) ^= (LOBYTE(v92[5]) ^ (32 * v37)) & 0x20;
    v26 = TxfCheckTargetForRename(a1, (__int64)&v90, v30);
    Status = v26;
    if ( v26 )
      goto LABEL_210;
    if ( (v92[5] & 0x20) != 0 )
    {
      v38 = *(_QWORD **)v114;
      v39 = *(_QWORD *)v114 + 16LL;
      if ( (v87 & 1) == 0 )
      {
        v26 = -1073741771;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_67;
        v33 = 995010LL;
        goto LABEL_66;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(
                              v92[1],
                              v114[0] + 16,
                              **(_QWORD **)v114,
                              (unsigned int)&v90,
                              (__int64)&v92[5]) )
      {
        v26 = 0;
        Status = 0;
        goto LABEL_210;
      }
      v86 = *(_BYTE *)(v39 + 65);
      if ( (v92[5] & 0x100) != 0 )
      {
        v40 = *(unsigned __int16 *)(v92[3] + 624);
        v110 = v40 + v90 + 2;
        if ( v110 > 0xFFFE )
        {
          v26 = -1073741562;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_67;
          v33 = 995081LL;
          goto LABEL_66;
        }
        v103[0] = v40 + v90 + 2;
        v103[1] = v103[0];
        v41 = v103[0];
        v42 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v103[0], 0x4646744Eu);
        v104 = v42;
        memmove(v42, *(const void **)(v92[3] + 632), *(unsigned __int16 *)(v92[3] + 624));
        v43 = *(unsigned __int16 *)(v92[3] + 624);
        v44 = &v42[v43];
        v102 = &v42[v43];
        if ( (_WORD)v43 == 2 )
        {
          v103[0] = v41 - 2;
        }
        else
        {
          *(_WORD *)v44 = 92;
          v44 += 2;
          v102 = v44;
        }
        v101 = v44;
        v38 = *(_QWORD **)v114;
        v9 = v117;
        v45 = v90;
      }
      else
      {
        v44 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v90, 0x4646744Eu);
        v101 = v44;
        v104 = v44;
        v45 = v90;
        WORD1(v100) = v90;
        v103[0] = v90;
      }
      WORD1(v100) = v45;
      LOWORD(v100) = v45;
      memmove(v44, (const void *)(v39 + 66), v45);
      if ( (v92[5] & 0x200) != 0 )
      {
        if ( *(_QWORD *)v106 )
        {
          v88 = 1;
          v85 = 1;
          Lcb = NtfsCreateLcb(a1, v30, v92[1], (const void **)&v100, *(_BYTE *)(v39 + 65), (__int64)&v88);
          v46 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          v26 = v46;
          Status = v46;
          if ( v46 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v46, 995196LL);
            ExRaiseStatus(Status);
          }
          v105 = &v127;
          v128 = &v131;
          v130 = &v132;
          v127 = 1572864;
          v129 = 3407872;
          v89 = *(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL);
          TxfRemoveLink(a1, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, v92[1], v30, (const void **)&v100, 0LL, 0LL);
          ++WORD2(v92[5]);
        }
        *(_DWORD *)(v92[1] + 4) &= ~0x4000u;
        v92[2] = v92[1];
      }
      else
      {
        v26 = NtfsRemoveSupersededTarget(
                a1,
                *(__int64 *)v106,
                v30,
                v38,
                v39,
                v92[1],
                Irp,
                v115,
                0,
                (v87 & 0x40) != 0,
                (__int64)&v100,
                (__int64)v92);
        Status = v26;
        if ( v26 )
          goto LABEL_210;
      }
    }
    if ( v118 && (*(_DWORD *)(v118 + 4) & 8) != 0 || (v92[5] & 0x100) != 0 && !*((_QWORD *)&v111 + 1) )
    {
      v47 = v90;
      v48 = *(unsigned __int16 *)(v30 + 624) + v90 + 2;
      v110 = v48;
      if ( v48 > 0xFFFE )
      {
        v26 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_84;
        v35 = 995255LL;
        goto LABEL_83;
      }
      LOWORD(v111) = v48;
      WORD1(v111) = v48;
      v49 = v48;
      v50 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v48, 0x4646744Eu);
      *((_QWORD *)&v111 + 1) = v50;
      v108 = v50;
      memmove(v50, *(const void **)(v30 + 632), *(unsigned __int16 *)(v30 + 624));
      v51 = *(unsigned __int16 *)(v30 + 624);
      v52 = &v50[v51];
      v102 = &v50[v51];
      if ( (_WORD)v51 == 2 )
      {
        LOWORD(v111) = v49 - 2;
      }
      else
      {
        *(_WORD *)v52 = 92;
        v52 += 2;
        v102 = v52;
      }
      memmove(v52, Buf1, v47);
    }
    if ( v92[4] )
    {
      CcUnpinData((PVOID)v92[4]);
      v92[4] = 0LL;
    }
    v53 = v115;
    v54 = v119;
    v55 = (int)Irp;
    NtfsCheckIndexForAddOrDelete(a1, (__int64)Irp, *v119, 2u, v115);
    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v96 + 168), v53);
    NtfsAddLink(a1, 0LL, 0, v30, v92[1], (__int64)v94, 0LL, v83, 0LL, 0LL, 0LL, 0LL);
    v57 = 0;
    if ( *(_QWORD *)v106 )
    {
      v58 = *(_DWORD *)(v53 + 4) & 1;
      if ( v85 )
      {
        if ( !v58 || (v60 = 1, (*(_DWORD *)(*v54 + 16) & 0x400) != 0) )
          v60 = 0;
        TxfAddLinkForRename(a1, v92[3], v30, (_DWORD)v94, v89, v83[0], (__int64)v105, 0LL, 0LL, v60, v92[1]);
      }
      else
      {
        if ( !v58 || (v59 = 1, (*(_DWORD *)(*v54 + 16) & 0x400) != 0) )
          v59 = 0;
        LOBYTE(v56) = v83[0];
        TxfAddHardLink(a1, v30, (_DWORD)v94, v56, 0LL, 0LL, v59, v92[1]);
      }
      v57 = 0;
    }
    if ( v30 != v92[3] && (v87 & 8) == 0 )
    {
      v97 = 0;
      if ( (v87 & 0x10) != 0 )
        v57 = 1;
      v97 = v57;
      if ( (v87 & 0x20) != 0 )
      {
        v57 |= 2u;
        v97 = v57;
      }
      v26 = NtfsChangeStorageReserveId(a1, v55, v92[1], v53, *(unsigned __int8 *)(*v54 + 37), v57);
      Status = v26;
      if ( v26 )
        goto LABEL_210;
    }
    --WORD2(v92[5]);
    NtfsUpdateFcbTimestamps(*v54, -1610612720);
    if ( (v92[5] & 0x200) != 0 )
      NtfsReplaceLinkInDir(a1, v30, v92[1], (unsigned int)&v90, v83[0], (__int64)&v100, v86);
    v61 = NtfsTelemetryGuard(0x200u);
    v62 = v84;
    if ( v61 )
      NtfsTelemetryHardLink(v84, &v90, v112);
    if ( (v92[5] & 0x100) == 0 )
      goto LABEL_171;
    v63 = 0;
    v98 = 0;
    if ( (v92[5] & 0x400) != 0 )
    {
      if ( (v92[5] & 0x200) != 0 )
        goto LABEL_169;
      v63 = 508;
      v87 = 3;
    }
    else
    {
      if ( (v92[5] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v30,
          v62,
          v103,
          v103[0] - (unsigned __int16)v100,
          0LL,
          ((*(_DWORD *)(v92[2] + 176) & 0x10000000) != 0) + 1,
          2,
          *v54,
          v92[2]);
      v63 = 1;
      v87 = 1;
    }
    v98 = v63;
LABEL_169:
    if ( v63 )
    {
      v64 = v90;
      v81 = *v54;
      v65 = v84;
      NtfsReportDirNotify(
        a1,
        v30,
        v84,
        (unsigned __int16 *)&v111,
        (unsigned __int16)v111 - v90,
        0LL,
        v63,
        v87,
        v81,
        v92[1]);
      goto LABEL_172;
    }
LABEL_171:
    v65 = v84;
    v64 = v90;
LABEL_172:
    if ( (*(_DWORD *)(v65 + 4) & 0x80000) != 0 )
    {
      v66 = v94;
      if ( (*((_BYTE *)v94 + 65) & 3) == 2 )
        v66 = 0LL;
      NtfsPostUsnChangeWithOverrideOption(a1, v96, 0x80010000, 0, 0LL, 0LL, v66);
      if ( *(_QWORD *)(a1 + 200) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v96 + 168) + 4LL) &= ~0x4000u;
      }
    }
    FsRtlCheckOplockEx((POPLOCK)(v30 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
    *(_WORD *)(v92[1] + 190) -= WORD2(v92[5]);
    *(_WORD *)(v92[1] + 188) -= WORD2(v92[5]);
    if ( v92[2] && !*(_WORD *)(v92[2] + 188) && *(_QWORD *)(v92[2] + 120) )
      NtfsDereferenceQuotaControlBlock(v65, v92[2] + 120, 0LL);
    v67 = v92[1];
    if ( !*(_QWORD *)(v92[1] + 208) )
    {
      NtfsLoadSecurityDescriptor(a1);
      v67 = v92[1];
    }
    v125 = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v67 + 208) + 28LL);
    if ( !SeAuditingHardLinkEventsWithContext(1u, v125, 0LL) )
      goto LABEL_210;
    *((_QWORD *)&v116 + 1) = 0LL;
    FileName.Buffer = 0LL;
    LinkName.Buffer = 0LL;
    v68 = (const void **)(v53 + 16);
    v69 = *(_WORD *)(v53 + 16);
    if ( !v69 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v96 + 168), 0LL, 0, 0LL, 0LL, &v116);
      v68 = (const void **)&v116;
      v69 = v116;
    }
    v120 = v68;
    v70 = *(unsigned __int16 *)(v84 + 7776) + v69;
    v109 = v70;
    if ( v70 <= 0xFFFE )
    {
      FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v70, 0x4646744Eu);
      FileName.MaximumLength = v70;
      FileName.Length = v70;
      v72 = v84;
      memmove(FileName.Buffer, *(const void **)(v84 + 7784), *(unsigned __int16 *)(v84 + 7776));
      memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v72 + 7776), v68[1], *(unsigned __int16 *)v68);
      v73 = *(unsigned __int16 *)(v84 + 7776) + 2 + v64 + *(unsigned __int16 *)(v30 + 624);
      v109 = v73;
      if ( v73 <= 0xFFFE )
      {
        LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v73, 0x4646744Eu);
        LinkName.MaximumLength = v73;
        LinkName.Length = v73;
        v74 = v84;
        memmove(LinkName.Buffer, *(const void **)(v84 + 7784), *(unsigned __int16 *)(v84 + 7776));
        memmove(
          (char *)LinkName.Buffer + *(unsigned __int16 *)(v74 + 7776),
          *(const void **)(v30 + 632),
          *(unsigned __int16 *)(v30 + 624));
        v75 = *(unsigned __int16 *)(v30 + 624);
        v76 = (char *)LinkName.Buffer + v75 + *(unsigned __int16 *)(v74 + 7776);
        v102 = v76;
        if ( (_WORD)v75 == 2 )
        {
          LinkName.Length -= 2;
        }
        else
        {
          *(_WORD *)v76 = 92;
          v76 += 2;
          v102 = v76;
        }
        memmove(v76, Buf1, v64);
        v78 = v96;
        v79 = *(_QWORD *)(v96 + 512);
        if ( v79 && (v80 = *(_QWORD *)(*(_QWORD *)(v79 + 64) + 24LL)) != 0 )
        {
          TxfSetupTransactionForAuditing(v77, v80);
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
        goto LABEL_201;
      }
      v26 = -1073741562;
      if ( NtfsStatusDebugFlags )
      {
        v71 = 995644LL;
        goto LABEL_189;
      }
    }
    else
    {
      v26 = -1073741562;
      if ( NtfsStatusDebugFlags )
      {
        v71 = 995631LL;
LABEL_189:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v71);
      }
    }
    Status = -1073741562;
LABEL_201:
    if ( *((_QWORD *)&v116 + 1) )
      ExFreePoolWithTag(*((PVOID *)&v116 + 1), 0);
    if ( LinkName.Buffer )
      ExFreePoolWithTag(LinkName.Buffer, 0);
    if ( FileName.Buffer )
      ExFreePoolWithTag(FileName.Buffer, 0);
    goto LABEL_210;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 994589LL);
  return 3221225658LL;
}
