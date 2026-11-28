/*
 * XREFs of NtfsSetRenameInfo @ 0x1C00CD714
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00271A4 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsRenameLinkInDir @ 0x1C00CA3B8 (NtfsRenameLinkInDir.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00D00E4 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C00D018C (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00D0264 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C00D0414 (TxfCheckTargetForRename.c)
 *     NtfsFindTargetElements @ 0x1C00D05C4 (NtfsFindTargetElements.c)
 *     NtfsGetTunneledData @ 0x1C00D06C0 (NtfsGetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     NtfsSetTunneledData @ 0x1C00D1170 (NtfsSetTunneledData.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     TxfRemoveLink @ 0x1C00D20C8 (TxfRemoveLink.c)
 *     TxfSearchNoRenameList @ 0x1C00D342C (TxfSearchNoRenameList.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x1C00D455C (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsChangeStorageReserveId @ 0x1C00E12EC (NtfsChangeStorageReserveId.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEntry @ 0x1C0100210 (NtfsLookupEntry.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsIsFileNameValid @ 0x1C0112DB0 (NtfsIsFileNameValid.c)
 *     TxfGetCurrentFileInfo @ 0x1C0112EB4 (TxfGetCurrentFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C0137368 (NtfsLookupPrimaryLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013C968 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsMoveLinkToNewDir @ 0x1C01486AC (NtfsMoveLinkToNewDir.c)
 *     NtfsCheckLinkForRename @ 0x1C014CD78 (NtfsCheckLinkForRename.c)
 *     NtfsCheckIfScbChild @ 0x1C01E787C (NtfsCheckIfScbChild.c)
 *     NtfsProcessTreeForRename @ 0x1C01E87B4 (NtfsProcessTreeForRename.c)
 *     NtfsStreamRename @ 0x1C01EA8F8 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C022C78C (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0236BFC (TxfConvertMungedNameToTxfFileId.c)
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
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // r15
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  CLFS_LSN *v23; // rax
  CLFS_LSN v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rsi
  char v30; // al
  char v31; // cl
  __int64 v32; // rdx
  int v33; // eax
  ULONG CurrentFileInfo; // eax
  __int64 v35; // r8
  __int64 v36; // rdx
  int v37; // ecx
  __int64 v38; // rdx
  int v39; // r8d
  char v40; // al
  __int64 v41; // rsi
  int v42; // eax
  int v43; // esi
  int v44; // esi
  __int64 v45; // r13
  unsigned int v46; // eax
  char *v47; // rsi
  int v48; // esi
  int v49; // r14d
  __int64 Lcb; // r13
  __int64 v51; // r13
  __int64 v52; // rsi
  __int64 v53; // r15
  _QWORD *v54; // rax
  int v55; // r9d
  _QWORD *v56; // rax
  int v57; // r8d
  __int64 v58; // rsi
  __m128i *v59; // rdx
  __m128i *v60; // xmm1_8
  __m128i *v61; // rdx
  __m128i *v62; // xmm0_8
  int v63; // r9d
  char v64; // r14
  char v65; // si
  int v66; // eax
  int v67; // ecx
  int v68; // ecx
  __int64 v69; // r8
  char *v70; // rsi
  __int64 v71; // rcx
  char *v72; // r9
  PVOID v73; // rcx
  char v74; // al
  __int64 v75; // rcx
  char v76; // al
  int v77; // esi
  int v78; // r14d
  int v79; // r9d
  __int64 v80; // rbx
  unsigned __int8 v81[4]; // [rsp+D8h] [rbp-388h] BYREF
  NTSTATUS Status; // [rsp+DCh] [rbp-384h]
  __int64 v83; // [rsp+E0h] [rbp-380h] BYREF
  char v84; // [rsp+E8h] [rbp-378h]
  __int64 v85[7]; // [rsp+F0h] [rbp-370h] BYREF
  char v86; // [rsp+128h] [rbp-338h]
  int v87; // [rsp+12Ch] [rbp-334h]
  char v88[4]; // [rsp+130h] [rbp-330h] BYREF
  _WORD v89[2]; // [rsp+134h] [rbp-32Ch] BYREF
  int v90; // [rsp+138h] [rbp-328h]
  __int64 v91; // [rsp+140h] [rbp-320h]
  __int64 v92; // [rsp+148h] [rbp-318h] BYREF
  void *Buf1; // [rsp+150h] [rbp-310h]
  PVOID P; // [rsp+158h] [rbp-308h] BYREF
  __int64 v95; // [rsp+160h] [rbp-300h]
  __int64 v96; // [rsp+168h] [rbp-2F8h] BYREF
  char *v97; // [rsp+170h] [rbp-2F0h]
  __int64 v98; // [rsp+178h] [rbp-2E8h]
  PIRP Irp; // [rsp+180h] [rbp-2E0h]
  __m128i *v100; // [rsp+188h] [rbp-2D8h]
  unsigned __int16 v101; // [rsp+194h] [rbp-2CCh]
  int v102; // [rsp+198h] [rbp-2C8h] BYREF
  int v103; // [rsp+19Ch] [rbp-2C4h]
  int v104[2]; // [rsp+1A0h] [rbp-2C0h] BYREF
  __int64 v105; // [rsp+1A8h] [rbp-2B8h] BYREF
  void *Buf2; // [rsp+1B0h] [rbp-2B0h]
  __int64 v107; // [rsp+1B8h] [rbp-2A8h] BYREF
  PVOID v108; // [rsp+1C0h] [rbp-2A0h]
  int v109; // [rsp+1C8h] [rbp-298h]
  int v110; // [rsp+1CCh] [rbp-294h]
  __int64 v111; // [rsp+1D0h] [rbp-290h]
  __int64 v112; // [rsp+1D8h] [rbp-288h]
  PVOID PoolWithTag; // [rsp+1E0h] [rbp-280h]
  int v114[2]; // [rsp+1E8h] [rbp-278h]
  PVOID v115; // [rsp+1F0h] [rbp-270h]
  __int64 v116; // [rsp+1F8h] [rbp-268h] BYREF
  PVOID v117; // [rsp+200h] [rbp-260h]
  int v118; // [rsp+208h] [rbp-258h]
  CLFS_LSN plsn; // [rsp+210h] [rbp-250h] BYREF
  char *v120; // [rsp+218h] [rbp-248h]
  __int64 v121; // [rsp+220h] [rbp-240h] BYREF
  char *v122; // [rsp+228h] [rbp-238h]
  int v123; // [rsp+230h] [rbp-230h] BYREF
  int v124; // [rsp+234h] [rbp-22Ch]
  int v125; // [rsp+238h] [rbp-228h]
  void *Src; // [rsp+240h] [rbp-220h]
  __int64 v127; // [rsp+248h] [rbp-218h]
  _QWORD v128[5]; // [rsp+250h] [rbp-210h] BYREF
  _BYTE v129[96]; // [rsp+278h] [rbp-1E8h] BYREF
  __m128i v130[7]; // [rsp+2D8h] [rbp-188h] BYREF
  _OWORD v131[7]; // [rsp+348h] [rbp-118h] BYREF
  _QWORD v132[10]; // [rsp+3B8h] [rbp-A8h] BYREF
  char v133; // [rsp+408h] [rbp-58h] BYREF

  v91 = a4;
  Irp = a3;
  v112 = a2;
  v128[1] = a1;
  v128[2] = a4;
  v98 = a5;
  Status = 0;
  v8 = *((_QWORD *)a3 + 23);
  v9 = *(_QWORD *)(a6 + 72);
  v95 = v9;
  v103 = 0;
  v92 = 0LL;
  Buf1 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  v115 = 0LL;
  P = 0LL;
  v89[0] = 0;
  PoolWithTag = 0LL;
  v105 = 0LL;
  Buf2 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v84 = 10;
  v116 = 0LL;
  v117 = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  memset(v130, 0, sizeof(v130));
  memset(v132, 0, sizeof(v132));
  memset(v131, 0, sizeof(v131));
  v100 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  memset(v85, 0, sizeof(v85));
  v87 = 0;
  v10 = *(_QWORD *)(a1 + 104);
  v11 = *(_QWORD *)(v10 + 24);
  if ( *(_DWORD *)(v8 + 16) == 10 )
  {
    LOWORD(v12) = **(_BYTE **)(v10 + 24) != 0;
    v90 = **(_BYTE **)(v10 + 24) != 0;
  }
  else
  {
    v12 = *(_DWORD *)v11;
    v90 = v12;
    if ( (v12 & 0xFFFFFE00) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 992398LL);
      return 3221225659LL;
    }
  }
  v118 = v12 & 2;
  if ( (v12 & 2) != 0 && !*(_QWORD *)(a4 + 200) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 992408LL);
    return 3221226140LL;
  }
  v85[0] = a1;
  v14 = BYTE1(v85[5]) | 0x58;
  BYTE1(v85[5]) |= 0x58u;
  v15 = *(_QWORD *)(a5 + 168);
  v85[1] = v15;
  v16 = *(_QWORD *)(v8 + 24);
  if ( !v16 && *(_DWORD *)(v11 + 16) >= 2u && *(_WORD *)(v11 + 20) == 58 )
  {
    Buf1 = (void *)(v11 + 20);
    LOWORD(v92) = *(_WORD *)(v11 + 16);
    WORD1(v92) = v92;
    return NtfsStreamRename(a1, a6, v12 & 1, (__int64)&v92);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 && v9 && (*(_DWORD *)(v15 + 4) & 0x100) == 0 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 4LL) & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 992472LL;
        goto LABEL_407;
      }
      return 3221225506LL;
    }
    if ( *(int *)(v15 + 176) < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 992480LL;
LABEL_407:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v17);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a6 + 100);
    v85[3] = *(_QWORD *)(v9 + 24);
    v130[0].m128i_i64[1] = (__int64)v130[2].m128i_i64;
    v130[1].m128i_i64[1] = (__int64)&v130[3].m128i_i64[1];
    v130[0].m128i_i32[0] = 1572864;
    v130[1].m128i_i32[0] = 3407872;
    v18 = *(_QWORD *)(a1 + 392);
    v111 = v18;
    *(_QWORD *)v114 = v18;
    if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
      BYTE1(v85[5]) = v14 | 1;
    v108 = 0LL;
    v117 = 0LL;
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
              NtfsStatusTraceAndDebugInternal(a1, 3222863927LL, 992544LL);
            ExRaiseStatus(-1072103369);
          }
        }
      }
      Status = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
      if ( Status )
        goto LABEL_376;
      if ( v18 )
      {
        _InterlockedOr((volatile signed __int32 *)(v18 + 16), 0x10000u);
        v18 = *(_QWORD *)v114;
        v111 = *(_QWORD *)v114;
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v23 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
        v23[2].offset.idxRecord |= 0x8000u;
        v23[5] = plsn;
        v24 = *(CLFS_LSN *)(v85[1] + 312);
        v23[4] = v24;
        _InterlockedAdd((volatile signed __int32 *)(v24.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v23[4].ullOffset + 48), 1u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 992604LL);
        ExRaiseStatus(-1073741608);
      }
    }
    NtfsFindTargetElements(a1, v16, v85[3], (unsigned int)&v83, (__int64)v128, (__int64)&v96, (__int64)&v92);
    if ( (unsigned __int16)v92 > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(&v92, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 992630LL);
      Status = -1073741773;
      goto LABEL_376;
    }
    v21 = v83;
    v25 = *(_QWORD *)(v83 + 168);
    if ( (*(_DWORD *)(v25 + 4) & 0x100) != 0 && v83 != *(_QWORD *)(a4 + 32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 992641LL);
      Status = -1073741790;
      goto LABEL_376;
    }
    if ( *(int *)(v25 + 176) < 0 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v25 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v92, 0LL) < 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_60:
          Status = -1073741790;
LABEL_376:
          NtfsRenameCleanup(v85, v21, v22);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          if ( v115 )
            ExFreePoolWithTag(v115, 0);
          if ( v108 )
            ExFreePoolWithTag(v108, 0);
          if ( v117 )
            ExFreePoolWithTag(v117, 0);
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( (unsigned __int64 *)v130[1].m128i_i64[1] != &v130[3].m128i_u64[1] )
            ExFreePoolWithTag((PVOID)v130[1].m128i_i64[1], 0);
          if ( v100 == (__m128i *)v131 && *((_OWORD **)&v131[1] + 1) != (_OWORD *)((char *)&v131[3] + 8) )
            ExFreePoolWithTag(*((PVOID *)&v131[1] + 1), 0);
          if ( SLOBYTE(v85[5]) < 0 )
          {
            v80 = v91;
            ExAcquirePushLockSharedEx(v91 + 648, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v85[2] + 28));
            ExReleasePushLockEx(v80 + 648, 0LL);
          }
          if ( HIBYTE(v85[5]) && !LOBYTE(v85[6]) )
            *(_DWORD *)(v85[1] + 176) = HIDWORD(v85[6]);
          if ( Status != 259 && (v85[5] & 8) != 0 )
            NtfsTeardownStructures(a1, v85[2], 0LL);
          if ( (v85[5] & 0x800000) != 0 && Status >= 0 && Status != 259 && Status != 871 )
          {
            *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*(_QWORD *)(v83 + 168) + 36LL);
            *(_DWORD *)(a1 + 364) = v87;
            *(_DWORD *)(a1 + 8) |= 4u;
          }
          return (unsigned int)Status;
        }
        v26 = 992665LL;
        goto LABEL_59;
      }
      v18 = *(_QWORD *)v114;
      v111 = *(_QWORD *)v114;
    }
    if ( v83 == v98 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_60;
      v26 = 992676LL;
      goto LABEL_59;
    }
    v27 = v85[3];
    if ( *(_QWORD *)(*(_QWORD *)(v85[3] + 168) + 112LL) )
    {
      NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v85[3] + 168), 1u);
      LOBYTE(v85[5]) |= 2u;
      v27 = v85[3];
    }
    NtfsAcquireExclusiveScbEx(a1, v27, 0);
    if ( (v85[5] & 2) == 0 )
    {
      v28 = *(_QWORD *)(v85[3] + 168);
      if ( *(_QWORD *)(v28 + 112) )
      {
        NtfsReleaseFcbEx(a1, v28, 0);
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v85[3] + 168), 1u);
        LOBYTE(v85[5]) |= 2u;
        NtfsAcquireExclusiveScbEx(a1, v85[3], 0);
      }
    }
    if ( !*(_WORD *)(v85[3] + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v85[3] + 168), v85[3], 0, 0LL, 0LL, v85[3] + 624);
    v29 = v95;
    if ( v18 )
    {
      if ( (v85[5] & 0x1000) != 0 )
      {
        Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
        if ( Status )
          goto LABEL_376;
      }
    }
    if ( (*(_DWORD *)(v85[1] + 176) & 0x10000000) != 0 && !*(_WORD *)(v98 + 624) )
      NtfsUpdateNormalizedName(a1, 0);
    if ( v83 == v85[3] )
    {
      if ( (_WORD)v92 == *(_WORD *)(v29 + 72) && !memcmp(Buf1, *(const void **)(v29 + 80), (unsigned __int16)v92) )
        goto LABEL_376;
LABEL_80:
      if ( (*(_BYTE *)(*(_QWORD *)(v95 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(a6 + 4) & 1) != 0 )
        BYTE2(v85[5]) |= 4u;
      if ( (*(_DWORD *)(a6 + 4) & 1) == 0
        || (LOBYTE(v22) = 1, (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) != 0) )
      {
        LOBYTE(v22) = 0;
      }
      v30 = NtfsLookupEntry(
              a1,
              v83,
              v22,
              (unsigned int)&v92,
              (__int64)&P,
              (__int64)v89,
              0LL,
              (__int64)v104,
              (__int64)&v85[4],
              0LL);
      v31 = (LOBYTE(v85[5]) ^ (32 * v30)) & 0x20 ^ LOBYTE(v85[5]);
      LOBYTE(v85[5]) = v31;
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
        NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v91 + 48));
        v31 = v85[5];
      }
      if ( v18 )
      {
        v32 = *(_QWORD *)(v83 + 168);
        if ( *(_QWORD *)(v85[1] + 312) != *(_QWORD *)(v32 + 312) )
        {
          if ( (v31 & 0x20) == 0
            || ((v102 = v85[5],
                 BYTE1(v102) = BYTE1(v85[5]) | 0x20,
                 v127 = *(_QWORD *)v104 + 16LL,
                 (*(_DWORD *)(a6 + 4) & 1) == 0)
             || (*(_DWORD *)(v32 + 16) & 0x400) != 0
              ? (v33 = 0)
              : (v33 = 1),
                (NtfsCheckLinkForRename(
                   v85[1],
                   v95,
                   v104[0] + 16,
                   **(_QWORD **)v104,
                   (__int64)&v92,
                   v33,
                   (__int64)&v102),
                 (v102 & 0x2000) == 0)
             || (v102 & 0x200) != 0
             || (v12 & 1) != 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 993059LL);
            NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 993059LL);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_127;
          v35 = 993047LL;
          goto LABEL_126;
        }
      }
      Status = TxfCheckTargetForRename(a1, &v92, v83);
      if ( Status )
        goto LABEL_376;
      if ( v18 )
      {
        v36 = *(_QWORD *)(v83 + 168);
        v37 = *(_DWORD *)(v36 + 8);
        if ( v37 != 5 && *(_DWORD *)(*(_QWORD *)(v36 + 312) + 88LL) != v37 )
        {
          v38 = *(_QWORD *)(v36 + 320);
          if ( !v38 || *(_QWORD *)(v38 + 24) != v18 && !(unsigned __int8)TxfSearchNoRenameList(v18) )
          {
            TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 8) & 0x100) == 0);
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
              P = 0LL;
            }
            v89[0] = 0;
            *(_QWORD *)v104 = 0LL;
            if ( v85[4] )
            {
              CcUnpinData((PVOID)v85[4]);
              v85[4] = 0LL;
            }
            if ( (*(_DWORD *)(a6 + 4) & 1) == 0
              || (LOBYTE(v39) = 1, (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) != 0) )
            {
              LOBYTE(v39) = 0;
            }
            v40 = NtfsLookupEntry(
                    a1,
                    v83,
                    v39,
                    (unsigned int)&v92,
                    (__int64)&P,
                    (__int64)v89,
                    0LL,
                    (__int64)v104,
                    (__int64)&v85[4],
                    0LL);
            LOBYTE(v85[5]) ^= (LOBYTE(v85[5]) ^ (32 * v40)) & 0x20;
            if ( *(_DWORD *)(a1 + 20) )
            {
              NtfsCheckpointCurrentTransaction(a1);
              NtfsReleaseSharedResources(a1);
              NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v91 + 48));
            }
          }
        }
      }
      if ( (v85[5] & 0x20) != 0 )
      {
        BYTE1(v85[5]) |= 0x20u;
        v41 = *(_QWORD *)v104 + 16LL;
        v127 = *(_QWORD *)v104 + 16LL;
        if ( (*(_DWORD *)(a6 + 4) & 1) == 0 || (v42 = 1, (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) != 0) )
          v42 = 0;
        NtfsCheckLinkForRename(v85[1], v95, v104[0] + 16, **(_QWORD **)v104, (__int64)&v92, v42, (__int64)&v85[5]);
        v81[0] = *(_BYTE *)(v41 + 65);
        v84 = v81[0];
        v21 = 2LL;
        if ( (v85[5] & 0x2000) != 0 && (v85[5] & 0x200) == 0 && (v12 & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_127;
          v35 = 993222LL;
LABEL_126:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, v35);
LABEL_127:
          Status = -1073741771;
          goto LABEL_376;
        }
      }
      if ( (v85[5] & 0x4000) != 0 )
        NtfsCheckIndexForAddOrDelete(
          a1,
          (_DWORD)Irp,
          *(_QWORD *)(v83 + 168),
          (*(_DWORD *)(v85[1] + 176) & 0x10000000) != 0 ? 4 : 2,
          a6);
      if ( (v85[5] & 0x20000) != 0 )
      {
        v22 = v83;
        if ( *(_BYTE *)(*(_QWORD *)(v83 + 168) + 36LL) != *(_BYTE *)(v85[1] + 36) && (v12 & 8) == 0 )
        {
          BYTE2(v85[5]) |= 0x40u;
          v43 = v87;
          if ( (v12 & 0x10) != 0 )
            v43 = 1;
          v87 = v43;
          if ( (v12 & 0x20) != 0 )
            v87 |= 2u;
          if ( (v12 & 0x80u) != 0 )
            v87 |= 4u;
          if ( (v12 & 0x100) != 0 )
            v87 |= 8u;
          if ( (*(_DWORD *)(v85[1] + 176) & 0x10000000) != 0 )
          {
            if ( !*(_BYTE *)(*(_QWORD *)(v83 + 168) + 36LL) )
            {
              v44 = v87;
              Status = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v85[1], a6, 0, v87);
              if ( !Status )
              {
                NtfsCheckpointCurrentTransaction(a1);
                *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*(_QWORD *)(v83 + 168) + 36LL);
                *(_DWORD *)(a1 + 364) = v44;
                *(_DWORD *)(a1 + 8) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 993322LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993322LL);
              }
              goto LABEL_376;
            }
            BYTE2(v85[5]) |= 0x80u;
          }
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v95 + 192) + 65LL) & 3) == 2 )
      {
        memset(v129, 0, 0x58uLL);
        NtfsLookupPrimaryLink(a1, v85[1], (__int64)v129);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x4646744Eu);
        memmove(PoolWithTag, Src, 2LL * *((unsigned __int8 *)Src + 64) + 66);
        NtfsCleanupAttributeContext(a1, v129);
      }
      if ( (v85[5] & 0x20) != 0 && (v85[5] & 0x2000) != 0 )
      {
        v45 = *(_QWORD *)v104 + 16LL;
        v127 = *(_QWORD *)v104 + 16LL;
        v21 = *(unsigned __int8 *)(*(_QWORD *)v104 + 80LL);
        v46 = *(unsigned __int16 *)(v83 + 624) + 2 + 2 * v21;
        v109 = v46;
        if ( v46 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 993421LL);
          Status = -1073741562;
          goto LABEL_376;
        }
        WORD1(v107) = v46;
        v108 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v46, 0x4646744Eu);
        memmove(v108, *(const void **)(v83 + 632), *(unsigned __int16 *)(v83 + 624));
        v47 = (char *)v108 + *(unsigned __int16 *)(v83 + 624);
        v120 = v47;
        if ( v83 != *(_QWORD *)(v91 + 32) )
        {
          *(_WORD *)v47 = 92;
          v47 += 2;
          v120 = v47;
        }
        memmove(v47, (const void *)(v45 + 66), 2LL * *(unsigned __int8 *)(v45 + 64));
        Buf2 = v47;
        LOWORD(v105) = 2 * *(unsigned __int8 *)(v45 + 64);
        WORD1(v105) = v105;
        LOWORD(v107) = v105 + (_WORD)v47 - (_WORD)v108;
        if ( (v85[5] & 0x200) != 0 )
        {
          v85[2] = v85[1];
          if ( v18 )
          {
            v88[0] = 1;
            v48 = 14;
            v49 = 14;
            v125 = 14;
            if ( (*(_DWORD *)(a6 + 4) & 1) != 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) == 0 )
                v49 = 15;
              v125 = v49;
            }
            Lcb = NtfsCreateLcb(a1, v83, v85[1], (unsigned int)&v105, *(_BYTE *)(v45 + 65), (__int64)v88);
            v128[3] = Lcb;
            Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
            if ( Status < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 993533LL);
              ExRaiseStatus(Status);
            }
            if ( (v85[5] & 0x800) != 0 )
            {
              TxfDeleteFile(a1, v85[1], Lcb, v49, (__int64)&v85[5] + 6, 0LL, 0LL);
            }
            else
            {
              v100 = (__m128i *)v131;
              *((_QWORD *)&v131[0] + 1) = &v131[2];
              *((_QWORD *)&v131[1] + 1) = (char *)&v131[3] + 8;
              LODWORD(v131[0]) = 1572864;
              LODWORD(v131[1]) = 3407872;
              v86 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL);
              TxfRemoveLink(a1, v85[1], Lcb, (unsigned int)v131, 0LL);
            }
            LOBYTE(v12) = v90;
LABEL_199:
            if ( v85[4] )
            {
              CcUnpinData((PVOID)v85[4]);
              v85[4] = 0LL;
            }
            if ( (v85[5] & 0x1000) != 0 )
            {
              if ( (v85[5] & 0x800) != 0 )
              {
                LOBYTE(v132[9]) = 0;
                v51 = v111;
                if ( v111 )
                {
                  v124 = 14;
                  if ( (*(_DWORD *)(a6 + 4) & 1) != 0 )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) == 0 )
                      v48 = 15;
                    v124 = v48;
                  }
                  if ( Status < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 993641LL);
                    ExRaiseStatus(Status);
                  }
                  if ( (v85[5] & 0x4000) != 0 )
                  {
                    v100 = v130;
                    v52 = v95;
                    v86 = *(_BYTE *)(*(_QWORD *)(v95 + 192) + 65LL);
                    TxfRemoveLink(a1, v85[1], v95, (unsigned int)v130, 0LL);
                    v53 = v91;
                  }
                  else
                  {
                    v53 = v91;
                    if ( *(int *)(v91 + 4) < 0 || (v54 = v132, (*(_DWORD *)(v112 + 80) & 0x20000) != 0) )
                      v54 = 0LL;
                    v55 = v48;
                    v52 = v95;
                    TxfDeleteFile(a1, v85[1], v95, v55, (__int64)&v85[5] + 6, (__int64)v130, (__int64)v54);
                  }
                }
                else
                {
                  v53 = v91;
                  if ( *(int *)(v91 + 4) < 0 || (v56 = v132, (*(_DWORD *)(v112 + 80) & 0x20000) != 0) )
                    v56 = 0LL;
                  v52 = v95;
                  NtfsRemoveLink(a1, v85[1], (__int64)v130, (__int64)v56);
                  ++WORD2(v85[5]);
                }
                if ( (*(_DWORD *)(a6 + 4) & 8) == 0
                  && (*(_DWORD *)(v85[1] + 176) & 0x10000000) == 0
                  && *(int *)(v53 + 4) >= 0
                  && (*(_DWORD *)(v112 + 80) & 0x20000) == 0 )
                {
                  LOBYTE(v22) = *(_BYTE *)(*(_QWORD *)(v52 + 192) + 65LL);
                  NtfsGetTunneledData(a1, v85[1], v22, v132);
                  FsRtlAddToTunnelCacheEx(
                    v53 + 4656,
                    *(_QWORD *)(*(_QWORD *)(v85[3] + 168) + 8LL),
                    v130,
                    &v130[1],
                    (BYTE1(v132[9]) != 0 ? 2 : 0) | (*(_DWORD *)(*(_QWORD *)(v85[3] + 168) + 16LL) >> 10) & 1,
                    80,
                    v132);
                }
              }
              else
              {
                v51 = v111;
              }
              if ( (v85[5] & 0x100) != 0 )
              {
                v117 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(a6 + 16), 0x4646744Eu);
                memmove(v117, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 16));
                LOWORD(v116) = *(_WORD *)(a6 + 16);
                WORD1(v116) = v116;
                v101 = *(_WORD *)(a6 + 32);
              }
            }
            else
            {
              v51 = v111;
            }
            if ( (v85[5] & 0x4000) == 0 )
              goto LABEL_307;
            if ( (v85[5] & 0x20000) == 0 || (v12 & 4) != 0 )
            {
              if ( (v85[5] & 0x20000) != 0 )
                goto LABEL_249;
              HIDWORD(v85[6]) = *(_DWORD *)(v85[1] + 176);
              if ( (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 176LL) & 0x180000) == 0x180000
                || (*(_DWORD *)(v85[1] + 176) & 0x180000) != 0x180000 )
              {
                goto LABEL_249;
              }
              *(_DWORD *)(v85[1] + 176) &= 0xFFE7FFFF;
            }
            else
            {
              HIDWORD(v85[6]) = *(_DWORD *)(v85[1] + 176);
              if ( (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 176LL) & 0x180000) == 0x180000 )
              {
                *(_DWORD *)(v85[1] + 176) |= 0x180000u;
              }
              else
              {
                if ( (*(_DWORD *)(v85[1] + 176) & 0x180000) == 0x180000 )
                  *(_DWORD *)(v85[1] + 176) &= 0xFFE7FFFF;
                v57 = *(_DWORD *)(v85[1] + 176);
                if ( (v57 & 0x180000) == 0
                  && ((v57 & 0x10000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 176LL) & 0x180000) != 0x100000) )
                {
                  *(_DWORD *)(v85[1] + 176) = v57 | *(_DWORD *)(*(_QWORD *)(v83 + 168) + 176LL) & 0x180000;
                }
              }
              if ( *(_DWORD *)(v85[1] + 176) == HIDWORD(v85[6]) )
                goto LABEL_249;
            }
            HIBYTE(v85[5]) = 1;
LABEL_249:
            if ( HIBYTE(v85[5]) )
            {
              v103 = 0x8000;
              *(_DWORD *)(v85[1] + 4) |= 0x10u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 993852LL);
              v51 = *(_QWORD *)v114;
            }
            if ( (*(_DWORD *)(v85[1] + 176) & 0x10000000) == 0 )
            {
              v58 = v91;
              if ( *(int *)(v91 + 4) >= 0 && (*(_DWORD *)(v112 + 80) & 0x20000) == 0 )
              {
                if ( v100 == v130 )
                {
                  v131[0] = v130[0];
                  v131[1] = v130[1];
                  v131[2] = v130[2];
                  v131[3] = v130[3];
                  v131[4] = v130[4];
                  v131[5] = v130[5];
                  v131[6] = v130[6];
                  v59 = (__m128i *)((char *)&v131[3] + 8);
                  v60 = (__m128i *)_mm_srli_si128(v130[1], 8).m128i_u64[0];
                  if ( v60 != (__m128i *)&v130[3].m128i_u64[1] )
                    v59 = v60;
                  *((_QWORD *)&v131[1] + 1) = v59;
                  v61 = (__m128i *)&v131[2];
                  v62 = (__m128i *)_mm_srli_si128(v130[0], 8).m128i_u64[0];
                  if ( v62 != &v130[2] )
                    v61 = v62;
                  *((_QWORD *)&v131[0] + 1) = v61;
                  v100 = (__m128i *)v131;
                }
                else if ( (unsigned __int64 *)v130[1].m128i_i64[1] != &v130[3].m128i_u64[1] )
                {
                  ExFreePoolWithTag((PVOID)v130[1].m128i_i64[1], 0);
                }
                v130[0].m128i_i64[1] = (__int64)v130[2].m128i_i64;
                v130[1].m128i_i64[1] = (__int64)&v130[3].m128i_i64[1];
                v130[1].m128i_i32[0] = 3407872;
                v130[0].m128i_i32[0] = 1572864;
                v123 = 80;
                if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                        v58 + 4656,
                                        *(_QWORD *)(*(_QWORD *)(v83 + 168) + 8LL),
                                        &v92,
                                        v130,
                                        &v130[1],
                                        (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) >> 10) & 1,
                                        &v123,
                                        v132) )
                {
                  LOBYTE(v85[5]) |= 0x40u;
                  if ( (v85[5] & 1) == 0 )
                  {
                    if ( LOBYTE(v132[9]) )
                    {
                      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v58 + 160), 0);
                      LOBYTE(v85[5]) |= 1u;
                    }
                  }
                }
              }
            }
            if ( v51 )
            {
              LODWORD(v121) = 1572864;
              v122 = &v133;
            }
            NtfsAddLink(
              a1,
              v85[1],
              (__int64)P,
              0LL,
              (__int64)v81,
              0LL,
              (unsigned __int64)&v121 & -(__int64)(v51 != 0),
              (unsigned __int64)v130 & -(__int64)((v85[5] & 0x40) != 0),
              0LL);
            v64 = v85[5];
            if ( (v85[5] & 0x20) != 0 )
            {
              v65 = BYTE1(v85[5]);
              if ( (v85[5] & 0x200) != 0
                && (v85[5] & 0x400) != 0
                && (v85[5] & 0x40) != 0
                && (*(_BYTE *)(*(_QWORD *)(v95 + 192) + 65LL) & 3) != 0
                && (v84 & 3) == 0
                && v81[0] == 2
                && v130[0].m128i_i16[0] == (_WORD)v105
                && memcmp((const void *)v130[0].m128i_i64[1], Buf2, v130[0].m128i_u16[0]) )
              {
                BYTE1(v85[5]) = v65 & 0xFB;
              }
            }
            if ( v51 )
            {
              v66 = *(_DWORD *)(a6 + 4);
              if ( v100 )
              {
                if ( (v66 & 1) == 0 || (v68 = 1, (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) != 0) )
                  v68 = 0;
                TxfAddLinkForRename(
                  a1,
                  v85[3],
                  v83,
                  (_DWORD)P,
                  v86,
                  v81[0],
                  (__int64)v100,
                  (__int64)v130,
                  (__int64)&v121,
                  v68,
                  v85[1]);
              }
              else
              {
                if ( (v66 & 1) == 0 || (v67 = 1, (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) != 0) )
                  v67 = 0;
                LOBYTE(v63) = v81[0];
                TxfAddHardLink(a1, v83, (_DWORD)P, v63, (__int64)v130, (__int64)&v121, v67, v85[1]);
              }
              v64 = v85[5];
            }
            if ( (v64 & 0x40) != 0 )
            {
              NtfsSetTunneledData(a1, v85[1], v132);
              *(_DWORD *)(v85[1] + 184) |= 0x40u;
              *(_DWORD *)(v85[1] + 4) |= 0x10u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 994026LL);
              if ( v81[0] == 2 )
                memmove(Buf1, (const void *)v130[0].m128i_i64[1], (unsigned __int16)v92);
            }
            *((_BYTE *)P + 65) = v81[0];
            if ( v85[3] != v83 )
              NtfsUpdateFcbTimestamps(*(_QWORD *)(v83 + 168), 2684354576LL);
            if ( (v85[5] & 0x100) != 0 && !v97 )
            {
              v21 = (unsigned __int16)v92 + (unsigned int)*(unsigned __int16 *)(a6 + 32);
              v109 = v21;
              if ( (unsigned int)v21 > 0xFFFE )
              {
                if ( !NtfsStatusDebugFlags )
                {
LABEL_304:
                  Status = -1073741562;
                  goto LABEL_376;
                }
                v69 = 994068LL;
LABEL_303:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v69);
                goto LABEL_304;
              }
              WORD1(v96) = v21;
              v70 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v21, 0x4646744Eu);
              v115 = v70;
              memmove(v70, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 32));
              memmove(&v70[*(unsigned __int16 *)(a6 + 32)], Buf1, (unsigned __int16)v92);
              v97 = v70;
              LOWORD(v96) = WORD1(v96);
            }
            --WORD2(v85[5]);
LABEL_307:
            if ( (v85[5] & 0x400000) != 0 )
            {
              Status = NtfsChangeStorageReserveId(
                         a1,
                         (_DWORD)Irp,
                         v85[1],
                         a6,
                         *(unsigned __int8 *)(*(_QWORD *)(v83 + 168) + 36LL),
                         v87);
              if ( Status )
                goto LABEL_376;
            }
            if ( (*(_DWORD *)(v85[1] + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v85[1], 0LL);
            if ( (v85[5] & 0x200) != 0 )
            {
              if ( (v85[5] & 0x2000) != 0 )
                BYTE1(v85[5]) |= 0x80u;
              else
                BYTE2(v85[5]) |= 1u;
            }
            if ( (*(_DWORD *)(v85[1] + 176) & 0x10000000) != 0 && (v85[5] & 0x4000) != 0 )
              NtfsUpdateNormalizedName(a1, 1);
            if ( v128[0] && (*(_DWORD *)(v128[0] + 4LL) & 8) != 0 )
            {
              v21 = *(unsigned __int16 *)(v83 + 624) + (unsigned int)(unsigned __int16)v92 + 2;
              v109 = v21;
              if ( (unsigned int)v21 > 0xFFFE )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_304;
                v69 = 994196LL;
                goto LABEL_303;
              }
              LOWORD(v96) = v21;
              WORD1(v96) = v21;
              v97 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v21, 0x4646744Eu);
              v115 = v97;
              memmove(v97, *(const void **)(v83 + 632), *(unsigned __int16 *)(v83 + 624));
              v71 = *(unsigned __int16 *)(v83 + 624);
              v72 = &v97[v71];
              v120 = &v97[v71];
              if ( (_WORD)v71 == 2 )
              {
                LOWORD(v96) = v96 - 2;
              }
              else
              {
                *(_WORD *)v72 = 92;
                v72 += 2;
                v120 = v72;
              }
              memmove(v72, Buf1, (unsigned __int16)v92);
            }
            v73 = P;
            v74 = *((_BYTE *)P + 65) & 3;
            if ( (v85[5] & 0x20000) != 0 )
            {
              if ( v74 == 2 )
                v73 = 0LL;
              NtfsMoveLinkToNewDir(
                a1,
                v83,
                v85[1],
                v103,
                v95,
                v85[5],
                (__int64)&v105,
                v84,
                (__int64)PoolWithTag,
                (__int64)v73);
              FsRtlCheckOplockEx((POPLOCK)(v83 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
            }
            else
            {
              if ( v74 == 2 )
                v73 = 0LL;
              NtfsRenameLinkInDir(
                a1,
                v85[3],
                v85[1],
                v103,
                v95,
                (const void **)&v92,
                v81[0],
                v85[5],
                (__int64)&v105,
                v84,
                (__int64)PoolWithTag,
                (__int64)v73);
            }
            LOBYTE(v85[6]) = 1;
            *(_DWORD *)(a1 + 8) |= 0x2000000u;
            FsRtlCheckOplockEx((POPLOCK)(v85[3] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
            v75 = v85[1];
            if ( (*(_DWORD *)(v85[1] + 176) & 0x10000000) != 0 && (v85[5] & 0x4000) != 0 )
            {
              NtfsUpdateNormalizedName(a1, 0);
              v75 = v85[1];
            }
            if ( (v85[5] & 0x1000) != 0 )
            {
              NtfsUpdateFcbTimestamps(*(_QWORD *)(v85[3] + 168), 2684354576LL);
              v75 = v85[1];
            }
            NtfsUpdateFileTimestampsForChange(v75, a6);
            v76 = BYTE1(v85[5]);
            if ( (v85[5] & 0x100) == 0 )
            {
LABEL_372:
              *(_WORD *)(v85[1] + 190) -= WORD2(v85[5]);
              *(_WORD *)(v85[1] + 188) -= WORD2(v85[5]);
              goto LABEL_376;
            }
            v77 = 0;
            v110 = 0;
            if ( v108
              && (v85[5] & 0x2000) != 0
              && ((v85[5] & 0x80000) == 0 && (v85[5] & 0x400) == 0
               || (v85[5] & 0x4000) != 0 && (v85[5] & 0x1000) != 0 && (v85[5] & 0x200000) == 0) )
            {
              v78 = v91;
              NtfsReportDirNotify(
                a1,
                v83,
                v91,
                (unsigned int)&v107,
                (unsigned __int16)v107 - (unsigned __int16)v105,
                0LL,
                ((*(_DWORD *)(v85[2] + 176) & 0x10000000) != 0) + 1,
                2,
                *(_QWORD *)(v83 + 168),
                v85[2]);
              v76 = BYTE1(v85[5]);
            }
            else
            {
              v78 = v91;
            }
            if ( (v76 & 0x10) != 0 )
            {
              if ( (v85[5] & 0x20000) != 0 || (v79 = 4, (v76 & 0x40) == 0) )
                v79 = 2;
              NtfsReportDirNotify(
                a1,
                v85[3],
                v78,
                (unsigned int)&v116,
                v101,
                0LL,
                ((*(_DWORD *)(v85[1] + 176) & 0x10000000) != 0) + 1,
                v79,
                *(_QWORD *)(v85[3] + 168),
                v85[1]);
              v76 = BYTE1(v85[5]);
            }
            if ( (v85[5] & 0x20) == 0
              || (v85[5] & 0x80000) != 0 && (v76 & 4) == 0
              || (v76 & 0x20) != 0 && ((v76 & 4) == 0 || (v76 & 0x40) != 0 && (v76 & 0x10) != 0) )
            {
              v77 = ((*(_DWORD *)(v85[1] + 176) & 0x10000000) != 0) + 1;
              v90 = (2 * (~BYTE2(v85[5]) & 2)) | 1;
            }
            else
            {
              if ( (v76 & 0x20) == 0 || (v76 & 2) != 0 )
                goto LABEL_366;
              v77 = 508;
              v90 = 3;
            }
            v110 = v77;
LABEL_366:
            if ( v77 )
              NtfsReportDirNotify(
                a1,
                v83,
                v78,
                (unsigned int)&v96,
                (unsigned __int16)v96 - (unsigned __int16)v92,
                0LL,
                v77,
                v90,
                *(_QWORD *)(v83 + 168),
                v85[1]);
            if ( HIBYTE(v85[5]) && ((v77 & 4) == 0 || v90 != 3) )
              NtfsReportDirNotify(
                a1,
                v83,
                v78,
                (unsigned int)&v96,
                (unsigned __int16)v96 - (unsigned __int16)v92,
                0LL,
                4,
                3,
                *(_QWORD *)(v83 + 168),
                v85[1]);
            goto LABEL_372;
          }
          NtfsRemoveLink(a1, v85[1], 0LL, 0LL);
          ++WORD2(v85[5]);
        }
        else
        {
          Status = NtfsRemoveSupersededTarget(
                     a1,
                     v18,
                     v83,
                     v104[0],
                     v45,
                     v85[1],
                     Irp,
                     a6,
                     v118 != 0,
                     (v12 & 0x40) != 0,
                     (__int64)&v105,
                     (__int64)v85);
          if ( Status )
            goto LABEL_376;
        }
      }
      v48 = 14;
      goto LABEL_199;
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v83, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v83 + 168), v83, 2) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 992789LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992789LL);
      }
      if ( (*(_DWORD *)(v83 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v83);
    }
    v21 = *(_QWORD *)(v83 + 168);
    if ( (*(_DWORD *)(v21 + 176) & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, v21, 0, 0, 0LL);
      if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 992827LL);
        Status = -1073741183;
        goto LABEL_376;
      }
    }
    if ( !*(_WORD *)(*(_QWORD *)(v83 + 168) + 188LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 992840LL);
      Status = -1073741738;
      goto LABEL_376;
    }
    BYTE2(v85[5]) |= 2u;
    if ( !*(_WORD *)(v83 + 624) )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0
        && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
        && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v91 + 2160)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 992865LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992865LL);
      }
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v83 + 168), v83, 0, 0LL, 0LL, v83 + 624);
    }
    if ( (*(_DWORD *)(v128[0] + 4LL) & 8) == 0
      || (*(_DWORD *)(v85[1] + 176) & 0x10000000) == 0
      || !(unsigned __int8)NtfsCheckIfScbChild(a1, v98, v83) )
    {
      goto LABEL_80;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_60;
    v26 = 992892LL;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v26);
    goto LABEL_60;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 992463LL);
  return 3221225485LL;
}
