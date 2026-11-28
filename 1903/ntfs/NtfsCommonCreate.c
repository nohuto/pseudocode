/*
 * XREFs of NtfsCommonCreate @ 0x1C0114780
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsCommonCreateCallout @ 0x1C00E1000 (NtfsCommonCreateCallout.c)
 *     NtfsFsdCreate @ 0x1C0118310 (NtfsFsdCreate.c)
 *     NtfsCommonQueryOpen @ 0x1C013B6B0 (NtfsCommonQueryOpen.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsSetCcbAccessFlags @ 0x1C0014F00 (NtfsSetCcbAccessFlags.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015F70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDissectName @ 0x1C0018D34 (NtfsDissectName.c)
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C00248F0 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsPrivilegeCheck @ 0x1C002A308 (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C0042A38 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C0042BB0 (WPP_SF_qqqqq_HEX_DDDD.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00B05B4 (NtfsTelemetryNamedStreams.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00B40E0 (NtfsUpdateBackingFileObject.c)
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsAccessCheck @ 0x1C00F4150 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00FFC90 (NtfsReinitializeIndexContext.c)
 *     NtfsLookupEntry @ 0x1C0100210 (NtfsLookupEntry.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x1C010EBB8 (NtfsOpenSubdirectory.c)
 *     NtfsFspCloseInternal @ 0x1C010F9C0 (NtfsFspCloseInternal.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsIsFileNameValid @ 0x1C0112DB0 (NtfsIsFileNameValid.c)
 *     TxfGetCurrentFileInfo @ 0x1C0112EB4 (TxfGetCurrentFileInfo.c)
 *     NtfsFindStartingNode @ 0x1C0113B80 (NtfsFindStartingNode.c)
 *     NtfsPingVolume @ 0x1C0116EA0 (NtfsPingVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCompleteCreateRequest @ 0x1C0116FC0 (NtfsCompleteCreateRequest.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsQueryInformationForCreate @ 0x1C0135B70 (NtfsQueryInformationForCreate.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     TxfCheckPathComponent @ 0x1C01376E4 (TxfCheckPathComponent.c)
 *     NtfsInsertPrefix @ 0x1C013A8AC (NtfsInsertPrefix.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C013AA28 (NtfsLookupOpenReparseEcp.c)
 *     NtfsGetReparsePointValue @ 0x1C013AAEC (NtfsGetReparsePointValue.c)
 *     NtfsAddScbToFspClose @ 0x1C013B484 (NtfsAddScbToFspClose.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C013BC10 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C013C2A0 (NtfsInsertPrefixHashEntry.c)
 *     NtfsTelemetryCreateFile @ 0x1C013D8D4 (NtfsTelemetryCreateFile.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairExceptionFilterForCreate @ 0x1C0145ED8 (NtfsRepairExceptionFilterForCreate.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0159104 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsTelemetryTxf @ 0x1C0159AFC (NtfsTelemetryTxf.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01C9A74 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01DD090 (NtfsCompleteLargeAllocation.c)
 *     NtfsLookupObjectId @ 0x1C01DD2A0 (NtfsLookupObjectId.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01DE2EC (TxfCheckOpenThroughDeletedComponent.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, _IRP *Irp, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // r13
  __int64 v7; // r14
  _QWORD *v8; // r12
  struct _ECP_LIST *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int128 v16; // xmm0
  int *v17; // r15
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rdx
  unsigned __int8 v21; // dl
  __int64 v22; // r8
  int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int16 v26; // r8
  __int64 v27; // rdx
  _WORD *v28; // rcx
  unsigned __int16 v29; // r8
  _IRP *v30; // r12
  int StartingNode; // eax
  __int64 v32; // r8
  int v33; // ebx
  _UNICODE_STRING v34; // xmm6
  __int16 *Scb; // rbx
  int v36; // ecx
  __int64 v37; // rax
  int v38; // r8d
  int v39; // edx
  int v40; // r9d
  int v41; // r11d
  PVOID v42; // rdx
  char *v43; // rbx
  USHORT Length; // cx
  int v45; // eax
  unsigned int v46; // eax
  __int64 v47; // r9
  char v48; // al
  char v49; // bl
  int v50; // eax
  unsigned int CurrentFileInfo; // eax
  char v52; // dl
  __int64 v53; // rax
  int v54; // ecx
  __int64 v55; // rax
  unsigned int v56; // ecx
  __int16 v57; // ax
  __int16 v58; // dx
  __int16 v59; // cx
  int ReparsePointValue; // eax
  BOOL v61; // r10d
  int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // r8
  int v66; // eax
  int v67; // eax
  int v68; // eax
  __int64 v69; // rax
  unsigned int v70; // eax
  bool v71; // zf
  __int64 v72; // rax
  __int64 v73; // rdx
  unsigned __int16 v74; // cx
  __int64 v75; // r8
  __int64 v76; // rax
  unsigned __int16 v77; // cx
  __int64 *v78; // rcx
  __int64 v79; // rax
  int v80; // eax
  __int64 *v81; // rax
  __int64 v82; // r8
  __int64 v83; // rax
  _DWORD *v84; // r15
  __int64 v85; // rax
  void *v86; // rcx
  __int64 v87; // r14
  __int64 v88; // rdx
  __int64 v89; // r12
  _DWORD *v90; // r13
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rax
  _FILE_OBJECT *v94; // rcx
  __int64 v96; // r9
  __int64 v97; // rdx
  __int64 v98; // r14
  void *v99; // rcx
  struct _KTRANSACTION *v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rdx
  int v103; // r9d
  __int64 v104; // rdx
  int v105; // eax
  __int64 v106; // rax
  unsigned int v107; // r8d
  int v108; // r11d
  int v109; // r10d
  unsigned __int16 **v110; // rbx
  __int64 v111; // rdx
  int v112; // eax
  __int64 v113; // rdx
  __int64 v114; // rdx
  unsigned __int16 *v115; // rdx
  unsigned __int16 v116; // r9
  __int16 v117; // r8
  __int64 v118; // rcx
  __int64 v119; // rcx
  __int64 *v120; // rax
  int v121; // eax
  __int64 v122; // r8
  int v123; // eax
  int v124; // eax
  int v125; // eax
  KPROCESSOR_MODE v126; // al
  unsigned __int16 *v127; // rcx
  int v128; // eax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+B8h] [rbp-1C8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+C0h] [rbp-1C0h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+C0h] [rbp-1C0h]
  int v132; // [rsp+E8h] [rbp-198h]
  int v133; // [rsp+E8h] [rbp-198h]
  int v134; // [rsp+F0h] [rbp-190h]
  int v135; // [rsp+F0h] [rbp-190h]
  int v136; // [rsp+F8h] [rbp-188h]
  int v137; // [rsp+F8h] [rbp-188h]
  int v138; // [rsp+108h] [rbp-178h]
  unsigned int InformationForQueryOpen; // [rsp+108h] [rbp-178h]
  unsigned __int8 v140; // [rsp+10Ch] [rbp-174h]
  _IRP *v141; // [rsp+110h] [rbp-170h]
  __int64 v142; // [rsp+118h] [rbp-168h]
  __int64 v143; // [rsp+120h] [rbp-160h]
  __int64 v144; // [rsp+128h] [rbp-158h] BYREF
  _IRP *v145; // [rsp+130h] [rbp-150h]
  char v146; // [rsp+138h] [rbp-148h]
  char v147; // [rsp+139h] [rbp-147h] BYREF
  char v148[6]; // [rsp+13Ah] [rbp-146h] BYREF
  __int64 v149; // [rsp+140h] [rbp-140h] BYREF
  char v150; // [rsp+148h] [rbp-138h]
  char v151; // [rsp+149h] [rbp-137h]
  char v152[2]; // [rsp+14Ah] [rbp-136h] BYREF
  int v153; // [rsp+14Ch] [rbp-134h]
  PVOID Entry; // [rsp+150h] [rbp-130h] BYREF
  PVOID Bcb; // [rsp+158h] [rbp-128h] BYREF
  __int64 v156; // [rsp+160h] [rbp-120h] BYREF
  int v157; // [rsp+168h] [rbp-118h] BYREF
  __int64 v158; // [rsp+170h] [rbp-110h] BYREF
  __int64 v159; // [rsp+178h] [rbp-108h] BYREF
  _QWORD *v160; // [rsp+180h] [rbp-100h]
  UNICODE_STRING v161; // [rsp+188h] [rbp-F8h] BYREF
  __int16 v162; // [rsp+19Ch] [rbp-E4h] BYREF
  __int64 v163; // [rsp+1A0h] [rbp-E0h]
  __int64 v164; // [rsp+1A8h] [rbp-D8h]
  _UNICODE_STRING v165; // [rsp+1B0h] [rbp-D0h] BYREF
  PECP_LIST EcpList; // [rsp+1C0h] [rbp-C0h] BYREF
  __int16 *v167; // [rsp+1C8h] [rbp-B8h]
  __int64 v168; // [rsp+1D0h] [rbp-B0h]
  PVOID P; // [rsp+1D8h] [rbp-A8h] BYREF
  UNICODE_STRING v170; // [rsp+1E0h] [rbp-A0h] BYREF
  _UNICODE_STRING v171; // [rsp+1F8h] [rbp-88h]
  __int64 v172[2]; // [rsp+210h] [rbp-70h] BYREF
  __int64 v173; // [rsp+220h] [rbp-60h]

  v3 = a3;
  v141 = Irp;
  v5 = a1;
  v142 = a1;
  v145 = Irp;
  v143 = a3;
  v153 = 0;
  *(_QWORD *)&v170.Length = 0LL;
  v170.Buffer = 0LL;
  v157 = 0;
  v158 = 0LL;
  v149 = 0LL;
  v162 = 0;
  P = 0LL;
  v159 = 0LL;
  Bcb = 0LL;
  v172[0] = 0LL;
  v172[1] = 0LL;
  v173 = 0LL;
  v156 = 0LL;
  Entry = 0LL;
  v148[0] = 0;
  LOBYTE(v144) = 1;
  v146 = 0;
  v164 = a3;
  v163 = a3 + 16;
  v161 = (UNICODE_STRING)0LL;
  *(_QWORD *)&v165.Length = 0LL;
  v165.Buffer = 0LL;
  v147 = 0;
  EcpList = 0LL;
  v6 = *(_QWORD *)(a1 + 96);
  v160 = (_QWORD *)v6;
  v168 = v6;
  v7 = a3 + 176;
  v8 = (_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 48LL);
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 128) = 0LL;
  if ( IoGetIrpExtraCreateParameter(Irp, &EcpList) >= 0 )
  {
    v9 = EcpList;
    if ( EcpList )
    {
      if ( *((_BYTE *)Irp + 64) )
      {
LABEL_4:
        FsRtlFindExtraCreateParameter(v9, &GUID_ECP_QUERY_ON_CREATE, (PVOID *)(v3 + 208), (ULONG *)(v3 + 204));
        goto LABEL_5;
      }
      if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
        *(_DWORD *)(v5 + 428) |= 0x100000u;
      v110 = (unsigned __int16 **)(v3 + 224);
      FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 224), 0LL);
      if ( !*(_QWORD *)(v3 + 224) )
      {
LABEL_453:
        FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v3 + 232), 0LL);
        v9 = EcpList;
        goto LABEL_4;
      }
      FsRtlAcknowledgeEcp(*(PVOID *)(v3 + 224));
      v115 = *v110;
      v116 = **v110;
      if ( v116 < 6u
        || (v117 = v115[1], (v117 & 2) != 0) && v116 < 0x10u
        || (v117 & 4) != 0
        && (v116 < 0x18u || (v118 = *((_QWORD *)v115 + 2), v118 < 0) || v118 > *(_QWORD *)(v6 + 7704))
        || (v117 & 8) != 0
        && (v116 < 0x20u || (v119 = *((_QWORD *)v115 + 3), v119 < 0) || (v117 & 4) == 0 || v119 > *((_QWORD *)v115 + 2))
        || (v117 & 0x10) != 0
        && (v116 < 0x28u
         || (v120 = (__int64 *)*((_QWORD *)v115 + 4), *v120 < -1)
         || v120[1] < -1
         || v120[2] < -1
         || v120[3] < -1)
        || (v117 & 0x20) != 0 && v116 < 0x2Cu
        || (v117 & 0x800) != 0 && (v116 < 0x30u || (*((_DWORD *)v115 + 11) & 0xFFFFFFF0) != 0)
        || (v117 & 0x40) != 0
        && (v116 < 0x3Cu
         || (v121 = *((_DWORD *)v115 + 14), (v121 & 0xFFA50048) != 0)
         || (v121 & 0x180000) != 1572864 && (v121 & 0x180000) != 0) )
      {
        v33 = -1073741811;
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v33;
        v122 = 657796LL;
      }
      else if ( (v117 & 0x80) != 0 && (v116 < 0x44u || (*((_DWORD *)v115 + 15) & 1) != 0 && v116 < 0x58u) )
      {
        v33 = -1073741811;
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v33;
        v122 = 657815LL;
      }
      else if ( v117 >= 0 || v116 >= 0x4Cu )
      {
        if ( (v117 & 0x100) == 0
          && ((v117 & 0x80) == 0 ? (v123 = 0) : (v123 = *((_DWORD *)v115 + 15)),
              (v123 & 0xFFFFFFFE) != 0
           || ((v117 & 0x80) == 0 ? (LOBYTE(v124) = 0) : (v124 = *((_DWORD *)v115 + 15)),
               (v124 & 1) == 0 ? (LOBYTE(v125) = 0) : (v125 = *((_DWORD *)v115 + 19)),
               (v125 & 1) != 0 && (*((_DWORD *)v115 + 20) & 1) != 0 && (dword_1C008F664 & 1) == 0)) )
        {
          v33 = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225659LL);
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v33;
          v122 = 657859LL;
        }
        else if ( (v117 & 0x140) == 0x40 && (*((_DWORD *)v115 + 14) & 0xFFA54048) != 0 )
        {
          *((_DWORD *)v115 + 14) &= 0xFFA54048;
          (*v110)[2] |= 0x40u;
          v33 = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225659LL);
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v33;
          v122 = 657877LL;
        }
        else
        {
          if ( (v117 & 0x40) == 0
            || (*((_DWORD *)v115 + 14) & 0x800) == 0
            || (*(_WORD *)(*(_QWORD *)v7 + 24LL) & 0x4000) == 0 )
          {
            if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0
              && ((v117 & 1) != 0 || (v117 & 0x40) != 0 && (v115[28] & *(_WORD *)(*(_QWORD *)v7 + 24LL) & 0xA00) != 0) )
            {
              NtfsCompleteCreateRequest(v5, v3, Irp, 3221226650LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 657903LL);
              return 3221226650LL;
            }
            if ( (v117 & 8) != 0
              && *((__int64 *)v115 + 3) > 0
              && (v117 & 1) == 0
              && ((v117 & 0x40) == 0 || (v115[28] & *(_WORD *)(*(_QWORD *)v7 + 24LL) & 0xA00) == 0) )
            {
              v126 = NtfsEffectiveMode((__int64)Irp);
              if ( !NtfsPrivilegeCheck(
                      28,
                      (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 8LL) + 32LL),
                      v126) )
              {
                NtfsCompleteCreateRequest(v5, v3, Irp, 3221225569LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 657922LL);
                return 3221225569LL;
              }
            }
            v127 = *v110;
            if ( ((*v110)[1] & 0x800) != 0 )
            {
              *(_DWORD *)(v5 + 264) = *((_DWORD *)v127 + 11);
              (*v110)[2] |= 0x400u;
              v127 = *(unsigned __int16 **)(v3 + 224);
            }
            if ( *((char *)v127 + 2) < 0 )
            {
              v127[2] |= 0x80u;
              v127 = *(unsigned __int16 **)(v3 + 224);
            }
            if ( *((char *)v127 + 2) >= 0 )
              LOBYTE(v128) = 0;
            else
              v128 = *((_DWORD *)v127 + 15);
            if ( (v128 & 1) != 0 )
            {
              *((_DWORD *)v127 + 16) |= 1u;
              *((_DWORD *)*v110 + 21) = 0;
            }
            goto LABEL_453;
          }
          v33 = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225659LL);
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v33;
          v122 = 657889LL;
        }
      }
      else
      {
        v33 = -1073741811;
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v33;
        v122 = 657830LL;
      }
LABEL_614:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, v122);
      return (unsigned int)v33;
    }
  }
LABEL_5:
  v10 = 0x4000LL;
  v11 = *(_QWORD *)v7;
  if ( (*(_DWORD *)(*(_QWORD *)v7 + 16LL) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(v5 + 12) & 0x100000) == 0 )
    {
      v136 = *(_DWORD *)(v11 + 32);
      v134 = *(unsigned __int16 *)(v11 + 26);
      v132 = *(unsigned __int16 *)(v11 + 24);
      v12 = (__int64)v141;
      WPP_SF_qqqqq_HEX_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        (__int64)&WPP_3e7b1fb0d7b139dd08b9b66e4b852db5_Traceguids,
        v141,
        v5,
        v6,
        *v8,
        *(_QWORD *)(*v8 + 64LL),
        *v8 + 88LL,
        *(_DWORD *)(*(_QWORD *)v7 + 16LL),
        v132,
        v134,
        v136);
      v10 = 0x4000LL;
      goto LABEL_9;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*(_DWORD *)(v5 + 12) & 0x100000) == 0 )
  {
    v137 = *(_DWORD *)(v11 + 32);
    v135 = *(unsigned __int16 *)(v11 + 26);
    v133 = *(unsigned __int16 *)(v11 + 24);
    v12 = (__int64)v141;
    WPP_SF_qqqqqZDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      (__int64)&WPP_3e7b1fb0d7b139dd08b9b66e4b852db5_Traceguids,
      v141,
      v5,
      v6,
      *v8,
      *(_QWORD *)(*v8 + 64LL),
      *v8 + 88LL,
      *(_DWORD *)(*(_QWORD *)v7 + 16LL),
      v133,
      v135,
      v137);
    v10 = 0x4000LL;
    goto LABEL_9;
  }
  v12 = (__int64)v141;
LABEL_9:
  v13 = *(_QWORD *)v7;
  if ( (*(_BYTE *)(*(_QWORD *)v7 + 16LL) & 0x41) == 0x41
    || (v14 = *(_QWORD *)(v12 + 88), v14 > *(_QWORD *)(v6 + 7704))
    || v14 < 0 )
  {
    v33 = -1073741811;
    NtfsCompleteCreateRequest(v5, v3, v141, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v33;
    v122 = 658024LL;
    goto LABEL_614;
  }
  if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v13 + 24) & 0x4000) == 0 )
      goto LABEL_15;
    NtfsCompleteCreateRequest(v5, v3, v12, 3221226650LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 658038LL);
      return 3221226650LL;
    }
    return 3221226650LL;
  }
  if ( (*(_WORD *)(v13 + 24) & 0x4000) != 0 )
    *(_DWORD *)(v13 + 16) = *(_DWORD *)(*(_QWORD *)v7 + 16LL) | 0x8000;
LABEL_15:
  v15 = *(_DWORD *)(v5 + 8);
  if ( (v15 & 1) != 0 )
  {
    if ( (v15 & 0x200000) != 0 )
    {
      KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
      *(_DWORD *)(v5 + 8) &= ~0x200000u;
    }
    if ( !*(_BYTE *)(v12 + 68) )
    {
      *(_QWORD *)(v5 + 200) = v3;
      if ( (*(_BYTE *)(*(_QWORD *)v7 + 2LL) & 2) != 0 )
        *(_DWORD *)(v5 + 8) |= 0x100u;
      v16 = *(_OWORD *)(*v8 + 88LL);
      *(_OWORD *)v3 = v16;
      *(_OWORD *)v163 = v16;
      if ( *(_BYTE *)(v6 + 8281) || *(_DWORD *)(v6 + 8284) + *(_DWORD *)(v6 + 8292) > (unsigned int)NtfsThrottleCreates )
        NtfsFspCloseInternal(0LL, v6, 0, 0, 0);
      LOBYTE(v10) = 1;
      if ( (*(_DWORD *)(v5 + 8) & 0x100) != 0 )
        NtfsAcquireExclusiveVcb(v5, v6, v10);
      else
        NtfsAcquireSharedVcb(v5, v6, v10);
      v17 = (int *)(v3 + 156);
      v18 = *(_DWORD *)(v3 + 156) | 0x800;
      *(_DWORD *)(v3 + 156) = v18;
      v19 = *(_DWORD *)(v6 + 4);
      if ( (v19 & 0x802) != 0 )
      {
        if ( (v19 & 0x800) != 0 && (*(_DWORD *)(v5 + 8) & 0x100) == 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
          *v17 &= ~0x800u;
          *(_DWORD *)(v5 + 8) |= 0x100u;
          LOBYTE(v82) = 1;
          NtfsAcquireExclusiveVcb(v5, v6, v82);
          *v17 |= 0x800u;
          v19 = *(_DWORD *)(v6 + 4);
        }
        if ( (v19 & 0x800000) != 0 && *(_QWORD *)(*v8 + 64LL) )
        {
          v33 = -1073741202;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_328;
          v75 = 658206LL;
        }
        else
        {
          v33 = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_328;
          v75 = 658210LL;
        }
        goto LABEL_290;
      }
      if ( (v19 & 0x20) != 0 )
      {
        v33 = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_328;
        v75 = 658222LL;
        goto LABEL_290;
      }
      v20 = *(_QWORD *)v7;
      if ( *(char *)(*(_QWORD *)v7 + 2LL) >= 0 )
      {
        v18 |= 0x20u;
        *v17 = v18;
        v20 = *(_QWORD *)(v3 + 176);
      }
      if ( (*(_DWORD *)(v20 + 16) & 0x2000) != 0 )
      {
        *v17 = v18 | 0x40;
        v20 = *(_QWORD *)(v3 + 176);
      }
      v21 = *(_BYTE *)(v20 + 19);
      v140 = v21;
      if ( *(_QWORD *)(v3 + 224) )
      {
        if ( v21 == 1 )
        {
          v33 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_328;
          v75 = 658266LL;
          goto LABEL_290;
        }
        if ( v21 != 2 )
        {
          v33 = -1073741637;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_328;
          v75 = 658271LL;
          goto LABEL_290;
        }
      }
      if ( (*(_DWORD *)(v6 + 4) & 1) == 0 || !(unsigned __int8)NtfsPingVolume(v5, v6, 0LL) )
      {
        *(_DWORD *)(v5 + 4) |= 0x200000u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v142, 3221225688LL, 658291LL);
        NtfsRaiseStatusInternal(v142, -1073741608, 0, 0, 658291LL);
      }
      if ( (v140 & 0xFA) == 0 && v140 != 1
        || (v22 = *(_QWORD *)v7, (*(_DWORD *)(*(_QWORD *)v7 + 16LL) & 8) != 0)
        || (v23 = *(_DWORD *)(v5 + 428), (v23 & 0x10000) != 0)
        || *(_QWORD *)(v3 + 184)
        && (((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 8)
                                                                                                  + 8LL)
                                                                                      + 24LL)) & 0x30D0116) != 0
         || (v23 & 6) != 0) )
      {
        *(_DWORD *)(v5 + 4) |= 0x10000u;
        v22 = *(_QWORD *)(v3 + 176);
      }
      if ( (*(_BYTE *)(v22 + 2) & 2) != 0
        && (*(_QWORD *)(v6 + 8264) != v6 + 8264 || *(_QWORD *)(v6 + 8304) != v6 + 8304) )
      {
        NtfsFspCloseInternal(0LL, v6, 1, 0, 0);
      }
      v24 = *(_QWORD *)(*v8 + 64LL);
      if ( v24 )
      {
        *(_QWORD *)(*v8 + 16LL) = *(_QWORD *)(v24 + 16);
        if ( *(_WORD *)v3 && **(_WORD **)(v3 + 8) == 58 && (unsigned __int8)(v140 - 2) <= 1u )
          *(_DWORD *)(v5 + 4) |= 0x10000u;
        v76 = *(_QWORD *)(*(_QWORD *)(*v8 + 64LL) + 32LL);
        if ( v76 && (*(_DWORD *)(v76 + 8) & 0x10) != 0 )
          *v17 |= 0x400000u;
      }
      if ( (*v17 & 0x40) == 0 )
      {
        v25 = *v8;
        v26 = *(_WORD *)(*v8 + 88LL);
        v27 = *v8;
        if ( v26 > 2u )
        {
          v28 = *(_WORD **)(v25 + 96);
          if ( v28[1] == 92 && *v28 == 92 )
          {
            *(_WORD *)(v25 + 88) = v26 - 2;
            memmove(
              *(void **)(*v8 + 96LL),
              (const void *)(*(_QWORD *)(*v8 + 96LL) + 2LL),
              *(unsigned __int16 *)(*v8 + 88LL));
            v27 = *v8;
            if ( *(_WORD *)(*v8 + 88LL) > 2u && *(_WORD *)(*(_QWORD *)(*v8 + 96LL) + 2LL) == 92 )
            {
              v33 = -1073741773;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_328;
              v75 = 658524LL;
              goto LABEL_290;
            }
          }
        }
        v29 = *(_WORD *)(v27 + 88);
        if ( v29 )
        {
          if ( *(_QWORD *)(v27 + 64) && **(_WORD **)(v27 + 96) == 92 )
          {
            v33 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_328;
            v75 = 658540LL;
            goto LABEL_290;
          }
          if ( *(_WORD *)(*(_QWORD *)(v27 + 96) + 2 * ((unsigned __int64)v29 >> 1) - 2) == 92 && v29 > 2u )
          {
            *v17 |= 8u;
            *(_WORD *)(*v8 + 88LL) -= 2;
            v74 = *(_WORD *)(*v8 + 88LL);
            if ( v74 )
            {
              if ( *(_WORD *)(*(_QWORD *)(*v8 + 96LL) + 2 * ((unsigned __int64)v74 >> 1) - 2) == 92 )
              {
                v33 = -1073741773;
                if ( !NtfsStatusDebugFlags )
                {
LABEL_328:
                  v138 = v33;
                  v5 = v142;
                  v30 = v145;
                  v141 = v145;
                  v3 = v143;
                  goto LABEL_270;
                }
                v75 = 658562LL;
LABEL_290:
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, v75);
                goto LABEL_328;
              }
            }
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 8LL) + 12LL) & 1) != 0 )
          *v17 &= ~0x10u;
        else
          *v17 |= 0x10u;
        v30 = v141;
        StartingNode = NtfsFindStartingNode(v5, v141, &v161, &v170, &v157, &v149, &v158, (unsigned __int16 *)v3);
        v33 = StartingNode;
        v138 = StartingNode;
        if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 || !v161.Length )
          goto LABEL_263;
        v153 = StartingNode;
        *v17 |= 0x2000u;
        while ( 1 )
        {
          v171 = (_UNICODE_STRING)0LL;
          if ( (*v17 & 0x80000) == 0
            && ((*v17 & 0x200) == 0
             || (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) == 0) )
          {
            v34 = v171;
            goto LABEL_55;
          }
          v49 = 1;
          v150 = 1;
          v50 = *v17;
          if ( (*v17 & 0x80000) != 0 )
          {
LABEL_157:
            v34 = v171;
            goto LABEL_158;
          }
          CurrentFileInfo = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
          NtfsLookupOpenReparseEcp(v5, v3, CurrentFileInfo, 0LL);
          if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) != 0
            && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 200)) )
          {
            v52 = 1;
            v63 = *(_QWORD *)(v3 + 216);
            if ( v63 && (*(_DWORD *)(v63 + 20) & 2) != 0 )
            {
LABEL_152:
              *v17 &= ~0x20000u;
              goto LABEL_153;
            }
          }
          else
          {
            v52 = 0;
            v53 = *(_QWORD *)(v3 + 216);
            if ( !v53 || (*(_DWORD *)(v53 + 20) & 0x10) != 0 )
              goto LABEL_152;
          }
          *v17 |= 0x20000u;
LABEL_153:
          v54 = *v17;
          if ( v52 )
          {
            v64 = *(_QWORD *)(v3 + 216);
            if ( !v64 || (*(_DWORD *)(v64 + 20) & 4) == 0 )
            {
LABEL_191:
              v56 = v54 | 0x40000;
              goto LABEL_156;
            }
          }
          else
          {
            v55 = *(_QWORD *)(v3 + 216);
            if ( v55 && (*(_DWORD *)(v55 + 20) & 0x10) == 0 )
              goto LABEL_191;
          }
          v56 = v54 & 0xFFFBFFFF;
LABEL_156:
          *v17 = v56;
          LOBYTE(v50) = v56;
          if ( (v56 & 0x60000) == 0 )
            goto LABEL_157;
          v49 = 0;
          v150 = 0;
          if ( (v56 & 0x60000) == 0x60000 )
            goto LABEL_157;
          LOBYTE(v50) = v56;
          *v17 = v56 | 0x80000;
          v34 = v161;
          v171 = v161;
LABEL_158:
          if ( v49 )
          {
            if ( (v50 & 0x10) != 0 )
            {
              v65 = *(_QWORD *)(v3 + 96);
              if ( (*(_DWORD *)(v65 + 176) & 0x10000000) != 0 )
                NtfsAccessCheck(v5, v3, (_QWORD *)v65, 0LL, (__int64)v141, 32, 1, 0, 1);
              else
                NtfsAccessCheck(v5, v3, (_QWORD *)v65, 0LL, (__int64)v141, 1179785, 1, 0, 0);
            }
            if ( *(_QWORD *)(v3 + 136) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 260LL, 658872LL);
              v33 = 260;
              v138 = 260;
              v5 = v142;
              v30 = v145;
              v141 = v145;
              v3 = v143;
              goto LABEL_263;
            }
            v57 = *(_WORD *)(v3 + 66);
            v58 = *(_WORD *)(v3 + 64);
            v59 = v57 + v58;
            if ( v57 )
            {
              v59 += 4;
            }
            else if ( v58 )
            {
              v59 += 2;
            }
            if ( v161.Length )
              v59 += 2;
            ReparsePointValue = NtfsGetReparsePointValue(v5, v161.Length + v59, 0);
            v33 = ReparsePointValue;
            v138 = ReparsePointValue;
            if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
              goto LABEL_263;
          }
LABEL_55:
          if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) == 0 )
          {
            v33 = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658931LL);
            goto LABEL_217;
          }
          v33 = NtfsDissectName(&v161, &v165, &v161);
          v138 = v33;
          if ( v33 < 0 )
            goto LABEL_263;
          if ( v165.Length > 0x1FEu )
          {
            if ( !v161.Length )
            {
              v33 = -1073741773;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658956LL);
              goto LABEL_249;
            }
            v33 = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658960LL);
            goto LABEL_217;
          }
          if ( v165.Length == 2 && *v165.Buffer == 46 )
          {
            if ( !v161.Length )
            {
              v33 = -1073741773;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658982LL);
LABEL_249:
              v138 = -1073741773;
              v5 = v142;
              v30 = v145;
              v141 = v145;
              v3 = v143;
              goto LABEL_263;
            }
            v33 = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658974LL);
LABEL_217:
            v138 = -1073741766;
            v5 = v142;
            v30 = v145;
            v141 = v145;
            v3 = v143;
            goto LABEL_263;
          }
          Scb = NtfsCreateScb(v5, *(_QWORD *)(v3 + 96), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          v167 = Scb;
          if ( (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) != 0 )
          {
            *v17 |= 0x1000u;
            v36 = *v17;
          }
          else
          {
            v36 = *(_DWORD *)(v3 + 156);
          }
          v37 = *(_QWORD *)(v3 + 128);
          LOWORD(v38) = v36;
          v39 = v36;
          if ( v37 && !Scb[312] && *(_WORD *)(v37 + 624) )
          {
            NtfsUpdateNormalizedName(v5, 0);
            v38 = *(_DWORD *)(v3 + 156);
            v39 = v38;
          }
          v40 = v39;
          if ( v149 )
          {
            LOWORD(v38) = v39;
            if ( (*(_DWORD *)(*(_QWORD *)(v149 + 48) + 4LL) & 0x20100) == 0 && (v39 & 0x201000) == 0 )
            {
              v41 = *(_DWORD *)(v3 + 84);
              if ( v41 )
              {
                if ( !v161.Length
                  && (*(_BYTE *)(v149 + 4) & 0x20) == 0
                  && (v39 & 1) == 0
                  && (*(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL) & 3) != 2 )
                {
                  NtfsInsertPrefixHashEntry(v5, v6 + 4904, v149, v41, *(_DWORD *)(v3 + 80));
                  v38 = *(_DWORD *)(v3 + 156);
                  v40 = v38;
                }
              }
            }
          }
          if ( *(_QWORD *)(v3 + 128) )
          {
            LOWORD(v38) = v40 & 0xFBFF;
            *v17 = v40 & 0xFFFFFBFF;
          }
          if ( (v38 & 0x2000) == 0 )
          {
            NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(*(_QWORD *)(v3 + 128) + 168LL));
            *(_QWORD *)(v3 + 128) = 0LL;
            v38 = *(_DWORD *)(v3 + 156);
          }
          if ( (v38 & 0x10) != 0 )
            NtfsAccessCheck(v5, v3, *(_QWORD **)(v3 + 96), 0LL, (__int64)v141, 32, 1, 0, 1);
          if ( !NtfsIsFileNameValid(&v165.Length, 0) )
          {
            v33 = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659118LL);
            goto LABEL_249;
          }
          v42 = Entry;
          if ( !Entry )
          {
            v43 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
            Entry = v43;
            memset(v43, 0, 0x170uLL);
            memset(v43, 0, 0x58uLL);
            *((_QWORD *)v43 + 12) = v43 + 112;
            *((_WORD *)v43 + 164) = 3;
            v42 = Entry;
            Scb = v167;
          }
          LOBYTE(v32) = (*v17 & 0x20) != 0 && (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) == 0;
          if ( NtfsLookupEntry(
                 v5,
                 (__int64)Scb,
                 v32,
                 &v165.Length,
                 &P,
                 &v162,
                 (__int64)v172,
                 (__int64)&v159,
                 (__int64)&Bcb,
                 (__int64)v42) )
          {
            *v17 |= 0x4000u;
          }
          else
          {
            *v17 &= ~0x4000u;
          }
          v32 = (unsigned int)*v17;
          if ( *(_DWORD *)(v5 + 20) )
          {
            NtfsCheckpointCurrentTransaction(v5);
            NtfsReleaseSharedResources(v5);
            v32 = *(unsigned int *)(v3 + 156);
          }
          *v17 = v32 & 0xFFEFFFFF;
          if ( *((_QWORD *)Scb + 64) )
          {
            v61 = (v32 & 0x20) != 0 && (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) == 0;
            v62 = TxfCheckPathComponent(
                    v5,
                    v3,
                    Scb,
                    &v165,
                    v32 & 0x4000,
                    v161.Length == 0,
                    v140,
                    *(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4,
                    v32 & 0x400000,
                    v61,
                    &v156,
                    v148,
                    &v147);
            v33 = v62;
            v138 = v62;
            if ( v147 )
              *v17 |= 0x200000u;
            if ( v62 )
            {
              if ( v62 != -1 )
                goto LABEL_263;
              if ( v148[0] )
              {
                *v17 |= 0x400000u;
                v66 = *v17;
              }
              else
              {
                v66 = *(_DWORD *)(v3 + 156);
              }
              *v17 = v66 | 0x4000;
              HIDWORD(v172[0]) = 0;
              NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*((_QWORD *)v167 + 21) + 8LL));
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              v159 = 0LL;
              NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v3 + 96));
              *(_QWORD *)(v3 + 96) = 0LL;
              Scb = 0LL;
              v167 = 0LL;
              *v17 &= ~0x400u;
              v67 = *v17 | 0x100000;
              *v17 = v67;
              Length = v161.Length;
              if ( !v161.Length )
              {
                *v17 = v67 | 0x40;
                LODWORD(PostIrpRoutinea) = 0;
                v68 = NtfsOpenFcbById(v5, (__int64)v141, 0LL, v156, &v170, PostIrpRoutinea, v3);
                v33 = v68;
                v138 = v68;
                if ( v68 != 259 && v68 != 871 )
                {
                  v69 = *(_QWORD *)(v3 + 112);
                  if ( v69 )
                  {
                    if ( (*(_DWORD *)(v69 + 8) & 8) == 0 )
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v3 + 112) + 8LL), 8u);
                    v30 = v145;
                    v3 = v143;
                    v141 = v145;
                    v5 = v142;
                    v33 = v138;
                  }
                }
                goto LABEL_263;
              }
              goto LABEL_83;
            }
            Scb = v167;
          }
          Length = v161.Length;
LABEL_83:
          v45 = *v17;
          if ( (*v17 & 0x4000) != 0 )
          {
            if ( (v45 & 0x80000) == 0 || (v45 & 0x20000) != 0 )
            {
              if ( (v45 & 0x100000) == 0
                && (v45 & 0x20) != 0
                && (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) == 0 )
              {
                memmove(v165.Buffer, (const void *)(v159 + 82), v165.Length);
              }
              goto LABEL_101;
            }
            v161 = v34;
          }
          else if ( (v45 & 0x80000) == 0 || (v45 & 0x40000) != 0 )
          {
            if ( Length || (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4) != 0 )
            {
              v33 = -1073741766;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659496LL);
              goto LABEL_217;
            }
            if ( (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) != 0 )
            {
              v70 = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
              if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v70) )
              {
                v33 = -1073741183;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 659518LL);
                v138 = -1073741183;
                v5 = v142;
                v30 = v145;
                v141 = v145;
                v3 = v143;
                goto LABEL_263;
              }
            }
            if ( v140 == 1 || v140 == 4 )
            {
              v33 = -1073741772;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659523LL);
              v138 = -1073741772;
              v5 = v142;
              v30 = v145;
              v141 = v145;
              v3 = v143;
              goto LABEL_263;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 1) != 0 && v140 == 5 )
            {
              v33 = -1073741773;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659531LL);
              goto LABEL_249;
            }
            if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
            {
              v33 = -1073741662;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 659536LL);
              v138 = -1073741662;
              v5 = v142;
              v30 = v145;
              v141 = v145;
              v3 = v143;
              goto LABEL_263;
            }
LABEL_101:
            v46 = *v17 & 0xFFF7FFFF;
            *v17 = v46;
            if ( !v161.Length )
            {
              if ( (v46 & 0x4000) != 0 )
              {
                NtfsCleanupIndexContext(v5, (__int64)Entry);
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, Entry);
                Entry = 0LL;
                *(_QWORD *)(v3 + 128) = Scb;
                if ( *(_QWORD *)(v3 + 136) && ((*(_DWORD *)(v3 + 152) - 68) & 0xFFFFFFFD) == 0 )
                {
                  v48 = v144;
                  if ( !*(_QWORD *)(v3 + 208) )
                    v48 = 0;
                  LOBYTE(v144) = v48;
                }
                v33 = NtfsOpenFile(
                        (_DWORD *)v5,
                        (__int64)v141,
                        (__int64)Scb,
                        v159,
                        &Bcb,
                        (__int64)&v165,
                        &v170,
                        v157,
                        v172,
                        v3,
                        &v158,
                        (char *)&v144);
                v138 = v33;
                if ( v33 == -1073741792 )
                {
                  v138 = NtfsFillStatInfoFromMftRecord(v5, *(_DWORD *)(v3 + 152), v159);
                  if ( v138 < 0 )
                  {
                    LOBYTE(v144) = 1;
                    v33 = NtfsOpenFile(
                            (_DWORD *)v5,
                            (__int64)v141,
                            (__int64)v167,
                            v159,
                            &Bcb,
                            (__int64)&v165,
                            &v170,
                            v157,
                            v172,
                            v3,
                            &v158,
                            (char *)&v144);
                    v138 = v33;
                  }
                  else
                  {
                    v146 = 1;
                    v33 = v138;
                    if ( NtfsStatusDebugFlags && v138 )
                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v138, 659823LL);
                    v30 = v145;
                    v141 = v145;
                    *((_DWORD *)v145 + 12) = v138;
                    *((_QWORD *)v30 + 7) = **(unsigned int **)(v3 + 144);
                    v5 = v142;
                    v3 = v143;
                  }
                }
              }
              else
              {
                *(_QWORD *)(v3 + 128) = Scb;
                if ( *(_QWORD *)(v3 + 136) )
                {
                  v33 = -1073741772;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659722LL);
                  v138 = -1073741772;
                  v5 = v142;
                  v30 = v145;
                  v141 = v145;
                  v3 = v143;
                }
                else
                {
                  v33 = NtfsCreateNewFile(
                          v5,
                          v141,
                          (__int64)Scb,
                          (__int64)P,
                          (_WORD *)v163,
                          &v165,
                          (__int64)&v170,
                          v157,
                          (__int64 *)&Entry,
                          v3,
                          &v158);
                  v138 = v33;
                }
                *v17 |= 2u;
              }
              v71 = v33 == 0;
              if ( v33 >= 0 )
              {
                if ( *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
                  NtfsTelemetryTxf(v6);
                goto LABEL_263;
              }
              goto LABEL_264;
            }
            if ( (v46 & 0x100000) == 0 )
            {
              NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*((_QWORD *)Scb + 21) + 8LL));
              v156 = *(_QWORD *)v159;
              v151 = *(_BYTE *)(v159 + 81);
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              v159 = 0LL;
            }
            NtfsReinitializeIndexContext(v5, (__int64)Entry);
            *(_QWORD *)(v3 + 128) = Scb;
            LOBYTE(CompletionRoutine) = v151;
            v149 = NtfsOpenSubdirectory(v5, (__int64)Scb, &v156, (int)&v165, (__int64)CompletionRoutine, v3, &v158);
            *v17 |= 0x200u;
            v47 = v149;
            if ( v149
              && ((*(_DWORD *)(v149 + 4) & 1) != 0
               || (*(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL) & 3) != 0
               && (*(_DWORD *)(*(_QWORD *)(v149 + 48) + 4LL) & 0x20) != 0)
              || !*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL) )
            {
              if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v5, v3, *(_QWORD *)(v3 + 96)) )
              {
                v33 = -1073741738;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 659642LL);
                v138 = -1073741738;
                v5 = v142;
                v30 = v145;
                v141 = v145;
                v3 = v143;
                goto LABEL_263;
              }
              v47 = v149;
            }
            if ( v47 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) & 0x20100) == 0 && (*v17 & 0x200000) == 0 )
              {
                NtfsInsertPrefix(v47);
                v47 = v149;
              }
              *(_OWORD *)(v47 + 152) = *(_OWORD *)v172;
              *(_QWORD *)(v47 + 168) = v173;
              if ( (*(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL) & 3) == 2 )
                *v17 |= 1u;
              *v17 &= ~0x2000u;
            }
            else
            {
              *v17 |= 0x2000u;
            }
          }
          else
          {
            v161 = v34;
          }
        }
      }
      v77 = *(_WORD *)v3;
      if ( ((*(_WORD *)v3 - 8) & 0xFFFD) != 0 )
      {
        if ( ((v77 - 16) & 0xFFFD) != 0 )
        {
          v33 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_328;
          v75 = 658454LL;
          goto LABEL_290;
        }
        if ( v77 != 16 || (v81 = *(__int64 **)(*v8 + 96LL), v81[1]) )
        {
          if ( v77 != 18 || (v83 = *(_QWORD *)(*v8 + 96LL), *(_QWORD *)(v83 + 10)) )
          {
            if ( !*(_QWORD *)(v6 + 160) )
            {
              v33 = -1073741811;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_328;
              v75 = 658449LL;
              goto LABEL_290;
            }
            if ( (int)NtfsLookupObjectId(v5) < 0 )
            {
              v33 = -1073741772;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_328;
              v75 = 658440LL;
              goto LABEL_290;
            }
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 8544));
            v5 = v142;
            v12 = (__int64)v145;
            v141 = v145;
            v3 = v143;
LABEL_303:
            *(_QWORD *)(*v8 + 96LL) = 0LL;
            *(_WORD *)(*v8 + 88LL) = 0;
            LODWORD(PostIrpRoutine) = 0;
            v80 = NtfsOpenFcbById(v5, v12, 0LL, v156, &NtfsEmptyString, PostIrpRoutine, v3);
            v33 = v80;
            v138 = v80;
            if ( v80 != 259 && v80 != 871 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 8LL) + 12LL) & 1) != 0 )
                *v17 &= ~0x10u;
              else
                *v17 |= 0x10u;
              *(_QWORD *)(*v8 + 96LL) = *(_QWORD *)(v3 + 8);
              *(_WORD *)(*v8 + 88LL) = *(_WORD *)v3;
            }
            v30 = v141;
LABEL_263:
            v71 = v33 == 0;
LABEL_264:
            if ( v71 )
            {
              if ( v153 <= 0 || v153 == 264 )
                v33 = v153;
              else
                v33 = 0;
              v138 = v33;
            }
            if ( v33 == 259 || v33 == 871 )
            {
              v5 = 0LL;
              v142 = 0LL;
              v30 = 0LL;
              v141 = 0LL;
              v145 = 0LL;
              v3 = 0LL;
              v143 = 0LL;
LABEL_367:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              if ( Entry )
              {
                NtfsCleanupIndexContext(v5, (__int64)Entry);
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, Entry);
              }
              if ( P )
                ExFreePoolWithTag(P, 0);
              if ( v33 == 259 )
                return (unsigned int)v33;
              if ( v33 == 871 )
              {
LABEL_406:
                if ( v33 == 259 || v33 == 871 )
                  return (unsigned int)v33;
                if ( v33 < 0 )
                {
                  v100 = *(struct _KTRANSACTION **)(v3 + 184);
                  if ( v100 )
                  {
                    if ( !TmIsTransactionActive(v100) )
                    {
                      v33 = -1072103421;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 660513LL);
                      v5 = v142;
                      v30 = v145;
                      v3 = v143;
                    }
                  }
                }
                if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
                {
                  if ( v33 < 0 )
                    goto LABEL_413;
                  v33 = NtfsCompleteLargeAllocation(
                          v5,
                          (_DWORD)v30,
                          v149,
                          *(_QWORD *)(v3 + 104),
                          *(_QWORD *)(v3 + 112),
                          *(_DWORD *)(v3 + 156));
                  if ( !v33 )
                  {
                    if ( v153 > 0 && v153 != 264 )
                      goto LABEL_411;
                    v33 = v153;
                  }
                }
                if ( v33 >= 0 )
                {
LABEL_411:
                  v94 = *(_FILE_OBJECT **)(*(_QWORD *)(v3 + 176) + 48LL);
                  if ( *((_QWORD *)v94 + 5) )
                    NtfsUpdateBackingFileObject(v94, ChangeDataControlArea);
                }
LABEL_413:
                NtfsCompleteCreateRequest(v5, v3, v30, (unsigned int)v33);
                return (unsigned int)v33;
              }
              v84 = (_DWORD *)(v3 + 156);
              if ( (*(_DWORD *)(v3 + 156) & 0x400) != 0 )
              {
                v101 = *(_QWORD *)(v3 + 128);
                if ( !v101 || (v114 = *(_QWORD *)(v101 + 168), v114 == *(_QWORD *)(v3 + 96)) )
                {
                  v102 = *(_QWORD *)(v3 + 96);
                  if ( v102 )
                  {
                    NtfsReleaseFcbWithPaging(v5, v102);
                    *(_QWORD *)(v3 + 96) = 0LL;
                  }
                }
                else
                {
                  NtfsReleaseFcbWithPaging(v5, v114);
                }
              }
              if ( v33 < 0 || v33 == 260 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x10000) != 0 && v33 != -1073739511 )
                {
                  v111 = *(_QWORD *)(v3 + 104);
                  if ( v111 )
                  {
                    if ( (v112 = *(_DWORD *)(v111 + 240), v112 == 128) && *(_WORD *)v111 == 1797
                      || v112 == 160
                      && *(_WORD *)(v111 + 248) == 8
                      && **(_QWORD **)(v111 + 256) == *(_QWORD *)L"$I30"
                      && (unsigned __int16)(*(_WORD *)v111 - 1795) <= 1u )
                    {
                      FsRtlCheckOplockEx((POPLOCK)(v111 + 88), *(PIRP *)(v5 + 104), 4u, 0LL, 0LL, 0LL);
                    }
                  }
                }
                if ( (*v84 & 0x100) != 0 )
                {
                  v96 = *(_QWORD *)(v3 + 104);
                  if ( v96 )
                  {
                    if ( *(_QWORD *)(v3 + 112) )
                      NtfsBackoutFailedOpensPriv(
                        v5,
                        *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL),
                        *(_QWORD *)(v3 + 96),
                        v96,
                        v3 + 112);
                  }
                }
                v97 = *(_QWORD *)(v3 + 96);
                if ( v97 )
                {
                  v105 = *(_DWORD *)(v97 + 8);
                  if ( v105 == 6 || !v105 )
                  {
                    NtfsReleaseFcbEx(v5, v97, 0);
                  }
                  else
                  {
                    v106 = *(_QWORD *)(v3 + 104);
                    if ( !v106 )
                      v106 = *(_QWORD *)(v3 + 96);
                    NtfsTeardownStructures(v5, v106, v158, *(_DWORD *)(v5 + 20) != 0, v152);
                  }
                }
                if ( v33 == 260 || v33 == -1073741432 || v33 == -1073741608 )
                {
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 40);
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 44);
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL) = *(_DWORD *)(v3 + 48);
                }
                v98 = v163;
                v99 = *(void **)(v163 + 8);
                if ( v99 && *(void **)(v164 + 8) != v99 )
                {
                  ExFreePoolWithTag(v99, 0);
                  *(_QWORD *)(v98 + 8) = 0LL;
                }
                *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *(_OWORD *)v164;
                *(_DWORD *)(v5 + 4) &= ~1u;
                goto LABEL_403;
              }
              if ( !v146 )
              {
                v85 = *(_QWORD *)(v3 + 104);
                if ( *(_WORD *)(v85 + 248) && *(_DWORD *)(v85 + 240) == 128 && NtfsTelemetryGuard(0x200u) )
                  NtfsTelemetryNamedStreams(v6, *(_QWORD *)(*(_QWORD *)(v3 + 104) + 32LL));
                if ( NtfsTelemetryGuard(0x200u) )
                  NtfsTelemetryCreateFile(v6, v3, v140);
              }
              if ( *(_QWORD *)(v3 + 208) )
                NtfsQueryInformationForCreate(v5);
              v86 = *(void **)(v164 + 8);
              if ( v86 && v86 != *(void **)(v163 + 8) && v86 != *(void **)(*(_QWORD *)(v3 + 32) + 96LL) )
                ExFreePoolWithTag(v86, 0);
              if ( *(_QWORD *)(v3 + 136) )
              {
                if ( !v146 )
                {
                  InformationForQueryOpen = NtfsQueryInformationForQueryOpen(v5);
                  v104 = *(_QWORD *)(v3 + 104);
                  if ( !*(_DWORD *)(v104 + 192) && !*(_DWORD *)(*(_QWORD *)(v104 + 168) + 260LL) )
                  {
                    LOBYTE(v103) = 1;
                    if ( !(unsigned __int8)NtfsAddScbToFspClose(v5, v104, 1, v103, 0LL) )
                      NtfsTeardownStructures(v5, *(_QWORD *)(v3 + 96), v158, *(_DWORD *)(v5 + 20) != 0, 0LL);
                  }
                  v33 = InformationForQueryOpen;
                  if ( NtfsStatusDebugFlags && InformationForQueryOpen )
                    NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, 660358LL);
                  v30 = v145;
                  *((_DWORD *)v145 + 12) = InformationForQueryOpen;
                  v5 = v142;
                  v3 = v143;
                }
                goto LABEL_403;
              }
              v87 = v3 + 112;
              v88 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 72LL);
              v149 = v88;
              v89 = v3 + 176;
              if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
              {
                LOBYTE(v32) = 1;
                NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v3 + 104), v32, 0LL);
                v88 = v149;
              }
              v90 = (_DWORD *)(v5 + 4);
              if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
                goto LABEL_390;
              if ( (*(_DWORD *)(*(_QWORD *)v87 + 4LL) & 2) == 0 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v3 + 104) + 184LL) & 2) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v3 + 104) + 184LL), 2u);
                v33 = v138;
                v5 = v142;
                v91 = (__int64)v145;
                v141 = v145;
                v3 = v143;
                goto LABEL_391;
              }
              if ( v88 )
              {
                --*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL);
                *(_DWORD *)(v149 + 4) |= 1u;
                v91 = (__int64)v141;
                if ( (*(_BYTE *)(*(_QWORD *)(v149 + 192) + 65LL) & 3) != 0 )
                  *(_DWORD *)(*(_QWORD *)(v149 + 48) + 4LL) |= 0x20u;
              }
              else
              {
LABEL_390:
                v91 = (__int64)v141;
              }
LABEL_391:
              if ( (*v84 & 0x20) != 0 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)v87 + 4LL) & 1) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v87 + 4LL), 1u);
                v91 = (__int64)v145;
                v3 = v143;
                v141 = v145;
                v5 = v142;
                v33 = v138;
              }
              if ( (*v84 & 0x10) != 0 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)v87 + 4LL) & 0x80u) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v87 + 4LL), 0x80u);
                v91 = (__int64)v145;
                v3 = v143;
                v141 = v145;
                v5 = v142;
                v33 = v138;
              }
              NtfsSetCcbAccessFlags(v5, v91, v3);
              if ( (*(_DWORD *)(*(_QWORD *)v89 + 16LL) & 0x1000) == 0
                || (*(_BYTE *)(*(_QWORD *)v87 + 4LL) & 0xA) == 0xA
                || (v113 = *(_QWORD *)(v3 + 96), v113 == *(_QWORD *)(v160[17] + 168LL))
                || v113 == *(_QWORD *)(v160[19] + 168LL)
                || v113 == *(_QWORD *)(v160[20] + 168LL)
                || (*v84 |= 4u, (*v90 & 1) != 0) )
              {
                v30 = v141;
              }
              else
              {
                if ( (*(_DWORD *)(*(_QWORD *)v87 + 4LL) & 0x40000) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v87 + 4LL), 0x40000u);
                v33 = v138;
                v5 = v142;
                v30 = v145;
                v3 = v143;
              }
              if ( (*(_DWORD *)(*(_QWORD *)v87 + 4LL) & 8) != 0
                || (v92 = *(_QWORD *)(v3 + 224)) != 0 && (*(_WORD *)(v92 + 2) & 0x400) != 0
                || (v93 = *(_QWORD *)(v3 + 104), !*(_WORD *)(v93 + 248))
                || *(_DWORD *)(v93 + 240) != 128
                || (v107 = *(_DWORD *)(v93 + 496), (v107 & 0x1A00) == 0) )
              {
                v6 = (__int64)v160;
              }
              else
              {
                v108 = 512;
                if ( (v107 & 0x200) != 0 )
                {
                  v109 = 6;
                }
                else
                {
                  v109 = 8;
                  v108 = (v107 >> 1) & 0x400 | 0x800;
                  if ( (v107 & 0x1000) == 0 )
                    v108 = (v107 >> 1) & 0x400;
                }
                v6 = (__int64)v160;
                NtfsReportDirNotify(
                  v5,
                  *(_QWORD *)(*(_QWORD *)v87 + 72LL),
                  (_DWORD)v160,
                  *(_QWORD *)v87 + 16,
                  *(unsigned __int16 *)(*(_QWORD *)v87 + 32LL),
                  v93 + 248,
                  v108,
                  v109,
                  0LL,
                  0LL);
              }
              *(_DWORD *)(*(_QWORD *)(v3 + 104) + 496LL) &= 0xFFFFE1FF;
LABEL_403:
              if ( (*v84 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x20) == 0 )
                ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
              goto LABEL_406;
            }
LABEL_270:
            *(_DWORD *)(v3 + 156) |= 0x100u;
            v72 = *(_QWORD *)(v5 + 136);
            v73 = *(unsigned int *)(v72 + 16);
            if ( (int)v73 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v142, v73, 659907LL);
              NtfsRaiseStatusInternal(v142, *(_DWORD *)(*(_QWORD *)(v5 + 136) + 16LL), 0, 0, 659907LL);
            }
            if ( v33 < 0 && *(_DWORD *)(v72 + 20) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v142, (unsigned int)v138, 659907LL);
              NtfsRaiseStatusInternal(v142, v138, 0, 0, 659907LL);
            }
            NtfsCheckpointCurrentTransaction(v5);
            goto LABEL_367;
          }
          v79 = *(_QWORD *)(v83 + 2);
        }
        else
        {
          v79 = *v81;
        }
      }
      else
      {
        v71 = v77 == 8;
        v78 = *(__int64 **)(*v8 + 96LL);
        if ( v71 )
          v79 = *v78;
        else
          v79 = *(__int64 *)((char *)v78 + 2);
      }
      v156 = v79;
      goto LABEL_303;
    }
    NtfsCompleteCreateRequest(v5, v3, v12, 3221225760LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 658105LL);
    return 3221225760LL;
  }
  else
  {
    LOBYTE(v10) = 1;
    return NtfsPostRequest((_DWORD *)v5, v12, v10, 0);
  }
}
