/*
 * XREFs of NtfsSetRenameInfo @ 0x1C00EAF98
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0025B74 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEntry @ 0x1C00BB510 (NtfsLookupEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 *     NtfsRenameCleanup @ 0x1C00ED8F4 (NtfsRenameCleanup.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00EE42C (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C00EE5DC (TxfCheckTargetForRename.c)
 *     NtfsIsFileNameValid @ 0x1C00EE790 (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00EE894 (NtfsFindTargetElements.c)
 *     NtfsGetTunneledData @ 0x1C00EE990 (NtfsGetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     TxfGetCurrentFileInfo @ 0x1C011700C (TxfGetCurrentFileInfo.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A564 (NtfsUpdateFcbTimestamps.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C0127FDC (NtfsLookupPrimaryLink.c)
 *     NtfsChangeStorageReserveId @ 0x1C012AD5C (NtfsChangeStorageReserveId.c)
 *     NtfsCheckLinkForRename @ 0x1C012F660 (NtfsCheckLinkForRename.c)
 *     NtfsSetTunneledData @ 0x1C012F6EC (NtfsSetTunneledData.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfRemoveLink @ 0x1C014C618 (TxfRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0150858 (TxfSearchNoRenameList.c)
 *     TxfAddLinkForRename @ 0x1C01508D0 (TxfAddLinkForRename.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckIfScbChild @ 0x1C01D4024 (NtfsCheckIfScbChild.c)
 *     NtfsProcessTreeForRename @ 0x1C01D4F00 (NtfsProcessTreeForRename.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C0221654 (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C022B410 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // r14d
  __int64 v9; // rsi
  __int64 v10; // r15
  __int64 v11; // rbx
  char v13; // dl
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r15
  __int64 v18; // rdx
  int v19; // eax
  CLFS_LSN *v20; // rax
  CLFS_LSN v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rsi
  char v28; // al
  char v29; // cl
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  ULONG CurrentFileInfo; // eax
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // r8
  char v41; // al
  __int64 v42; // rsi
  int v43; // eax
  int v44; // esi
  int v45; // esi
  __int64 v46; // r13
  unsigned int v47; // eax
  _WORD *v48; // rsi
  _WORD *v49; // r14
  int v50; // esi
  int v51; // r14d
  __int64 Lcb; // r13
  __int64 v53; // r13
  __int64 v54; // rsi
  __int64 v55; // r8
  __int64 v56; // r15
  __int64 *v57; // rax
  __int64 *v58; // rax
  int v59; // r8d
  int v60; // r8d
  __int64 v61; // rsi
  __m128i *v62; // rdx
  __m128i *v63; // xmm1_8
  __m128i *v64; // rdx
  __m128i *v65; // xmm0_8
  int v66; // r9d
  char v67; // r14
  char v68; // si
  int v69; // eax
  int v70; // ecx
  int v71; // ecx
  unsigned int v72; // edx
  __int64 v73; // r8
  char *v74; // rsi
  unsigned int v75; // edx
  __int64 v76; // rcx
  _WORD *v77; // r9
  PVOID v78; // rcx
  char v79; // al
  __int64 v80; // rcx
  char v81; // al
  int v82; // esi
  int v83; // r14d
  int v84; // r9d
  __int64 v85; // rbx
  char v86[4]; // [rsp+D8h] [rbp-388h] BYREF
  NTSTATUS Status; // [rsp+DCh] [rbp-384h]
  int v88[2]; // [rsp+E0h] [rbp-380h] BYREF
  char v89; // [rsp+E8h] [rbp-378h]
  __int64 v90[7]; // [rsp+F0h] [rbp-370h] BYREF
  char v91; // [rsp+128h] [rbp-338h]
  int v92; // [rsp+12Ch] [rbp-334h]
  char v93[4]; // [rsp+130h] [rbp-330h] BYREF
  _WORD v94[2]; // [rsp+134h] [rbp-32Ch] BYREF
  int v95; // [rsp+138h] [rbp-328h]
  __int64 v96; // [rsp+140h] [rbp-320h]
  PVOID P; // [rsp+148h] [rbp-318h] BYREF
  __int64 v98; // [rsp+150h] [rbp-310h] BYREF
  void *Buf1; // [rsp+158h] [rbp-308h]
  __int64 v100; // [rsp+160h] [rbp-300h]
  __int64 v101; // [rsp+168h] [rbp-2F8h]
  PIRP Irp; // [rsp+170h] [rbp-2F0h]
  __m128i *v103; // [rsp+178h] [rbp-2E8h]
  __m128i v104; // [rsp+180h] [rbp-2E0h] BYREF
  unsigned __int16 v105; // [rsp+194h] [rbp-2CCh]
  int v106; // [rsp+198h] [rbp-2C8h] BYREF
  int v107; // [rsp+19Ch] [rbp-2C4h]
  int v108[2]; // [rsp+1A0h] [rbp-2C0h] BYREF
  __int64 v109; // [rsp+1A8h] [rbp-2B8h] BYREF
  void *Buf2; // [rsp+1B0h] [rbp-2B0h]
  unsigned int v111; // [rsp+1B8h] [rbp-2A8h]
  int v112; // [rsp+1BCh] [rbp-2A4h]
  __int64 v113; // [rsp+1C0h] [rbp-2A0h]
  __int64 v114; // [rsp+1C8h] [rbp-298h]
  PVOID PoolWithTag; // [rsp+1D0h] [rbp-290h]
  _WORD v116[4]; // [rsp+1D8h] [rbp-288h] BYREF
  PVOID v117; // [rsp+1E0h] [rbp-280h]
  int v118[2]; // [rsp+1E8h] [rbp-278h]
  PVOID v119; // [rsp+1F0h] [rbp-270h]
  int v120; // [rsp+1F8h] [rbp-268h]
  CLFS_LSN plsn; // [rsp+200h] [rbp-260h] BYREF
  _WORD *v122; // [rsp+208h] [rbp-258h]
  int v123; // [rsp+210h] [rbp-250h] BYREF
  int v124; // [rsp+214h] [rbp-24Ch]
  int v125; // [rsp+218h] [rbp-248h]
  _WORD v126[4]; // [rsp+220h] [rbp-240h] BYREF
  PVOID v127; // [rsp+228h] [rbp-238h]
  void *Src; // [rsp+230h] [rbp-230h]
  __int64 v129; // [rsp+238h] [rbp-228h]
  _QWORD v130[2]; // [rsp+240h] [rbp-220h] BYREF
  int v131; // [rsp+250h] [rbp-210h] BYREF
  char *v132; // [rsp+258h] [rbp-208h]
  __int64 v133; // [rsp+260h] [rbp-200h]
  __int64 v134; // [rsp+268h] [rbp-1F8h]
  _QWORD v135[12]; // [rsp+278h] [rbp-1E8h] BYREF
  __m128i v136[7]; // [rsp+2D8h] [rbp-188h] BYREF
  __m128i v137; // [rsp+348h] [rbp-118h] BYREF
  PVOID v138[2]; // [rsp+358h] [rbp-108h]
  __m128i v139; // [rsp+368h] [rbp-F8h] BYREF
  _OWORD v140[4]; // [rsp+378h] [rbp-E8h] BYREF
  __int64 v141[8]; // [rsp+3B8h] [rbp-A8h] BYREF
  char v142; // [rsp+400h] [rbp-60h]
  char v143; // [rsp+401h] [rbp-5Fh]
  char v144; // [rsp+408h] [rbp-58h] BYREF

  v96 = a4;
  Irp = a3;
  v114 = a2;
  v130[1] = a1;
  v133 = a4;
  v101 = a5;
  v8 = 0;
  Status = 0;
  v9 = *((_QWORD *)a3 + 23);
  v10 = *(_QWORD *)(a6 + 72);
  v100 = v10;
  v107 = 0;
  v119 = 0LL;
  P = 0LL;
  v94[0] = 0;
  PoolWithTag = 0LL;
  v109 = 0LL;
  Buf2 = 0LL;
  v89 = 10;
  memset(v136, 0, sizeof(v136));
  v103 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v95 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 24LL);
  if ( *(_DWORD *)(v9 + 16) == 10 )
  {
    LOBYTE(v8) = *(_BYTE *)v11 != 0;
    v92 = v8;
  }
  else
  {
    v8 = *(_DWORD *)v11;
    v92 = v8;
    if ( (v8 & 0xFFFFFF80) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 992174LL);
      return 3221225659LL;
    }
  }
  v120 = v8 & 2;
  if ( (v8 & 2) != 0 && !*(_QWORD *)(a4 + 192) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 992184LL);
    return 3221226140LL;
  }
  memset(v90, 0, sizeof(v90));
  v90[0] = a1;
  v13 = BYTE1(v90[5]) | 0x58;
  BYTE1(v90[5]) |= 0x58u;
  v14 = *(_QWORD *)(v101 + 168);
  v90[1] = v14;
  v15 = *(_QWORD *)(v9 + 24);
  if ( !v15 && *(_DWORD *)(v11 + 16) >= 2u && *(_WORD *)(v11 + 20) == 58 )
  {
    Buf1 = (void *)(v11 + 20);
    LOWORD(v98) = *(_WORD *)(v11 + 16);
    WORD1(v98) = v98;
    return NtfsStreamRename(a1, a6, v8 & 1, (__int64)&v98);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 && v10 && (*(_DWORD *)(v14 + 4) & 0x100) == 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 992248LL;
        goto LABEL_403;
      }
      return 3221225506LL;
    }
    if ( *(int *)(v14 + 176) < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 992256LL;
LABEL_403:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v16);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a6 + 100);
    v90[3] = *(_QWORD *)(v10 + 24);
    v136[0].m128i_i64[1] = (__int64)v136[2].m128i_i64;
    v136[1].m128i_i64[1] = (__int64)&v136[3].m128i_i64[1];
    v136[0].m128i_i32[0] = 1572864;
    v136[1].m128i_i32[0] = 3407872;
    v17 = *(_QWORD *)(a1 + 360);
    v113 = v17;
    *(_QWORD *)v118 = v17;
    if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
      BYTE1(v90[5]) = v13 | 1;
    v117 = 0LL;
    v127 = 0LL;
    if ( (*(_DWORD *)(v14 + 176) & 0x10000000) != 0 )
    {
      v18 = *(_QWORD *)(v14 + 320);
      if ( v18 )
      {
        v19 = *(_DWORD *)(v18 + 128);
        if ( v19 )
        {
          if ( !v17 || v19 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v17, v18, v14, 0LL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863927LL, 992320LL);
            ExRaiseStatus(-1072103369);
          }
        }
      }
      Status = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
      if ( Status )
        goto LABEL_372;
      if ( v17 )
      {
        _InterlockedOr((volatile signed __int32 *)(v17 + 16), 0x10000u);
        v17 = *(_QWORD *)v118;
        v113 = *(_QWORD *)v118;
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v20 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
        v20[2].offset.idxRecord |= 0x8000u;
        v20[5] = plsn;
        v21 = *(CLFS_LSN *)(v90[1] + 312);
        v20[4] = v21;
        _InterlockedAdd((volatile signed __int32 *)(v21.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v20[4].ullOffset + 48), 1u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 992380LL);
        ExRaiseStatus(-1073741608);
      }
    }
    NtfsFindTargetElements(a1, v15, v90[3], (unsigned int)v88, (__int64)v130, (__int64)&v104, (__int64)&v98);
    if ( (unsigned __int16)v98 > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(&v98, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 992406LL);
      Status = -1073741773;
      goto LABEL_372;
    }
    v22 = *(_QWORD *)(*(_QWORD *)v88 + 168LL);
    if ( (*(_DWORD *)(v22 + 4) & 0x100) != 0 && *(_QWORD *)v88 != *(_QWORD *)(a4 + 32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 992417LL);
      Status = -1073741790;
      goto LABEL_372;
    }
    if ( *(int *)(v22 + 176) < 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v22 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v98, 0LL) < 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_60:
          Status = -1073741790;
LABEL_372:
          NtfsRenameCleanup(v90);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          if ( v119 )
            ExFreePoolWithTag(v119, 0);
          if ( v117 )
            ExFreePoolWithTag(v117, 0);
          if ( v127 )
            ExFreePoolWithTag(v127, 0);
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( (unsigned __int64 *)v136[1].m128i_i64[1] != &v136[3].m128i_u64[1] )
            ExFreePoolWithTag((PVOID)v136[1].m128i_i64[1], 0);
          if ( v103 == &v137 && v138[1] != (char *)v140 + 8 )
            ExFreePoolWithTag(v138[1], 0);
          if ( SLOBYTE(v90[5]) < 0 )
          {
            v85 = v96;
            ExAcquirePushLockSharedEx(v96 + 640, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v90[2] + 28));
            ExReleasePushLockEx(v85 + 640, 0LL);
          }
          if ( HIBYTE(v90[5]) && !LOBYTE(v90[6]) )
            *(_DWORD *)(v90[1] + 176) = HIDWORD(v90[6]);
          if ( Status != 259 && (v90[5] & 8) != 0 )
            NtfsTeardownStructures(a1, v90[2], 0, 0, 0LL);
          if ( (v90[5] & 0x800000) != 0 && Status >= 0 && Status != 259 && Status != 871 )
          {
            *(_DWORD *)(a1 + 328) = *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 37LL);
            *(_DWORD *)(a1 + 332) = v95;
            *(_DWORD *)(a1 + 8) |= 4u;
          }
          return (unsigned int)Status;
        }
        v23 = 992441LL;
        goto LABEL_59;
      }
      v17 = *(_QWORD *)v118;
      v113 = *(_QWORD *)v118;
    }
    if ( *(_QWORD *)v88 == v101 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_60;
      v23 = 992452LL;
      goto LABEL_59;
    }
    v24 = v90[3];
    if ( *(_QWORD *)(*(_QWORD *)(v90[3] + 168) + 112LL) )
    {
      NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v90[3] + 168), 1u);
      LOBYTE(v90[5]) |= 2u;
      v24 = v90[3];
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v24, 0);
    if ( (v90[5] & 2) == 0 )
    {
      v26 = *(_QWORD *)(v90[3] + 168);
      if ( *(_QWORD *)(v26 + 112) )
      {
        NtfsReleaseFcbEx(a1, v26, 0);
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v90[3] + 168), 1u);
        LOBYTE(v90[5]) |= 2u;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v90[3], 0);
      }
    }
    if ( !*(_WORD *)(v90[3] + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, 0LL, 0LL, v90[3] + 624);
    v27 = v100;
    if ( v17 )
    {
      if ( (v90[5] & 0x1000) != 0 )
      {
        Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
        if ( Status )
          goto LABEL_372;
      }
    }
    if ( (*(_DWORD *)(v90[1] + 176) & 0x10000000) != 0 && !*(_WORD *)(v101 + 624) )
      NtfsUpdateNormalizedName(a1, 0);
    if ( *(_QWORD *)v88 == v90[3] )
    {
      if ( (_WORD)v98 == *(_WORD *)(v27 + 72) && !memcmp(Buf1, *(const void **)(v27 + 80), (unsigned __int16)v98) )
        goto LABEL_372;
LABEL_80:
      if ( (*(_BYTE *)(*(_QWORD *)(v100 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(a6 + 4) & 1) != 0 )
        BYTE2(v90[5]) |= 4u;
      if ( (*(_DWORD *)(a6 + 4) & 1) == 0
        || (LOBYTE(v25) = 1, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 16LL) & 0x400) != 0) )
      {
        LOBYTE(v25) = 0;
      }
      v28 = NtfsLookupEntry(
              a1,
              *(__int64 *)v88,
              v25,
              (unsigned __int16 *)&v98,
              &P,
              v94,
              0LL,
              (__int64)v108,
              (__int64)&v90[4],
              0LL);
      v29 = (LOBYTE(v90[5]) ^ (32 * v28)) & 0x20 ^ LOBYTE(v90[5]);
      LOBYTE(v90[5]) = v29;
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
        NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v96 + 48));
        v29 = v90[5];
      }
      if ( v17 )
      {
        v30 = *(_QWORD *)(*(_QWORD *)v88 + 168LL);
        if ( *(_QWORD *)(v90[1] + 312) != *(_QWORD *)(v30 + 312) )
        {
          if ( (v29 & 0x20) == 0
            || ((v106 = v90[5],
                 BYTE1(v106) = BYTE1(v90[5]) | 0x20,
                 v129 = *(_QWORD *)v108 + 16LL,
                 (*(_DWORD *)(a6 + 4) & 1) == 0)
             || (*(_DWORD *)(v30 + 16) & 0x400) != 0
              ? (v31 = 0)
              : (v31 = 1),
                (NtfsCheckLinkForRename(
                   v90[1],
                   v100,
                   v108[0] + 16,
                   **(_QWORD **)v108,
                   (__int64)&v98,
                   v31,
                   (__int64)&v106),
                 (v106 & 0x2000) == 0)
             || (v106 & 0x200) != 0
             || (v8 & 1) != 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 992835LL);
            NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 992835LL);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_127;
          v34 = 992823LL;
          goto LABEL_126;
        }
      }
      Status = TxfCheckTargetForRename(a1, &v98, *(_QWORD *)v88);
      if ( Status )
        goto LABEL_372;
      if ( v17 )
      {
        v37 = *(_QWORD *)(*(_QWORD *)v88 + 168LL);
        v38 = *(_DWORD *)(v37 + 8);
        if ( v38 != 5 && *(_DWORD *)(*(_QWORD *)(v37 + 312) + 88LL) != v38 )
        {
          v39 = *(_QWORD *)(v37 + 320);
          if ( !v39 || *(_QWORD *)(v39 + 24) != v17 && !(unsigned __int8)TxfSearchNoRenameList(v17, v39, v35, v36) )
          {
            TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 8) & 0x100) == 0);
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
              P = 0LL;
            }
            v94[0] = 0;
            *(_QWORD *)v108 = 0LL;
            if ( v90[4] )
            {
              CcUnpinData((PVOID)v90[4]);
              v90[4] = 0LL;
            }
            if ( (*(_DWORD *)(a6 + 4) & 1) == 0
              || (LOBYTE(v40) = 1, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 16LL) & 0x400) != 0) )
            {
              LOBYTE(v40) = 0;
            }
            v41 = NtfsLookupEntry(
                    a1,
                    *(__int64 *)v88,
                    v40,
                    (unsigned __int16 *)&v98,
                    &P,
                    v94,
                    0LL,
                    (__int64)v108,
                    (__int64)&v90[4],
                    0LL);
            LOBYTE(v90[5]) ^= (LOBYTE(v90[5]) ^ (32 * v41)) & 0x20;
            if ( *(_DWORD *)(a1 + 20) )
            {
              NtfsCheckpointCurrentTransaction(a1);
              NtfsReleaseSharedResources(a1);
              NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v96 + 48));
            }
          }
        }
      }
      if ( (v90[5] & 0x20) != 0 )
      {
        BYTE1(v90[5]) |= 0x20u;
        v42 = *(_QWORD *)v108 + 16LL;
        v129 = *(_QWORD *)v108 + 16LL;
        if ( (*(_DWORD *)(a6 + 4) & 1) == 0
          || (v43 = 1, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 16LL) & 0x400) != 0) )
        {
          v43 = 0;
        }
        NtfsCheckLinkForRename(v90[1], v100, v108[0] + 16, **(_QWORD **)v108, (__int64)&v98, v43, (__int64)&v90[5]);
        v86[0] = *(_BYTE *)(v42 + 65);
        v89 = v86[0];
        if ( (v90[5] & 0x2000) != 0 && (v90[5] & 0x200) == 0 && (v8 & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_127;
          v34 = 992998LL;
LABEL_126:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, v34);
LABEL_127:
          Status = -1073741771;
          goto LABEL_372;
        }
      }
      if ( (v90[5] & 0x4000) != 0 )
        NtfsCheckIndexForAddOrDelete(a1, a6);
      if ( (v90[5] & 0x20000) != 0
        && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 37LL) != *(_BYTE *)(v90[1] + 37)
        && (v8 & 8) == 0 )
      {
        BYTE2(v90[5]) |= 0x40u;
        v44 = v95;
        if ( (v8 & 0x10) != 0 )
          v44 = 1;
        v95 = v44;
        if ( (v8 & 0x20) != 0 )
          v95 |= 2u;
        if ( (*(_DWORD *)(v90[1] + 176) & 0x10000000) != 0 )
        {
          if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 37LL) )
          {
            v45 = v95;
            Status = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v90[1], a6, 0, v95);
            if ( !Status )
            {
              NtfsCheckpointCurrentTransaction(a1);
              *(_DWORD *)(a1 + 328) = *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 37LL);
              *(_DWORD *)(a1 + 332) = v45;
              *(_DWORD *)(a1 + 8) |= 4u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 993088LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993088LL);
            }
            goto LABEL_372;
          }
          BYTE2(v90[5]) |= 0x80u;
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v100 + 192) + 65LL) & 3) == 2 )
      {
        memset(v135, 0, 0x58uLL);
        NtfsLookupPrimaryLink(a1);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x4646744Eu);
        memmove(PoolWithTag, Src, 2LL * *((unsigned __int8 *)Src + 64) + 66);
        NtfsCleanupAttributeContext(a1, v135);
      }
      if ( (v90[5] & 0x20) != 0 && (v90[5] & 0x2000) != 0 )
      {
        v46 = *(_QWORD *)v108 + 16LL;
        v129 = *(_QWORD *)v108 + 16LL;
        v47 = *(unsigned __int16 *)(*(_QWORD *)v88 + 624LL) + 2 + 2 * *(unsigned __int8 *)(*(_QWORD *)v108 + 80LL);
        v111 = v47;
        if ( v47 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 993187LL);
          Status = -1073741562;
          goto LABEL_372;
        }
        v116[1] = v47;
        v117 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v47, 0x4646744Eu);
        memmove(v117, *(const void **)(*(_QWORD *)v88 + 632LL), *(unsigned __int16 *)(*(_QWORD *)v88 + 624LL));
        v48 = (char *)v117 + *(unsigned __int16 *)(*(_QWORD *)v88 + 624LL);
        v122 = v48;
        LOWORD(v49) = (_WORD)v48;
        if ( *(_QWORD *)v88 != *(_QWORD *)(v96 + 32) )
        {
          *v48 = 92;
          v49 = v48 + 1;
          v48 = v49;
          v122 = v49;
        }
        memmove(v48, (const void *)(v46 + 66), 2LL * *(unsigned __int8 *)(v46 + 64));
        Buf2 = v48;
        LOWORD(v109) = 2 * *(unsigned __int8 *)(v46 + 64);
        WORD1(v109) = v109;
        v116[0] = (_WORD)v49 + v109 - (_WORD)v117;
        if ( (v90[5] & 0x200) != 0 )
        {
          v90[2] = v90[1];
          if ( v17 )
          {
            v93[0] = 1;
            v50 = 14;
            v51 = 14;
            v125 = 14;
            if ( (*(_DWORD *)(a6 + 4) & 1) != 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 16LL) & 0x400) == 0 )
                v51 = 15;
              v125 = v51;
            }
            Lcb = NtfsCreateLcb(a1, v88[0], v90[1], (unsigned int)&v109, *(_BYTE *)(v46 + 65), (__int64)v93);
            v134 = Lcb;
            Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
            if ( Status < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 993299LL);
              ExRaiseStatus(Status);
            }
            if ( (v90[5] & 0x800) != 0 )
            {
              TxfDeleteFile(a1, (__int64)&v90[5] + 6, 0LL, 0LL);
            }
            else
            {
              v103 = &v137;
              v137.m128i_i64[1] = (__int64)&v139;
              v138[1] = (char *)v140 + 8;
              v137.m128i_i32[0] = 1572864;
              LODWORD(v138[0]) = 3407872;
              v91 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL);
              TxfRemoveLink(a1, 0LL);
            }
            LOBYTE(v8) = v92;
LABEL_195:
            if ( v90[4] )
            {
              CcUnpinData((PVOID)v90[4]);
              v90[4] = 0LL;
            }
            if ( (v90[5] & 0x1000) != 0 )
            {
              if ( (v90[5] & 0x800) != 0 )
              {
                v142 = 0;
                v53 = v113;
                if ( v113 )
                {
                  v124 = 14;
                  if ( (*(_DWORD *)(a6 + 4) & 1) != 0 )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 16LL) & 0x400) == 0 )
                      v50 = 15;
                    v124 = v50;
                  }
                  if ( Status < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 993407LL);
                    ExRaiseStatus(Status);
                  }
                  if ( (v90[5] & 0x4000) != 0 )
                  {
                    v103 = v136;
                    v54 = v100;
                    v91 = *(_BYTE *)(*(_QWORD *)(v100 + 192) + 65LL);
                    TxfRemoveLink(a1, 0LL);
                    v56 = v96;
                  }
                  else
                  {
                    v56 = v96;
                    if ( *(int *)(v96 + 4) < 0 || (v57 = v141, (*(_DWORD *)(v114 + 80) & 0x20000) != 0) )
                      v57 = 0LL;
                    v54 = v100;
                    TxfDeleteFile(a1, (__int64)&v90[5] + 6, (__int64)v136, (__int64)v57);
                  }
                }
                else
                {
                  v56 = v96;
                  if ( *(int *)(v96 + 4) < 0 || (v58 = v141, (*(_DWORD *)(v114 + 80) & 0x20000) != 0) )
                    v58 = 0LL;
                  v54 = v100;
                  NtfsRemoveLink(a1, (__int64)v136, (__int64)v58);
                  ++WORD2(v90[5]);
                }
                if ( (*(_DWORD *)(a6 + 4) & 8) == 0
                  && (*(_DWORD *)(v90[1] + 176) & 0x10000000) == 0
                  && *(int *)(v56 + 4) >= 0
                  && (*(_DWORD *)(v114 + 80) & 0x20000) == 0 )
                {
                  LOBYTE(v55) = *(_BYTE *)(*(_QWORD *)(v54 + 192) + 65LL);
                  NtfsGetTunneledData(a1, v90[1], v55, v141);
                  FsRtlAddToTunnelCacheEx(
                    v56 + 4640,
                    *(_QWORD *)(*(_QWORD *)(v90[3] + 168) + 8LL),
                    v136,
                    &v136[1],
                    (v143 != 0 ? 2 : 0) | (*(_DWORD *)(*(_QWORD *)(v90[3] + 168) + 16LL) >> 10) & 1,
                    80,
                    v141);
                }
              }
              else
              {
                v53 = v113;
              }
              if ( (v90[5] & 0x100) != 0 )
              {
                v127 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(a6 + 16), 0x4646744Eu);
                memmove(v127, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 16));
                v126[0] = *(_WORD *)(a6 + 16);
                v126[1] = v126[0];
                v105 = *(_WORD *)(a6 + 32);
              }
            }
            else
            {
              v53 = v113;
            }
            if ( (v90[5] & 0x4000) == 0 )
              goto LABEL_303;
            if ( (v90[5] & 0x20000) == 0 || (v8 & 4) != 0 )
            {
              if ( (v90[5] & 0x20000) != 0 )
                goto LABEL_245;
              HIDWORD(v90[6]) = *(_DWORD *)(v90[1] + 176);
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 176LL) & 0x180000) == 0x180000
                || (*(_DWORD *)(v90[1] + 176) & 0x180000) != 0x180000 )
              {
                goto LABEL_245;
              }
              *(_DWORD *)(v90[1] + 176) &= 0xFFE7FFFF;
            }
            else
            {
              HIDWORD(v90[6]) = *(_DWORD *)(v90[1] + 176);
              v59 = *(_DWORD *)(v90[1] + 176);
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 176LL) & 0x180000) == 0x180000 )
              {
                *(_DWORD *)(v90[1] + 176) = v59 | 0x180000;
              }
              else
              {
                if ( (v59 & 0x180000) == 0x180000 )
                  *(_DWORD *)(v90[1] + 176) = v59 & 0xFFE7FFFF;
                v60 = *(_DWORD *)(v90[1] + 176);
                if ( (v60 & 0x180000) == 0
                  && ((v60 & 0x10000000) != 0
                   || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 176LL) & 0x180000) != 0x100000) )
                {
                  *(_DWORD *)(v90[1] + 176) = v60 | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 176LL) & 0x180000;
                }
              }
              if ( *(_DWORD *)(v90[1] + 176) == HIDWORD(v90[6]) )
                goto LABEL_245;
            }
            HIBYTE(v90[5]) = 1;
LABEL_245:
            if ( HIBYTE(v90[5]) )
            {
              v107 = 0x8000;
              *(_DWORD *)(v90[1] + 4) |= 0x10u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 993618LL);
              v53 = *(_QWORD *)v118;
            }
            if ( (*(_DWORD *)(v90[1] + 176) & 0x10000000) == 0 )
            {
              v61 = v96;
              if ( *(int *)(v96 + 4) >= 0 && (*(_DWORD *)(v114 + 80) & 0x20000) == 0 )
              {
                if ( v103 == v136 )
                {
                  v137 = v136[0];
                  *(__m128i *)v138 = v136[1];
                  v139 = v136[2];
                  v140[0] = v136[3];
                  v140[1] = v136[4];
                  v140[2] = v136[5];
                  v140[3] = v136[6];
                  v62 = (__m128i *)((char *)v140 + 8);
                  v63 = (__m128i *)_mm_srli_si128(v136[1], 8).m128i_u64[0];
                  if ( v63 != (__m128i *)&v136[3].m128i_u64[1] )
                    v62 = v63;
                  v138[1] = v62;
                  v64 = &v139;
                  v65 = (__m128i *)_mm_srli_si128(v136[0], 8).m128i_u64[0];
                  if ( v65 != &v136[2] )
                    v64 = v65;
                  v137.m128i_i64[1] = (__int64)v64;
                  v103 = &v137;
                }
                else if ( (unsigned __int64 *)v136[1].m128i_i64[1] != &v136[3].m128i_u64[1] )
                {
                  ExFreePoolWithTag((PVOID)v136[1].m128i_i64[1], 0);
                }
                v136[0].m128i_i64[1] = (__int64)v136[2].m128i_i64;
                v136[1].m128i_i64[1] = (__int64)&v136[3].m128i_i64[1];
                v136[1].m128i_i32[0] = 3407872;
                v136[0].m128i_i32[0] = 1572864;
                v123 = 80;
                if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                        v61 + 4640,
                                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 8LL),
                                        &v98,
                                        v136,
                                        &v136[1],
                                        (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 16LL) >> 10) & 1,
                                        &v123,
                                        v141) )
                {
                  LOBYTE(v90[5]) |= 0x40u;
                  if ( (v90[5] & 1) == 0 )
                  {
                    if ( v142 )
                    {
                      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v61 + 160), 0);
                      LOBYTE(v90[5]) |= 1u;
                    }
                  }
                }
              }
            }
            if ( v53 )
            {
              v131 = 1572864;
              v132 = &v144;
            }
            NtfsAddLink(
              a1,
              v90[1],
              (__int64)P,
              0LL,
              (__int64)v86,
              0LL,
              (unsigned __int64)&v131 & -(__int64)(v53 != 0),
              (unsigned __int64)v136 & -(__int64)((v90[5] & 0x40) != 0),
              0LL);
            v67 = v90[5];
            if ( (v90[5] & 0x20) != 0 )
            {
              v68 = BYTE1(v90[5]);
              if ( (v90[5] & 0x200) != 0
                && (v90[5] & 0x400) != 0
                && (v90[5] & 0x40) != 0
                && (*(_BYTE *)(*(_QWORD *)(v100 + 192) + 65LL) & 3) != 0
                && (v89 & 3) == 0
                && v86[0] == 2
                && v136[0].m128i_i16[0] == (_WORD)v109
                && memcmp((const void *)v136[0].m128i_i64[1], Buf2, v136[0].m128i_u16[0]) )
              {
                BYTE1(v90[5]) = v68 & 0xFB;
              }
            }
            if ( v53 )
            {
              v69 = *(_DWORD *)(a6 + 4) & 1;
              if ( v103 )
              {
                if ( !v69 || (v71 = 1, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 16LL) & 0x400) != 0) )
                  v71 = 0;
                TxfAddLinkForRename(
                  a1,
                  v90[3],
                  v88[0],
                  (_DWORD)P,
                  v91,
                  v86[0],
                  (__int64)v103,
                  (__int64)v136,
                  (__int64)&v131,
                  v71,
                  v90[1]);
              }
              else
              {
                if ( !v69 || (v70 = 1, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 16LL) & 0x400) != 0) )
                  v70 = 0;
                LOBYTE(v66) = v86[0];
                TxfAddHardLink(a1, v88[0], (_DWORD)P, v66, (__int64)v136, (__int64)&v131, v70, v90[1]);
              }
              v67 = v90[5];
            }
            if ( (v67 & 0x40) != 0 )
            {
              NtfsSetTunneledData(a1, v90[1], v141);
              *(_DWORD *)(v90[1] + 184) |= 0x40u;
              *(_DWORD *)(v90[1] + 4) |= 0x10u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 993792LL);
              if ( v86[0] == 2 )
                memmove(Buf1, (const void *)v136[0].m128i_i64[1], (unsigned __int16)v98);
            }
            *((_BYTE *)P + 65) = v86[0];
            if ( v90[3] != *(_QWORD *)v88 )
              NtfsUpdateFcbTimestamps(*(_QWORD *)(*(_QWORD *)v88 + 168LL), 2684354576LL);
            if ( (v90[5] & 0x100) != 0 && !v104.m128i_i64[1] )
            {
              v72 = (unsigned __int16)v98 + *(unsigned __int16 *)(a6 + 32);
              v111 = v72;
              if ( v72 > 0xFFFE )
              {
                if ( !NtfsStatusDebugFlags )
                {
LABEL_300:
                  Status = -1073741562;
                  goto LABEL_372;
                }
                v73 = 993834LL;
LABEL_299:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, v73);
                goto LABEL_300;
              }
              v104.m128i_i16[1] = v72;
              v74 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v72, 0x4646744Eu);
              v119 = v74;
              memmove(v74, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 32));
              memmove(&v74[*(unsigned __int16 *)(a6 + 32)], Buf1, (unsigned __int16)v98);
              v104.m128i_i64[1] = (__int64)v74;
              v104.m128i_i16[0] = v104.m128i_i16[1];
            }
            --WORD2(v90[5]);
LABEL_303:
            if ( (v90[5] & 0x400000) != 0 )
            {
              Status = NtfsChangeStorageReserveId(
                         a1,
                         (_DWORD)Irp,
                         v90[1],
                         a6,
                         *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 37LL),
                         v95);
              if ( Status )
                goto LABEL_372;
            }
            if ( (*(_DWORD *)(v90[1] + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v90[1], 0LL);
            if ( (v90[5] & 0x200) != 0 )
            {
              if ( (v90[5] & 0x2000) != 0 )
                BYTE1(v90[5]) |= 0x80u;
              else
                BYTE2(v90[5]) |= 1u;
            }
            if ( (*(_DWORD *)(v90[1] + 176) & 0x10000000) != 0 && (v90[5] & 0x4000) != 0 )
              NtfsUpdateNormalizedName(a1, 1);
            if ( v130[0] && (*(_DWORD *)(v130[0] + 4LL) & 8) != 0 )
            {
              v75 = *(unsigned __int16 *)(*(_QWORD *)v88 + 624LL) + (unsigned __int16)v98 + 2;
              v111 = v75;
              if ( v75 > 0xFFFE )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_300;
                v73 = 993962LL;
                goto LABEL_299;
              }
              v104.m128i_i16[0] = v75;
              v104.m128i_i16[1] = v75;
              v104.m128i_i64[1] = (__int64)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v75, 0x4646744Eu);
              v119 = (PVOID)v104.m128i_i64[1];
              memmove(
                (void *)v104.m128i_i64[1],
                *(const void **)(*(_QWORD *)v88 + 632LL),
                *(unsigned __int16 *)(*(_QWORD *)v88 + 624LL));
              v76 = *(unsigned __int16 *)(*(_QWORD *)v88 + 624LL);
              v77 = (_WORD *)(v76 + v104.m128i_i64[1]);
              v122 = (_WORD *)(v76 + v104.m128i_i64[1]);
              if ( (_WORD)v76 == 2 )
              {
                v104.m128i_i16[0] -= 2;
              }
              else
              {
                *v77++ = 92;
                v122 = v77;
              }
              memmove(v77, Buf1, (unsigned __int16)v98);
            }
            v78 = P;
            v79 = *((_BYTE *)P + 65) & 3;
            if ( (v90[5] & 0x20000) != 0 )
            {
              if ( v79 == 2 )
                v78 = 0LL;
              NtfsMoveLinkToNewDir(
                a1,
                &v104,
                &v98,
                v86[0],
                *(__int64 *)v88,
                v90[1],
                v107,
                v100,
                v90[5],
                (__int64)&v109,
                v89,
                (__int64)PoolWithTag,
                (__int64)v78);
              FsRtlCheckOplockEx((POPLOCK)(*(_QWORD *)v88 + 88LL), Irp, 0x10u, 0LL, 0LL, 0LL);
            }
            else
            {
              if ( v79 == 2 )
                v78 = 0LL;
              NtfsRenameLinkInDir(
                a1,
                v90[3],
                v90[1],
                v107,
                v100,
                (const void **)&v98,
                v86[0],
                v90[5],
                (__int64)&v109,
                v89,
                (__int64)PoolWithTag,
                (__int64)v78);
            }
            LOBYTE(v90[6]) = 1;
            *(_DWORD *)(a1 + 8) |= 0x2000000u;
            FsRtlCheckOplockEx((POPLOCK)(v90[3] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
            v80 = v90[1];
            if ( (*(_DWORD *)(v90[1] + 176) & 0x10000000) != 0 && (v90[5] & 0x4000) != 0 )
            {
              NtfsUpdateNormalizedName(a1, 0);
              v80 = v90[1];
            }
            if ( (v90[5] & 0x1000) != 0 )
            {
              NtfsUpdateFcbTimestamps(*(_QWORD *)(v90[3] + 168), 2684354576LL);
              v80 = v90[1];
            }
            NtfsUpdateFileTimestampsForChange(v80, a6, ~(*(_DWORD *)(v80 + 176) >> 6) & 0x400000);
            v81 = BYTE1(v90[5]);
            if ( (v90[5] & 0x100) == 0 )
            {
LABEL_368:
              *(_WORD *)(v90[1] + 190) -= WORD2(v90[5]);
              *(_WORD *)(v90[1] + 188) -= WORD2(v90[5]);
              goto LABEL_372;
            }
            v82 = 0;
            v112 = 0;
            if ( v117
              && (v90[5] & 0x2000) != 0
              && ((v90[5] & 0x80000) == 0 && (v90[5] & 0x400) == 0
               || (v90[5] & 0x4000) != 0 && (v90[5] & 0x1000) != 0 && (v90[5] & 0x200000) == 0) )
            {
              v83 = v96;
              NtfsReportDirNotify(
                a1,
                v88[0],
                v96,
                (unsigned int)v116,
                v116[0] - (unsigned __int16)v109,
                0LL,
                ((*(_DWORD *)(v90[2] + 176) & 0x10000000) != 0) + 1,
                2,
                *(_QWORD *)(*(_QWORD *)v88 + 168LL),
                v90[2]);
              v81 = BYTE1(v90[5]);
            }
            else
            {
              v83 = v96;
            }
            if ( (v81 & 0x10) != 0 )
            {
              if ( (v90[5] & 0x20000) != 0 || (v84 = 4, (v81 & 0x40) == 0) )
                v84 = 2;
              NtfsReportDirNotify(
                a1,
                v90[3],
                v83,
                (unsigned int)v126,
                v105,
                0LL,
                ((*(_DWORD *)(v90[1] + 176) & 0x10000000) != 0) + 1,
                v84,
                *(_QWORD *)(v90[3] + 168),
                v90[1]);
              v81 = BYTE1(v90[5]);
            }
            if ( (v90[5] & 0x20) == 0
              || (v90[5] & 0x80000) != 0 && (v81 & 4) == 0
              || (v81 & 0x20) != 0 && ((v81 & 4) == 0 || (v81 & 0x40) != 0 && (v81 & 0x10) != 0) )
            {
              v82 = ((*(_DWORD *)(v90[1] + 176) & 0x10000000) != 0) + 1;
              v92 = (2 * (~BYTE2(v90[5]) & 2)) | 1;
            }
            else
            {
              if ( (v81 & 0x20) == 0 || (v81 & 2) != 0 )
                goto LABEL_362;
              v82 = 508;
              v92 = 3;
            }
            v112 = v82;
LABEL_362:
            if ( v82 )
              NtfsReportDirNotify(
                a1,
                v88[0],
                v83,
                (unsigned int)&v104,
                v104.m128i_u16[0] - (unsigned __int16)v98,
                0LL,
                v82,
                v92,
                *(_QWORD *)(*(_QWORD *)v88 + 168LL),
                v90[1]);
            if ( HIBYTE(v90[5]) && ((v82 & 4) == 0 || v92 != 3) )
              NtfsReportDirNotify(
                a1,
                v88[0],
                v83,
                (unsigned int)&v104,
                v104.m128i_u16[0] - (unsigned __int16)v98,
                0LL,
                4,
                3,
                *(_QWORD *)(*(_QWORD *)v88 + 168LL),
                v90[1]);
            goto LABEL_368;
          }
          NtfsRemoveLink(a1, 0LL, 0LL);
          ++WORD2(v90[5]);
          LOBYTE(v8) = v92;
        }
        else
        {
          LOBYTE(v8) = v92;
          Status = NtfsRemoveSupersededTarget(
                     a1,
                     v17,
                     *(__int64 *)v88,
                     *(_QWORD **)v108,
                     v46,
                     v90[1],
                     Irp,
                     a6,
                     v120 != 0,
                     (v92 & 0x40) != 0,
                     (__int64)&v109,
                     (__int64)v90);
          if ( Status )
            goto LABEL_372;
        }
      }
      v50 = 14;
      goto LABEL_195;
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(__int64 *)v88, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)v88 + 168LL), *(__int64 *)v88, 2) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 992565LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992565LL);
      }
      if ( (*(_DWORD *)(*(_QWORD *)v88 + 184LL) & 0x200) != 0 )
        NtfsSnapshotScb(a1, *(__int64 *)v88);
    }
    v32 = *(_QWORD *)(*(_QWORD *)v88 + 168LL);
    if ( (*(_DWORD *)(v32 + 176) & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, v32, 0, 0, 0LL);
      if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 992603LL);
        Status = -1073741183;
        goto LABEL_372;
      }
    }
    if ( !*(_WORD *)(*(_QWORD *)(*(_QWORD *)v88 + 168LL) + 188LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 992616LL);
      Status = -1073741738;
      goto LABEL_372;
    }
    BYTE2(v90[5]) |= 2u;
    if ( !*(_WORD *)(*(_QWORD *)v88 + 624LL) )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0
        && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
        && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v96 + 2152)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 992641LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992641LL);
      }
      NtfsBuildNormalizedNameWithTxfIsolation(a1, 0LL, 0LL, *(_QWORD *)v88 + 624LL);
    }
    if ( (*(_DWORD *)(v130[0] + 4LL) & 8) == 0
      || (*(_DWORD *)(v90[1] + 176) & 0x10000000) == 0
      || !(unsigned __int8)NtfsCheckIfScbChild(a1, v101, *(_QWORD *)v88) )
    {
      goto LABEL_80;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_60;
    v23 = 992668LL;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v23);
    goto LABEL_60;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 992239LL);
  return 3221225485LL;
}
