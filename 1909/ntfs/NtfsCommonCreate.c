/*
 * XREFs of NtfsCommonCreate @ 0x1C0127320
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsCommonCreateCallout @ 0x1C0118430 (NtfsCommonCreateCallout.c)
 *     NtfsCommonQueryOpen @ 0x1C011A880 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1C012AB30 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsSetCcbAccessFlags @ 0x1C000CD70 (NtfsSetCcbAccessFlags.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BCF0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDissectName @ 0x1C001EAB4 (NtfsDissectName.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C0023470 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsPrivilegeCheck @ 0x1C0029E78 (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C0042478 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C00425F0 (WPP_SF_qqqqq_HEX_DDDD.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00B0AB4 (NtfsTelemetryNamedStreams.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsAccessCheck @ 0x1C00CF180 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00DAC60 (NtfsReinitializeIndexContext.c)
 *     NtfsLookupEntry @ 0x1C00DB1E0 (NtfsLookupEntry.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C011E2C0 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsGetReparsePointValue @ 0x1C011E34C (NtfsGetReparsePointValue.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C011ECE4 (NtfsLookupOpenReparseEcp.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsUpdateBackingFileObject @ 0x1C0121520 (NtfsUpdateBackingFileObject.c)
 *     NtfsOpenSubdirectory @ 0x1C0121710 (NtfsOpenSubdirectory.c)
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsIsFileNameValid @ 0x1C0125950 (NtfsIsFileNameValid.c)
 *     TxfGetCurrentFileInfo @ 0x1C0125A54 (TxfGetCurrentFileInfo.c)
 *     NtfsFindStartingNode @ 0x1C0126720 (NtfsFindStartingNode.c)
 *     NtfsPingVolume @ 0x1C0129A40 (NtfsPingVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCompleteCreateRequest @ 0x1C0129B60 (NtfsCompleteCreateRequest.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsQueryInformationForCreate @ 0x1C0133AA0 (NtfsQueryInformationForCreate.c)
 *     NtfsUpdateNormalizedName @ 0x1C0134150 (NtfsUpdateNormalizedName.c)
 *     TxfCheckPathComponent @ 0x1C01354CC (TxfCheckPathComponent.c)
 *     NtfsInsertPrefix @ 0x1C0138B2C (NtfsInsertPrefix.c)
 *     NtfsAddScbToFspClose @ 0x1C013EEE0 (NtfsAddScbToFspClose.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C013F0D8 (NtfsInsertPrefixHashEntry.c)
 *     NtfsTelemetryCreateFile @ 0x1C013FED8 (NtfsTelemetryCreateFile.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairExceptionFilterForCreate @ 0x1C0147500 (NtfsRepairExceptionFilterForCreate.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C015A5B4 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsTelemetryTxf @ 0x1C015AFAC (NtfsTelemetryTxf.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01C8BB4 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01DC1D0 (NtfsCompleteLargeAllocation.c)
 *     NtfsLookupObjectId @ 0x1C01DC3E0 (NtfsLookupObjectId.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01DD42C (TxfCheckOpenThroughDeletedComponent.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, _IRP *Irp, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  _QWORD *v6; // r13
  __int64 v7; // r14
  _QWORD *v8; // r12
  struct _ECP_LIST *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  _IRP *v12; // rbx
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
  __int64 v30; // r12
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
  __int64 v44; // rdx
  USHORT Length; // cx
  int v46; // eax
  unsigned int v47; // eax
  __int64 v48; // r9
  char v49; // al
  char v50; // bl
  int v51; // eax
  int CurrentFileInfo; // eax
  char v53; // dl
  __int64 v54; // rax
  int v55; // ecx
  __int64 v56; // rax
  unsigned int v57; // ecx
  __int16 v58; // ax
  __int16 v59; // dx
  __int16 v60; // cx
  int ReparsePointValue; // eax
  BOOL v62; // r10d
  int v63; // eax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // r8
  int v67; // eax
  int v68; // eax
  int v69; // eax
  __int64 v70; // rax
  unsigned int v71; // eax
  bool v72; // zf
  __int64 v73; // rax
  __int64 v74; // rdx
  unsigned __int16 v75; // cx
  __int64 v76; // r8
  __int64 v77; // rax
  unsigned __int16 v78; // cx
  __int64 *v79; // rcx
  __int64 v80; // rax
  int v81; // eax
  __int64 *v82; // rax
  __int64 v83; // r8
  __int64 v84; // rax
  _DWORD *v85; // r15
  __int64 v86; // rax
  void *v87; // rcx
  __int64 v88; // r14
  __int64 v89; // rdx
  __int64 v90; // r12
  _DWORD *v91; // r13
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rax
  _FILE_OBJECT *v95; // rcx
  __int64 v97; // r9
  __int64 v98; // rdx
  __int64 v99; // r14
  void *v100; // rcx
  struct _KTRANSACTION *v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rdx
  int v104; // r9d
  __int64 v105; // rdx
  int v106; // eax
  __int64 v107; // rax
  unsigned int v108; // r8d
  int v109; // r11d
  int v110; // r10d
  unsigned __int16 **v111; // rbx
  __int64 v112; // rdx
  int v113; // eax
  __int64 v114; // rdx
  __int64 v115; // rdx
  unsigned __int16 *v116; // rdx
  unsigned __int16 v117; // r9
  __int16 v118; // r8
  __int64 v119; // rcx
  __int64 v120; // rcx
  __int64 *v121; // rax
  int v122; // eax
  __int64 v123; // r8
  int v124; // eax
  int v125; // eax
  int v126; // eax
  KPROCESSOR_MODE v127; // al
  unsigned __int16 *v128; // rcx
  int v129; // eax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+B8h] [rbp-1C8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+C0h] [rbp-1C0h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+C0h] [rbp-1C0h]
  int v133; // [rsp+E8h] [rbp-198h]
  int v134; // [rsp+E8h] [rbp-198h]
  int v135; // [rsp+F0h] [rbp-190h]
  int v136; // [rsp+F0h] [rbp-190h]
  int v137; // [rsp+F8h] [rbp-188h]
  int v138; // [rsp+F8h] [rbp-188h]
  int v139; // [rsp+108h] [rbp-178h]
  unsigned int InformationForQueryOpen; // [rsp+108h] [rbp-178h]
  unsigned __int8 v141; // [rsp+10Ch] [rbp-174h]
  _IRP *v142; // [rsp+110h] [rbp-170h]
  __int64 v143; // [rsp+118h] [rbp-168h]
  __int64 v144; // [rsp+120h] [rbp-160h]
  __int64 v145; // [rsp+128h] [rbp-158h] BYREF
  _IRP *v146; // [rsp+130h] [rbp-150h]
  char v147; // [rsp+138h] [rbp-148h]
  char v148; // [rsp+139h] [rbp-147h] BYREF
  char v149[6]; // [rsp+13Ah] [rbp-146h] BYREF
  __int64 v150; // [rsp+140h] [rbp-140h] BYREF
  char v151; // [rsp+148h] [rbp-138h]
  char v152; // [rsp+149h] [rbp-137h]
  char v153[2]; // [rsp+14Ah] [rbp-136h] BYREF
  int v154; // [rsp+14Ch] [rbp-134h]
  PVOID Entry; // [rsp+150h] [rbp-130h] BYREF
  PVOID Bcb; // [rsp+158h] [rbp-128h] BYREF
  __int64 v157; // [rsp+160h] [rbp-120h] BYREF
  int v158; // [rsp+168h] [rbp-118h] BYREF
  __int64 v159; // [rsp+170h] [rbp-110h] BYREF
  __int64 v160; // [rsp+178h] [rbp-108h] BYREF
  _QWORD *v161; // [rsp+180h] [rbp-100h]
  UNICODE_STRING v162; // [rsp+188h] [rbp-F8h] BYREF
  __int16 v163; // [rsp+19Ch] [rbp-E4h] BYREF
  __int64 v164; // [rsp+1A0h] [rbp-E0h]
  __int64 v165; // [rsp+1A8h] [rbp-D8h]
  _UNICODE_STRING v166; // [rsp+1B0h] [rbp-D0h] BYREF
  PECP_LIST EcpList; // [rsp+1C0h] [rbp-C0h] BYREF
  __int16 *v168; // [rsp+1C8h] [rbp-B8h]
  _QWORD *v169; // [rsp+1D0h] [rbp-B0h]
  PVOID P; // [rsp+1D8h] [rbp-A8h] BYREF
  UNICODE_STRING v171; // [rsp+1E0h] [rbp-A0h] BYREF
  _UNICODE_STRING v172; // [rsp+1F8h] [rbp-88h]
  __int64 v173[2]; // [rsp+210h] [rbp-70h] BYREF
  __int64 v174; // [rsp+220h] [rbp-60h]

  v3 = a3;
  v142 = Irp;
  v5 = a1;
  v143 = a1;
  v146 = Irp;
  v144 = a3;
  v154 = 0;
  *(_QWORD *)&v171.Length = 0LL;
  v171.Buffer = 0LL;
  v158 = 0;
  v159 = 0LL;
  v150 = 0LL;
  v163 = 0;
  P = 0LL;
  v160 = 0LL;
  Bcb = 0LL;
  v173[0] = 0LL;
  v173[1] = 0LL;
  v174 = 0LL;
  v157 = 0LL;
  Entry = 0LL;
  v149[0] = 0;
  LOBYTE(v145) = 1;
  v147 = 0;
  v165 = a3;
  v164 = a3 + 16;
  v162 = (UNICODE_STRING)0LL;
  *(_QWORD *)&v166.Length = 0LL;
  v166.Buffer = 0LL;
  v148 = 0;
  EcpList = 0LL;
  v6 = *(_QWORD **)(a1 + 96);
  v161 = v6;
  v169 = v6;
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
      v111 = (unsigned __int16 **)(v3 + 224);
      FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 224), 0LL);
      if ( !*(_QWORD *)(v3 + 224) )
      {
LABEL_453:
        FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v3 + 232), 0LL);
        v9 = EcpList;
        goto LABEL_4;
      }
      FsRtlAcknowledgeEcp(*(PVOID *)(v3 + 224));
      v116 = *v111;
      v117 = **v111;
      if ( v117 < 6u
        || (v118 = v116[1], (v118 & 2) != 0) && v117 < 0x10u
        || (v118 & 4) != 0 && (v117 < 0x18u || (v119 = *((_QWORD *)v116 + 2), v119 < 0) || v119 > v6[963])
        || (v118 & 8) != 0
        && (v117 < 0x20u || (v120 = *((_QWORD *)v116 + 3), v120 < 0) || (v118 & 4) == 0 || v120 > *((_QWORD *)v116 + 2))
        || (v118 & 0x10) != 0
        && (v117 < 0x28u
         || (v121 = (__int64 *)*((_QWORD *)v116 + 4), *v121 < -1)
         || v121[1] < -1
         || v121[2] < -1
         || v121[3] < -1)
        || (v118 & 0x20) != 0 && v117 < 0x2Cu
        || (v118 & 0x800) != 0 && (v117 < 0x30u || (*((_DWORD *)v116 + 11) & 0xFFFFFFF0) != 0)
        || (v118 & 0x40) != 0
        && (v117 < 0x3Cu
         || (v122 = *((_DWORD *)v116 + 14), (v122 & 0xFFA50048) != 0)
         || (v122 & 0x180000) != 1572864 && (v122 & 0x180000) != 0) )
      {
        v33 = -1073741811;
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v33;
        v123 = 657800LL;
      }
      else if ( (v118 & 0x80) != 0 && (v117 < 0x44u || (*((_DWORD *)v116 + 15) & 1) != 0 && v117 < 0x58u) )
      {
        v33 = -1073741811;
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v33;
        v123 = 657819LL;
      }
      else if ( v118 >= 0 || v117 >= 0x4Cu )
      {
        if ( (v118 & 0x100) == 0
          && ((v118 & 0x80) == 0 ? (v124 = 0) : (v124 = *((_DWORD *)v116 + 15)),
              (v124 & 0xFFFFFFFE) != 0
           || ((v118 & 0x80) == 0 ? (LOBYTE(v125) = 0) : (v125 = *((_DWORD *)v116 + 15)),
               (v125 & 1) == 0 ? (LOBYTE(v126) = 0) : (v126 = *((_DWORD *)v116 + 19)),
               (v126 & 1) != 0 && (*((_DWORD *)v116 + 20) & 1) != 0 && (dword_1C008F664 & 1) == 0)) )
        {
          v33 = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225659LL);
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v33;
          v123 = 657863LL;
        }
        else if ( (v118 & 0x140) == 0x40 && (*((_DWORD *)v116 + 14) & 0xFFA54048) != 0 )
        {
          *((_DWORD *)v116 + 14) &= 0xFFA54048;
          (*v111)[2] |= 0x40u;
          v33 = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225659LL);
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v33;
          v123 = 657881LL;
        }
        else
        {
          if ( (v118 & 0x40) == 0
            || (*((_DWORD *)v116 + 14) & 0x800) == 0
            || (*(_WORD *)(*(_QWORD *)v7 + 24LL) & 0x4000) == 0 )
          {
            if ( (v6[3] & 0x40000) != 0
              && ((v118 & 1) != 0 || (v118 & 0x40) != 0 && (v116[28] & *(_WORD *)(*(_QWORD *)v7 + 24LL) & 0xA00) != 0) )
            {
              NtfsCompleteCreateRequest(v5, v3, Irp, 3221226650LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 657907LL);
              return 3221226650LL;
            }
            if ( (v118 & 8) != 0
              && *((__int64 *)v116 + 3) > 0
              && (v118 & 1) == 0
              && ((v118 & 0x40) == 0 || (v116[28] & *(_WORD *)(*(_QWORD *)v7 + 24LL) & 0xA00) == 0) )
            {
              v127 = NtfsEffectiveMode((__int64)Irp);
              if ( !NtfsPrivilegeCheck(
                      28,
                      (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 8LL) + 32LL),
                      v127) )
              {
                NtfsCompleteCreateRequest(v5, v3, Irp, 3221225569LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 657926LL);
                return 3221225569LL;
              }
            }
            v128 = *v111;
            if ( ((*v111)[1] & 0x800) != 0 )
            {
              *(_DWORD *)(v5 + 264) = *((_DWORD *)v128 + 11);
              (*v111)[2] |= 0x400u;
              v128 = *(unsigned __int16 **)(v3 + 224);
            }
            if ( *((char *)v128 + 2) < 0 )
            {
              v128[2] |= 0x80u;
              v128 = *(unsigned __int16 **)(v3 + 224);
            }
            if ( *((char *)v128 + 2) >= 0 )
              LOBYTE(v129) = 0;
            else
              v129 = *((_DWORD *)v128 + 15);
            if ( (v129 & 1) != 0 )
            {
              *((_DWORD *)v128 + 16) |= 1u;
              *((_DWORD *)*v111 + 21) = 0;
            }
            goto LABEL_453;
          }
          v33 = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225659LL);
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v33;
          v123 = 657893LL;
        }
      }
      else
      {
        v33 = -1073741811;
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v33;
        v123 = 657834LL;
      }
LABEL_614:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, v123);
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
      && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
    {
      v137 = *(_DWORD *)(v11 + 32);
      v135 = *(unsigned __int16 *)(v11 + 26);
      v133 = *(unsigned __int16 *)(v11 + 24);
      v12 = v142;
      WPP_SF_qqqqq_HEX_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        (__int64)&WPP_74d0fcf62cbf347eca11cce310bd3301_Traceguids,
        v142,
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
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
  {
    v138 = *(_DWORD *)(v11 + 32);
    v136 = *(unsigned __int16 *)(v11 + 26);
    v134 = *(unsigned __int16 *)(v11 + 24);
    v12 = v142;
    WPP_SF_qqqqqZDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      (__int64)&WPP_74d0fcf62cbf347eca11cce310bd3301_Traceguids,
      v142,
      v5,
      v6,
      *v8,
      *(_QWORD *)(*v8 + 64LL),
      *v8 + 88LL,
      *(_DWORD *)(*(_QWORD *)v7 + 16LL),
      v134,
      v136,
      v138);
    v10 = 0x4000LL;
    goto LABEL_9;
  }
  v12 = v142;
LABEL_9:
  v13 = *(_QWORD *)v7;
  if ( (*(_BYTE *)(*(_QWORD *)v7 + 16LL) & 0x41) == 0x41 || (v14 = *((_QWORD *)v12 + 11), v14 > v6[963]) || v14 < 0 )
  {
    v33 = -1073741811;
    NtfsCompleteCreateRequest(v5, v3, v142, 3221225485LL);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v33;
    v123 = 658028LL;
    goto LABEL_614;
  }
  if ( (v6[3] & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v13 + 24) & 0x4000) == 0 )
      goto LABEL_15;
    NtfsCompleteCreateRequest(v5, v3, v12, 3221226650LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 658042LL);
      return 3221226650LL;
    }
    return 3221226650LL;
  }
  if ( (*(_WORD *)(v13 + 24) & 0x4000) != 0 )
    *(_DWORD *)(v13 + 16) = *(_DWORD *)(*(_QWORD *)v7 + 16LL) | 0x8000;
LABEL_15:
  v15 = *(_DWORD *)(v5 + 12);
  if ( (v15 & 1) == 0 )
    return NtfsPostRequest((_DWORD *)v5, v12, 1, 0);
  if ( (v15 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 12) &= ~0x200000u;
  }
  if ( !*((_BYTE *)v12 + 68) )
  {
    *(_QWORD *)(v5 + 200) = v3;
    if ( (*(_BYTE *)(*(_QWORD *)v7 + 2LL) & 2) != 0 )
      *(_DWORD *)(v5 + 12) |= 0x100u;
    v16 = *(_OWORD *)(*v8 + 88LL);
    *(_OWORD *)v3 = v16;
    *(_OWORD *)v164 = v16;
    if ( *((_BYTE *)v6 + 8281) || *((_DWORD *)v6 + 2071) + *((_DWORD *)v6 + 2073) > (unsigned int)NtfsThrottleCreates )
      NtfsFspCloseInternal(0LL, (__int64)v6, 0, 0, 0);
    LOBYTE(v10) = 1;
    if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(v5, v6, v10);
    else
      NtfsAcquireSharedVcb(v5, v6, v10);
    v17 = (int *)(v3 + 156);
    v18 = *(_DWORD *)(v3 + 156) | 0x800;
    *(_DWORD *)(v3 + 156) = v18;
    v19 = *((_DWORD *)v6 + 1);
    if ( (v19 & 0x802) != 0 )
    {
      if ( (v19 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v6 + 270));
        *v17 &= ~0x800u;
        *(_DWORD *)(v5 + 12) |= 0x100u;
        LOBYTE(v83) = 1;
        NtfsAcquireExclusiveVcb(v5, v6, v83);
        *v17 |= 0x800u;
        v19 = *((_DWORD *)v6 + 1);
      }
      if ( (v19 & 0x800000) != 0 && *(_QWORD *)(*v8 + 64LL) )
      {
        v33 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_328;
        v76 = 658210LL;
      }
      else
      {
        v33 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_328;
        v76 = 658214LL;
      }
      goto LABEL_290;
    }
    if ( (v19 & 0x20) != 0 )
    {
      v33 = -1073741431;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_328;
      v76 = 658226LL;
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
    v141 = v21;
    if ( *(_QWORD *)(v3 + 224) )
    {
      if ( v21 == 1 )
      {
        v33 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_328;
        v76 = 658270LL;
        goto LABEL_290;
      }
      if ( v21 != 2 )
      {
        v33 = -1073741637;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_328;
        v76 = 658275LL;
        goto LABEL_290;
      }
    }
    if ( (*((_DWORD *)v6 + 1) & 1) == 0 || !(unsigned __int8)NtfsPingVolume(v5, v6, 0LL) )
    {
      *(_DWORD *)(v5 + 4) |= 0x200000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v143, 3221225688LL, 658295LL);
      NtfsRaiseStatusInternal(v143, -1073741608, 0, 0, 658295LL);
    }
    if ( (v141 & 0xFA) == 0 && v141 != 1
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
    if ( (*(_BYTE *)(v22 + 2) & 2) != 0 && ((_QWORD *)v6[1033] != v6 + 1033 || (_QWORD *)v6[1038] != v6 + 1038) )
      NtfsFspCloseInternal(0LL, (__int64)v6, 1, 0, 0);
    v24 = *(_QWORD *)(*v8 + 64LL);
    if ( v24 )
    {
      *(_QWORD *)(*v8 + 16LL) = *(_QWORD *)(v24 + 16);
      if ( *(_WORD *)v3 && **(_WORD **)(v3 + 8) == 58 && (unsigned __int8)(v141 - 2) <= 1u )
        *(_DWORD *)(v5 + 4) |= 0x10000u;
      v77 = *(_QWORD *)(*(_QWORD *)(*v8 + 64LL) + 32LL);
      if ( v77 && (*(_DWORD *)(v77 + 8) & 0x10) != 0 )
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
            v76 = 658528LL;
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
          v76 = 658544LL;
          goto LABEL_290;
        }
        if ( *(_WORD *)(*(_QWORD *)(v27 + 96) + 2 * ((unsigned __int64)v29 >> 1) - 2) == 92 && v29 > 2u )
        {
          *v17 |= 8u;
          *(_WORD *)(*v8 + 88LL) -= 2;
          v75 = *(_WORD *)(*v8 + 88LL);
          if ( v75 )
          {
            if ( *(_WORD *)(*(_QWORD *)(*v8 + 96LL) + 2 * ((unsigned __int64)v75 >> 1) - 2) == 92 )
            {
              v33 = -1073741773;
              if ( !NtfsStatusDebugFlags )
              {
LABEL_328:
                v139 = v33;
                v5 = v143;
                v30 = (__int64)v146;
                v142 = v146;
                v3 = v144;
                goto LABEL_270;
              }
              v76 = 658566LL;
LABEL_290:
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, v76);
              goto LABEL_328;
            }
          }
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 8LL) + 12LL) & 1) != 0 )
        *v17 &= ~0x10u;
      else
        *v17 |= 0x10u;
      v30 = (__int64)v142;
      StartingNode = NtfsFindStartingNode(v5, v142, &v162, &v171, &v158, &v150, &v159, (unsigned __int16 *)v3);
      v33 = StartingNode;
      v139 = StartingNode;
      if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 || !v162.Length )
        goto LABEL_263;
      v154 = StartingNode;
      *v17 |= 0x2000u;
      while ( 1 )
      {
        v172 = (_UNICODE_STRING)0LL;
        if ( (*v17 & 0x80000) == 0
          && ((*v17 & 0x200) == 0
           || (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) == 0) )
        {
          v34 = v172;
          goto LABEL_55;
        }
        v50 = 1;
        v151 = 1;
        v51 = *v17;
        if ( (*v17 & 0x80000) != 0 )
        {
LABEL_157:
          v34 = v172;
          goto LABEL_158;
        }
        CurrentFileInfo = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
        NtfsLookupOpenReparseEcp(v5, v3, CurrentFileInfo, 0LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) != 0
          && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 200)) )
        {
          v53 = 1;
          v64 = *(_QWORD *)(v3 + 216);
          if ( v64 && (*(_DWORD *)(v64 + 20) & 2) != 0 )
          {
LABEL_152:
            *v17 &= ~0x20000u;
            goto LABEL_153;
          }
        }
        else
        {
          v53 = 0;
          v54 = *(_QWORD *)(v3 + 216);
          if ( !v54 || (*(_DWORD *)(v54 + 20) & 0x10) != 0 )
            goto LABEL_152;
        }
        *v17 |= 0x20000u;
LABEL_153:
        v55 = *v17;
        if ( v53 )
        {
          v65 = *(_QWORD *)(v3 + 216);
          if ( !v65 || (*(_DWORD *)(v65 + 20) & 4) == 0 )
          {
LABEL_191:
            v57 = v55 | 0x40000;
            goto LABEL_156;
          }
        }
        else
        {
          v56 = *(_QWORD *)(v3 + 216);
          if ( v56 && (*(_DWORD *)(v56 + 20) & 0x10) == 0 )
            goto LABEL_191;
        }
        v57 = v55 & 0xFFFBFFFF;
LABEL_156:
        *v17 = v57;
        LOBYTE(v51) = v57;
        if ( (v57 & 0x60000) == 0 )
          goto LABEL_157;
        v50 = 0;
        v151 = 0;
        if ( (v57 & 0x60000) == 0x60000 )
          goto LABEL_157;
        LOBYTE(v51) = v57;
        *v17 = v57 | 0x80000;
        v34 = v162;
        v172 = v162;
LABEL_158:
        if ( v50 )
        {
          if ( (v51 & 0x10) != 0 )
          {
            v66 = *(_QWORD *)(v3 + 96);
            if ( (*(_DWORD *)(v66 + 176) & 0x10000000) != 0 )
              NtfsAccessCheck(v5, v3, (_QWORD *)v66, 0LL, (__int64)v142, 32, 1, 0, 1);
            else
              NtfsAccessCheck(v5, v3, (_QWORD *)v66, 0LL, (__int64)v142, 1179785, 1, 0, 0);
          }
          if ( *(_QWORD *)(v3 + 136) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 260LL, 658876LL);
            v33 = 260;
            v139 = 260;
            v5 = v143;
            v30 = (__int64)v146;
            v142 = v146;
            v3 = v144;
            goto LABEL_263;
          }
          v58 = *(_WORD *)(v3 + 66);
          v59 = *(_WORD *)(v3 + 64);
          v60 = v58 + v59;
          if ( v58 )
          {
            v60 += 4;
          }
          else if ( v59 )
          {
            v60 += 2;
          }
          if ( v162.Length )
            v60 += 2;
          ReparsePointValue = NtfsGetReparsePointValue(v5, v3, v142, *(_QWORD **)(v3 + 96), v162.Length + v60, 0);
          v33 = ReparsePointValue;
          v139 = ReparsePointValue;
          if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
            goto LABEL_263;
        }
LABEL_55:
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) == 0 )
        {
          v33 = -1073741766;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658935LL);
          goto LABEL_217;
        }
        v33 = NtfsDissectName(&v162, &v166, &v162);
        v139 = v33;
        if ( v33 < 0 )
          goto LABEL_263;
        if ( v166.Length > 0x1FEu )
        {
          if ( !v162.Length )
          {
            v33 = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658960LL);
            goto LABEL_249;
          }
          v33 = -1073741766;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658964LL);
          goto LABEL_217;
        }
        if ( v166.Length == 2 && *v166.Buffer == 46 )
        {
          if ( !v162.Length )
          {
            v33 = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658986LL);
LABEL_249:
            v139 = -1073741773;
            v5 = v143;
            v30 = (__int64)v146;
            v142 = v146;
            v3 = v144;
            goto LABEL_263;
          }
          v33 = -1073741766;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658978LL);
LABEL_217:
          v139 = -1073741766;
          v5 = v143;
          v30 = (__int64)v146;
          v142 = v146;
          v3 = v144;
          goto LABEL_263;
        }
        Scb = NtfsCreateScb(v5, *(_QWORD *)(v3 + 96), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v168 = Scb;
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
        if ( v150 )
        {
          LOWORD(v38) = v39;
          if ( (*(_DWORD *)(*(_QWORD *)(v150 + 48) + 4LL) & 0x20100) == 0 && (v39 & 0x201000) == 0 )
          {
            v41 = *(_DWORD *)(v3 + 84);
            if ( v41 )
            {
              if ( !v162.Length
                && (*(_BYTE *)(v150 + 4) & 0x20) == 0
                && (v39 & 1) == 0
                && (*(_BYTE *)(*(_QWORD *)(v150 + 192) + 65LL) & 3) != 2 )
              {
                NtfsInsertPrefixHashEntry(v5, (_DWORD)v6 + 4904, v150, v41, *(_DWORD *)(v3 + 80));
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
          NtfsAccessCheck(v5, v3, *(_QWORD **)(v3 + 96), 0LL, (__int64)v142, 32, 1, 0, 1);
        if ( !NtfsIsFileNameValid(&v166.Length, 0) )
        {
          v33 = -1073741773;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659122LL);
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
          Scb = v168;
        }
        LOBYTE(v32) = (*v17 & 0x20) != 0 && (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) == 0;
        if ( NtfsLookupEntry(
               v5,
               (__int64)Scb,
               v32,
               &v166.Length,
               &P,
               &v163,
               (__int64)v173,
               (__int64)&v160,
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
        if ( *(_DWORD *)(v5 + 24) )
        {
          NtfsCheckpointCurrentTransaction(v5, v44);
          NtfsReleaseSharedResources(v5);
          v32 = *(unsigned int *)(v3 + 156);
        }
        *v17 = v32 & 0xFFEFFFFF;
        if ( *((_QWORD *)Scb + 64) )
        {
          v62 = (v32 & 0x20) != 0 && (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) == 0;
          v63 = TxfCheckPathComponent(
                  v5,
                  v3,
                  Scb,
                  &v166,
                  v32 & 0x4000,
                  v162.Length == 0,
                  v141,
                  *(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4,
                  v32 & 0x400000,
                  v62,
                  &v157,
                  v149,
                  &v148);
          v33 = v63;
          v139 = v63;
          if ( v148 )
            *v17 |= 0x200000u;
          if ( v63 )
          {
            if ( v63 != -1 )
              goto LABEL_263;
            if ( v149[0] )
            {
              *v17 |= 0x400000u;
              v67 = *v17;
            }
            else
            {
              v67 = *(_DWORD *)(v3 + 156);
            }
            *v17 = v67 | 0x4000;
            HIDWORD(v173[0]) = 0;
            NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*((_QWORD *)v168 + 21) + 8LL));
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            v160 = 0LL;
            NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v3 + 96));
            *(_QWORD *)(v3 + 96) = 0LL;
            Scb = 0LL;
            v168 = 0LL;
            *v17 &= ~0x400u;
            v68 = *v17 | 0x100000;
            *v17 = v68;
            Length = v162.Length;
            if ( !v162.Length )
            {
              *v17 = v68 | 0x40;
              LODWORD(PostIrpRoutinea) = 0;
              v69 = NtfsOpenFcbById(v5, v142, 0LL, v157, &v171, PostIrpRoutinea, v3);
              v33 = v69;
              v139 = v69;
              if ( v69 != 259 && v69 != 871 )
              {
                v70 = *(_QWORD *)(v3 + 112);
                if ( v70 )
                {
                  if ( (*(_DWORD *)(v70 + 8) & 8) == 0 )
                    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v3 + 112) + 8LL), 8u);
                  v30 = (__int64)v146;
                  v3 = v144;
                  v142 = v146;
                  v5 = v143;
                  v33 = v139;
                }
              }
              goto LABEL_263;
            }
            goto LABEL_83;
          }
          Scb = v168;
        }
        Length = v162.Length;
LABEL_83:
        v46 = *v17;
        if ( (*v17 & 0x4000) != 0 )
        {
          if ( (v46 & 0x80000) == 0 || (v46 & 0x20000) != 0 )
          {
            if ( (v46 & 0x100000) == 0 && (v46 & 0x20) != 0 && (*(_DWORD *)(*((_QWORD *)Scb + 21) + 16LL) & 0x400) == 0 )
              memmove(v166.Buffer, (const void *)(v160 + 82), v166.Length);
            goto LABEL_101;
          }
          v162 = v34;
        }
        else if ( (v46 & 0x80000) == 0 || (v46 & 0x40000) != 0 )
        {
          if ( Length || (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4) != 0 )
          {
            v33 = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659500LL);
            goto LABEL_217;
          }
          if ( (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) != 0 )
          {
            v71 = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
            if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v71) )
            {
              v33 = -1073741183;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 659522LL);
              v139 = -1073741183;
              v5 = v143;
              v30 = (__int64)v146;
              v142 = v146;
              v3 = v144;
              goto LABEL_263;
            }
          }
          if ( v141 == 1 || v141 == 4 )
          {
            v33 = -1073741772;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659527LL);
            v139 = -1073741772;
            v5 = v143;
            v30 = (__int64)v146;
            v142 = v146;
            v3 = v144;
            goto LABEL_263;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 1) != 0 && v141 == 5 )
          {
            v33 = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659535LL);
            goto LABEL_249;
          }
          if ( (*((_DWORD *)v6 + 1) & 0x2000000) != 0 )
          {
            v33 = -1073741662;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 659540LL);
            v139 = -1073741662;
            v5 = v143;
            v30 = (__int64)v146;
            v142 = v146;
            v3 = v144;
            goto LABEL_263;
          }
LABEL_101:
          v47 = *v17 & 0xFFF7FFFF;
          *v17 = v47;
          if ( !v162.Length )
          {
            if ( (v47 & 0x4000) != 0 )
            {
              NtfsCleanupIndexContext(v5, (__int64)Entry);
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, Entry);
              Entry = 0LL;
              *(_QWORD *)(v3 + 128) = Scb;
              if ( *(_QWORD *)(v3 + 136) && ((*(_DWORD *)(v3 + 152) - 68) & 0xFFFFFFFD) == 0 )
              {
                v49 = v145;
                if ( !*(_QWORD *)(v3 + 208) )
                  v49 = 0;
                LOBYTE(v145) = v49;
              }
              v33 = NtfsOpenFile(
                      (_DWORD *)v5,
                      (__int64)v142,
                      (__int64)Scb,
                      v160,
                      &Bcb,
                      (__int64)&v166,
                      &v171,
                      v158,
                      v173,
                      v3,
                      &v159,
                      (char *)&v145);
              v139 = v33;
              if ( v33 == -1073741792 )
              {
                v139 = NtfsFillStatInfoFromMftRecord(v5, *(_DWORD *)(v3 + 152), v160);
                if ( v139 < 0 )
                {
                  LOBYTE(v145) = 1;
                  v33 = NtfsOpenFile(
                          (_DWORD *)v5,
                          (__int64)v142,
                          (__int64)v168,
                          v160,
                          &Bcb,
                          (__int64)&v166,
                          &v171,
                          v158,
                          v173,
                          v3,
                          &v159,
                          (char *)&v145);
                  v139 = v33;
                }
                else
                {
                  v147 = 1;
                  v33 = v139;
                  if ( NtfsStatusDebugFlags && v139 )
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v139, 659827LL);
                  v30 = (__int64)v146;
                  v142 = v146;
                  *((_DWORD *)v146 + 12) = v139;
                  *(_QWORD *)(v30 + 56) = **(unsigned int **)(v3 + 144);
                  v5 = v143;
                  v3 = v144;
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
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659726LL);
                v139 = -1073741772;
                v5 = v143;
                v30 = (__int64)v146;
                v142 = v146;
                v3 = v144;
              }
              else
              {
                v33 = NtfsCreateNewFile(
                        v5,
                        v142,
                        (__int64)Scb,
                        (__int64)P,
                        (_WORD *)v164,
                        &v166,
                        &v171,
                        v158,
                        (__int64 *)&Entry,
                        v3,
                        &v159);
                v139 = v33;
              }
              *v17 |= 2u;
            }
            v72 = v33 == 0;
            if ( v33 >= 0 )
            {
              if ( *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryTxf(v6);
              goto LABEL_263;
            }
            goto LABEL_264;
          }
          if ( (v47 & 0x100000) == 0 )
          {
            NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*((_QWORD *)Scb + 21) + 8LL));
            v157 = *(_QWORD *)v160;
            v152 = *(_BYTE *)(v160 + 81);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            v160 = 0LL;
          }
          NtfsReinitializeIndexContext(v5, (__int64)Entry);
          *(_QWORD *)(v3 + 128) = Scb;
          LOBYTE(CompletionRoutine) = v152;
          v150 = NtfsOpenSubdirectory(v5, (__int64)Scb, &v157, (int)&v166, (__int64)CompletionRoutine, v3, &v159);
          *v17 |= 0x200u;
          v48 = v150;
          if ( v150
            && ((*(_DWORD *)(v150 + 4) & 1) != 0
             || (*(_BYTE *)(*(_QWORD *)(v150 + 192) + 65LL) & 3) != 0
             && (*(_DWORD *)(*(_QWORD *)(v150 + 48) + 4LL) & 0x20) != 0)
            || !*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL) )
          {
            if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v5, v3, *(_QWORD *)(v3 + 96)) )
            {
              v33 = -1073741738;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 659646LL);
              v139 = -1073741738;
              v5 = v143;
              v30 = (__int64)v146;
              v142 = v146;
              v3 = v144;
              goto LABEL_263;
            }
            v48 = v150;
          }
          if ( v48 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v48 + 48) + 4LL) & 0x20100) == 0 && (*v17 & 0x200000) == 0 )
            {
              NtfsInsertPrefix(v48);
              v48 = v150;
            }
            *(_OWORD *)(v48 + 152) = *(_OWORD *)v173;
            *(_QWORD *)(v48 + 168) = v174;
            if ( (*(_BYTE *)(*(_QWORD *)(v150 + 192) + 65LL) & 3) == 2 )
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
          v162 = v34;
        }
      }
    }
    v78 = *(_WORD *)v3;
    if ( ((*(_WORD *)v3 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v78 - 16) & 0xFFFD) != 0 )
      {
        v33 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_328;
        v76 = 658458LL;
        goto LABEL_290;
      }
      if ( v78 != 16 || (v82 = *(__int64 **)(*v8 + 96LL), v82[1]) )
      {
        if ( v78 != 18 || (v84 = *(_QWORD *)(*v8 + 96LL), *(_QWORD *)(v84 + 10)) )
        {
          if ( !v6[20] )
          {
            v33 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_328;
            v76 = 658453LL;
            goto LABEL_290;
          }
          if ( (int)NtfsLookupObjectId(v5) < 0 )
          {
            v33 = -1073741772;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_328;
            v76 = 658444LL;
            goto LABEL_290;
          }
          _InterlockedIncrement((volatile signed __int32 *)v6 + 2136);
          v5 = v143;
          v12 = v146;
          v142 = v146;
          v3 = v144;
LABEL_303:
          *(_QWORD *)(*v8 + 96LL) = 0LL;
          *(_WORD *)(*v8 + 88LL) = 0;
          LODWORD(PostIrpRoutine) = 0;
          v81 = NtfsOpenFcbById(v5, v12, 0LL, v157, &NtfsEmptyString, PostIrpRoutine, v3);
          v33 = v81;
          v139 = v81;
          if ( v81 != 259 && v81 != 871 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 8LL) + 12LL) & 1) != 0 )
              *v17 &= ~0x10u;
            else
              *v17 |= 0x10u;
            *(_QWORD *)(*v8 + 96LL) = *(_QWORD *)(v3 + 8);
            *(_WORD *)(*v8 + 88LL) = *(_WORD *)v3;
          }
          v30 = (__int64)v142;
LABEL_263:
          v72 = v33 == 0;
LABEL_264:
          if ( v72 )
          {
            if ( v154 <= 0 || v154 == 264 )
              v33 = v154;
            else
              v33 = 0;
            v139 = v33;
          }
          if ( v33 == 259 || v33 == 871 )
          {
            v5 = 0LL;
            v143 = 0LL;
            v30 = 0LL;
            v142 = 0LL;
            v146 = 0LL;
            v3 = 0LL;
            v144 = 0LL;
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
                v101 = *(struct _KTRANSACTION **)(v3 + 184);
                if ( v101 )
                {
                  if ( !TmIsTransactionActive(v101) )
                  {
                    v33 = -1072103421;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 660517LL);
                    v5 = v143;
                    v30 = (__int64)v146;
                    v3 = v144;
                  }
                }
              }
              if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
              {
                if ( v33 < 0 )
                  goto LABEL_413;
                v33 = NtfsCompleteLargeAllocation(
                        v5,
                        v30,
                        v150,
                        *(_QWORD *)(v3 + 104),
                        *(_QWORD *)(v3 + 112),
                        *(_DWORD *)(v3 + 156));
                if ( !v33 )
                {
                  if ( v154 > 0 && v154 != 264 )
                    goto LABEL_411;
                  v33 = v154;
                }
              }
              if ( v33 >= 0 )
              {
LABEL_411:
                v95 = *(_FILE_OBJECT **)(*(_QWORD *)(v3 + 176) + 48LL);
                if ( *((_QWORD *)v95 + 5) )
                  NtfsUpdateBackingFileObject(v95, ChangeDataControlArea);
              }
LABEL_413:
              NtfsCompleteCreateRequest(v5, v3, v30, (unsigned int)v33);
              return (unsigned int)v33;
            }
            v85 = (_DWORD *)(v3 + 156);
            if ( (*(_DWORD *)(v3 + 156) & 0x400) != 0 )
            {
              v102 = *(_QWORD *)(v3 + 128);
              if ( !v102 || (v115 = *(_QWORD *)(v102 + 168), v115 == *(_QWORD *)(v3 + 96)) )
              {
                v103 = *(_QWORD *)(v3 + 96);
                if ( v103 )
                {
                  NtfsReleaseFcbWithPaging(v5, v103);
                  *(_QWORD *)(v3 + 96) = 0LL;
                }
              }
              else
              {
                NtfsReleaseFcbWithPaging(v5, v115);
              }
            }
            if ( v33 < 0 || v33 == 260 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x10000) != 0 && v33 != -1073739511 )
              {
                v112 = *(_QWORD *)(v3 + 104);
                if ( v112 )
                {
                  if ( (v113 = *(_DWORD *)(v112 + 240), v113 == 128) && *(_WORD *)v112 == 1797
                    || v113 == 160
                    && *(_WORD *)(v112 + 248) == 8
                    && **(_QWORD **)(v112 + 256) == *(_QWORD *)L"$I30"
                    && (unsigned __int16)(*(_WORD *)v112 - 1795) <= 1u )
                  {
                    FsRtlCheckOplockEx((POPLOCK)(v112 + 88), *(PIRP *)(v5 + 104), 4u, 0LL, 0LL, 0LL);
                  }
                }
              }
              if ( (*v85 & 0x100) != 0 )
              {
                v97 = *(_QWORD *)(v3 + 104);
                if ( v97 )
                {
                  if ( *(_QWORD *)(v3 + 112) )
                    NtfsBackoutFailedOpensPriv(
                      v5,
                      *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL),
                      *(_QWORD *)(v3 + 96),
                      v97,
                      v3 + 112);
                }
              }
              v98 = *(_QWORD *)(v3 + 96);
              if ( v98 )
              {
                v106 = *(_DWORD *)(v98 + 8);
                if ( v106 == 6 || !v106 )
                {
                  NtfsReleaseFcbEx(v5, v98, 0);
                }
                else
                {
                  v107 = *(_QWORD *)(v3 + 104);
                  if ( !v107 )
                    v107 = *(_QWORD *)(v3 + 96);
                  NtfsTeardownStructures(v5, v107, v159, *(_DWORD *)(v5 + 24) != 0, v153);
                }
              }
              if ( v33 == 260 || v33 == -1073741432 || v33 == -1073741608 )
              {
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 40);
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 44);
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL) = *(_DWORD *)(v3 + 48);
              }
              v99 = v164;
              v100 = *(void **)(v164 + 8);
              if ( v100 && *(void **)(v165 + 8) != v100 )
              {
                ExFreePoolWithTag(v100, 0);
                *(_QWORD *)(v99 + 8) = 0LL;
              }
              *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *(_OWORD *)v165;
              *(_DWORD *)(v5 + 4) &= ~1u;
              goto LABEL_403;
            }
            if ( !v147 )
            {
              v86 = *(_QWORD *)(v3 + 104);
              if ( *(_WORD *)(v86 + 248) && *(_DWORD *)(v86 + 240) == 128 && NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryNamedStreams((__int64)v6, *(_QWORD *)(*(_QWORD *)(v3 + 104) + 32LL));
              if ( NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryCreateFile(v6, v3, v141);
            }
            if ( *(_QWORD *)(v3 + 208) )
              NtfsQueryInformationForCreate(v5);
            v87 = *(void **)(v165 + 8);
            if ( v87 && v87 != *(void **)(v164 + 8) && v87 != *(void **)(*(_QWORD *)(v3 + 32) + 96LL) )
              ExFreePoolWithTag(v87, 0);
            if ( *(_QWORD *)(v3 + 136) )
            {
              if ( !v147 )
              {
                InformationForQueryOpen = NtfsQueryInformationForQueryOpen(v5, v30, v3);
                v105 = *(_QWORD *)(v3 + 104);
                if ( !*(_DWORD *)(v105 + 192) && !*(_DWORD *)(*(_QWORD *)(v105 + 168) + 260LL) )
                {
                  LOBYTE(v104) = 1;
                  if ( !(unsigned __int8)NtfsAddScbToFspClose(v5, v105, 1, v104, 0LL) )
                    NtfsTeardownStructures(v5, *(_QWORD *)(v3 + 96), v159, *(_DWORD *)(v5 + 24) != 0, 0LL);
                }
                v33 = InformationForQueryOpen;
                if ( NtfsStatusDebugFlags && InformationForQueryOpen )
                  NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, 660362LL);
                v30 = (__int64)v146;
                *((_DWORD *)v146 + 12) = InformationForQueryOpen;
                v5 = v143;
                v3 = v144;
              }
              goto LABEL_403;
            }
            v88 = v3 + 112;
            v89 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 72LL);
            v150 = v89;
            v90 = v3 + 176;
            if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
            {
              LOBYTE(v32) = 1;
              NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v3 + 104), v32, 0LL);
              v89 = v150;
            }
            v91 = (_DWORD *)(v5 + 4);
            if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
              goto LABEL_390;
            if ( (*(_DWORD *)(*(_QWORD *)v88 + 4LL) & 2) == 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(v3 + 104) + 184LL) & 2) == 0 )
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v3 + 104) + 184LL), 2u);
              v33 = v139;
              v5 = v143;
              v92 = (__int64)v146;
              v142 = v146;
              v3 = v144;
              goto LABEL_391;
            }
            if ( v89 )
            {
              --*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL);
              *(_DWORD *)(v150 + 4) |= 1u;
              v92 = (__int64)v142;
              if ( (*(_BYTE *)(*(_QWORD *)(v150 + 192) + 65LL) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)(v150 + 48) + 4LL) |= 0x20u;
            }
            else
            {
LABEL_390:
              v92 = (__int64)v142;
            }
LABEL_391:
            if ( (*v85 & 0x20) != 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v88 + 4LL) & 1) == 0 )
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v88 + 4LL), 1u);
              v92 = (__int64)v146;
              v3 = v144;
              v142 = v146;
              v5 = v143;
              v33 = v139;
            }
            if ( (*v85 & 0x10) != 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v88 + 4LL) & 0x80u) == 0 )
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v88 + 4LL), 0x80u);
              v92 = (__int64)v146;
              v3 = v144;
              v142 = v146;
              v5 = v143;
              v33 = v139;
            }
            NtfsSetCcbAccessFlags(v5, v92, v3);
            if ( (*(_DWORD *)(*(_QWORD *)v90 + 16LL) & 0x1000) == 0
              || (*(_BYTE *)(*(_QWORD *)v88 + 4LL) & 0xA) == 0xA
              || (v114 = *(_QWORD *)(v3 + 96), v114 == *(_QWORD *)(v161[17] + 168LL))
              || v114 == *(_QWORD *)(v161[19] + 168LL)
              || v114 == *(_QWORD *)(v161[20] + 168LL)
              || (*v85 |= 4u, (*v91 & 1) != 0) )
            {
              v30 = (__int64)v142;
            }
            else
            {
              if ( (*(_DWORD *)(*(_QWORD *)v88 + 4LL) & 0x40000) == 0 )
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v88 + 4LL), 0x40000u);
              v33 = v139;
              v5 = v143;
              v30 = (__int64)v146;
              v3 = v144;
            }
            if ( (*(_DWORD *)(*(_QWORD *)v88 + 4LL) & 8) != 0
              || (v93 = *(_QWORD *)(v3 + 224)) != 0 && (*(_WORD *)(v93 + 2) & 0x400) != 0
              || (v94 = *(_QWORD *)(v3 + 104), !*(_WORD *)(v94 + 248))
              || *(_DWORD *)(v94 + 240) != 128
              || (v108 = *(_DWORD *)(v94 + 496), (v108 & 0x1A00) == 0) )
            {
              v6 = v161;
            }
            else
            {
              v109 = 512;
              if ( (v108 & 0x200) != 0 )
              {
                v110 = 6;
              }
              else
              {
                v110 = 8;
                v109 = (v108 >> 1) & 0x400 | 0x800;
                if ( (v108 & 0x1000) == 0 )
                  v109 = (v108 >> 1) & 0x400;
              }
              v6 = v161;
              NtfsReportDirNotify(
                v5,
                *(_QWORD *)(*(_QWORD *)v88 + 72LL),
                (__int64)v161,
                (unsigned __int16 *)(*(_QWORD *)v88 + 16LL),
                *(unsigned __int16 *)(*(_QWORD *)v88 + 32LL),
                v94 + 248,
                v109,
                v110,
                0LL,
                0LL);
            }
            *(_DWORD *)(*(_QWORD *)(v3 + 104) + 496LL) &= 0xFFFFE1FF;
LABEL_403:
            if ( (*v85 & 0x800) != 0 && (*(_DWORD *)(v5 + 16) & 0x20) == 0 )
              ExReleaseResourceLite((PERESOURCE)(v6 + 270));
            goto LABEL_406;
          }
LABEL_270:
          *(_DWORD *)(v3 + 156) |= 0x100u;
          v73 = *(_QWORD *)(v5 + 136);
          v74 = *(unsigned int *)(v73 + 20);
          if ( (int)v74 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v143, v74, 659911LL);
            NtfsRaiseStatusInternal(v143, *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL), 0, 0, 659911LL);
          }
          if ( v33 < 0 && *(_DWORD *)(v73 + 24) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v143, (unsigned int)v139, 659911LL);
            NtfsRaiseStatusInternal(v143, v139, 0, 0, 659911LL);
          }
          NtfsCheckpointCurrentTransaction(v5, v74);
          goto LABEL_367;
        }
        v80 = *(_QWORD *)(v84 + 2);
      }
      else
      {
        v80 = *v82;
      }
    }
    else
    {
      v72 = v78 == 8;
      v79 = *(__int64 **)(*v8 + 96LL);
      if ( v72 )
        v80 = *v79;
      else
        v80 = *(__int64 *)((char *)v79 + 2);
    }
    v157 = v80;
    goto LABEL_303;
  }
  NtfsCompleteCreateRequest(v5, v3, v12, 3221225760LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 658109LL);
  return 3221225760LL;
}
