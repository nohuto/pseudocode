/*
 * XREFs of NtfsSetRenameInfo @ 0x1C0103E94
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0016244 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002F2B0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsChangeStorageReserveId @ 0x1C00B3330 (NtfsChangeStorageReserveId.c)
 *     NtfsLookupPrimaryLink @ 0x1C00C1A98 (NtfsLookupPrimaryLink.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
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
 *     NtfsGetTunneledData @ 0x1C0106F90 (NtfsGetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsRenameLinkInDir @ 0x1C0107688 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0109CE8 (NtfsMoveLinkToNewDir.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x1C010B568 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C010EEF8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfSearchNoRenameList @ 0x1C010F81C (TxfSearchNoRenameList.c)
 *     TxfRemoveLink @ 0x1C010FCD8 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0111E60 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsIsFileNameValid @ 0x1C0125950 (NtfsIsFileNameValid.c)
 *     TxfGetCurrentFileInfo @ 0x1C0125A54 (TxfGetCurrentFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateNormalizedName @ 0x1C0134150 (NtfsUpdateNormalizedName.c)
 *     NtfsSetTunneledData @ 0x1C014D980 (NtfsSetTunneledData.c)
 *     NtfsCheckLinkForRename @ 0x1C014DA1C (NtfsCheckLinkForRename.c)
 *     NtfsCheckIfScbChild @ 0x1C01E6A04 (NtfsCheckIfScbChild.c)
 *     NtfsProcessTreeForRename @ 0x1C01E7934 (NtfsProcessTreeForRename.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C022C01C (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C023648C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r14d
  char v14; // dl
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r15
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  CLFS_LSN *v22; // rax
  CLFS_LSN v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rbx
  char v30; // al
  __int64 v31; // rdx
  char v32; // cl
  __int64 v33; // rbx
  ULONG CurrentFileInfo; // eax
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rdx
  int v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // r8
  char v42; // al
  __int64 v43; // rdx
  __int64 v44; // rbx
  int v45; // eax
  char v46; // cl
  unsigned __int8 v47; // al
  __int64 v48; // rdx
  int v49; // eax
  unsigned __int8 v50; // dl
  __int64 v51; // rdx
  int v52; // eax
  int v53; // ebx
  int v54; // ebx
  __int64 v55; // r13
  unsigned int v56; // eax
  char *v57; // rbx
  int v58; // ebx
  int v59; // r14d
  __int64 Lcb; // r13
  __int64 v61; // r13
  __int64 v62; // r15
  __int64 v63; // r8
  __int64 *v64; // rax
  __int64 v65; // rbx
  __int64 *v66; // rax
  int v67; // r8d
  __int64 v68; // rbx
  __m128i *v69; // rdx
  __m128i *v70; // xmm1_8
  __m128i *v71; // rdx
  __m128i *v72; // xmm0_8
  char v73; // cl
  int v74; // r9d
  char v75; // r14
  char v76; // bl
  int v77; // eax
  int v78; // ecx
  int v79; // ecx
  __int64 v80; // r8
  char *v81; // rbx
  __int64 v82; // rcx
  char *v83; // r9
  PVOID v84; // rcx
  char v85; // al
  __int64 v86; // rcx
  char v87; // al
  int v88; // ebx
  __int64 v89; // r14
  int v90; // r9d
  __int64 v91; // rbx
  __int64 v92; // rdx
  char v93[4]; // [rsp+D8h] [rbp-388h] BYREF
  NTSTATUS Status; // [rsp+DCh] [rbp-384h]
  __int64 v95; // [rsp+E0h] [rbp-380h] BYREF
  char v96; // [rsp+E8h] [rbp-378h]
  __int64 v97[7]; // [rsp+F0h] [rbp-370h] BYREF
  char v98; // [rsp+128h] [rbp-338h]
  int v99; // [rsp+12Ch] [rbp-334h]
  __int64 v100; // [rsp+130h] [rbp-330h]
  char v101[4]; // [rsp+138h] [rbp-328h] BYREF
  _WORD v102[2]; // [rsp+13Ch] [rbp-324h] BYREF
  int v103; // [rsp+140h] [rbp-320h]
  __int64 v104; // [rsp+148h] [rbp-318h] BYREF
  void *Buf1; // [rsp+150h] [rbp-310h]
  PVOID P; // [rsp+158h] [rbp-308h] BYREF
  __int64 v107; // [rsp+160h] [rbp-300h]
  __int64 v108; // [rsp+168h] [rbp-2F8h] BYREF
  char *v109; // [rsp+170h] [rbp-2F0h]
  __int64 v110; // [rsp+178h] [rbp-2E8h]
  PIRP Irp; // [rsp+180h] [rbp-2E0h]
  __m128i *v112; // [rsp+188h] [rbp-2D8h]
  unsigned __int16 v113; // [rsp+194h] [rbp-2CCh]
  int v114; // [rsp+198h] [rbp-2C8h] BYREF
  int v115; // [rsp+19Ch] [rbp-2C4h]
  __int64 v116; // [rsp+1A0h] [rbp-2C0h] BYREF
  __int64 v117; // [rsp+1A8h] [rbp-2B8h] BYREF
  void *Buf2; // [rsp+1B0h] [rbp-2B0h]
  __int64 v119; // [rsp+1B8h] [rbp-2A8h] BYREF
  PVOID v120; // [rsp+1C0h] [rbp-2A0h]
  int v121; // [rsp+1C8h] [rbp-298h]
  int v122; // [rsp+1CCh] [rbp-294h]
  __int64 v123; // [rsp+1D0h] [rbp-290h]
  __int64 v124; // [rsp+1D8h] [rbp-288h]
  PVOID PoolWithTag; // [rsp+1E0h] [rbp-280h]
  __int64 v126; // [rsp+1E8h] [rbp-278h]
  PVOID v127; // [rsp+1F0h] [rbp-270h]
  __int64 v128; // [rsp+1F8h] [rbp-268h] BYREF
  PVOID v129; // [rsp+200h] [rbp-260h]
  int v130; // [rsp+208h] [rbp-258h]
  CLFS_LSN plsn; // [rsp+210h] [rbp-250h] BYREF
  char *v132; // [rsp+218h] [rbp-248h]
  __int64 v133; // [rsp+220h] [rbp-240h] BYREF
  char *v134; // [rsp+228h] [rbp-238h]
  int v135; // [rsp+230h] [rbp-230h] BYREF
  int v136; // [rsp+234h] [rbp-22Ch]
  int v137; // [rsp+238h] [rbp-228h]
  void *Src; // [rsp+240h] [rbp-220h] BYREF
  __int64 v139; // [rsp+248h] [rbp-218h]
  _QWORD v140[5]; // [rsp+250h] [rbp-210h] BYREF
  _QWORD v141[12]; // [rsp+278h] [rbp-1E8h] BYREF
  __m128i v142[7]; // [rsp+2D8h] [rbp-188h] BYREF
  _OWORD v143[7]; // [rsp+348h] [rbp-118h] BYREF
  __int64 v144[10]; // [rsp+3B8h] [rbp-A8h] BYREF
  char v145; // [rsp+408h] [rbp-58h] BYREF

  v100 = a4;
  Irp = a3;
  v124 = a2;
  v140[1] = a1;
  v140[2] = a4;
  v110 = a5;
  Status = 0;
  v8 = *((_QWORD *)a3 + 23);
  v9 = *(_QWORD *)(a6 + 72);
  v107 = v9;
  v115 = 0;
  v104 = 0LL;
  Buf1 = 0LL;
  v108 = 0LL;
  v109 = 0LL;
  v127 = 0LL;
  P = 0LL;
  v102[0] = 0;
  PoolWithTag = 0LL;
  v117 = 0LL;
  Buf2 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v96 = 10;
  v128 = 0LL;
  v129 = 0LL;
  v133 = 0LL;
  v134 = 0LL;
  memset(v142, 0, sizeof(v142));
  memset(v144, 0, sizeof(v144));
  memset(v143, 0, sizeof(v143));
  v112 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  memset(v97, 0, sizeof(v97));
  v99 = 0;
  v10 = *(_QWORD *)(a1 + 104);
  v11 = *(_QWORD *)(v10 + 24);
  if ( *(_DWORD *)(v8 + 16) == 10 )
  {
    LOWORD(v12) = **(_BYTE **)(v10 + 24) != 0;
    v103 = **(_BYTE **)(v10 + 24) != 0;
  }
  else
  {
    v12 = *(_DWORD *)v11;
    v103 = v12;
    if ( (v12 & 0xFFFFFE00) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 992402LL);
      return 3221225659LL;
    }
  }
  v130 = v12 & 2;
  if ( (v12 & 2) != 0 && !*(_QWORD *)(a4 + 200) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 992412LL);
    return 3221226140LL;
  }
  v97[0] = a1;
  v14 = BYTE1(v97[5]) | 0x58;
  BYTE1(v97[5]) |= 0x58u;
  v15 = *(_QWORD *)(a5 + 168);
  v97[1] = v15;
  v16 = *(_QWORD *)(v8 + 24);
  if ( !v16 && *(_DWORD *)(v11 + 16) >= 2u && *(_WORD *)(v11 + 20) == 58 )
  {
    Buf1 = (void *)(v11 + 20);
    LOWORD(v104) = *(_WORD *)(v11 + 16);
    WORD1(v104) = v104;
    return NtfsStreamRename(a1, a6, v12 & 1, (__int64)&v104);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 && v9 && (*(_DWORD *)(v15 + 4) & 0x100) == 0 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 4LL) & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 992476LL;
        goto LABEL_422;
      }
      return 3221225506LL;
    }
    if ( *(int *)(v15 + 176) < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 992484LL;
LABEL_422:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v17);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, Irp, 0, 0);
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a6 + 100);
    v97[3] = *(_QWORD *)(v9 + 24);
    v142[0].m128i_i64[1] = (__int64)v142[2].m128i_i64;
    v142[1].m128i_i64[1] = (__int64)&v142[3].m128i_i64[1];
    v142[0].m128i_i32[0] = 1572864;
    v142[1].m128i_i32[0] = 3407872;
    v18 = *(_QWORD *)(a1 + 392);
    v123 = v18;
    v126 = v18;
    if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
      BYTE1(v97[5]) = v14 | 1;
    v120 = 0LL;
    v129 = 0LL;
    if ( (*(_DWORD *)(v15 + 176) & 0x10000000) != 0 )
    {
      v19 = *(_QWORD *)(v15 + 320);
      if ( v19 )
      {
        v20 = *(_DWORD *)(v19 + 128);
        if ( v20 )
        {
          if ( !v18 || v20 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v18) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863927LL, 992548LL);
            ExRaiseStatus(-1072103369);
          }
        }
      }
      Status = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
      if ( Status )
        goto LABEL_391;
      if ( v18 )
      {
        _InterlockedOr((volatile signed __int32 *)(v18 + 16), 0x10000u);
        v18 = v126;
        v123 = v126;
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v22 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
        v22[2].offset.idxRecord |= 0x8000u;
        v22[5] = plsn;
        v23 = *(CLFS_LSN *)(v97[1] + 312);
        v22[4] = v23;
        _InterlockedAdd((volatile signed __int32 *)(v23.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v22[4].ullOffset + 48), 1u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 992608LL);
        ExRaiseStatus(-1073741608);
      }
    }
    NtfsFindTargetElements(a1, v16, v97[3], (unsigned int)&v95, (__int64)v140, (__int64)&v108, (__int64)&v104);
    if ( (unsigned __int16)v104 > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(&v104, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 992634LL);
      Status = -1073741773;
      goto LABEL_391;
    }
    v21 = v95;
    v24 = *(_QWORD *)(v95 + 168);
    if ( (*(_DWORD *)(v24 + 4) & 0x100) != 0 && v95 != *(_QWORD *)(a4 + 32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 992645LL);
      Status = -1073741790;
      goto LABEL_391;
    }
    if ( *(int *)(v24 + 176) < 0 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v24 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v104, 0LL) < 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_60:
          Status = -1073741790;
LABEL_391:
          NtfsRenameCleanup(v97, v21);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          if ( v127 )
            ExFreePoolWithTag(v127, 0);
          if ( v120 )
            ExFreePoolWithTag(v120, 0);
          if ( v129 )
            ExFreePoolWithTag(v129, 0);
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( (unsigned __int64 *)v142[1].m128i_i64[1] != &v142[3].m128i_u64[1] )
            ExFreePoolWithTag((PVOID)v142[1].m128i_i64[1], 0);
          if ( v112 == (__m128i *)v143 && *((_OWORD **)&v143[1] + 1) != (_OWORD *)((char *)&v143[3] + 8) )
            ExFreePoolWithTag(*((PVOID *)&v143[1] + 1), 0);
          if ( SLOBYTE(v97[5]) < 0 )
          {
            v91 = v100;
            ExAcquirePushLockSharedEx(v100 + 648, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v97[2] + 28));
            ExReleasePushLockEx(v91 + 648, 0LL);
          }
          if ( HIBYTE(v97[5]) && !LOBYTE(v97[6]) )
            *(_DWORD *)(v97[1] + 176) = HIDWORD(v97[6]);
          if ( Status != 259 && (v97[5] & 8) != 0 )
            NtfsTeardownStructures(a1, v97[2], 0LL, 0, 0LL);
          if ( (v97[5] & 0x1000000) != 0 && Status >= 0 && Status != 259 && Status != 871 )
          {
            *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*(_QWORD *)(v95 + 168) + 36LL);
            *(_DWORD *)(a1 + 364) = v99;
            *(_DWORD *)(a1 + 12) |= 4u;
          }
          return (unsigned int)Status;
        }
        v25 = 992669LL;
        goto LABEL_59;
      }
      v18 = v126;
      v123 = v126;
    }
    if ( v95 == v110 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_60;
      v25 = 992680LL;
      goto LABEL_59;
    }
    v26 = v97[3];
    if ( *(_QWORD *)(*(_QWORD *)(v97[3] + 168) + 112LL) )
    {
      NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v97[3] + 168), 1u);
      LOBYTE(v97[5]) |= 2u;
      v26 = v97[3];
    }
    NtfsAcquireExclusiveScbEx(a1, v26, 0);
    if ( (v97[5] & 2) == 0 )
    {
      v28 = *(_QWORD *)(v97[3] + 168);
      if ( *(_QWORD *)(v28 + 112) )
      {
        NtfsReleaseFcbEx(a1, v28, 0);
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v97[3] + 168), 1u);
        LOBYTE(v97[5]) |= 2u;
        NtfsAcquireExclusiveScbEx(a1, v97[3], 0);
      }
    }
    if ( !*(_WORD *)(v97[3] + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v97[3] + 168),
        v97[3],
        0,
        0LL,
        0LL,
        (_OWORD *)(v97[3] + 624));
    v29 = v107;
    if ( v18 )
    {
      if ( (v97[5] & 0x1000) != 0 )
      {
        Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
        if ( Status )
          goto LABEL_391;
      }
    }
    if ( (*(_DWORD *)(v97[1] + 176) & 0x10000000) != 0 && !*(_WORD *)(v110 + 624) )
      NtfsUpdateNormalizedName(a1, 0);
    if ( v95 == v97[3] )
    {
      if ( (_WORD)v104 == *(_WORD *)(v29 + 72) && !memcmp(Buf1, *(const void **)(v29 + 80), (unsigned __int16)v104) )
        goto LABEL_391;
LABEL_80:
      if ( (*(_BYTE *)(*(_QWORD *)(v29 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(a6 + 4) & 1) != 0 )
        BYTE2(v97[5]) |= 4u;
      if ( (*(_DWORD *)(a6 + 4) & 1) == 0
        || (LOBYTE(v27) = 1, (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 16LL) & 0x400) != 0) )
      {
        LOBYTE(v27) = 0;
      }
      v30 = NtfsLookupEntry(
              a1,
              v95,
              v27,
              (unsigned __int16 *)&v104,
              &P,
              v102,
              0LL,
              (__int64)&v116,
              (__int64)&v97[4],
              0LL);
      v32 = (LOBYTE(v97[5]) ^ (32 * v30)) & 0x20 ^ LOBYTE(v97[5]);
      LOBYTE(v97[5]) = v32;
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1, v31);
        NtfsReleaseSharedResources(a1);
        v33 = v100;
        NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v100 + 48));
        v32 = v97[5];
      }
      else
      {
        v33 = v100;
      }
      if ( v18 )
      {
        v35 = *(_QWORD *)(v95 + 168);
        if ( *(_QWORD *)(v97[1] + 312) != *(_QWORD *)(v35 + 312) )
        {
          if ( (v32 & 0x20) == 0
            || ((v114 = v97[5], BYTE1(v114) = BYTE1(v97[5]) | 0x20, v139 = v116 + 16, (*(_DWORD *)(a6 + 4) & 1) == 0)
             || (*(_DWORD *)(v35 + 16) & 0x400) != 0
              ? (v36 = 0)
              : (v36 = 1),
                (NtfsCheckLinkForRename(v97[1], v107, v116 + 16, *(_QWORD *)v116, (__int64)&v104, v36, (__int64)&v114),
                 (v114 & 0x2000) == 0)
             || (v114 & 0x200) != 0
             || (v12 & 1) != 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 993063LL);
            NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 993063LL);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_128;
          v37 = 993051LL;
          goto LABEL_127;
        }
      }
      Status = TxfCheckTargetForRename(a1, &v104, v95);
      if ( Status )
        goto LABEL_391;
      if ( v18 )
      {
        v38 = *(_QWORD *)(v95 + 168);
        v39 = *(_DWORD *)(v38 + 8);
        if ( v39 != 5 && *(_DWORD *)(*(_QWORD *)(v38 + 312) + 88LL) != v39 )
        {
          v40 = *(_QWORD *)(v38 + 320);
          if ( !v40 || *(_QWORD *)(v40 + 24) != v18 && !(unsigned __int8)TxfSearchNoRenameList(v18) )
          {
            TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 12) & 0x100) == 0);
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
              P = 0LL;
            }
            v102[0] = 0;
            v116 = 0LL;
            if ( v97[4] )
            {
              CcUnpinData((PVOID)v97[4]);
              v97[4] = 0LL;
            }
            if ( (*(_DWORD *)(a6 + 4) & 1) == 0
              || (LOBYTE(v41) = 1, (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 16LL) & 0x400) != 0) )
            {
              LOBYTE(v41) = 0;
            }
            v42 = NtfsLookupEntry(
                    a1,
                    v95,
                    v41,
                    (unsigned __int16 *)&v104,
                    &P,
                    v102,
                    0LL,
                    (__int64)&v116,
                    (__int64)&v97[4],
                    0LL);
            LOBYTE(v97[5]) ^= (LOBYTE(v97[5]) ^ (32 * v42)) & 0x20;
            if ( *(_DWORD *)(a1 + 24) )
            {
              NtfsCheckpointCurrentTransaction(a1, v43);
              NtfsReleaseSharedResources(a1);
              NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v33 + 48));
            }
          }
        }
      }
      if ( (v97[5] & 0x20) != 0 )
      {
        BYTE1(v97[5]) |= 0x20u;
        v44 = v116 + 16;
        v139 = v116 + 16;
        if ( (*(_DWORD *)(a6 + 4) & 1) == 0 || (v45 = 1, (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 16LL) & 0x400) != 0) )
          v45 = 0;
        NtfsCheckLinkForRename(v97[1], v107, v116 + 16, *(_QWORD *)v116, (__int64)&v104, v45, (__int64)&v97[5]);
        v93[0] = *(_BYTE *)(v44 + 65);
        v96 = v93[0];
        v21 = 2LL;
        if ( (v97[5] & 0x2000) != 0 && (v97[5] & 0x200) == 0 && (v12 & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_128;
          v37 = 993226LL;
LABEL_127:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, v37);
LABEL_128:
          Status = -1073741771;
          goto LABEL_391;
        }
      }
      if ( (v97[5] & 0x4000) != 0 )
        NtfsCheckIndexForAddOrDelete(
          a1,
          (_DWORD)Irp,
          *(_QWORD *)(v95 + 168),
          (*(_DWORD *)(v97[1] + 176) & 0x10000000) != 0 ? 4 : 2,
          a6);
      if ( (v97[5] & 0x20000) != 0
        && *(_BYTE *)(*(_QWORD *)(v95 + 168) + 36LL) != *(_BYTE *)(v97[1] + 36)
        && (v12 & 8) == 0 )
      {
        NtfsAcquireExclusiveStorageReserveTable(a1, v100, 1u);
        v46 = BYTE2(v97[5]) | 0x40;
        BYTE2(v97[5]) |= 0x40u;
        v47 = *(_BYTE *)(v97[1] + 36);
        if ( !v47
          || (v48 = *(_QWORD *)(v100 + 8LL * v47 + 9720)) == 0
          || (v49 = *(_DWORD *)(v48 + 4), (v49 & 4) == 0) && ((v49 & 0x10) == 0 || *(_WORD *)(v97[1] + 188) == 1) )
        {
          v50 = *(_BYTE *)(*(_QWORD *)(v95 + 168) + 36LL);
          if ( !v50
            || (v51 = *(_QWORD *)(v100 + 8LL * v50 + 9720)) == 0
            || (v52 = *(_DWORD *)(v51 + 4), (v52 & 8) == 0) && ((v52 & 0x20) == 0 || *(_WORD *)(v97[1] + 188) == 1) )
          {
            BYTE2(v97[5]) = v46 | 0x80;
            v53 = v99;
            if ( (v12 & 0x10) != 0 )
              v53 = 1;
            v99 = v53;
            if ( (v12 & 0x20) != 0 )
              v99 |= 2u;
            if ( (v12 & 0x80u) != 0 )
              v99 |= 4u;
            if ( (v12 & 0x100) != 0 )
              v99 |= 8u;
            if ( (*(_DWORD *)(v97[1] + 176) & 0x10000000) != 0 )
            {
              if ( !*(_BYTE *)(*(_QWORD *)(v95 + 168) + 36LL) )
              {
                v54 = v99;
                Status = NtfsChangeStorageReserveId(a1, (__int64)Irp, v97[1], a6, 0, v99);
                if ( !Status )
                {
                  NtfsReleaseStorageReserveTable(a1, v100);
                  BYTE2(v97[5]) &= ~0x40u;
                  NtfsCheckpointCurrentTransaction(a1, v92);
                  *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*(_QWORD *)(v95 + 168) + 36LL);
                  *(_DWORD *)(a1 + 364) = v54;
                  *(_DWORD *)(a1 + 12) |= 4u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 993356LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993356LL);
                }
                goto LABEL_391;
              }
              BYTE3(v97[5]) |= 1u;
            }
          }
        }
        NtfsReleaseStorageReserveTable(a1, v100);
        BYTE2(v97[5]) &= ~0x40u;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v107 + 192) + 65LL) & 3) == 2 )
      {
        memset(v141, 0, 0x58uLL);
        NtfsLookupPrimaryLink(a1, v97[1], v141, &Src);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x4646744Eu);
        memmove(PoolWithTag, Src, 2LL * *((unsigned __int8 *)Src + 64) + 66);
        NtfsCleanupAttributeContext(a1, v141);
      }
      if ( (v97[5] & 0x20) != 0 && (v97[5] & 0x2000) != 0 )
      {
        v55 = v116 + 16;
        v139 = v116 + 16;
        v21 = *(unsigned __int8 *)(v116 + 80);
        v56 = *(unsigned __int16 *)(v95 + 624) + 2 + 2 * v21;
        v121 = v56;
        if ( v56 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 993462LL);
          Status = -1073741562;
          goto LABEL_391;
        }
        WORD1(v119) = v56;
        v120 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v56, 0x4646744Eu);
        memmove(v120, *(const void **)(v95 + 632), *(unsigned __int16 *)(v95 + 624));
        v57 = (char *)v120 + *(unsigned __int16 *)(v95 + 624);
        v132 = v57;
        if ( v95 != *(_QWORD *)(v100 + 32) )
        {
          *(_WORD *)v57 = 92;
          v57 += 2;
          v132 = v57;
        }
        memmove(v57, (const void *)(v55 + 66), 2LL * *(unsigned __int8 *)(v55 + 64));
        Buf2 = v57;
        LOWORD(v117) = 2 * *(unsigned __int8 *)(v55 + 64);
        WORD1(v117) = v117;
        LOWORD(v119) = (_WORD)v57 + v117 - (_WORD)v120;
        if ( (v97[5] & 0x200) != 0 )
        {
          v97[2] = v97[1];
          if ( v18 )
          {
            v101[0] = 1;
            v58 = 14;
            v59 = 14;
            v137 = 14;
            if ( (*(_DWORD *)(a6 + 4) & 1) != 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 16LL) & 0x400) == 0 )
                v59 = 15;
              v137 = v59;
            }
            Lcb = NtfsCreateLcb(a1, v95, v97[1], (unsigned int)&v117, *(_BYTE *)(v55 + 65), (__int64)v101);
            v140[3] = Lcb;
            Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
            if ( Status < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 993574LL);
              ExRaiseStatus(Status);
            }
            if ( (v97[5] & 0x800) != 0 )
            {
              TxfDeleteFile(a1, (__int64)&v97[5] + 6, 0LL, 0LL);
            }
            else
            {
              v112 = (__m128i *)v143;
              *((_QWORD *)&v143[0] + 1) = &v143[2];
              *((_QWORD *)&v143[1] + 1) = (char *)&v143[3] + 8;
              LODWORD(v143[0]) = 1572864;
              LODWORD(v143[1]) = 3407872;
              v98 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL);
              TxfRemoveLink(a1, 0LL);
            }
            LOBYTE(v12) = v103;
LABEL_211:
            if ( v97[4] )
            {
              CcUnpinData((PVOID)v97[4]);
              v97[4] = 0LL;
            }
            if ( (v97[5] & 0x1000) != 0 )
            {
              if ( (v97[5] & 0x800) != 0 )
              {
                LOBYTE(v144[9]) = 0;
                v61 = v123;
                if ( v123 )
                {
                  v136 = 14;
                  if ( (*(_DWORD *)(a6 + 4) & 1) != 0 )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 16LL) & 0x400) == 0 )
                      v58 = 15;
                    v136 = v58;
                  }
                  if ( Status < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 993682LL);
                    ExRaiseStatus(Status);
                  }
                  if ( (v97[5] & 0x4000) != 0 )
                  {
                    v112 = v142;
                    v62 = v107;
                    v98 = *(_BYTE *)(*(_QWORD *)(v107 + 192) + 65LL);
                    TxfRemoveLink(a1, 0LL);
                  }
                  else
                  {
                    if ( *(int *)(v100 + 4) < 0 || (v64 = v144, (*(_DWORD *)(v124 + 80) & 0x20000) != 0) )
                      v64 = 0LL;
                    v62 = v107;
                    TxfDeleteFile(a1, (__int64)&v97[5] + 6, (__int64)v142, (__int64)v64);
                  }
                  v65 = v100;
                }
                else
                {
                  v65 = v100;
                  if ( *(int *)(v100 + 4) < 0 || (v66 = v144, (*(_DWORD *)(v124 + 80) & 0x20000) != 0) )
                    v66 = 0LL;
                  v62 = v107;
                  NtfsRemoveLink(a1, (__int64)v142, (__int64)v66);
                  ++WORD2(v97[5]);
                }
                if ( (*(_DWORD *)(a6 + 4) & 8) == 0
                  && (*(_DWORD *)(v97[1] + 176) & 0x10000000) == 0
                  && *(int *)(v65 + 4) >= 0
                  && (*(_DWORD *)(v124 + 80) & 0x20000) == 0 )
                {
                  LOBYTE(v63) = *(_BYTE *)(*(_QWORD *)(v62 + 192) + 65LL);
                  NtfsGetTunneledData(a1, v97[1], v63, v144);
                  FsRtlAddToTunnelCacheEx(
                    v65 + 4656,
                    *(_QWORD *)(*(_QWORD *)(v97[3] + 168) + 8LL),
                    v142,
                    &v142[1],
                    (BYTE1(v144[9]) != 0 ? 2 : 0) | (*(_DWORD *)(*(_QWORD *)(v97[3] + 168) + 16LL) >> 10) & 1,
                    80,
                    v144);
                }
              }
              else
              {
                v61 = v123;
              }
              if ( (v97[5] & 0x100) != 0 )
              {
                v129 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(a6 + 16), 0x4646744Eu);
                memmove(v129, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 16));
                LOWORD(v128) = *(_WORD *)(a6 + 16);
                WORD1(v128) = v128;
                v113 = *(_WORD *)(a6 + 32);
              }
            }
            else
            {
              v61 = v123;
            }
            if ( (v97[5] & 0x4000) == 0 )
              goto LABEL_322;
            if ( (v97[5] & 0x20000) == 0 || (v12 & 4) != 0 )
            {
              if ( (v97[5] & 0x20000) != 0 )
                goto LABEL_262;
              HIDWORD(v97[6]) = *(_DWORD *)(v97[1] + 176);
              if ( (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 176LL) & 0x180000) == 0x180000
                || (*(_DWORD *)(v97[1] + 176) & 0x180000) != 0x180000 )
              {
                goto LABEL_262;
              }
              *(_DWORD *)(v97[1] + 176) &= 0xFFE7FFFF;
            }
            else
            {
              HIDWORD(v97[6]) = *(_DWORD *)(v97[1] + 176);
              if ( (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 176LL) & 0x180000) == 0x180000 )
              {
                *(_DWORD *)(v97[1] + 176) |= 0x180000u;
              }
              else
              {
                if ( (*(_DWORD *)(v97[1] + 176) & 0x180000) == 0x180000 )
                  *(_DWORD *)(v97[1] + 176) &= 0xFFE7FFFF;
                v67 = *(_DWORD *)(v97[1] + 176);
                if ( (v67 & 0x180000) == 0
                  && ((v67 & 0x10000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 176LL) & 0x180000) != 0x100000) )
                {
                  *(_DWORD *)(v97[1] + 176) = v67 | *(_DWORD *)(*(_QWORD *)(v95 + 168) + 176LL) & 0x180000;
                }
              }
              if ( *(_DWORD *)(v97[1] + 176) == HIDWORD(v97[6]) )
                goto LABEL_262;
            }
            HIBYTE(v97[5]) = 1;
LABEL_262:
            if ( HIBYTE(v97[5]) )
            {
              v115 = 0x8000;
              *(_DWORD *)(v97[1] + 4) |= 0x10u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 993893LL);
              v61 = v126;
            }
            if ( (*(_DWORD *)(v97[1] + 176) & 0x10000000) == 0 )
            {
              v68 = v100;
              if ( *(int *)(v100 + 4) >= 0 && (*(_DWORD *)(v124 + 80) & 0x20000) == 0 )
              {
                if ( v112 == v142 )
                {
                  v143[0] = v142[0];
                  v143[1] = v142[1];
                  v143[2] = v142[2];
                  v143[3] = v142[3];
                  v143[4] = v142[4];
                  v143[5] = v142[5];
                  v143[6] = v142[6];
                  v69 = (__m128i *)((char *)&v143[3] + 8);
                  v70 = (__m128i *)_mm_srli_si128(v142[1], 8).m128i_u64[0];
                  if ( v70 != (__m128i *)&v142[3].m128i_u64[1] )
                    v69 = v70;
                  *((_QWORD *)&v143[1] + 1) = v69;
                  v71 = (__m128i *)&v143[2];
                  v72 = (__m128i *)_mm_srli_si128(v142[0], 8).m128i_u64[0];
                  if ( v72 != &v142[2] )
                    v71 = v72;
                  *((_QWORD *)&v143[0] + 1) = v71;
                  v112 = (__m128i *)v143;
                }
                else if ( (unsigned __int64 *)v142[1].m128i_i64[1] != &v142[3].m128i_u64[1] )
                {
                  ExFreePoolWithTag((PVOID)v142[1].m128i_i64[1], 0);
                }
                v142[0].m128i_i64[1] = (__int64)v142[2].m128i_i64;
                v142[1].m128i_i64[1] = (__int64)&v142[3].m128i_i64[1];
                v142[1].m128i_i32[0] = 3407872;
                v142[0].m128i_i32[0] = 1572864;
                v135 = 80;
                if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                        v68 + 4656,
                                        *(_QWORD *)(*(_QWORD *)(v95 + 168) + 8LL),
                                        &v104,
                                        v142,
                                        &v142[1],
                                        (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 16LL) >> 10) & 1,
                                        &v135,
                                        v144) )
                {
                  LOBYTE(v97[5]) |= 0x40u;
                  if ( (v97[5] & 1) == 0 )
                  {
                    if ( LOBYTE(v144[9]) )
                    {
                      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v68 + 160), 0);
                      LOBYTE(v97[5]) |= 1u;
                    }
                  }
                }
              }
            }
            if ( v61 )
            {
              LODWORD(v133) = 1572864;
              v134 = &v145;
            }
            v73 = BYTE1(v144[9]);
            if ( (v97[5] & 0x40) == 0 )
              v73 = 0;
            NtfsAddLink(
              a1,
              (v97[5] & 0x40000) != 0,
              v73,
              v95,
              v97[1],
              (__int64)P,
              0LL,
              v93,
              0LL,
              (unsigned __int64)&v133 & -(__int64)(v61 != 0),
              (_WORD *)((unsigned __int64)v142 & -(__int64)((v97[5] & 0x40) != 0)),
              0LL);
            v75 = v97[5];
            if ( (v97[5] & 0x20) != 0 )
            {
              v76 = BYTE1(v97[5]);
              if ( (v97[5] & 0x200) != 0
                && (v97[5] & 0x400) != 0
                && (v97[5] & 0x40) != 0
                && (*(_BYTE *)(*(_QWORD *)(v107 + 192) + 65LL) & 3) != 0
                && (v96 & 3) == 0
                && v93[0] == 2
                && v142[0].m128i_i16[0] == (_WORD)v117
                && memcmp((const void *)v142[0].m128i_i64[1], Buf2, v142[0].m128i_u16[0]) )
              {
                BYTE1(v97[5]) = v76 & 0xFB;
              }
            }
            if ( v61 )
            {
              v77 = *(_DWORD *)(a6 + 4);
              if ( v112 )
              {
                if ( (v77 & 1) == 0 || (v79 = 1, (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 16LL) & 0x400) != 0) )
                  v79 = 0;
                TxfAddLinkForRename(
                  a1,
                  v97[3],
                  v95,
                  (_DWORD)P,
                  v98,
                  v93[0],
                  (__int64)v112,
                  (__int64)v142,
                  (__int64)&v133,
                  v79,
                  v97[1]);
              }
              else
              {
                if ( (v77 & 1) == 0 || (v78 = 1, (*(_DWORD *)(*(_QWORD *)(v95 + 168) + 16LL) & 0x400) != 0) )
                  v78 = 0;
                LOBYTE(v74) = v93[0];
                TxfAddHardLink(a1, v95, (_DWORD)P, v74, (__int64)v142, (__int64)&v133, v78, v97[1]);
              }
              v75 = v97[5];
            }
            if ( (v75 & 0x40) != 0 )
            {
              NtfsSetTunneledData(a1, v97[1], v144);
              *(_DWORD *)(v97[1] + 184) |= 0x40u;
              *(_DWORD *)(v97[1] + 4) |= 0x10u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 994067LL);
              if ( v93[0] == 2 )
                memmove(Buf1, (const void *)v142[0].m128i_i64[1], (unsigned __int16)v104);
            }
            *((_BYTE *)P + 65) = v93[0];
            if ( v97[3] != v95 )
              NtfsUpdateFcbTimestamps(*(_QWORD *)(v95 + 168), 2684354576LL);
            if ( (v97[5] & 0x100) != 0 && !v109 )
            {
              v21 = (unsigned __int16)v104 + (unsigned int)*(unsigned __int16 *)(a6 + 32);
              v121 = v21;
              if ( (unsigned int)v21 > 0xFFFE )
              {
                if ( !NtfsStatusDebugFlags )
                {
LABEL_319:
                  Status = -1073741562;
                  goto LABEL_391;
                }
                v80 = 994109LL;
LABEL_318:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v80);
                goto LABEL_319;
              }
              WORD1(v108) = v21;
              v81 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v21, 0x4646744Eu);
              v127 = v81;
              memmove(v81, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 32));
              memmove(&v81[*(unsigned __int16 *)(a6 + 32)], Buf1, (unsigned __int16)v104);
              v109 = v81;
              LOWORD(v108) = WORD1(v108);
            }
            --WORD2(v97[5]);
LABEL_322:
            if ( (v97[5] & 0x800000) != 0 )
            {
              Status = NtfsChangeStorageReserveId(
                         a1,
                         (__int64)Irp,
                         v97[1],
                         a6,
                         *(unsigned __int8 *)(*(_QWORD *)(v95 + 168) + 36LL),
                         v99);
              if ( Status )
                goto LABEL_391;
            }
            if ( (*(_DWORD *)(v97[1] + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v97[1], 0LL);
            if ( (v97[5] & 0x200) != 0 )
            {
              if ( (v97[5] & 0x2000) != 0 )
                BYTE1(v97[5]) |= 0x80u;
              else
                BYTE2(v97[5]) |= 1u;
            }
            if ( (*(_DWORD *)(v97[1] + 176) & 0x10000000) != 0 && (v97[5] & 0x4000) != 0 )
              NtfsUpdateNormalizedName(a1, 1);
            if ( v140[0] && (*(_DWORD *)(v140[0] + 4LL) & 8) != 0 )
            {
              v21 = *(unsigned __int16 *)(v95 + 624) + (unsigned int)(unsigned __int16)v104 + 2;
              v121 = v21;
              if ( (unsigned int)v21 > 0xFFFE )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_319;
                v80 = 994237LL;
                goto LABEL_318;
              }
              LOWORD(v108) = v21;
              WORD1(v108) = v21;
              v109 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v21, 0x4646744Eu);
              v127 = v109;
              memmove(v109, *(const void **)(v95 + 632), *(unsigned __int16 *)(v95 + 624));
              v82 = *(unsigned __int16 *)(v95 + 624);
              v83 = &v109[v82];
              v132 = &v109[v82];
              if ( (_WORD)v82 == 2 )
              {
                LOWORD(v108) = v108 - 2;
              }
              else
              {
                *(_WORD *)v83 = 92;
                v83 += 2;
                v132 = v83;
              }
              memmove(v83, Buf1, (unsigned __int16)v104);
            }
            v84 = P;
            v85 = *((_BYTE *)P + 65) & 3;
            if ( (v97[5] & 0x20000) != 0 )
            {
              if ( v85 == 2 )
                v84 = 0LL;
              NtfsMoveLinkToNewDir(
                a1,
                v95,
                v97[1],
                v115,
                v107,
                v97[5],
                (__int64)&v117,
                v96,
                (__int64)PoolWithTag,
                (__int64)v84);
              FsRtlCheckOplockEx((POPLOCK)(v95 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
            }
            else
            {
              if ( v85 == 2 )
                v84 = 0LL;
              NtfsRenameLinkInDir(
                a1,
                v107,
                (__int64)&v104,
                v93[0],
                v97[5],
                (__int64)&v117,
                v96,
                (__int64)PoolWithTag,
                (__int64)v84);
            }
            LOBYTE(v97[6]) = 1;
            *(_DWORD *)(a1 + 12) |= 0x2000000u;
            FsRtlCheckOplockEx((POPLOCK)(v97[3] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
            v86 = v97[1];
            if ( (*(_DWORD *)(v97[1] + 176) & 0x10000000) != 0 && (v97[5] & 0x4000) != 0 )
            {
              NtfsUpdateNormalizedName(a1, 0);
              v86 = v97[1];
            }
            if ( (v97[5] & 0x1000) != 0 )
            {
              NtfsUpdateFcbTimestamps(*(_QWORD *)(v97[3] + 168), 2684354576LL);
              v86 = v97[1];
            }
            NtfsUpdateFileTimestampsForChange(v86, a6);
            v87 = BYTE1(v97[5]);
            if ( (v97[5] & 0x100) == 0 )
            {
LABEL_387:
              *(_WORD *)(v97[1] + 190) -= WORD2(v97[5]);
              *(_WORD *)(v97[1] + 188) -= WORD2(v97[5]);
              goto LABEL_391;
            }
            v88 = 0;
            v122 = 0;
            if ( v120
              && (v97[5] & 0x2000) != 0
              && ((v97[5] & 0x80000) == 0 && (v97[5] & 0x400) == 0
               || (v97[5] & 0x4000) != 0 && (v97[5] & 0x1000) != 0 && (v97[5] & 0x200000) == 0) )
            {
              v89 = v100;
              NtfsReportDirNotify(
                a1,
                v95,
                v100,
                (unsigned __int16 *)&v119,
                (unsigned __int16)v119 - (unsigned __int16)v117,
                0LL,
                ((*(_DWORD *)(v97[2] + 176) & 0x10000000) != 0) + 1,
                2,
                *(_QWORD *)(v95 + 168),
                v97[2]);
              v87 = BYTE1(v97[5]);
            }
            else
            {
              v89 = v100;
            }
            if ( (v87 & 0x10) != 0 )
            {
              if ( (v97[5] & 0x20000) != 0 || (v90 = 4, (v87 & 0x40) == 0) )
                v90 = 2;
              NtfsReportDirNotify(
                a1,
                v97[3],
                v89,
                (unsigned __int16 *)&v128,
                v113,
                0LL,
                ((*(_DWORD *)(v97[1] + 176) & 0x10000000) != 0) + 1,
                v90,
                *(_QWORD *)(v97[3] + 168),
                v97[1]);
              v87 = BYTE1(v97[5]);
            }
            if ( (v97[5] & 0x20) == 0
              || (v97[5] & 0x80000) != 0 && (v87 & 4) == 0
              || (v87 & 0x20) != 0 && ((v87 & 4) == 0 || (v87 & 0x40) != 0 && (v87 & 0x10) != 0) )
            {
              v88 = ((*(_DWORD *)(v97[1] + 176) & 0x10000000) != 0) + 1;
              v103 = (2 * (~BYTE2(v97[5]) & 2)) | 1;
            }
            else
            {
              if ( (v87 & 0x20) == 0 || (v87 & 2) != 0 )
                goto LABEL_381;
              v88 = 508;
              v103 = 3;
            }
            v122 = v88;
LABEL_381:
            if ( v88 )
              NtfsReportDirNotify(
                a1,
                v95,
                v89,
                (unsigned __int16 *)&v108,
                (unsigned __int16)v108 - (unsigned __int16)v104,
                0LL,
                v88,
                v103,
                *(_QWORD *)(v95 + 168),
                v97[1]);
            if ( HIBYTE(v97[5]) && ((v88 & 4) == 0 || v103 != 3) )
              NtfsReportDirNotify(
                a1,
                v95,
                v89,
                (unsigned __int16 *)&v108,
                (unsigned __int16)v108 - (unsigned __int16)v104,
                0LL,
                4,
                3,
                *(_QWORD *)(v95 + 168),
                v97[1]);
            goto LABEL_387;
          }
          NtfsRemoveLink(a1, 0LL, 0LL);
          ++WORD2(v97[5]);
        }
        else
        {
          Status = NtfsRemoveSupersededTarget(
                     a1,
                     v55,
                     v97[1],
                     Irp,
                     a6,
                     v130 != 0,
                     (v12 & 0x40) != 0,
                     (__int64)&v117,
                     (__int64)v97);
          if ( Status )
            goto LABEL_391;
        }
      }
      v58 = 14;
      goto LABEL_211;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v95, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v95 + 168), v95, 2) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 992793LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992793LL);
      }
      if ( (*(_DWORD *)(v95 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v95);
    }
    v21 = *(_QWORD *)(v95 + 168);
    if ( (*(_DWORD *)(v21 + 176) & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, v21, 0, 0, 0LL);
      if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 992831LL);
        Status = -1073741183;
        goto LABEL_391;
      }
    }
    if ( !*(_WORD *)(*(_QWORD *)(v95 + 168) + 188LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 992844LL);
      Status = -1073741738;
      goto LABEL_391;
    }
    BYTE2(v97[5]) |= 2u;
    if ( !*(_WORD *)(v95 + 624) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0
        && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
        && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v100 + 2160)) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 992869LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992869LL);
      }
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v95 + 168), v95, 0, 0LL, 0LL, (_OWORD *)(v95 + 624));
    }
    if ( (*(_DWORD *)(v140[0] + 4LL) & 8) == 0
      || (*(_DWORD *)(v97[1] + 176) & 0x10000000) == 0
      || !(unsigned __int8)NtfsCheckIfScbChild(a1, v110, v95) )
    {
      goto LABEL_80;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_60;
    v25 = 992896LL;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v25);
    goto LABEL_60;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 992467LL);
  return 3221225485LL;
}
