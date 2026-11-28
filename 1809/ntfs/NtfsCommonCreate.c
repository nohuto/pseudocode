/*
 * XREFs of NtfsCommonCreate @ 0x1C00D0EA0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsCommonQueryOpen @ 0x1C00CCC60 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsCommonCreateCallout @ 0x1C0108860 (NtfsCommonCreateCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcbAccessFlags @ 0x1C0006F60 (NtfsSetCcbAccessFlags.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     NtfsDissectName @ 0x1C0022778 (NtfsDissectName.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C0022ADC (NtfsRemoveFromFileRecordCache.c)
 *     NtfsPrivilegeCheck @ 0x1C0029BCC (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C0040BE0 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C0040D58 (WPP_SF_qqqqq_HEX_DDDD.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00AE61C (NtfsInsertPrefixHashEntry.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00B190C (NtfsTelemetryNamedStreams.c)
 *     NtfsReinitializeIndexContext @ 0x1C00B9B4C (NtfsReinitializeIndexContext.c)
 *     NtfsLookupEntry @ 0x1C00BB510 (NtfsLookupEntry.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsAccessCheck @ 0x1C00C7A30 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsAddScbToFspClose @ 0x1C00CC6C8 (NtfsAddScbToFspClose.c)
 *     NtfsPingVolume @ 0x1C00D39B0 (NtfsPingVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCompleteCreateRequest @ 0x1C00D3AD0 (NtfsCompleteCreateRequest.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C00E6110 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00E61A0 (NtfsUpdateBackingFileObject.c)
 *     NtfsIsFileNameValid @ 0x1C00EE790 (NtfsIsFileNameValid.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsOpenSubdirectory @ 0x1C00F7700 (NtfsOpenSubdirectory.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 *     NtfsCleanupIndexContext @ 0x1C01156D0 (NtfsCleanupIndexContext.c)
 *     NtfsInsertPrefix @ 0x1C0116F80 (NtfsInsertPrefix.c)
 *     TxfGetCurrentFileInfo @ 0x1C011700C (TxfGetCurrentFileInfo.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsQueryInformationForCreate @ 0x1C0120030 (NtfsQueryInformationForCreate.c)
 *     NtfsTelemetryCreateFile @ 0x1C0123F80 (NtfsTelemetryCreateFile.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0126D74 (NtfsLookupOpenReparseEcp.c)
 *     NtfsRepairExceptionFilterForCreate @ 0x1C0128ED0 (NtfsRepairExceptionFilterForCreate.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     NtfsCompleteLargeAllocation @ 0x1C013A26C (NtfsCompleteLargeAllocation.c)
 *     TxfCheckPathComponent @ 0x1C013E3A8 (TxfCheckPathComponent.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C014A308 (NtfsBackoutFailedOpensPriv.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C014BCBC (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01B5C5C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsLookupObjectId @ 0x1C01CB210 (NtfsLookupObjectId.c)
 *     NtfsTelemetryTxf @ 0x1C0220610 (NtfsTelemetryTxf.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, PIRP Irp, __int64 a3)
{
  __int64 v3; // rdi
  PIRP v4; // r14
  __int64 v5; // rsi
  __int64 v6; // r13
  _QWORD *v7; // r12
  struct _ECP_LIST *v8; // rcx
  unsigned __int16 **v9; // rbx
  unsigned __int16 *v10; // rdx
  unsigned __int16 v11; // r8
  __int16 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 *v15; // rax
  int v16; // eax
  int v17; // eax
  int NewFile; // ebx
  __int64 v19; // r8
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  KPROCESSOR_MODE v24; // al
  unsigned __int16 *v26; // rcx
  int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r8
  int v33; // eax
  __int128 v34; // xmm0
  int *v35; // r15
  int v36; // ecx
  int v37; // edx
  __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // rdx
  unsigned __int8 v41; // dl
  __int64 v42; // rdx
  int v43; // r9d
  int v44; // r8d
  __int64 v45; // rax
  __int64 v46; // rax
  __int16 v47; // cx
  __int64 *v48; // rax
  __int64 v49; // rax
  __int64 *v50; // rax
  int v51; // eax
  __int64 v52; // r8
  int v53; // r8d
  __int64 v54; // rax
  unsigned __int16 v55; // cx
  __int64 v56; // rdx
  _WORD *v57; // r8
  unsigned __int16 v58; // r8
  unsigned __int16 v59; // cx
  int v60; // edx
  unsigned int v61; // edx
  int StartingNode; // eax
  UNICODE_STRING v63; // xmm6
  char v64; // bl
  int v65; // eax
  unsigned int CurrentFileInfo; // eax
  char v67; // dl
  __int64 v68; // rax
  int v69; // ecx
  __int64 v70; // rax
  __int64 v71; // rax
  unsigned int v72; // ecx
  __int64 v73; // rax
  __int64 v74; // r8
  __int16 v75; // ax
  __int16 v76; // dx
  __int16 v77; // cx
  int ReparsePointValue; // eax
  __int64 Scb; // rax
  __int64 v80; // r13
  __int64 v81; // rdx
  int v82; // r8d
  int v83; // eax
  PVOID v84; // rdx
  char *v85; // rbx
  char v86; // al
  int v87; // r9d
  unsigned int v88; // r9d
  int v89; // r10d
  int v90; // eax
  int v91; // eax
  int v92; // eax
  USHORT Length; // dx
  int v94; // eax
  __int64 v95; // rax
  int v96; // ecx
  unsigned int v97; // eax
  int v98; // ecx
  __int64 v99; // rax
  __int64 v100; // rax
  char v101; // al
  __int64 v102; // r12
  int v103; // eax
  bool v104; // zf
  __int64 v105; // rax
  __int64 v106; // rdx
  _DWORD *v107; // r12
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // rdx
  __int64 v111; // rax
  void *v112; // rcx
  __int64 v113; // r15
  __int64 v114; // rdx
  __int64 *v115; // r13
  __int64 v116; // rax
  int v117; // r13d
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rax
  unsigned int v121; // ecx
  int v122; // r11d
  int v123; // r8d
  __int64 v124; // rdx
  int v125; // r9d
  BOOL v126; // eax
  __int64 v127; // r9
  int v128; // edx
  bool v129; // zf
  __int64 v130; // rdx
  int v131; // ecx
  __int64 v132; // rdx
  int v133; // eax
  __int64 v134; // r13
  void *v135; // rcx
  struct _KTRANSACTION *v136; // rcx
  _FILE_OBJECT *v137; // rcx
  PLARGE_INTEGER Timeout; // [rsp+B8h] [rbp-1C8h]
  int v139; // [rsp+E8h] [rbp-198h]
  int v140; // [rsp+E8h] [rbp-198h]
  int v141; // [rsp+F0h] [rbp-190h]
  int v142; // [rsp+F0h] [rbp-190h]
  int v143; // [rsp+F8h] [rbp-188h]
  int v144; // [rsp+F8h] [rbp-188h]
  int v145; // [rsp+108h] [rbp-178h]
  unsigned int InformationForQueryOpen; // [rsp+108h] [rbp-178h]
  unsigned __int8 v147; // [rsp+10Ch] [rbp-174h]
  __int64 v148; // [rsp+110h] [rbp-170h]
  __int64 v149; // [rsp+118h] [rbp-168h]
  __int64 v150; // [rsp+120h] [rbp-160h] BYREF
  PIRP v151; // [rsp+128h] [rbp-158h]
  char v152; // [rsp+130h] [rbp-150h]
  char v153; // [rsp+131h] [rbp-14Fh] BYREF
  char v154[6]; // [rsp+132h] [rbp-14Eh] BYREF
  __int64 v155; // [rsp+138h] [rbp-148h]
  __int64 v156; // [rsp+140h] [rbp-140h] BYREF
  char v157; // [rsp+148h] [rbp-138h]
  char v158; // [rsp+149h] [rbp-137h]
  char v159[2]; // [rsp+14Ah] [rbp-136h] BYREF
  int v160; // [rsp+14Ch] [rbp-134h]
  PVOID Entry; // [rsp+150h] [rbp-130h] BYREF
  PVOID Bcb; // [rsp+158h] [rbp-128h] BYREF
  int v163; // [rsp+160h] [rbp-120h] BYREF
  __int64 v164; // [rsp+168h] [rbp-118h] BYREF
  __int64 v165; // [rsp+170h] [rbp-110h] BYREF
  __int64 v166; // [rsp+178h] [rbp-108h] BYREF
  __int16 v167; // [rsp+184h] [rbp-FCh] BYREF
  _DWORD *v168; // [rsp+188h] [rbp-F8h]
  UNICODE_STRING v169; // [rsp+198h] [rbp-E8h] BYREF
  __int64 v170; // [rsp+1A8h] [rbp-D8h]
  __int64 v171; // [rsp+1B0h] [rbp-D0h]
  __int64 v172; // [rsp+1B8h] [rbp-C8h]
  PECP_LIST EcpList; // [rsp+1C0h] [rbp-C0h] BYREF
  _UNICODE_STRING v174; // [rsp+1C8h] [rbp-B8h] BYREF
  PVOID P; // [rsp+1D8h] [rbp-A8h] BYREF
  __int64 v176; // [rsp+1E0h] [rbp-A0h] BYREF
  POPLOCK_FS_PREPOST_IRP v177; // [rsp+1F0h] [rbp-90h]
  UNICODE_STRING v178; // [rsp+208h] [rbp-78h]
  __int64 v179[2]; // [rsp+218h] [rbp-68h] BYREF
  __int64 v180; // [rsp+228h] [rbp-58h]

  v3 = a3;
  v4 = Irp;
  v5 = a1;
  v148 = a1;
  v151 = Irp;
  v149 = a3;
  v170 = a3;
  v160 = 0;
  v163 = 0;
  v165 = 0LL;
  v156 = 0LL;
  v167 = 0;
  P = 0LL;
  v166 = 0LL;
  Bcb = 0LL;
  Entry = 0LL;
  v154[0] = 0;
  LOBYTE(v150) = 1;
  v152 = 0;
  v172 = a3;
  v171 = a3 + 16;
  v153 = 0;
  EcpList = 0LL;
  v155 = *(_QWORD *)(a1 + 64);
  v168 = (_DWORD *)v155;
  v6 = a3 + 176;
  v7 = (_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 48LL);
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 128) = 0LL;
  if ( IoGetIrpExtraCreateParameter(Irp, &EcpList) >= 0 )
  {
    v8 = EcpList;
    if ( EcpList )
    {
      if ( *((_BYTE *)v4 + 64) )
      {
LABEL_96:
        FsRtlFindExtraCreateParameter(v8, &GUID_ECP_QUERY_ON_CREATE, (PVOID *)(v3 + 208), (ULONG *)(v3 + 204));
        goto LABEL_97;
      }
      if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
        *(_DWORD *)(v5 + 396) |= 0x100000u;
      v9 = (unsigned __int16 **)(v3 + 224);
      FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 224), 0LL);
      if ( !*(_QWORD *)(v3 + 224) )
      {
LABEL_95:
        FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v3 + 232), 0LL);
        v8 = EcpList;
        goto LABEL_96;
      }
      FsRtlAcknowledgeEcp(*(PVOID *)(v3 + 224));
      v10 = *v9;
      v11 = **v9;
      if ( v11 < 6u
        || (v12 = v10[1], (v12 & 2) != 0) && v11 < 0x10u
        || (v12 & 4) != 0 && (v11 < 0x18u || (v13 = *((_QWORD *)v10 + 2), v13 < 0) || v13 > *(_QWORD *)(v155 + 7704))
        || (v12 & 8) != 0
        && (v11 < 0x20u || (v14 = *((_QWORD *)v10 + 3), v14 < 0) || (v12 & 4) == 0 || v14 > *((_QWORD *)v10 + 2))
        || (v12 & 0x10) != 0
        && (v11 < 0x28u
         || (v15 = (__int64 *)*((_QWORD *)v10 + 4), *v15 < -1)
         || v15[1] < -1
         || v15[2] < -1
         || v15[3] < -1)
        || (v12 & 0x20) != 0 && v11 < 0x2Cu
        || (v12 & 0x800) != 0 && (v11 < 0x30u || (*((_DWORD *)v10 + 11) & 0xFFFFFFF0) != 0)
        || (v12 & 0x40) != 0
        && (v11 < 0x3Cu
         || (v16 = *((_DWORD *)v10 + 14), (v16 & 0xFFA50048) != 0)
         || (v17 = v16 & 0x180000) != 0 && v17 != 1572864) )
      {
        NewFile = -1073741811;
        NtfsCompleteCreateRequest(v5, v3, v4, 3221225485LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)NewFile;
        v19 = 657814LL;
        goto LABEL_593;
      }
      if ( (v12 & 0x80) != 0 && (v11 < 0x44u || (*((_DWORD *)v10 + 15) & 1) != 0 && v11 < 0x58u) )
      {
        NewFile = -1073741811;
        NtfsCompleteCreateRequest(v5, v3, v4, 3221225485LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)NewFile;
        v19 = 657833LL;
LABEL_593:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewFile, v19);
        return (unsigned int)NewFile;
      }
      if ( v12 < 0 && v11 < 0x4Cu )
      {
        NewFile = -1073741811;
        NtfsCompleteCreateRequest(v5, v3, v4, 3221225485LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)NewFile;
        v19 = 657848LL;
        goto LABEL_593;
      }
      if ( (v12 & 0x100) == 0 )
      {
        v20 = (v12 & 0x80) != 0 ? *((_DWORD *)v10 + 15) : 0;
        if ( (v20 & 0xFFFFFFFE) != 0
          || ((v12 & 0x80) == 0 ? (LOBYTE(v21) = 0) : (v21 = *((_DWORD *)v10 + 15)),
              (v21 & 1) == 0 ? (LOBYTE(v22) = 0) : (v22 = *((_DWORD *)v10 + 19)),
              (v22 & 1) != 0 && (*((_DWORD *)v10 + 20) & 1) != 0 && (dword_1C009076C & 1) == 0) )
        {
          NewFile = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, v4, 3221225659LL);
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)NewFile;
          v19 = 657877LL;
          goto LABEL_593;
        }
      }
      if ( (v12 & 0x100) == 0 )
      {
        if ( (v12 & 0x40) == 0 )
        {
LABEL_71:
          if ( (*(_DWORD *)(v155 + 24) & 0x40000) != 0
            && ((v12 & 1) != 0 || (v12 & 0x40) != 0 && (v10[28] & *(_WORD *)(*(_QWORD *)v6 + 24LL) & 0xA00) != 0) )
          {
            NtfsCompleteCreateRequest(v5, v3, v4, 3221226650LL);
            if ( NtfsStatusDebugFlags )
            {
              v23 = 657921LL;
LABEL_118:
              NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v23);
              return 3221226650LL;
            }
            return 3221226650LL;
          }
          if ( (v12 & 8) != 0
            && *((__int64 *)v10 + 3) > 0
            && (v12 & 1) == 0
            && ((v12 & 0x40) == 0 || (v10[28] & *(_WORD *)(*(_QWORD *)v6 + 24LL) & 0xA00) == 0) )
          {
            v24 = NtfsEffectiveMode((__int64)v4);
            if ( !NtfsPrivilegeCheck(
                    28,
                    (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 8LL) + 8LL) + 32LL),
                    v24) )
            {
              NtfsCompleteCreateRequest(v5, v3, v4, 3221225569LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 657940LL);
              return 3221225569LL;
            }
          }
          v26 = *v9;
          if ( ((*v9)[1] & 0x800) != 0 )
          {
            *(_DWORD *)(v5 + 232) = *((_DWORD *)v26 + 11);
            (*v9)[2] |= 0x400u;
            v26 = *(unsigned __int16 **)(v3 + 224);
          }
          if ( *((char *)v26 + 2) < 0 )
          {
            v26[2] |= 0x80u;
            v26 = *(unsigned __int16 **)(v3 + 224);
          }
          if ( *((char *)v26 + 2) >= 0 )
            LOBYTE(v27) = 0;
          else
            v27 = *((_DWORD *)v26 + 15);
          if ( (v27 & 1) != 0 )
          {
            *((_DWORD *)v26 + 16) |= 1u;
            *((_DWORD *)*v9 + 21) = 0;
          }
          goto LABEL_95;
        }
        if ( (*((_DWORD *)v10 + 14) & 0xFFA54048) != 0 )
        {
          *((_DWORD *)v10 + 14) &= 0xFFA54048;
          (*v9)[2] |= 0x40u;
          NewFile = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, v4, 3221225659LL);
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)NewFile;
          v19 = 657895LL;
          goto LABEL_593;
        }
      }
      if ( (v12 & 0x40) != 0 && (*((_DWORD *)v10 + 14) & 0x800) != 0 && (*(_WORD *)(*(_QWORD *)v6 + 24LL) & 0x4000) != 0 )
      {
        NewFile = -1073741637;
        NtfsCompleteCreateRequest(v5, v3, v4, 3221225659LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)NewFile;
        v19 = 657907LL;
        goto LABEL_593;
      }
      goto LABEL_71;
    }
  }
LABEL_97:
  v28 = *(_QWORD *)v6;
  if ( (*(_DWORD *)(*(_QWORD *)v6 + 16LL) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(v5 + 12) & 0x100000) == 0 )
    {
      v143 = *(_DWORD *)(v28 + 32);
      v141 = *(unsigned __int16 *)(v28 + 26);
      v139 = *(unsigned __int16 *)(v28 + 24);
      v29 = v155;
      WPP_SF_qqqqq_HEX_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        (__int64)&WPP_39dd06db317333985f3addb71d14309c_Traceguids,
        v4,
        v5,
        v155,
        *v7,
        *(_QWORD *)(*v7 + 64LL),
        *v7 + 88LL,
        *(_DWORD *)(*(_QWORD *)v6 + 16LL),
        v139,
        v141,
        v143);
      goto LABEL_111;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*(_DWORD *)(v5 + 12) & 0x100000) == 0 )
  {
    v144 = *(_DWORD *)(v28 + 32);
    v142 = *(unsigned __int16 *)(v28 + 26);
    v140 = *(unsigned __int16 *)(v28 + 24);
    v29 = v155;
    WPP_SF_qqqqqZDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      (__int64)&WPP_39dd06db317333985f3addb71d14309c_Traceguids,
      v4,
      v5,
      v155,
      *v7,
      *(_QWORD *)(*v7 + 64LL),
      *v7 + 88LL,
      *(_DWORD *)(*(_QWORD *)v6 + 16LL),
      v140,
      v142,
      v144);
    goto LABEL_111;
  }
  v29 = v155;
LABEL_111:
  v30 = *(_QWORD *)v6;
  if ( (*(_BYTE *)(*(_QWORD *)v6 + 16LL) & 0x41) == 0x41
    || (v31 = *((_QWORD *)v4 + 11), v31 > *(_QWORD *)(v29 + 7704))
    || v31 < 0 )
  {
    NewFile = -1073741811;
    NtfsCompleteCreateRequest(v5, v3, v4, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)NewFile;
    v19 = 658042LL;
    goto LABEL_593;
  }
  v32 = 0x4000LL;
  if ( (*(_DWORD *)(v29 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v30 + 24) & 0x4000) != 0 )
    {
      NtfsCompleteCreateRequest(v5, v3, v4, 3221226650LL);
      if ( NtfsStatusDebugFlags )
      {
        v23 = 658056LL;
        goto LABEL_118;
      }
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v30 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v30 + 16) = *(_DWORD *)(*(_QWORD *)v6 + 16LL) | 0x8000;
  }
  v33 = *(_DWORD *)(v5 + 8);
  if ( (v33 & 1) == 0 )
    return NtfsPostRequest((_DWORD *)v5, (__int64)v4, 1, 0);
  if ( (v33 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 8) &= ~0x200000u;
  }
  if ( *((_BYTE *)v4 + 68) )
  {
    NtfsCompleteCreateRequest(v5, v3, v4, 3221225760LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 658123LL);
    return 3221225760LL;
  }
  LOWORD(v176) = 0;
  *(_QWORD *)(v5 + 168) = v3;
  if ( (*(_BYTE *)(*(_QWORD *)v6 + 2LL) & 2) != 0 )
    *(_DWORD *)(v5 + 8) |= 0x100u;
  v34 = *(_OWORD *)(*v7 + 88LL);
  *(_OWORD *)v3 = v34;
  *(_OWORD *)v171 = v34;
  if ( *(_BYTE *)(v29 + 8282) || *(_DWORD *)(v29 + 8284) + *(_DWORD *)(v29 + 8288) > (unsigned int)NtfsThrottleCreates )
    NtfsFspCloseInternal(v29, 0LL, 0LL, 0LL);
  LOBYTE(v32) = 1;
  if ( (*(_DWORD *)(v5 + 8) & 0x100) != 0 )
    NtfsAcquireExclusiveVcb(v5, v29, v32);
  else
    NtfsAcquireSharedVcb(v5, v29, v32);
  v35 = (int *)(v3 + 156);
  v36 = *(_DWORD *)(v3 + 156) | 0x800;
  *(_DWORD *)(v3 + 156) = v36;
  v37 = *(_DWORD *)(v29 + 4);
  if ( (v37 & 0x802) != 0 )
  {
    if ( (v37 & 0x800) != 0 && (*(_DWORD *)(v5 + 8) & 0x100) == 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v29 + 2152));
      *v35 &= ~0x800u;
      *(_DWORD *)(v5 + 8) |= 0x100u;
      LOBYTE(v38) = 1;
      NtfsAcquireExclusiveVcb(v5, v29, v38);
      *v35 |= 0x800u;
      v37 = *(_DWORD *)(v29 + 4);
    }
    if ( (v37 & 0x800000) != 0 && *(_QWORD *)(*v7 + 64LL) )
    {
      NewFile = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_147:
        v145 = NewFile;
        v3 = v149;
        v4 = v151;
        v5 = v148;
        goto LABEL_452;
      }
      v39 = 658224LL;
    }
    else
    {
      NewFile = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_147;
      v39 = 658228LL;
    }
LABEL_146:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewFile, v39);
    goto LABEL_147;
  }
  if ( (v37 & 0x20) != 0 )
  {
    NewFile = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_147;
    v39 = 658240LL;
    goto LABEL_146;
  }
  v40 = *(_QWORD *)v6;
  if ( *(char *)(*(_QWORD *)v6 + 2LL) >= 0 )
  {
    v36 |= 0x20u;
    *v35 = v36;
    v40 = *(_QWORD *)(v3 + 176);
  }
  if ( (*(_DWORD *)(v40 + 16) & 0x2000) != 0 )
  {
    *v35 = v36 | 0x40;
    v40 = *(_QWORD *)(v3 + 176);
  }
  v41 = *(_BYTE *)(v40 + 19);
  v147 = v41;
  if ( *(_QWORD *)(v3 + 224) )
  {
    if ( v41 == 1 )
    {
      NewFile = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_147;
      v39 = 658284LL;
      goto LABEL_146;
    }
    if ( v41 != 2 )
    {
      NewFile = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_147;
      v39 = 658289LL;
      goto LABEL_146;
    }
  }
  if ( (*(_DWORD *)(v29 + 4) & 1) == 0 || !(unsigned __int8)NtfsPingVolume(v5, v29, 0LL) )
  {
    *(_DWORD *)(v5 + 4) |= 0x200000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v148, 3221225688LL, 658309LL);
    NtfsRaiseStatusInternal(v148, -1073741608, 0, 0, 658309LL);
  }
  if ( (v147 & 0xFA) == 0 && v147 != 1
    || (v42 = *(_QWORD *)v6, (*(_DWORD *)(*(_QWORD *)v6 + 16LL) & 8) != 0)
    || (v43 = *(_DWORD *)(v5 + 396), (v43 & 0x10000) != 0)
    || *(_QWORD *)(v3 + 184)
    && ((v44 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 8LL)
                                                                                       + 24LL),
         (v44 & 0x2000000) != 0)
     || (v43 & 6) != 0
     || (v44 & 0x10D0116) != 0) )
  {
    *(_DWORD *)(v5 + 4) |= 0x10000u;
    v42 = *(_QWORD *)(v3 + 176);
  }
  if ( (*(_BYTE *)(v42 + 2) & 2) != 0
    && (*(_QWORD *)(v29 + 8264) != v29 + 8264 || *(_QWORD *)(v29 + 8296) != v29 + 8296) )
  {
    LOBYTE(v42) = 1;
    NtfsFspCloseInternal(v29, v42, 0LL, 0LL);
  }
  v45 = *(_QWORD *)(*v7 + 64LL);
  if ( v45 )
  {
    *(_QWORD *)(*v7 + 16LL) = *(_QWORD *)(v45 + 16);
    if ( *(_WORD *)v3 && **(_WORD **)(v3 + 8) == 58 && (unsigned __int8)(v147 - 2) <= 1u )
      *(_DWORD *)(v5 + 4) |= 0x10000u;
    v46 = *(_QWORD *)(*(_QWORD *)(*v7 + 64LL) + 32LL);
    if ( v46 && (*(_DWORD *)(v46 + 8) & 0x10) != 0 )
      *v35 |= 0x400000u;
  }
  if ( (*v35 & 0x40) != 0 )
  {
    v47 = *(_WORD *)v3;
    if ( ((*(_WORD *)v3 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v47 - 16) & 0xFFFD) != 0 )
      {
        NewFile = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_147;
        v39 = 658472LL;
        goto LABEL_146;
      }
      if ( v47 == 16 )
      {
        v48 = *(__int64 **)(*v7 + 96LL);
        if ( !v48[1] )
        {
          v49 = *v48;
LABEL_207:
          v164 = v49;
          goto LABEL_208;
        }
      }
      if ( v47 != 18 || (v50 = *(__int64 **)(*v7 + 96LL), *(__int64 *)((char *)v50 + 10)) )
      {
        if ( !*(_QWORD *)(v29 + 160) )
        {
          NewFile = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_147;
          v39 = 658467LL;
          goto LABEL_146;
        }
        if ( (int)NtfsLookupObjectId(v5) < 0 )
        {
          NewFile = -1073741772;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_147;
          v39 = 658458LL;
          goto LABEL_146;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v29 + 8536));
        v3 = v149;
        v4 = v151;
        v5 = v148;
LABEL_208:
        *(_QWORD *)(*v7 + 96LL) = 0LL;
        *(_WORD *)(*v7 + 88LL) = 0;
        v51 = NtfsOpenFcbById(v5, (__int64)&NtfsEmptyString, 0, v3);
        NewFile = v51;
        v145 = v51;
        if ( v51 != 259 && v51 != 871 )
        {
          v53 = *(_DWORD *)(v170 + 156);
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 8LL) + 8LL) + 12LL) & 1) != 0 )
            v52 = v53 & 0xFFFFFFEF;
          else
            v52 = v53 | 0x10u;
          *(_DWORD *)(v170 + 156) = v52;
          *(_QWORD *)(*v7 + 96LL) = *(_QWORD *)(v3 + 8);
          *(_WORD *)(*v7 + 88LL) = *(_WORD *)v3;
        }
        goto LABEL_444;
      }
    }
    else
    {
      v50 = *(__int64 **)(*(_QWORD *)(v170 + 32) + 96LL);
      if ( v47 == 8 )
      {
        v49 = *v50;
        goto LABEL_207;
      }
    }
    v49 = *(__int64 *)((char *)v50 + 2);
    goto LABEL_207;
  }
  v54 = *v7;
  v55 = *(_WORD *)(*v7 + 88LL);
  v56 = *v7;
  if ( v55 > 2u )
  {
    v57 = *(_WORD **)(v54 + 96);
    if ( v57[1] == 92 && *v57 == 92 )
    {
      *(_WORD *)(v54 + 88) = v55 - 2;
      memmove(*(void **)(*v7 + 96LL), (const void *)(*(_QWORD *)(*v7 + 96LL) + 2LL), *(unsigned __int16 *)(*v7 + 88LL));
      v56 = *v7;
      if ( *(_WORD *)(*v7 + 88LL) > 2u && *(_WORD *)(*(_QWORD *)(*v7 + 96LL) + 2LL) == 92 )
      {
        NewFile = -1073741773;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_147;
        v39 = 658542LL;
        goto LABEL_146;
      }
    }
  }
  v58 = *(_WORD *)(v56 + 88);
  if ( v58 )
  {
    if ( *(_QWORD *)(v56 + 64) && **(_WORD **)(v56 + 96) == 92 )
    {
      NewFile = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_147;
      v39 = 658558LL;
      goto LABEL_146;
    }
    if ( *(_WORD *)(*(_QWORD *)(v56 + 96) + 2 * ((unsigned __int64)v58 >> 1) - 2) == 92 && v58 > 2u )
    {
      *v35 |= 8u;
      *(_WORD *)(*v7 + 88LL) -= 2;
      v59 = *(_WORD *)(*v7 + 88LL);
      if ( v59 )
      {
        if ( *(_WORD *)(*(_QWORD *)(*v7 + 96LL) + 2 * ((unsigned __int64)v59 >> 1) - 2) == 92 )
        {
          NewFile = -1073741773;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_147;
          v39 = 658580LL;
          goto LABEL_146;
        }
      }
    }
  }
  v60 = *(_DWORD *)(v170 + 156);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 8LL) + 8LL) + 12LL) & 1) != 0 )
    v61 = v60 & 0xFFFFFFEF;
  else
    v61 = v60 | 0x10;
  *(_DWORD *)(v170 + 156) = v61;
  StartingNode = NtfsFindStartingNode(v5, (__int64)&v163, (__int64)&v156, (__int64)&v165, v3);
  NewFile = StartingNode;
  v145 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 || !v169.Length )
    goto LABEL_444;
  v160 = StartingNode;
  *v35 |= 0x2000u;
  v63 = v178;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (*v35 & 0x80000) == 0
          && ((*v35 & 0x200) == 0
           || (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) == 0) )
        {
          goto LABEL_282;
        }
        v64 = 1;
        v157 = 1;
        v65 = *v35;
        if ( (*v35 & 0x80000) == 0 )
        {
          CurrentFileInfo = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
          NtfsLookupOpenReparseEcp(v5, v3, CurrentFileInfo, 0LL);
          if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) != 0
            && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 200)) )
          {
            v67 = 1;
            v68 = *(_QWORD *)(v3 + 216);
            if ( v68 && (*(_DWORD *)(v68 + 20) & 2) != 0 )
            {
LABEL_249:
              *v35 &= ~0x20000u;
              goto LABEL_250;
            }
          }
          else
          {
            v67 = 0;
            v73 = *(_QWORD *)(v3 + 216);
            if ( !v73 || (*(_DWORD *)(v73 + 20) & 0x10) != 0 )
              goto LABEL_249;
          }
          *v35 |= 0x20000u;
LABEL_250:
          v69 = *v35;
          if ( v67 )
          {
            v71 = *(_QWORD *)(v3 + 216);
            if ( !v71 || (*(_DWORD *)(v71 + 20) & 4) == 0 )
              goto LABEL_260;
          }
          else
          {
            v70 = *(_QWORD *)(v3 + 216);
            if ( v70 && (*(_DWORD *)(v70 + 20) & 0x10) == 0 )
            {
LABEL_260:
              v72 = v69 | 0x40000;
              goto LABEL_261;
            }
          }
          v72 = v69 & 0xFFFBFFFF;
LABEL_261:
          *v35 = v72;
          LOBYTE(v65) = v72;
          if ( (v72 & 0x60000) != 0 )
          {
            v64 = 0;
            v157 = 0;
            if ( (v72 & 0x60000) != 0x60000 )
            {
              LOBYTE(v65) = v72;
              *v35 = v72 | 0x80000;
              v63 = v169;
              v178 = v169;
            }
          }
        }
        if ( v64 )
        {
          if ( (v65 & 0x10) != 0 )
          {
            v74 = *(_QWORD *)(v3 + 96);
            if ( (*(_DWORD *)(v74 + 176) & 0x10000000) != 0 )
              NtfsAccessCheck(v5, v3, (_QWORD *)v74, 0LL, (__int64)v4, 32, 1, 0, 1);
            else
              NtfsAccessCheck(v5, v3, (_QWORD *)v74, 0LL, (__int64)v4, 1179785, 1, 0, 0);
          }
          if ( *(_QWORD *)(v3 + 136) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 260LL, 658890LL);
            NewFile = 260;
            v145 = 260;
            v3 = v149;
            v4 = v151;
            v5 = v148;
            goto LABEL_444;
          }
          v75 = *(_WORD *)(v3 + 66);
          v76 = *(_WORD *)(v3 + 64);
          v77 = v75 + v76;
          if ( v75 )
          {
            v77 += 4;
          }
          else if ( v76 )
          {
            v77 += 2;
          }
          if ( v169.Length )
            v77 += 2;
          ReparsePointValue = NtfsGetReparsePointValue(v5, v169.Length + v77, 0);
          NewFile = ReparsePointValue;
          v145 = ReparsePointValue;
          if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
            goto LABEL_444;
        }
LABEL_282:
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) == 0 )
        {
          NewFile = -1073741766;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658949LL);
          v145 = -1073741766;
          v3 = v149;
          v4 = v151;
          v5 = v148;
          goto LABEL_444;
        }
        NewFile = NtfsDissectName(&v169, &v174, &v169);
        v145 = NewFile;
        if ( NewFile < 0 )
          goto LABEL_444;
        if ( v174.Length > 0x1FEu )
        {
          if ( v169.Length )
          {
            NewFile = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658978LL);
            v145 = -1073741766;
            v3 = v149;
            v4 = v151;
            v5 = v148;
          }
          else
          {
            NewFile = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658974LL);
            v145 = -1073741773;
            v3 = v149;
            v4 = v151;
            v5 = v148;
          }
          goto LABEL_444;
        }
        if ( v174.Length == 2 && *v174.Buffer == 46 )
        {
          if ( v169.Length )
          {
            NewFile = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658992LL);
            v145 = -1073741766;
            v3 = v149;
            v4 = v151;
            v5 = v148;
          }
          else
          {
            NewFile = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659000LL);
            v145 = -1073741773;
            v3 = v149;
            v4 = v151;
            v5 = v148;
          }
          goto LABEL_444;
        }
        Scb = NtfsCreateScb(v5, *(_QWORD *)(v3 + 96), 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v80 = Scb;
        v177 = (POPLOCK_FS_PREPOST_IRP)Scb;
        if ( (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
          *v35 |= 0x1000u;
        v81 = *(_QWORD *)(v3 + 128);
        if ( v81 && !*(_WORD *)(Scb + 624) && *(_WORD *)(v81 + 624) )
          NtfsUpdateNormalizedName(v5, 0);
        if ( v156 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v156 + 48) + 4LL) & 0x20100) == 0 && (*v35 & 0x201000) == 0 )
          {
            v82 = *(_DWORD *)(v3 + 84);
            if ( v82 )
            {
              if ( !v169.Length
                && (*(_DWORD *)(v156 + 4) & 0x20) == 0
                && (*v35 & 1) == 0
                && (*(_BYTE *)(*(_QWORD *)(v156 + 192) + 65LL) & 3) != 2 )
              {
                NtfsInsertPrefixHashEntry((unsigned int *)(v155 + 4888), v156, v82, *(_DWORD *)(v3 + 80));
              }
            }
          }
        }
        if ( *(_QWORD *)(v3 + 128) )
          *v35 &= ~0x400u;
        v83 = *v35;
        if ( (*v35 & 0x2000) == 0 )
        {
          NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(*(_QWORD *)(v3 + 128) + 168LL));
          *(_QWORD *)(v3 + 128) = 0LL;
          v83 = *(_DWORD *)(v3 + 156);
        }
        if ( (v83 & 0x10) != 0 )
          NtfsAccessCheck(v5, v3, *(_QWORD **)(v3 + 96), 0LL, (__int64)v4, 32, 1, 0, 1);
        if ( !(unsigned __int8)NtfsIsFileNameValid(&v174, 0LL) )
        {
          NewFile = -1073741773;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659135LL);
LABEL_328:
          v145 = -1073741773;
          v3 = v149;
          v4 = v151;
          v5 = v148;
          goto LABEL_444;
        }
        v84 = Entry;
        if ( !Entry )
        {
          v85 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
          Entry = v85;
          memset(v85, 0, 0x170uLL);
          memset(v85, 0, 0x58uLL);
          *((_QWORD *)v85 + 12) = v85 + 112;
          *((_WORD *)v85 + 164) = 3;
          v84 = Entry;
        }
        LOBYTE(v52) = (*v35 & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(v80 + 168) + 16LL) & 0x400) == 0;
        v86 = NtfsLookupEntry(
                v5,
                v80,
                v52,
                &v174.Length,
                &P,
                &v167,
                (__int64)v179,
                (__int64)&v166,
                (__int64)&Bcb,
                (__int64)v84);
        v87 = *(_DWORD *)(v170 + 156);
        if ( v86 )
          v88 = v87 | 0x4000;
        else
          v88 = v87 & 0xFFFFBFFF;
        *(_DWORD *)(v170 + 156) = v88;
        if ( *(_DWORD *)(v5 + 20) )
        {
          NtfsCheckpointCurrentTransaction(v5);
          NtfsReleaseSharedResources(v5);
          v88 = *(_DWORD *)(v3 + 156);
        }
        *v35 = v88 & 0xFFEFFFFF;
        if ( !*(_QWORD *)(v80 + 512) )
          goto LABEL_362;
        if ( (v88 & 0x20) == 0 || (v89 = 1, (*(_DWORD *)(*(_QWORD *)(v80 + 168) + 16LL) & 0x400) != 0) )
          v89 = 0;
        v90 = TxfCheckPathComponent(
                v5,
                v3,
                v80,
                &v174,
                v88 & 0x4000,
                v169.Length == 0,
                v147,
                *(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4,
                v88 & 0x400000,
                v89,
                &v164,
                v154,
                &v153);
        NewFile = v90;
        v145 = v90;
        if ( v153 )
          *v35 |= 0x200000u;
        if ( v90 )
        {
          if ( v90 != -1 )
            goto LABEL_444;
          if ( v154[0] )
          {
            *v35 |= 0x400000u;
            v91 = *v35;
          }
          else
          {
            v91 = *(_DWORD *)(v3 + 156);
          }
          *v35 = v91 | 0x4000;
          HIDWORD(v179[0]) = 0;
          NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*(_QWORD *)(v80 + 168) + 8LL));
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          v166 = 0LL;
          NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v3 + 96));
          *(_QWORD *)(v3 + 96) = 0LL;
          v80 = 0LL;
          v177 = 0LL;
          *v35 &= ~0x400u;
          v92 = *v35 | 0x100000;
          *v35 = v92;
          Length = v169.Length;
          if ( !v169.Length )
          {
            *v35 = v92 | 0x40;
            v94 = NtfsOpenFcbById(v5, (__int64)&v176, 0, v3);
            NewFile = v94;
            v145 = v94;
            if ( v94 != 259 && v94 != 871 )
            {
              v95 = *(_QWORD *)(v3 + 112);
              if ( v95 )
              {
                if ( (*(_DWORD *)(v95 + 8) & 8) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v3 + 112) + 8LL), 8u);
                v5 = v148;
                v4 = v151;
                v3 = v149;
                NewFile = v145;
              }
            }
LABEL_444:
            v104 = NewFile == 0;
            goto LABEL_445;
          }
        }
        else
        {
LABEL_362:
          Length = v169.Length;
        }
        v96 = *v35;
        if ( (*v35 & 0x4000) == 0 )
          break;
        if ( (v96 & 0xA0000) != 0x80000 )
        {
          if ( (v96 & 0x100000) == 0 && (v96 & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(v80 + 168) + 16LL) & 0x400) == 0 )
            memmove(v174.Buffer, (const void *)(v166 + 82), v174.Length);
          goto LABEL_390;
        }
        v169 = v63;
      }
      if ( (v96 & 0xC0000) != 0x80000 )
        break;
      v169 = v63;
    }
    if ( Length || (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4) != 0 )
    {
      NewFile = -1073741766;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659513LL);
      v145 = -1073741766;
      v3 = v149;
      v4 = v151;
      v5 = v148;
      goto LABEL_444;
    }
    if ( (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) != 0 )
    {
      v97 = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v97) )
      {
        NewFile = -1073741183;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 659535LL);
        v145 = -1073741183;
        v3 = v149;
        v4 = v151;
        v5 = v148;
        goto LABEL_444;
      }
    }
    if ( v147 == 1 || v147 == 4 )
    {
      NewFile = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659540LL);
      v145 = -1073741772;
      v3 = v149;
      v4 = v151;
      v5 = v148;
      goto LABEL_444;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 1) != 0 && v147 == 5 )
    {
      NewFile = -1073741773;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659548LL);
      goto LABEL_328;
    }
    if ( (*(_DWORD *)(v155 + 4) & 0x2000000) != 0 )
    {
      NewFile = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 659553LL);
      v145 = -1073741662;
      v3 = v149;
      v4 = v151;
      v5 = v148;
      goto LABEL_444;
    }
LABEL_390:
    v98 = *v35;
    *v35 &= ~0x80000u;
    if ( !v169.Length )
      break;
    if ( (v98 & 0x100000) == 0 )
    {
      NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*(_QWORD *)(v80 + 168) + 8LL));
      v164 = *(_QWORD *)v166;
      v158 = *(_BYTE *)(v166 + 81);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v166 = 0LL;
    }
    NtfsReinitializeIndexContext(v5, (__int64)Entry);
    *(_QWORD *)(v3 + 128) = v80;
    LOBYTE(Timeout) = v158;
    v156 = NtfsOpenSubdirectory(v5, (__int64)Timeout, v3, (__int64)&v165);
    *v35 |= 0x200u;
    v52 = v156;
    if ( v156
      && ((*(_DWORD *)(v156 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v156 + 192) + 65LL) & 3) != 0
       && (*(_DWORD *)(*(_QWORD *)(v156 + 48) + 4LL) & 0x20) != 0)
      || !*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL) )
    {
      if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v5, v3, *(_QWORD *)(v3 + 96)) )
      {
        NewFile = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 659659LL);
        v145 = -1073741738;
        v3 = v149;
        v4 = v151;
        v5 = v148;
        goto LABEL_444;
      }
      v52 = v156;
    }
    if ( v52 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v52 + 48) + 4LL) & 0x20100) == 0 && (*v35 & 0x200000) == 0 )
      {
        NtfsInsertPrefix(v52);
        v52 = v156;
      }
      *(_OWORD *)(v52 + 152) = *(_OWORD *)v179;
      *(_QWORD *)(v52 + 168) = v180;
      if ( (*(_BYTE *)(*(_QWORD *)(v156 + 192) + 65LL) & 3) == 2 )
      {
        *v35 |= 1u;
        v103 = *v35;
      }
      else
      {
        v103 = *(_DWORD *)(v3 + 156);
      }
      *v35 = v103 & 0xFFFFDFFF;
    }
    else
    {
      *v35 |= 0x2000u;
    }
  }
  if ( (v98 & 0x4000) != 0 )
  {
    NtfsCleanupIndexContext(v5, Entry);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, Entry);
    Entry = 0LL;
    v100 = v170;
    *(_QWORD *)(v170 + 128) = v80;
    if ( *(_QWORD *)(v100 + 136) && ((*(_DWORD *)(v3 + 152) - 68) & 0xFFFFFFFD) == 0 )
    {
      v101 = v150;
      if ( !*(_QWORD *)(v3 + 208) )
        v101 = 0;
      LOBYTE(v150) = v101;
    }
    NewFile = NtfsOpenFile(
                v5,
                (unsigned __int64)v4,
                v80,
                v166,
                &Bcb,
                (__int64)&v174,
                &v176,
                v163,
                v179,
                v3,
                &v165,
                (char *)&v150);
    v145 = NewFile;
    if ( NewFile == -1073741792 )
    {
      v145 = NtfsFillStatInfoFromMftRecord(v5, *(_DWORD *)(v3 + 152), v166);
      if ( v145 < 0 )
      {
        LOBYTE(v150) = 1;
        NewFile = NtfsOpenFile(
                    v5,
                    (unsigned __int64)v4,
                    v80,
                    v166,
                    &Bcb,
                    (__int64)&v174,
                    &v176,
                    v163,
                    v179,
                    v3,
                    &v165,
                    (char *)&v150);
        v145 = NewFile;
      }
      else
      {
        v152 = 1;
        NewFile = v145;
        if ( NtfsStatusDebugFlags && v145 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v145, 659840LL);
        v4 = v151;
        *((_DWORD *)v151 + 12) = v145;
        *((_QWORD *)v4 + 7) = **(unsigned int **)(v3 + 144);
        v3 = v149;
        v5 = v148;
      }
    }
  }
  else
  {
    v99 = v170;
    *(_QWORD *)(v170 + 128) = v80;
    if ( *(_QWORD *)(v99 + 136) )
    {
      NewFile = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659739LL);
      v145 = -1073741772;
      v3 = v149;
      v4 = v151;
      v5 = v148;
      *v35 |= 2u;
    }
    else
    {
      NewFile = NtfsCreateNewFile(v5, v171, (__int64)&v174, (__int64)&v176, v163, (__int64)&Entry, v3, (__int64)&v165);
      v145 = NewFile;
      *v35 |= 2u;
    }
  }
  v102 = v155;
  v104 = NewFile == 0;
  if ( NewFile >= 0 )
  {
    if ( *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryTxf(v102);
    goto LABEL_444;
  }
LABEL_445:
  if ( v104 )
  {
    if ( v160 <= 0 || (NewFile = 0, v160 == 264) )
      NewFile = v160;
    v145 = NewFile;
  }
  if ( NewFile == 259 || NewFile == 871 )
  {
    v5 = 0LL;
    v148 = 0LL;
    v4 = 0LL;
    v151 = 0LL;
    v3 = 0LL;
    v149 = 0LL;
  }
  else
  {
LABEL_452:
    *(_DWORD *)(v3 + 156) |= 0x100u;
    v105 = *(_QWORD *)(v5 + 104);
    v106 = *(unsigned int *)(v105 + 16);
    if ( (int)v106 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v148, v106, 659924LL);
      NtfsRaiseStatusInternal(v148, *(_DWORD *)(*(_QWORD *)(v5 + 104) + 16LL), 0, 0, 659924LL);
    }
    if ( NewFile < 0 && *(_DWORD *)(v105 + 20) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v148, (unsigned int)v145, 659924LL);
      NtfsRaiseStatusInternal(v148, v145, 0, 0, 659924LL);
    }
    NtfsCheckpointCurrentTransaction(v5);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( Entry )
  {
    NtfsCleanupIndexContext(v5, Entry);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, Entry);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NewFile != 259 && NewFile != 871 )
  {
    v107 = (_DWORD *)(v3 + 156);
    if ( (*(_DWORD *)(v3 + 156) & 0x400) != 0 )
    {
      v108 = *(_QWORD *)(v3 + 128);
      if ( !v108 || (v109 = *(_QWORD *)(v108 + 168), v109 == *(_QWORD *)(v3 + 96)) )
      {
        v110 = *(_QWORD *)(v3 + 96);
        if ( v110 )
        {
          NtfsReleaseFcbWithPaging(v5, v110);
          *(_QWORD *)(v3 + 96) = 0LL;
        }
      }
      else
      {
        NtfsReleaseFcbWithPaging(v5, v109);
      }
    }
    if ( NewFile < 0 || NewFile == 260 )
    {
      v126 = EvaluateCurrentState((_DWORD **)&g_Feature_3998644538_63097829_FeatureDescriptorDetails);
      v128 = *(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL);
      if ( v126 )
        v129 = (v128 & 0x110000) == 0;
      else
        v129 = (v128 & 0x10000) == 0;
      if ( !v129 && NewFile != -1073739511 )
      {
        v130 = *(_QWORD *)(v3 + 104);
        if ( v130 )
        {
          if ( (v131 = *(_DWORD *)(v130 + 240), v131 == 128) && *(_WORD *)v130 == 1797
            || v131 == 160
            && *(_WORD *)(v130 + 248) == 8
            && **(_QWORD **)(v130 + 256) == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v130 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v130 + 88), *(PIRP *)(v5 + 72), 4u, 0LL, 0LL, 0LL);
          }
        }
      }
      if ( (*v107 & 0x100) != 0 )
      {
        v127 = *(_QWORD *)(v3 + 104);
        if ( v127 )
        {
          if ( *(_QWORD *)(v3 + 112) )
            NtfsBackoutFailedOpensPriv(
              v5,
              *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL),
              *(_QWORD *)(v3 + 96),
              v127,
              v3 + 112);
        }
      }
      v132 = *(_QWORD *)(v3 + 96);
      if ( v132 )
      {
        v133 = *(_DWORD *)(v132 + 8);
        if ( v133 == 6 || !v133 )
        {
          NtfsReleaseFcbEx(v5, v132, 0);
        }
        else
        {
          if ( *(_QWORD *)(v3 + 104) )
            v132 = *(_QWORD *)(v3 + 104);
          LOBYTE(v127) = *(_DWORD *)(v5 + 20) != 0;
          NtfsTeardownStructures(v5, v132, v165, v127, (__int64)v159);
        }
      }
      if ( NewFile == -1073741432 || NewFile == -1073741608 || NewFile == 260 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 44);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL) = *(_DWORD *)(v3 + 48);
      }
      v134 = v171;
      v135 = *(void **)(v171 + 8);
      if ( v135 && *(void **)(v172 + 8) != v135 )
      {
        ExFreePoolWithTag(v135, 0);
        *(_QWORD *)(v134 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *(_OWORD *)v172;
      *(_DWORD *)(v5 + 4) &= ~1u;
    }
    else
    {
      if ( !v152 )
      {
        v111 = *(_QWORD *)(v3 + 104);
        if ( *(_WORD *)(v111 + 248) && *(_DWORD *)(v111 + 240) == 128 && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryNamedStreams(v155, *(_QWORD *)(*(_QWORD *)(v3 + 104) + 32LL));
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryCreateFile(v155, v3, v147);
      }
      if ( *(_QWORD *)(v3 + 208) )
        NtfsQueryInformationForCreate(v5);
      v112 = *(void **)(v172 + 8);
      if ( v112 && v112 != *(void **)(v171 + 8) && v112 != *(void **)(*(_QWORD *)(v3 + 32) + 96LL) )
        ExFreePoolWithTag(v112, 0);
      if ( *(_QWORD *)(v3 + 136) )
      {
        if ( !v152 )
        {
          InformationForQueryOpen = NtfsQueryInformationForQueryOpen(v5);
          v124 = *(_QWORD *)(v3 + 104);
          if ( !*(_DWORD *)(v124 + 192)
            && !*(_DWORD *)(*(_QWORD *)(v124 + 168) + 268LL)
            && !NtfsAddScbToFspClose(v5, (_QWORD *)v124, 1, 1, 0LL) )
          {
            LOBYTE(v125) = *(_DWORD *)(v5 + 20) != 0;
            NtfsTeardownStructures(v5, *(_QWORD *)(v3 + 96), v165, v125, 0LL);
          }
          NewFile = InformationForQueryOpen;
          if ( NtfsStatusDebugFlags && InformationForQueryOpen )
            NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, 660375LL);
          v4 = v151;
          *((_DWORD *)v151 + 12) = InformationForQueryOpen;
          v3 = v149;
          v5 = v148;
        }
      }
      else
      {
        v113 = v3 + 112;
        v114 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 72LL);
        v156 = v114;
        v115 = (__int64 *)(v3 + 176);
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
        {
          LOBYTE(v52) = 1;
          NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v3 + 104), v52, 0LL);
          v114 = v156;
        }
        v168 = (_DWORD *)(v5 + 4);
        if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v113 + 4LL) & 2) != 0 )
          {
            if ( v114 )
            {
              --*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL);
              if ( (*(_DWORD *)(v156 + 4) & 1) == 0 )
                _InterlockedOr((volatile signed __int32 *)(v156 + 4), 1u);
              if ( (*(_BYTE *)(*(_QWORD *)(v156 + 192) + 65LL) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)(v156 + 48) + 4LL) |= 0x20u;
              goto LABEL_498;
            }
          }
          else
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v3 + 104) + 184LL) & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v3 + 104) + 184LL), 2u);
LABEL_498:
            NewFile = v145;
            v3 = v149;
            v4 = v151;
            v5 = v148;
          }
        }
        if ( (*v107 & 0x20) != 0 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v113 + 4LL) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v113 + 4LL), 1u);
          v5 = v148;
          v4 = v151;
          v3 = v149;
          NewFile = v145;
        }
        if ( (*v107 & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v113 + 4LL) & 0x80u) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v113 + 4LL), 0x80u);
          v5 = v148;
          v4 = v151;
          v3 = v149;
          NewFile = v145;
        }
        NtfsSetCcbAccessFlags(v5, (__int64)v4, v3);
        v116 = *v115;
        v117 = v155;
        if ( (*(_DWORD *)(v116 + 16) & 0x1000) != 0 && (*(_BYTE *)(*(_QWORD *)v113 + 4LL) & 0xA) != 0xA )
        {
          v118 = *(_QWORD *)(v3 + 96);
          if ( v118 != *(_QWORD *)(*(_QWORD *)(v155 + 136) + 168LL)
            && v118 != *(_QWORD *)(*(_QWORD *)(v155 + 152) + 168LL)
            && v118 != *(_QWORD *)(*(_QWORD *)(v155 + 160) + 168LL) )
          {
            *v107 |= 4u;
            if ( (*v168 & 1) == 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v113 + 4LL) & 0x40000) == 0 )
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v113 + 4LL), 0x40000u);
              NewFile = v145;
              v3 = v149;
              v4 = v151;
              v5 = v148;
            }
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)v113 + 4LL) & 8) != 0
          || (v119 = *(_QWORD *)(v3 + 224)) != 0 && (*(_WORD *)(v119 + 2) & 0x400) != 0
          || (v120 = *(_QWORD *)(v3 + 104), !*(_WORD *)(v120 + 248))
          || *(_DWORD *)(v120 + 240) != 128
          || (v121 = *(_DWORD *)(v120 + 496), (v121 & 0x1A00) == 0) )
        {
          *(_DWORD *)(*(_QWORD *)(v3 + 104) + 496LL) &= 0xFFFFE1FF;
        }
        else
        {
          v122 = 512;
          if ( (v121 & 0x200) != 0 )
          {
            v123 = 6;
          }
          else
          {
            v123 = 8;
            v122 = (v121 >> 1) & 0x400 | 0x800;
            if ( (v121 & 0x1000) == 0 )
              v122 = (v121 >> 1) & 0x400;
          }
          NtfsReportDirNotify(
            v5,
            *(_QWORD *)(*(_QWORD *)v113 + 72LL),
            v117,
            *(_QWORD *)v113 + 16,
            *(unsigned __int16 *)(*(_QWORD *)v113 + 32LL),
            v120 + 248,
            v122,
            v123,
            0LL,
            0LL);
          *(_DWORD *)(*(_QWORD *)(v3 + 104) + 496LL) &= 0xFFFFE1FF;
        }
      }
    }
    if ( (*v107 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x20) == 0 )
      ExReleaseResourceLite((PERESOURCE)(v155 + 2152));
  }
  if ( NewFile == 259 || NewFile == 871 )
    return (unsigned int)NewFile;
  if ( NewFile < 0 )
  {
    v136 = *(struct _KTRANSACTION **)(v3 + 184);
    if ( v136 )
    {
      if ( !TmIsTransactionActive(v136) )
      {
        NewFile = -1072103421;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 660552LL);
        v3 = v149;
        v4 = v151;
        v5 = v148;
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
    goto LABEL_587;
  if ( NewFile < 0 )
    goto LABEL_590;
  NewFile = NtfsCompleteLargeAllocation(
              v5,
              (_DWORD)v4,
              v156,
              *(_QWORD *)(v3 + 104),
              *(_QWORD *)(v3 + 112),
              *(_DWORD *)(v3 + 156));
  if ( NewFile )
  {
LABEL_587:
    if ( NewFile >= 0 )
      goto LABEL_588;
    goto LABEL_590;
  }
  if ( v160 <= 0 || v160 == 264 )
  {
    NewFile = v160;
    goto LABEL_587;
  }
  NewFile = 0;
LABEL_588:
  v137 = *(_FILE_OBJECT **)(*(_QWORD *)(v3 + 176) + 48LL);
  if ( *((_QWORD *)v137 + 5) )
    NtfsUpdateBackingFileObject(v137, ChangeDataControlArea);
LABEL_590:
  NtfsCompleteCreateRequest(v5, v3, v4, (unsigned int)NewFile);
  return (unsigned int)NewFile;
}
