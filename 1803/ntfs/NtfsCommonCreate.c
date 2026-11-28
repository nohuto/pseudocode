/*
 * XREFs of NtfsCommonCreate @ 0x1C0100F00
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsCommonCreateCallout @ 0x1C00FF400 (NtfsCommonCreateCallout.c)
 *     NtfsCommonQueryOpen @ 0x1C010DB58 (NtfsCommonQueryOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAddScbToFspClose @ 0x1C0001344 (NtfsAddScbToFspClose.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C00071D8 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C000B490 (NtfsFillNetworkOpenInfo.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsSetCcbAccessFlags @ 0x1C000DA90 (NtfsSetCcbAccessFlags.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFindRollbackStructByType @ 0x1C001B160 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     NtfsPrivilegeCheck @ 0x1C0026B94 (NtfsPrivilegeCheck.c)
 *     TxfGetWriteLockTransaction @ 0x1C0026FE8 (TxfGetWriteLockTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C003CD44 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C003CEBC (WPP_SF_qqqqq_HEX_DDDD.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00A5554 (NtfsTelemetryNamedStreams.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFindIndexEntry @ 0x1C00D1A20 (NtfsFindIndexEntry.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsOpenSubdirectory @ 0x1C00F0C00 (NtfsOpenSubdirectory.c)
 *     NtfsInsertPrefix @ 0x1C00F1444 (NtfsInsertPrefix.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C010F8B8 (NtfsLookupOpenReparseEcp.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     NtfsTelemetryCreateFile @ 0x1C01134A4 (NtfsTelemetryCreateFile.c)
 *     TxfGetCurrentFileInfo @ 0x1C0113758 (TxfGetCurrentFileInfo.c)
 *     TxfUseCurrentFileInfo @ 0x1C01152F0 (TxfUseCurrentFileInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfCheckPathComponent @ 0x1C012E0E8 (TxfCheckPathComponent.c)
 *     TxfGetTransFileInfo @ 0x1C0134A40 (TxfGetTransFileInfo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsTelemetryTxf @ 0x1C013B7F4 (NtfsTelemetryTxf.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C019AC50 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C019EB60 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsCompleteCreateRequest @ 0x1C01AED20 (NtfsCompleteCreateRequest.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01AEDD0 (NtfsCompleteLargeAllocation.c)
 *     NtfsLookupObjectId @ 0x1C01AEFB0 (NtfsLookupObjectId.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01AFE90 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C01B85E4 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryInformationForCreate @ 0x1C01B8658 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryStatInfo @ 0x1C01B87D0 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01B89C4 (NtfsQueryStatLxInfo.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 *a1, _IRP *Irp, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  unsigned int v6; // r12d
  __int64 v7; // r15
  void *v8; // rcx
  __int16 *v9; // rdx
  unsigned __int16 v10; // ax
  __int16 v11; // cx
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 *v14; // r8
  int StatLxInfo; // ebx
  KPROCESSOR_MODE v17; // al
  __int64 v18; // rcx
  __int64 v19; // r11
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // eax
  __int128 v25; // xmm0
  __int64 v26; // r9
  struct _ERESOURCE *v27; // rbx
  unsigned int *v28; // r14
  int v29; // edx
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // r8
  int v33; // eax
  unsigned int v34; // eax
  void *v35; // rcx
  __int64 v36; // r12
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r15
  __int64 v41; // rcx
  __int64 v42; // rax
  __int16 *v43; // rdx
  __int64 v44; // rax
  __int16 v45; // cx
  __int64 v46; // rax
  __int64 v47; // r9
  int v48; // eax
  int v49; // r8d
  unsigned int v50; // r8d
  _WORD *v51; // rdx
  __int64 v52; // rax
  unsigned __int16 v53; // cx
  __int64 v54; // rdx
  _WORD *v55; // r8
  unsigned __int16 v56; // r8
  unsigned __int16 v57; // cx
  int v58; // edx
  unsigned int v59; // edx
  int StartingNode; // eax
  _UNICODE_STRING v61; // xmm6
  unsigned int v62; // eax
  __int64 v63; // rbx
  int v64; // ecx
  char v65; // bl
  unsigned int v66; // eax
  unsigned int CurrentFileInfo; // eax
  __int64 v68; // rcx
  __int64 v69; // rdx
  char v70; // dl
  __int64 v71; // rax
  unsigned int v72; // ecx
  __int64 v73; // rax
  __int64 v74; // rax
  unsigned int v75; // ecx
  __int64 v76; // rax
  __int64 v77; // r8
  __int16 v78; // ax
  __int16 v79; // dx
  __int16 v80; // cx
  int ReparsePointValue; // eax
  __int16 *Scb; // rax
  __int64 v83; // r13
  __int64 v84; // rdx
  __int64 v85; // rcx
  unsigned int v86; // eax
  char v87; // r10
  char v88; // bl
  USHORT Length; // r15
  unsigned int v90; // r11d
  unsigned __int16 v91; // r8
  PSLIST_ENTRY v92; // rbx
  unsigned int v93; // ebx
  char IndexEntry; // al
  unsigned int v95; // ecx
  unsigned __int16 v96; // bx
  _WORD *v97; // r15
  int v98; // ecx
  unsigned int v99; // ecx
  int v100; // r10d
  int v101; // eax
  unsigned int v102; // eax
  __int64 v103; // r15
  int v104; // eax
  USHORT v105; // dx
  int v106; // eax
  __int64 v107; // rax
  unsigned int v108; // ecx
  __int64 v109; // rbx
  int v110; // ecx
  unsigned int v111; // eax
  __int64 v112; // rdx
  unsigned int v113; // eax
  PSLIST_ENTRY v114; // r14
  PSLIST_ENTRY v115; // rbx
  _SLIST_ENTRY *v116; // rcx
  struct _ERESOURCE *v117; // rcx
  unsigned int j; // ebx
  unsigned __int64 v119; // r15
  void *v120; // rcx
  _SLIST_ENTRY *v121; // rcx
  _SLIST_ENTRY *v122; // rcx
  void *v123; // rcx
  void *v124; // rcx
  char v125; // al
  int v126; // r14d
  __int64 v127; // r15
  __int64 v128; // r14
  int v129; // ecx
  int v130; // edx
  __int64 v131; // rbx
  void *v132; // rcx
  _OWORD *v133; // rax
  PSLIST_ENTRY v134; // r14
  PSLIST_ENTRY v135; // rbx
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v137; // rcx
  unsigned int i; // ebx
  unsigned __int64 v139; // r15
  void *v140; // rcx
  _SLIST_ENTRY *v141; // rcx
  void *v142; // rcx
  void *v143; // rcx
  __int64 v144; // rax
  int v145; // edx
  __int64 v146; // r8
  unsigned int v147; // eax
  bool v148; // zf
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // r13
  __int64 v152; // rdx
  _QWORD *v153; // r15
  _QWORD *v154; // r14
  __int64 v155; // rcx
  _QWORD *v156; // rax
  __int64 v157; // rax
  unsigned int v158; // ecx
  __int64 v159; // rcx
  _QWORD *v160; // rax
  int v161; // eax
  __int64 v162; // rdx
  _QWORD *k; // r15
  __int64 v164; // r14
  __int64 v165; // rax
  PSLIST_ENTRY v166; // r14
  PSLIST_ENTRY v167; // r14
  _SLIST_ENTRY *v168; // rcx
  struct _ERESOURCE *v169; // rcx
  PSLIST_ENTRY v170; // r14
  unsigned __int64 v171; // r15
  void *v172; // rcx
  _SLIST_ENTRY *v173; // rcx
  PSLIST_ENTRY v174; // r14
  _SLIST_ENTRY *v175; // rcx
  PSLIST_ENTRY v176; // r14
  void *v177; // rcx
  PSLIST_ENTRY v178; // r14
  void *v179; // rcx
  int *v180; // r15
  __int64 v181; // rax
  __int64 v182; // rdx
  __int64 v183; // rax
  char v184; // al
  __int64 v185; // r12
  __int64 v186; // rdx
  __int64 v187; // rcx
  _QWORD *v188; // r8
  __int64 v189; // r14
  __int64 v190; // rdx
  __int64 v191; // r12
  _DWORD *v192; // r13
  int v193; // eax
  __int64 v194; // r12
  __int64 v195; // rcx
  __int64 v196; // r10
  __int64 v197; // rax
  __int64 v198; // rax
  __int64 v199; // r11
  unsigned int v200; // edx
  int v201; // r14d
  int v202; // r8d
  int v203; // eax
  _DWORD *v204; // rax
  __int64 v205; // rdx
  __int64 v206; // rdx
  int v207; // eax
  __int64 v208; // rdx
  int v209; // eax
  __int64 v210; // r15
  void *v211; // rcx
  _OWORD *v212; // r12
  struct _KTRANSACTION *v213; // rcx
  __int64 v214; // r12
  __int64 v215; // rax
  __int64 v216; // r13
  __int64 v217; // r14
  PVOID TransactionObject; // r15
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v220; // rax
  __int64 v221; // rcx
  __int64 v222; // rcx
  __int64 v223; // rax
  __int64 v224; // rcx
  int v225; // eax
  unsigned int v226; // eax
  int v227; // eax
  unsigned int v228; // ebx
  BOOL v229; // eax
  __int64 v230; // rdx
  int Timeout; // [rsp+B8h] [rbp-238h]
  int PostIrpRoutine; // [rsp+C0h] [rbp-230h]
  int v233; // [rsp+108h] [rbp-1E8h]
  unsigned __int8 v234; // [rsp+10Ch] [rbp-1E4h]
  char v235; // [rsp+10Dh] [rbp-1E3h]
  char v236; // [rsp+10Fh] [rbp-1E1h] BYREF
  char v237[8]; // [rsp+110h] [rbp-1E0h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+118h] [rbp-1D8h] BYREF
  char v239; // [rsp+120h] [rbp-1D0h]
  char v240; // [rsp+121h] [rbp-1CFh]
  char v241; // [rsp+122h] [rbp-1CEh]
  unsigned __int8 v242; // [rsp+123h] [rbp-1CDh]
  char v243[4]; // [rsp+124h] [rbp-1CCh] BYREF
  int v244; // [rsp+128h] [rbp-1C8h]
  __int64 v245; // [rsp+130h] [rbp-1C0h]
  unsigned __int16 v246; // [rsp+138h] [rbp-1B8h]
  int v247; // [rsp+13Ch] [rbp-1B4h] BYREF
  __int64 v248; // [rsp+140h] [rbp-1B0h] BYREF
  PVOID Bcb; // [rsp+148h] [rbp-1A8h] BYREF
  __int64 v250; // [rsp+150h] [rbp-1A0h]
  __int64 v251; // [rsp+158h] [rbp-198h] BYREF
  __int64 v252; // [rsp+160h] [rbp-190h] BYREF
  int v253; // [rsp+16Ch] [rbp-184h] BYREF
  _UNICODE_STRING FirstName; // [rsp+170h] [rbp-180h] BYREF
  PVOID P; // [rsp+180h] [rbp-170h]
  _UNICODE_STRING RemainingName; // [rsp+188h] [rbp-168h] BYREF
  __int64 v257; // [rsp+198h] [rbp-158h]
  int v258; // [rsp+1A0h] [rbp-150h] BYREF
  int v259; // [rsp+1A4h] [rbp-14Ch] BYREF
  __int64 v260; // [rsp+1A8h] [rbp-148h]
  __int64 v261; // [rsp+1B0h] [rbp-140h] BYREF
  _DWORD *v262; // [rsp+1B8h] [rbp-138h]
  __int64 v263; // [rsp+1C0h] [rbp-130h]
  PECP_LIST EcpList; // [rsp+1C8h] [rbp-128h] BYREF
  _DWORD v265[2]; // [rsp+1D0h] [rbp-120h] BYREF
  int v266; // [rsp+1D8h] [rbp-118h]
  unsigned int v267; // [rsp+1DCh] [rbp-114h]
  __int16 *v268; // [rsp+1E0h] [rbp-110h]
  __int64 v269; // [rsp+1E8h] [rbp-108h]
  unsigned int v270; // [rsp+1F0h] [rbp-100h]
  int v271; // [rsp+1F4h] [rbp-FCh] BYREF
  unsigned __int16 v272; // [rsp+1F8h] [rbp-F8h]
  __int64 v273; // [rsp+200h] [rbp-F0h]
  _WORD v274[8]; // [rsp+208h] [rbp-E8h] BYREF
  __int64 v275; // [rsp+218h] [rbp-D8h]
  __int64 v276; // [rsp+220h] [rbp-D0h]
  __int64 v277; // [rsp+228h] [rbp-C8h]
  __int64 v278; // [rsp+230h] [rbp-C0h]
  __int64 v279; // [rsp+238h] [rbp-B8h]
  __int64 *v280; // [rsp+240h] [rbp-B0h]
  unsigned __int64 HighLimit; // [rsp+250h] [rbp-A0h] BYREF
  unsigned __int64 LowLimit; // [rsp+258h] [rbp-98h] BYREF
  POPLOCK_FS_PREPOST_IRP v283[2]; // [rsp+260h] [rbp-90h] BYREF
  __int64 v284; // [rsp+270h] [rbp-80h]
  _UNICODE_STRING v285; // [rsp+288h] [rbp-68h]
  UNICODE_STRING Path; // [rsp+298h] [rbp-58h] BYREF
  __int64 *Context; // [rsp+2F8h] [rbp+8h]
  PIRP v288; // [rsp+300h] [rbp+10h]
  __int64 v289; // [rsp+308h] [rbp+18h]
  __int64 v290; // [rsp+310h] [rbp+20h] BYREF

  v289 = a3;
  v288 = Irp;
  Context = a1;
  v3 = a3;
  v4 = (__int64)a1;
  v262 = (_DWORD *)a3;
  v280 = a1;
  v279 = a3;
  v277 = a3;
  v276 = a3;
  v275 = a3;
  v263 = a3;
  v273 = a3;
  v278 = a3;
  v6 = 0;
  v244 = 0;
  v253 = 0;
  v251 = 0LL;
  v252 = 0LL;
  v269 = 0LL;
  v246 = 0;
  P = 0LL;
  v261 = 0LL;
  Bcb = 0LL;
  ListEntry = 0LL;
  v237[0] = 0;
  LOBYTE(v290) = 1;
  v235 = 0;
  v250 = a3;
  v257 = a3 + 16;
  v236 = 0;
  EcpList = 0LL;
  v7 = a1[8];
  v245 = v7;
  v260 = v7;
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 160) + 48LL);
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 160) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 160) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 160) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 112) = 0LL;
  if ( !*((_BYTE *)Irp + 64) && IoGetIrpExtraCreateParameter(Irp, &EcpList) >= 0 && EcpList )
  {
    if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
      *(_DWORD *)(v4 + 396) |= 0x100000u;
    FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 200), 0LL);
    v8 = *(void **)(v3 + 200);
    if ( v8 )
    {
      FsRtlAcknowledgeEcp(v8);
      v9 = *(__int16 **)(v3 + 200);
      v10 = *v9;
      if ( (unsigned __int16)*v9 < 6u
        || (v11 = v9[1], (v11 & 2) != 0) && v10 < 0x10u
        || (v11 & 4) != 0 && (v10 < 0x18u || (v12 = *((_QWORD *)v9 + 2), v12 < 0) || v12 > *(_QWORD *)(v7 + 7424))
        || (v11 & 8) != 0
        && (v10 < 0x20u || (v13 = *((_QWORD *)v9 + 3), v13 < 0) || (v11 & 4) == 0 || v13 > *((_QWORD *)v9 + 2))
        || (v11 & 0x10) != 0
        && (v10 < 0x28u || (v14 = (__int64 *)*((_QWORD *)v9 + 4), *v14 < -1)
                        || v14[1] < -1
                        || v14[2] < -1
                        || v14[3] < -1)
        || (v11 & 0x20) != 0 && v10 < 0x2Cu
        || (v11 & 0x800) != 0 && (v10 < 0x30u || (*((_DWORD *)v9 + 11) & 0xFFFFFFF0) != 0) )
      {
        NtfsCompleteCreateRequest(v4, v3, v288, 3221225485LL);
        if ( NtfsStatusDebugFlags )
        {
          v20 = 657773LL;
LABEL_725:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
        }
        return 3221225485LL;
      }
      if ( (v11 & 0x100) == 0 && (*(_DWORD *)(v7 + 24) & 0x40000) != 0 && (v11 & 1) != 0 )
      {
        NtfsCompleteCreateRequest(v4, v3, v288, 3221226650LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 657785LL);
        return 3221226650LL;
      }
      if ( (v11 & 0x100) == 0 && (v11 & 0xC0) != 0 )
      {
        StatLxInfo = -1073741637;
        NtfsCompleteCreateRequest(v4, v3, v288, 3221225659LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 657803LL);
        return (unsigned int)StatLxInfo;
      }
      if ( (v11 & 8) != 0 && *((__int64 *)v9 + 3) > 0 && (v11 & 1) == 0 )
      {
        v17 = NtfsEffectiveMode((__int64)v288);
        if ( !NtfsPrivilegeCheck(
                28,
                (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 160) + 8LL) + 8LL) + 32LL),
                v17) )
        {
          NtfsCompleteCreateRequest(v4, v3, v288, 3221225569LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 657819LL);
          return 3221225569LL;
        }
      }
      v18 = *(_QWORD *)(v3 + 200);
      if ( (*(_WORD *)(v18 + 2) & 0x800) != 0 )
      {
        *(_DWORD *)(v4 + 232) = *(_DWORD *)(v18 + 44);
        *(_WORD *)(*(_QWORD *)(v3 + 200) + 4LL) |= 0x400u;
      }
    }
    FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v3 + 208), 0LL);
  }
  v19 = *(_QWORD *)(v3 + 160);
  if ( (*(_DWORD *)(v19 + 16) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(v4 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qqqqq_HEX_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(v19 + 26),
        *(unsigned __int16 *)(v19 + 24),
        v288,
        v4,
        v7,
        *(_QWORD *)(v3 + 32),
        *(_QWORD *)(*(_QWORD *)(v3 + 32) + 64LL),
        *(_QWORD *)(v3 + 32) + 88LL,
        *(_DWORD *)(v19 + 16),
        *(unsigned __int16 *)(v19 + 24),
        *(unsigned __int16 *)(v19 + 26),
        *(_DWORD *)(v19 + 32));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*(_DWORD *)(v4 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqqqqZDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(unsigned __int16 *)(v19 + 26),
      *(unsigned __int16 *)(v19 + 24),
      v288,
      v4,
      v7,
      *(_QWORD *)(v3 + 32),
      *(_QWORD *)(*(_QWORD *)(v3 + 32) + 64LL),
      *(_QWORD *)(v3 + 32) + 88LL,
      *(_DWORD *)(v19 + 16),
      *(unsigned __int16 *)(v19 + 24),
      *(unsigned __int16 *)(v19 + 26),
      *(_DWORD *)(v19 + 32));
  }
  v21 = *(_QWORD *)(v3 + 160);
  if ( (*(_BYTE *)(v21 + 16) & 0x41) == 0x41 || (v22 = *((_QWORD *)v288 + 11), v22 > *(_QWORD *)(v7 + 7424)) || v22 < 0 )
  {
    NtfsCompleteCreateRequest(v4, v3, v288, 3221225485LL);
    if ( NtfsStatusDebugFlags )
    {
      v20 = 657892LL;
      goto LABEL_725;
    }
    return 3221225485LL;
  }
  v23 = 0x4000LL;
  if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v21 + 24) & 0x4000) != 0 )
    {
      NtfsCompleteCreateRequest(v4, v3, v288, 3221226650LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 657904LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v21 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v21 + 16) |= 0x8000u;
  }
  v24 = *(_DWORD *)(v4 + 8);
  if ( (v24 & 1) == 0 )
  {
    LOBYTE(v23) = 1;
    return NtfsPostRequest((_DWORD *)v4, (__int64)v288, v23, 0);
  }
  if ( (v24 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v4 + 8) &= ~0x200000u;
  }
  if ( *((_BYTE *)v288 + 68) )
  {
    NtfsCompleteCreateRequest(v4, v3, v288, 3221225760LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 657971LL);
    return 3221225760LL;
  }
  v274[0] = 0;
  *(_QWORD *)(v4 + 168) = v3;
  if ( (*(_BYTE *)(*(_QWORD *)(v3 + 160) + 2LL) & 2) != 0 )
    *(_DWORD *)(v4 + 8) |= 0x100u;
  v25 = *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL);
  *(_OWORD *)v3 = v25;
  *(_OWORD *)v257 = v25;
  if ( *(_BYTE *)(v7 + 8002) || *(_DWORD *)(v7 + 8004) + *(_DWORD *)(v7 + 8008) > (unsigned int)NtfsThrottleCreates )
    NtfsFspCloseInternal(v7, 0LL, 0LL);
  if ( (*(_DWORD *)(v4 + 8) & 0x100) != 0 )
  {
    LOBYTE(v23) = 1;
    NtfsAcquireExclusiveVcb(v4, v7, v23);
    v27 = (struct _ERESOURCE *)(v7 + 2152);
  }
  else
  {
    while ( 1 )
    {
      v33 = *(_DWORD *)(v4 + 256);
      if ( !v33 )
        break;
      v34 = v33 - 1;
      *(_DWORD *)(v4 + 256) = v34;
      v35 = *(void **)(v4 + 16 * (v34 + 17LL));
      if ( v35 )
      {
        CcUnpinData(v35);
        *(_QWORD *)(16 * (*(unsigned int *)(v4 + 256) + 17LL) + v4) = 0LL;
      }
    }
    v27 = (struct _ERESOURCE *)(v7 + 2152);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v7 + 2152), *(_BYTE *)(v4 + 8) & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1901661LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901661LL);
    }
  }
  v28 = (unsigned int *)(v3 + 140);
  v29 = *(_DWORD *)(v3 + 140) | 0x800;
  *(_DWORD *)(v3 + 140) = v29;
  v30 = *(_DWORD *)(v7 + 4);
  if ( (v30 & 0x802) != 0 )
  {
    if ( (v30 & 0x800) != 0 && (*(_DWORD *)(v4 + 8) & 0x100) == 0 )
    {
      ExReleaseResourceLite(v27);
      *v28 &= ~0x800u;
      *(_DWORD *)(v4 + 8) |= 0x100u;
      LOBYTE(v31) = 1;
      NtfsAcquireExclusiveVcb(v4, v7, v31);
      *v28 |= 0x800u;
    }
    StatLxInfo = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 658069LL);
    v233 = -1073741790;
    v3 = v289;
    if ( (*(_DWORD *)(v7 + 4) & 0x800000) != 0 && *(_QWORD *)(*(_QWORD *)(v289 + 32) + 64LL) )
    {
      StatLxInfo = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_99:
        v233 = StatLxInfo;
        v3 = v289;
        v4 = (__int64)Context;
        goto LABEL_492;
      }
      v32 = 658073LL;
LABEL_98:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)StatLxInfo, v32);
      goto LABEL_99;
    }
    v4 = (__int64)Context;
LABEL_484:
    v148 = StatLxInfo == 0;
    goto LABEL_485;
  }
  if ( (v30 & 0x20) != 0 )
  {
    StatLxInfo = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_99;
    v32 = 658084LL;
    goto LABEL_98;
  }
  v36 = v3 + 160;
  v37 = *(_QWORD *)(v3 + 160);
  v38 = v37;
  if ( *(char *)(v37 + 2) >= 0 )
  {
    v29 |= 0x20u;
    *v28 = v29;
    v37 = *(_QWORD *)(v3 + 160);
    v38 = v37;
  }
  if ( (*(_DWORD *)(v37 + 16) & 0x2000) != 0 )
  {
    *v28 = v29 | 0x40;
    v37 = *(_QWORD *)(v3 + 160);
    v38 = v37;
  }
  v234 = *(_BYTE *)(v37 + 19);
  if ( *(_QWORD *)(v3 + 200) )
  {
    if ( *(_BYTE *)(v37 + 19) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658128LL);
      goto LABEL_119;
    }
    if ( v234 != 2 )
    {
      StatLxInfo = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 658133LL;
      goto LABEL_98;
    }
  }
  if ( (*(_DWORD *)(v7 + 4) & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 240) + 16LL) + 48LL) & 2) != 0 )
  {
    *(_DWORD *)(v4 + 4) |= 0x200000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 658153LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 658153LL);
  }
  v39 = v234;
  if ( (v234 & 0xFA) == 0 && v234 != 1
    || (*(_DWORD *)(v38 + 16) & 8) != 0
    || (v26 = *(unsigned int *)(v4 + 396), (v26 & 0x10000) != 0)
    || *(_QWORD *)(v3 + 168)
    && ((v39 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 8LL) + 24LL)),
         (v39 & 0x2000000) != 0)
     || (v26 & 6) != 0
     || (v39 & 0x10D0116) != 0) )
  {
    *(_DWORD *)(v4 + 4) |= 0x10000u;
    v38 = *(_QWORD *)(v3 + 160);
  }
  if ( (*(_BYTE *)(v38 + 2) & 2) != 0 && (*(_QWORD *)(v7 + 7984) != v7 + 7984 || *(_QWORD *)(v7 + 8016) != v7 + 8016) )
  {
    LOBYTE(v39) = 1;
    NtfsFspCloseInternal(v7, v39, 0LL);
  }
  v40 = v3 + 32;
  v41 = *(_QWORD *)(v3 + 32);
  v42 = *(_QWORD *)(v41 + 64);
  v43 = (__int16 *)v250;
  if ( v42 )
  {
    *(_QWORD *)(v41 + 16) = *(_QWORD *)(v42 + 16);
    if ( *v43 && **((_WORD **)v43 + 1) == 58 && (unsigned __int8)(v234 - 2) <= 1u )
      *(_DWORD *)(v4 + 4) |= 0x10000u;
    v44 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 64LL) + 32LL);
    if ( v44 && (*(_DWORD *)(v44 + 8) & 0x10) != 0 )
      *v28 |= 0x400000u;
  }
  if ( (*v28 & 0x40) != 0 )
  {
    v45 = *v43;
    if ( ((*v43 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v45 - 16) & 0xFFFD) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658316LL);
          StatLxInfo = -1073741811;
          v233 = -1073741811;
          v3 = v289;
          v4 = (__int64)Context;
          goto LABEL_492;
        }
        goto LABEL_119;
      }
      if ( v45 == 16 )
      {
        v46 = *(_QWORD *)v40;
        v26 = *(_QWORD *)(*(_QWORD *)v40 + 96LL);
        if ( !*(_QWORD *)(v26 + 8) )
        {
          v47 = *(_QWORD *)v26;
LABEL_166:
          v248 = v47;
LABEL_167:
          *(_QWORD *)(v46 + 96) = 0LL;
          *(_WORD *)(*(_QWORD *)v40 + 88LL) = 0;
          v48 = NtfsOpenFcbById((PVOID)v4, (__int64)&NtfsEmptyString, 0, v3);
          StatLxInfo = v48;
          v233 = v48;
          if ( v48 != 259 && v48 != 871 )
          {
            v49 = *(_DWORD *)(v263 + 140);
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36 + 8LL) + 8LL) + 12LL) & 1) != 0 )
              v50 = v49 & 0xFFFFFFEF;
            else
              v50 = v49 | 0x10;
            *(_DWORD *)(a3 + 140) = v50;
            v51 = (_WORD *)v250;
            *(_QWORD *)(*(_QWORD *)v40 + 96LL) = *(_QWORD *)(v250 + 8);
            *(_WORD *)(*(_QWORD *)v40 + 88LL) = *v51;
          }
          v6 = 0;
          goto LABEL_484;
        }
      }
      if ( v45 != 18 || (v46 = *(_QWORD *)v40, v26 = *(_QWORD *)(*(_QWORD *)v40 + 96LL), *(_QWORD *)(v26 + 10)) )
      {
        if ( *(_QWORD *)(v245 + 160) )
        {
          if ( (int)NtfsLookupObjectId(v4) < 0 )
          {
            StatLxInfo = -1073741772;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_99;
            v32 = 658302LL;
            goto LABEL_98;
          }
          _InterlockedIncrement((volatile signed __int32 *)(v245 + 8256));
          v46 = *(_QWORD *)(v3 + 32);
          v3 = v289;
          v4 = (__int64)Context;
          goto LABEL_167;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658311LL);
          StatLxInfo = -1073741811;
          v233 = -1073741811;
          v3 = v289;
          v4 = (__int64)Context;
          goto LABEL_492;
        }
LABEL_119:
        StatLxInfo = -1073741811;
        v233 = -1073741811;
        v3 = v289;
        v4 = (__int64)Context;
        goto LABEL_492;
      }
    }
    else
    {
      v46 = *(_QWORD *)(v3 + 32);
      v26 = *(_QWORD *)(v46 + 96);
      if ( v45 == 8 )
      {
        v47 = *(_QWORD *)v26;
        goto LABEL_166;
      }
    }
    v47 = *(_QWORD *)(v26 + 2);
    goto LABEL_166;
  }
  v52 = *(_QWORD *)v40;
  v53 = *(_WORD *)(*(_QWORD *)v40 + 88LL);
  v54 = *(_QWORD *)v40;
  if ( v53 > 2u )
  {
    v55 = *(_WORD **)(v52 + 96);
    if ( v55[1] == 92 && *v55 == 92 )
    {
      *(_WORD *)(v52 + 88) = v53 - 2;
      memmove(
        *(void **)(*(_QWORD *)v40 + 96LL),
        (const void *)(*(_QWORD *)(*(_QWORD *)v40 + 96LL) + 2LL),
        *(unsigned __int16 *)(*(_QWORD *)v40 + 88LL));
      v54 = *(_QWORD *)v40;
      if ( *(_WORD *)(*(_QWORD *)v40 + 88LL) > 2u && *(_WORD *)(*(_QWORD *)(*(_QWORD *)v40 + 96LL) + 2LL) == 92 )
      {
        StatLxInfo = -1073741773;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v32 = 658386LL;
        goto LABEL_98;
      }
    }
  }
  v56 = *(_WORD *)(v54 + 88);
  if ( v56 )
  {
    if ( *(_QWORD *)(v54 + 64) && **(_WORD **)(v54 + 96) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658402LL);
        StatLxInfo = -1073741811;
        v233 = -1073741811;
        v3 = v289;
        v4 = (__int64)Context;
        goto LABEL_492;
      }
      goto LABEL_119;
    }
    if ( *(_WORD *)(*(_QWORD *)(v54 + 96) + 2 * ((unsigned __int64)v56 >> 1) - 2) == 92 && v56 > 2u )
    {
      *v28 |= 8u;
      *(_WORD *)(*(_QWORD *)v40 + 88LL) -= 2;
      v57 = *(_WORD *)(*(_QWORD *)v40 + 88LL);
      if ( v57 )
      {
        if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v40 + 96LL) + 2 * ((unsigned __int64)v57 >> 1) - 2) == 92 )
        {
          StatLxInfo = -1073741773;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_99;
          v32 = 658424LL;
          goto LABEL_98;
        }
      }
    }
  }
  v58 = *(_DWORD *)(v3 + 140);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36 + 8LL) + 8LL) + 12LL) & 1) != 0 )
    v59 = v58 & 0xFFFFFFEF;
  else
    v59 = v58 | 0x10;
  *(_DWORD *)(v3 + 140) = v59;
  StartingNode = NtfsFindStartingNode(
                   v4,
                   (_DWORD)v288,
                   (unsigned int)&RemainingName,
                   (unsigned int)v274,
                   (__int64)&v253,
                   (__int64)&v252,
                   (__int64)&v251,
                   v3);
  StatLxInfo = StartingNode;
  v233 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v6 = 0;
    goto LABEL_484;
  }
  if ( !RemainingName.Length )
  {
    v6 = 0;
    goto LABEL_484;
  }
  v244 = StartingNode;
  *v28 |= 0x2000u;
  v61 = v285;
LABEL_201:
  v62 = *v28;
  while ( 1 )
  {
    if ( (v62 & 0x80000) == 0 )
    {
      if ( (v62 & 0x200) == 0 )
        goto LABEL_248;
      v26 = *(_QWORD *)(v3 + 168);
      v63 = *(_QWORD *)(v3 + 80);
      if ( !*(_QWORD *)(v63 + 304) || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 80), 1LL, v26) )
      {
        v64 = *(_DWORD *)(v63 + 160);
        v258 = v64;
        v271 = *(_DWORD *)(v63 + 164);
      }
      else
      {
        TxfGetTransFileInfo(v63, &v258, &v271);
        LOWORD(v64) = v258;
      }
      if ( (v64 & 0x400) == 0 )
        goto LABEL_248;
    }
    v65 = 1;
    v239 = 1;
    v66 = *v28;
    if ( (*v28 & 0x80000) != 0 )
    {
      v6 = 0;
      goto LABEL_230;
    }
    CurrentFileInfo = TxfGetCurrentFileInfo(v4, *(_QWORD *)(v3 + 80), 0, 1, *(_QWORD *)(v3 + 168));
    v6 = 0;
    NtfsLookupOpenReparseEcp(v68, v288, v3, CurrentFileInfo, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 80) + 160LL) & 0x10000000) != 0
      && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 184), v69) )
    {
      v70 = 1;
      v71 = *(_QWORD *)(v3 + 192);
      if ( v71 && (*(_DWORD *)(v71 + 20) & 2) != 0 )
        goto LABEL_214;
    }
    else
    {
      v70 = 0;
      v76 = *(_QWORD *)(v3 + 192);
      if ( !v76 || (*(_DWORD *)(v76 + 20) & 0x10) != 0 )
      {
LABEL_214:
        *v28 &= ~0x20000u;
        goto LABEL_215;
      }
    }
    *v28 |= 0x20000u;
LABEL_215:
    v72 = *v28;
    if ( v70 )
    {
      v74 = *(_QWORD *)(v3 + 192);
      if ( !v74 || (*(_DWORD *)(v74 + 20) & 4) == 0 )
      {
LABEL_225:
        v75 = v72 | 0x40000;
        goto LABEL_226;
      }
    }
    else
    {
      v73 = *(_QWORD *)(v3 + 192);
      if ( v73 && (*(_DWORD *)(v73 + 20) & 0x10) == 0 )
        goto LABEL_225;
    }
    v75 = v72 & 0xFFFBFFFF;
LABEL_226:
    *v28 = v75;
    LOBYTE(v66) = v75;
    if ( (v75 & 0x60000) != 0 )
    {
      v65 = 0;
      v239 = 0;
      if ( (v75 & 0x60000) != 0x60000 )
      {
        LOBYTE(v66) = v75;
        *v28 = v75 | 0x80000;
        v61 = RemainingName;
        v285 = RemainingName;
      }
    }
LABEL_230:
    if ( v65 )
    {
      if ( (v66 & 0x10) != 0 )
      {
        v77 = *(_QWORD *)(v3 + 80);
        if ( (*(_DWORD *)(v77 + 160) & 0x10000000) != 0 )
          NtfsAccessCheck(v4, v3, (_QWORD *)v77, 0LL, (__int64)v288, 32, 1);
        else
          NtfsAccessCheck(v4, v3, (_QWORD *)v77, 0LL, (__int64)v288, 1179785, 1);
      }
      if ( *(_QWORD *)(v3 + 120) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 260LL, 658731LL);
        StatLxInfo = 260;
        v233 = 260;
        v3 = v289;
        v4 = (__int64)Context;
        goto LABEL_484;
      }
      v78 = *(_WORD *)(v3 + 66);
      v79 = *(_WORD *)(v3 + 64);
      v80 = v78 + v79;
      if ( v78 )
      {
        v80 += 4;
      }
      else if ( v79 )
      {
        v80 += 2;
      }
      if ( RemainingName.Length )
        v80 += 2;
      LOBYTE(PostIrpRoutine) = 0;
      LOWORD(Timeout) = RemainingName.Length + v80;
      ReparsePointValue = NtfsGetReparsePointValue(v4, v3, v288, *(_QWORD *)(v3 + 80), Timeout, PostIrpRoutine);
      StatLxInfo = ReparsePointValue;
      v233 = ReparsePointValue;
      if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
        goto LABEL_484;
    }
LABEL_248:
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 80) + 160LL) & 0x10000000) == 0 )
    {
      StatLxInfo = -1073741766;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658790LL);
      v233 = -1073741766;
      v3 = v289;
      v4 = (__int64)Context;
      v6 = 0;
      goto LABEL_484;
    }
    Path = RemainingName;
    FsRtlDissectName(&Path, &FirstName, &RemainingName);
    if ( RemainingName.Length && *RemainingName.Buffer == 92 )
    {
      StatLxInfo = -1073741773;
      v233 = -1073741773;
      v6 = 0;
      goto LABEL_484;
    }
    v6 = 0;
    if ( FirstName.Length > 0x1FEu )
    {
      if ( RemainingName.Length )
      {
        StatLxInfo = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658819LL);
        v233 = -1073741766;
        v3 = v289;
        v4 = (__int64)Context;
      }
      else
      {
        StatLxInfo = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658815LL);
        v233 = -1073741773;
        v3 = v289;
        v4 = (__int64)Context;
      }
      goto LABEL_484;
    }
    if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
    {
      if ( RemainingName.Length )
      {
        StatLxInfo = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658833LL);
        v233 = -1073741766;
        v3 = v289;
        v4 = (__int64)Context;
      }
      else
      {
        StatLxInfo = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658841LL);
        v233 = -1073741773;
        v3 = v289;
        v4 = (__int64)Context;
      }
      goto LABEL_484;
    }
    Scb = NtfsCreateScb(v4, *(_QWORD *)(v3 + 80), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v83 = (__int64)Scb;
    v268 = Scb;
    v84 = *(_QWORD *)(v3 + 112);
    v85 = v84;
    if ( v84 && !Scb[312] && *(_WORD *)(v84 + 624) )
    {
      NtfsUpdateNormalizedName(v4, v84, (__int64)Scb, 0LL, 0);
      v85 = *(_QWORD *)(v275 + 112);
    }
    if ( v85 )
    {
      *v28 &= ~0x400u;
      v86 = *v28;
    }
    else
    {
      v86 = *(_DWORD *)(v276 + 140);
    }
    if ( (v86 & 0x2000) == 0 )
    {
      NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(*(_QWORD *)(v3 + 112) + 168LL));
      *(_QWORD *)(v3 + 112) = 0LL;
      v86 = *(_DWORD *)(v277 + 140);
    }
    if ( (v86 & 0x10) != 0 )
      NtfsAccessCheck(v4, v3, *(_QWORD **)(v3 + 80), 0LL, (__int64)v288, 32, 1);
    v87 = 1;
    v240 = 1;
    v88 = 1;
    Length = FirstName.Length;
    if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
      goto LABEL_476;
    v90 = FirstName.Length >> 1;
    v26 = 0LL;
    v266 = 0;
    while ( (unsigned int)v26 < v90 )
    {
      v91 = FirstName.Buffer[(unsigned int)v26];
      v272 = v91;
      if ( v91 <= 0xFFu && (v91 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v91) & 4) == 0
        || v91 == 58
        || v91 == 92 )
      {
        v88 = 0;
        break;
      }
      if ( v91 != 46 )
        v87 = 0;
      v240 = v87;
      v26 = (unsigned int)(v26 + 1);
      v266 = v26;
    }
    if ( v87 && v90 - 1 <= 1 )
      v88 = 0;
    if ( !v88 )
    {
LABEL_476:
      StatLxInfo = -1073741773;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658935LL);
      v233 = -1073741773;
      v3 = v289;
      v4 = (__int64)Context;
      goto LABEL_484;
    }
    if ( !ListEntry )
    {
      ++dword_1C008BF94;
      v92 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
      if ( !v92 )
      {
        ++dword_1C008BF98;
        v92 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008BFB0)(
                              (unsigned int)dword_1C008BFA4,
                              (unsigned int)dword_1C008BFAC,
                              (unsigned int)dword_1C008BFA8);
      }
      ListEntry = v92;
      memset(v92, 0, 0x170uLL);
      v92[6].Next = v92 + 7;
      *((_WORD *)&v92[20].Next + 4) = 3;
      Length = FirstName.Length;
    }
    v28 = (unsigned int *)(v3 + 140);
    if ( (*(_DWORD *)(v3 + 140) & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) == 0 )
      v6 = 1;
    v265[1] = v6;
    v93 = Length + 66;
    LODWORD(v263) = v93;
    if ( v93 > (unsigned __int16)v269 )
    {
      if ( v93 > 0xFFFF )
      {
        IndexEntry = 0;
        goto LABEL_316;
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      v95 = 0xFFFF;
      if ( 2 * v93 < 0xFFFF )
        v95 = 2 * v93;
      v96 = v95;
      v269 = v95;
      LODWORD(v263) = v95;
      P = ExAllocatePoolWithTag((POOL_TYPE)17, v95, 0x4146744Eu);
      v246 = v96;
    }
    v97 = P;
    *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)(v83 + 168) + 8LL);
    v97[32] = (unsigned __int8)(FirstName.Length >> 1);
    memmove(v97 + 33, FirstName.Buffer, FirstName.Length);
    IndexEntry = NtfsFindIndexEntry(v4, v83, (int)v97, v6, (__int64)v283, &Bcb, &v261, ListEntry);
LABEL_316:
    v241 = IndexEntry;
    v98 = *(_DWORD *)(v278 + 140);
    if ( IndexEntry )
      v99 = v98 | 0x4000;
    else
      v99 = v98 & 0xFFFFBFFF;
    *(_DWORD *)(v273 + 140) = v99;
    if ( *(_DWORD *)(v4 + 24) )
    {
      NtfsCheckpointCurrentTransaction(v4);
      if ( *(_QWORD *)(v4 + 32) )
        NtfsReleaseSharedResources(v4);
    }
    v26 = *v28;
    LODWORD(v26) = v26 & 0xFFEFFFFF;
    *v28 = v26;
    if ( !*(_QWORD *)(v83 + 512) )
    {
      v6 = 0;
LABEL_344:
      v105 = RemainingName.Length;
      v103 = v261;
      goto LABEL_345;
    }
    if ( (v26 & 0x20) == 0 || (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) != 0 )
    {
      v6 = 0;
      v100 = 0;
    }
    else
    {
      v100 = 1;
      v6 = 0;
    }
    v101 = TxfCheckPathComponent(
             v4,
             v3,
             v83,
             &FirstName,
             v26 & 0x4000,
             RemainingName.Length == 0,
             v234,
             *(_BYTE *)(*(_QWORD *)(v3 + 160) + 2LL) & 4,
             v26 & 0x400000,
             v100,
             &v248,
             v237,
             &v236);
    StatLxInfo = v101;
    v233 = v101;
    if ( v236 )
      *v28 |= 0x200000u;
    if ( !v101 )
      goto LABEL_344;
    if ( v101 != -1 )
      goto LABEL_484;
    if ( v237[0] )
    {
      *v28 |= 0x400000u;
      v102 = *v28;
    }
    else
    {
      v102 = *(_DWORD *)(v279 + 140);
    }
    *v28 = v102 | 0x4000;
    HIDWORD(v283[0]) = 0;
    NtfsRemoveFromFileRecordCache(v4);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v103 = 0LL;
    v261 = 0LL;
    NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(v3 + 80));
    *(_QWORD *)(v3 + 80) = 0LL;
    v83 = 0LL;
    v268 = 0LL;
    *v28 &= ~0x400u;
    v104 = *v28 | 0x100000;
    *v28 = v104;
    v105 = RemainingName.Length;
    if ( !RemainingName.Length )
    {
      *v28 = v104 | 0x40;
      v106 = NtfsOpenFcbById((PVOID)v4, (__int64)v274, 0, v3);
      StatLxInfo = v106;
      v233 = v106;
      if ( v106 != 259 && v106 != 871 )
      {
        v107 = *(_QWORD *)(v3 + 96);
        if ( v107 )
        {
          _InterlockedOr((volatile signed __int32 *)(v107 + 8), 8u);
          v3 = v289;
          v4 = (__int64)Context;
          StatLxInfo = v233;
        }
      }
      goto LABEL_484;
    }
LABEL_345:
    v108 = *v28;
    if ( (*v28 & 0x4000) != 0 )
    {
      if ( (v108 & 0xA0000) == 0x80000 )
        goto LABEL_347;
      if ( (v108 & 0x100000) == 0 && (v108 & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 16LL) & 0x400) == 0 )
        memmove(FirstName.Buffer, (const void *)(v103 + 82), FirstName.Length);
    }
    else
    {
      if ( (v108 & 0xC0000) == 0x80000 )
      {
LABEL_347:
        RemainingName = v61;
        goto LABEL_201;
      }
      if ( v105 || (*(_BYTE *)(*(_QWORD *)(v3 + 160) + 2LL) & 4) != 0 )
      {
        StatLxInfo = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659321LL);
        v233 = -1073741766;
        v3 = v289;
        v4 = (__int64)Context;
        goto LABEL_484;
      }
      v26 = *(_QWORD *)(v3 + 168);
      v109 = *(_QWORD *)(v3 + 80);
      if ( !*(_QWORD *)(v109 + 304) || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 80), 1LL, v26) )
      {
        v110 = *(_DWORD *)(v109 + 160);
        v259 = v110;
        v265[0] = *(_DWORD *)(v109 + 164);
      }
      else
      {
        TxfGetTransFileInfo(v109, &v259, v265);
        LOWORD(v110) = v259;
      }
      if ( (v110 & 0x400) != 0 )
      {
        v111 = TxfGetCurrentFileInfo(v4, *(_QWORD *)(v3 + 80), 0, 1, *(_QWORD *)(v3 + 168));
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v111, v112) )
        {
          StatLxInfo = -1073741183;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 659343LL);
          v233 = -1073741183;
          v3 = v289;
          v4 = (__int64)Context;
          goto LABEL_484;
        }
      }
      if ( v234 == 1 || v234 == 4 )
      {
        StatLxInfo = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659348LL);
        v233 = -1073741772;
        v3 = v289;
        v4 = (__int64)Context;
        goto LABEL_484;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 160) + 16LL) & 1) != 0 && v234 == 5 )
      {
        StatLxInfo = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659356LL);
        v233 = -1073741773;
        v3 = v289;
        v4 = (__int64)Context;
        goto LABEL_484;
      }
      if ( (*(_DWORD *)(v245 + 4) & 0x2000000) != 0 )
      {
        StatLxInfo = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 659361LL);
        v233 = -1073741662;
        v3 = v289;
        v4 = (__int64)Context;
        goto LABEL_484;
      }
    }
    v113 = *v28 & 0xFFF7FFFF;
    *v28 = v113;
    if ( !RemainingName.Length )
      break;
    if ( (v113 & 0x100000) != 0 )
      goto LABEL_434;
    v129 = *(_DWORD *)(*(_QWORD *)(v83 + 168) + 8LL);
    v130 = *(_DWORD *)(v4 + 256);
    if ( v130 != 1 )
    {
      if ( *(_DWORD *)(v4 + 256) != 2 )
      {
        if ( *(_DWORD *)(v4 + 256) != 3 )
        {
          if ( *(_DWORD *)(v4 + 256) != 4 )
            goto LABEL_431;
          v131 = v4 + 312;
          if ( *(_DWORD *)(*(_QWORD *)(v4 + 312) + 44LL) == v129 )
            goto LABEL_426;
        }
        v131 = v4 + 296;
        if ( *(_DWORD *)(*(_QWORD *)(v4 + 296) + 44LL) == v129 )
          goto LABEL_426;
      }
      v131 = v4 + 280;
      if ( *(_DWORD *)(*(_QWORD *)(v4 + 280) + 44LL) == v129 )
        goto LABEL_426;
    }
    v131 = v4 + 264;
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 264) + 44LL) == v129 )
    {
LABEL_426:
      if ( v131 )
      {
        v132 = *(void **)(v131 + 8);
        if ( v132 )
        {
          CcUnpinData(v132);
          *(_QWORD *)(v131 + 8) = 0LL;
          v130 = *((_DWORD *)v280 + 64);
        }
        *(_DWORD *)(v4 + 256) = v130 - 1;
        v133 = (_OWORD *)(16LL * (unsigned int)(v130 - 1) + v4 + 264);
        if ( v133 != (_OWORD *)v131 )
          *(_OWORD *)v131 = *v133;
      }
    }
LABEL_431:
    v248 = *(_QWORD *)v103;
    v242 = *(_BYTE *)(v103 + 81);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v261 = 0LL;
LABEL_434:
    v134 = ListEntry;
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v4 + 64) + 640LL, 0LL);
      *((_WORD *)&v134[20].Next + 5) &= ~1u;
    }
    v135 = ListEntry;
    if ( ListEntry[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v4 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v135[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v4 + 64) + 640LL, 0LL);
      Next = v135[22].Next;
      if ( LOWORD(Next->Next) == 1794 )
        v137 = (struct _ERESOURCE *)&Next[6].Next[4];
      else
        v137 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
      ExReleaseResourceLite(v137);
      v135[22].Next = 0LL;
      v3 = v289;
      v4 = (__int64)Context;
      v83 = (__int64)v268;
      v269 = v246;
    }
    for ( i = 0; ; ++i )
    {
      v267 = i;
      if ( i >= *((unsigned __int16 *)&v134[20].Next + 4) )
        break;
      v139 = (unsigned __int64)i << 6;
      v140 = *(_SLIST_ENTRY **)((char *)&v134[6].Next->Next + v139);
      if ( v140 )
      {
        CcUnpinData(v140);
        *(_SLIST_ENTRY **)((char *)&v134[6].Next->Next + v139) = 0LL;
      }
    }
    v141 = v134[1].Next;
    if ( v141 )
    {
      CcUnpinData(v141);
      v134[1].Next = 0LL;
    }
    v142 = (void *)*((_QWORD *)&v134[2].Next + 1);
    if ( v142 )
    {
      CcUnpinData(v142);
      *((_QWORD *)&v134[2].Next + 1) = 0LL;
    }
    v143 = (void *)*((_QWORD *)&v134[4].Next + 1);
    if ( v143 )
    {
      CcUnpinData(v143);
      *((_QWORD *)&v134[4].Next + 1) = 0LL;
    }
    memset(v134, 0, 0x58uLL);
    *(_QWORD *)(v3 + 112) = v83;
    v144 = NtfsOpenSubdirectory(v4, v83, &v248, (const void **)&FirstName, v242, v3, &v251);
    v252 = v144;
    v28 = (unsigned int *)(v3 + 140);
    *(_DWORD *)(v3 + 140) |= 0x200u;
    if ( v144
      && ((*(_DWORD *)(v144 + 4) & 1) != 0
       || (v145 = *(unsigned __int8 *)(*(_QWORD *)(v144 + 192) + 65LL), (v145 & 3) != 0)
       && (*(_DWORD *)(*(_QWORD *)(v144 + 48) + 4LL) & 0x20) != 0)
      || !*(_WORD *)(*(_QWORD *)(v3 + 80) + 172LL) )
    {
      if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v4, v3, *(_QWORD *)(v3 + 80)) )
      {
        StatLxInfo = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 659467LL);
        v233 = -1073741738;
        v3 = v289;
        v4 = (__int64)Context;
        goto LABEL_484;
      }
    }
    if ( v252 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v252 + 48) + 4LL) & 0x20100) == 0 && (*v28 & 0x200000) == 0 )
        NtfsInsertPrefix(v252, v145);
      v146 = v252;
      *(_OWORD *)(v252 + 152) = *(_OWORD *)v283;
      *(_QWORD *)(v146 + 168) = v284;
      if ( (*(_BYTE *)(*(_QWORD *)(v146 + 192) + 65LL) & 3) == 2 )
      {
        *v28 |= 1u;
        v147 = *v28;
      }
      else
      {
        v147 = v262[35];
      }
      v62 = v147 & 0xFFFFDFFF;
      *v28 = v62;
    }
    else
    {
      *v28 |= 0x2000u;
      v62 = *v28;
    }
  }
  if ( (v113 & 0x4000) != 0 )
  {
    v114 = ListEntry;
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v4 + 64) + 640LL, 0LL);
      *((_WORD *)&v114[20].Next + 5) &= ~1u;
    }
    v115 = ListEntry;
    if ( ListEntry[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v4 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v115[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v4 + 64) + 640LL, 0LL);
      v116 = v115[22].Next;
      if ( LOWORD(v116->Next) == 1794 )
        v117 = (struct _ERESOURCE *)&v116[6].Next[4];
      else
        v117 = (struct _ERESOURCE *)*((_QWORD *)&v116->Next + 1);
      ExReleaseResourceLite(v117);
      v115[22].Next = 0LL;
      v3 = v289;
      v4 = (__int64)Context;
      v83 = (__int64)v268;
    }
    for ( j = 0; ; ++j )
    {
      v270 = j;
      if ( j >= *((unsigned __int16 *)&v114[20].Next + 4) )
        break;
      v119 = (unsigned __int64)j << 6;
      v120 = *(_SLIST_ENTRY **)((char *)&v114[6].Next->Next + v119);
      if ( v120 )
      {
        CcUnpinData(v120);
        *(_SLIST_ENTRY **)((char *)&v114[6].Next->Next + v119) = 0LL;
      }
    }
    v121 = v114[6].Next;
    if ( v121 != &v114[7] )
      ExFreePoolWithTag(v121, 0);
    v122 = v114[1].Next;
    if ( v122 )
    {
      CcUnpinData(v122);
      v114[1].Next = 0LL;
    }
    v123 = (void *)*((_QWORD *)&v114[2].Next + 1);
    if ( v123 )
    {
      CcUnpinData(v123);
      *((_QWORD *)&v114[2].Next + 1) = 0LL;
    }
    v124 = (void *)*((_QWORD *)&v114[4].Next + 1);
    if ( v124 )
    {
      CcUnpinData(v124);
      *((_QWORD *)&v114[4].Next + 1) = 0LL;
    }
    ++dword_1C008BF9C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C008BF90 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
    }
    else
    {
      ++dword_1C008BFA0;
      ((void (__fastcall *)(PSLIST_ENTRY))qword_1C008BFB8)(ListEntry);
    }
    ListEntry = 0LL;
    *(_QWORD *)(v3 + 112) = v83;
    if ( *(_QWORD *)(v3 + 120) )
    {
      v125 = v290;
      if ( ((*(_DWORD *)(v3 + 136) - 68) & 0xFFFFFFFD) == 0 )
        v125 = 0;
      LOBYTE(v290) = v125;
    }
    v126 = v253;
    v127 = v261;
    StatLxInfo = NtfsOpenFile(
                   v4,
                   (unsigned __int64)v288,
                   v83,
                   v261,
                   &Bcb,
                   (const void **)&FirstName,
                   v274,
                   v253,
                   v283,
                   v3,
                   &v251,
                   (char *)&v290);
    v233 = StatLxInfo;
    if ( StatLxInfo == -1073741792 )
    {
      v233 = NtfsFillStatInfoFromMftRecord(v4, *(_DWORD *)(v3 + 136), v127);
      if ( v233 < 0 )
      {
        LOBYTE(v290) = 1;
        StatLxInfo = NtfsOpenFile(
                       v4,
                       (unsigned __int64)v288,
                       v83,
                       v127,
                       &Bcb,
                       (const void **)&FirstName,
                       v274,
                       v126,
                       v283,
                       v3,
                       &v251,
                       (char *)&v290);
        v233 = StatLxInfo;
      }
      else
      {
        v235 = 1;
        StatLxInfo = v233;
        if ( NtfsStatusDebugFlags && v233 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v233, 659647LL);
        *((_DWORD *)v288 + 12) = v233;
        *((_QWORD *)v288 + 7) = **(unsigned int **)(v3 + 128);
        v3 = v289;
        v4 = (__int64)Context;
      }
    }
  }
  else
  {
    *(_QWORD *)(v3 + 112) = v83;
    if ( *(_QWORD *)(v3 + 120) )
    {
      StatLxInfo = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659547LL);
      v233 = -1073741772;
      v3 = v289;
      v4 = (__int64)Context;
      *v28 |= 2u;
    }
    else
    {
      StatLxInfo = NtfsCreateNewFile(
                     v4,
                     v288,
                     v83,
                     (unsigned __int8 *)P,
                     (_WORD *)v257,
                     &FirstName,
                     v274,
                     v253,
                     (__int64 *)&ListEntry,
                     v3,
                     &v251);
      v233 = StatLxInfo;
      *v28 |= 2u;
    }
  }
  v128 = v245;
  v148 = StatLxInfo == 0;
  if ( StatLxInfo >= 0 )
  {
    if ( *(_QWORD *)(v3 + 168) && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryTxf(v128);
    goto LABEL_484;
  }
LABEL_485:
  if ( v148 )
  {
    if ( v244 <= 0 || (StatLxInfo = 0, v244 == 264) )
      StatLxInfo = v244;
    v233 = StatLxInfo;
  }
  if ( StatLxInfo == 259 || StatLxInfo == 871 )
  {
    v4 = 0LL;
    Context = 0LL;
    v288 = 0LL;
    v3 = 0LL;
    v289 = 0LL;
  }
  else
  {
LABEL_492:
    *(_DWORD *)(v3 + 140) |= 0x100u;
    v149 = *(_QWORD *)(v4 + 104);
    v150 = *(unsigned int *)(v149 + 20);
    if ( (int)v150 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, v150, 659731LL);
      NtfsRaiseStatusInternal((__int64)Context, *(_DWORD *)(*(_QWORD *)(v4 + 104) + 20LL), 0, 0, 659731LL);
    }
    if ( StatLxInfo < 0 && *(_DWORD *)(v149 + 24) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v233, 659731LL);
      NtfsRaiseStatusInternal((__int64)Context, v233, 0, 0, 659731LL);
    }
    v151 = *(_QWORD *)(v4 + 64);
    if ( (*(_DWORD *)(v4 + 12) & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v4 + 216) )
        NtfsWriteUsnJournalChanges((_DWORD *)v4);
      if ( (*(_DWORD *)(v4 + 16) & 1) != 0 )
        NtfsUpdateStandardInformationForExclusiveFcbs(v4);
      NtfsCommitCurrentTransaction(v4);
      while ( 1 )
      {
        v153 = *(_QWORD **)(v4 + 128);
        if ( v153 == (_QWORD *)(v4 + 128) )
          break;
        v154 = v153 - 2;
        NtfsAcquireExclusiveScbEx(v4, v153[2], 1);
        v155 = *(v153 - 2);
        v156 = (_QWORD *)*(v153 - 1);
        if ( *(_QWORD **)(*v154 + 8LL) != v154 || (_QWORD *)*v156 != v154 )
          __fastfail(3u);
        *v156 = v155;
        *(_QWORD *)(v155 + 8) = v156;
        v157 = v154[4];
        v158 = *(_DWORD *)(v157 + 604);
        if ( *(_DWORD *)(v157 + 600) > v158 )
        {
          *(_DWORD *)(v157 + 600) = v158;
          v157 = v154[4];
        }
        *(_DWORD *)(v157 + 604) = -1;
        NtfsReleaseFcbEx(v4, *(_QWORD *)(v154[4] + 168LL), 0);
        v159 = *v153;
        v160 = (_QWORD *)v153[1];
        if ( *(_QWORD **)(*v153 + 8LL) != v153 || (_QWORD *)*v160 != v153 )
          __fastfail(3u);
        *v160 = v159;
        *(_QWORD *)(v159 + 8) = v160;
        if ( *((_DWORD *)v154 + 10) == 32 )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v153 - 2);
        else
          ExFreePoolWithTag(v153 - 2, 0);
      }
      *(_QWORD *)(v4 + 144) = 0LL;
      if ( !*(_DWORD *)(v151 + 4768) )
      {
        v161 = *(_DWORD *)(v4 + 4);
        if ( (v161 & 0x2000) != 0 )
        {
          *(_DWORD *)(v4 + 4) = v161 & 0xFFFFDFFF;
          NtfsReleaseFcbEx(v4, *(_QWORD *)(*(_QWORD *)(v151 + 40) + 168LL), 0);
        }
      }
      *(_DWORD *)(v4 + 4) &= ~0x2000u;
      for ( k = NtfsFindRollbackStructByType((_QWORD **)(v4 + 240), v152, 0LL);
            k;
            k = NtfsFindRollbackStructByType((_QWORD **)(v4 + 240), v162, (__int64)k) )
      {
        v164 = k[10];
        if ( v164 )
        {
          k[3] = *(_QWORD *)(v164 + 24);
          v165 = *(_QWORD *)(v164 + 176);
          if ( v164 == *(_QWORD *)(v165 + 48) || v164 == *(_QWORD *)(v165 + 200) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v164 + 608), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v164 + 640), 0LL);
          }
          k[4] = *(_QWORD *)(v164 + 32);
          k[5] = *(_QWORD *)(v164 + 40);
          k[6] = *(_QWORD *)(v164 + 448);
          k[7] = *(_QWORD *)(v164 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v164 + 168) + 4LL) & 4) != 0 )
          {
            k[8] = 0x7FFFFFFFFFFFFFFFLL;
            k[9] = 0LL;
          }
          *((_DWORD *)k + 22) = *(_DWORD *)(v164 + 184) & 0x208;
        }
      }
    }
    v6 = 0;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  v166 = ListEntry;
  if ( ListEntry )
  {
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v4 + 64) + 640LL, 0LL);
      *((_WORD *)&v166[20].Next + 5) &= ~1u;
    }
    v167 = ListEntry;
    if ( ListEntry[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v4 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v167[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v4 + 64) + 640LL, 0LL);
      v168 = v167[22].Next;
      if ( LOWORD(v168->Next) == 1794 )
        v169 = (struct _ERESOURCE *)&v168[6].Next[4];
      else
        v169 = (struct _ERESOURCE *)*((_QWORD *)&v168->Next + 1);
      ExReleaseResourceLite(v169);
      v167[22].Next = 0LL;
      v3 = v289;
      v4 = (__int64)Context;
      StatLxInfo = v233;
    }
    v170 = ListEntry;
    if ( *((_WORD *)&ListEntry[20].Next + 4) )
    {
      do
      {
        v171 = (unsigned __int64)v6 << 6;
        v172 = *(_SLIST_ENTRY **)((char *)&v170[6].Next->Next + v171);
        if ( v172 )
        {
          CcUnpinData(v172);
          *(_SLIST_ENTRY **)((char *)&v170[6].Next->Next + v171) = 0LL;
        }
        ++v6;
      }
      while ( v6 < *((unsigned __int16 *)&v170[20].Next + 4) );
    }
    v173 = ListEntry[6].Next;
    if ( v173 != &ListEntry[7] )
      ExFreePoolWithTag(v173, 0);
    v174 = ListEntry;
    v175 = ListEntry[1].Next;
    if ( v175 )
    {
      CcUnpinData(v175);
      v174[1].Next = 0LL;
    }
    v176 = ListEntry;
    v177 = (void *)*((_QWORD *)&ListEntry[2].Next + 1);
    if ( v177 )
    {
      CcUnpinData(v177);
      *((_QWORD *)&v176[2].Next + 1) = 0LL;
    }
    v178 = ListEntry;
    v179 = (void *)*((_QWORD *)&ListEntry[4].Next + 1);
    if ( v179 )
    {
      CcUnpinData(v179);
      *((_QWORD *)&v178[4].Next + 1) = 0LL;
    }
    ++dword_1C008BF9C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C008BF90 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
    }
    else
    {
      ++dword_1C008BFA0;
      ((void (__fastcall *)(PSLIST_ENTRY))qword_1C008BFB8)(ListEntry);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( StatLxInfo == 259 )
    return (unsigned int)StatLxInfo;
  if ( StatLxInfo != 871 )
  {
    v180 = (int *)(v3 + 140);
    if ( (*(_DWORD *)(v3 + 140) & 0x400) != 0 )
    {
      v181 = *(_QWORD *)(v3 + 112);
      if ( !v181 || (v182 = *(_QWORD *)(v181 + 168), v182 == *(_QWORD *)(v3 + 80)) )
      {
        v186 = *(_QWORD *)(v3 + 80);
        if ( v186 )
        {
          NtfsReleaseFcbWithPaging(v4, v186);
          *(_QWORD *)(v3 + 80) = 0LL;
        }
      }
      else
      {
        NtfsReleaseFcbWithPaging(v4, v182);
      }
    }
    if ( StatLxInfo < 0 || StatLxInfo == 260 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 160) + 16LL) & 0x10000) != 0 && StatLxInfo != -1073739511 )
      {
        v206 = *(_QWORD *)(v3 + 88);
        if ( v206 )
        {
          if ( (v207 = *(_DWORD *)(v206 + 240), v207 == 128) && *(_WORD *)v206 == 1797
            || v207 == 160
            && *(_WORD *)(v206 + 248) == 8
            && **(_QWORD **)(v206 + 256) == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v206 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v206 + 88), *(PIRP *)(v4 + 72), 4u, 0LL, 0LL, 0LL);
          }
        }
      }
      if ( (*v180 & 0x100) != 0 )
      {
        v26 = *(_QWORD *)(v3 + 88);
        if ( v26 )
        {
          if ( *(_QWORD *)(v3 + 96) )
            NtfsBackoutFailedOpensPriv(
              v4,
              *(_QWORD *)(*(_QWORD *)(v3 + 160) + 48LL),
              *(_QWORD *)(v3 + 80),
              v26,
              v3 + 96);
        }
      }
      v208 = *(_QWORD *)(v3 + 80);
      if ( v208 )
      {
        v209 = *(_DWORD *)(v208 + 8);
        if ( v209 == 6 || !v209 )
        {
          NtfsReleaseFcbEx(v4, v208, 0);
        }
        else
        {
          if ( *(_QWORD *)(v3 + 88) )
            v208 = *(_QWORD *)(v3 + 88);
          NtfsTeardownStructures(v4, v208, v251, *(_DWORD *)(v4 + 24) != 0, v243);
        }
      }
      if ( StatLxInfo == -1073741432 || StatLxInfo == -1073741608 || StatLxInfo == 260 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 160) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 160) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 44);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 160) + 8LL) + 16LL) = *(_DWORD *)(v3 + 48);
      }
      v210 = v257;
      v211 = *(void **)(v257 + 8);
      v212 = (_OWORD *)v250;
      if ( v211 && *(void **)(v250 + 8) != v211 )
      {
        ExFreePoolWithTag(v211, 0);
        *(_QWORD *)(v210 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *v212;
      *(_DWORD *)(v4 + 4) &= ~1u;
    }
    else
    {
      if ( !v235 )
      {
        v183 = *(_QWORD *)(v3 + 88);
        if ( *(_WORD *)(v183 + 248) && *(_DWORD *)(v183 + 240) == 128 )
        {
          v184 = NtfsTelemetryGuard(0x200u);
          v185 = v245;
          if ( v184 )
            NtfsTelemetryNamedStreams(v245, *(_QWORD *)(*(_QWORD *)(v3 + 88) + 32LL));
        }
        else
        {
          v185 = v245;
        }
        if ( dword_1C0086080 > 5u )
        {
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x200 )
          {
            NtfsTelemetryCreateFile(v185, v3, v234);
          }
          else
          {
            _InterlockedIncrement(&dword_1C0087644);
            v3 = v289;
            v4 = (__int64)Context;
            StatLxInfo = v233;
          }
        }
        else
        {
          _InterlockedIncrement(&TelemetryGlobalData);
          v3 = v289;
          v4 = (__int64)Context;
          StatLxInfo = v233;
        }
      }
      v187 = *(_QWORD *)(v250 + 8);
      if ( v187 && v187 != *(_QWORD *)(v257 + 8) && v187 != *(_QWORD *)(*(_QWORD *)(v3 + 32) + 96LL) )
        ExFreePoolWithTag((PVOID)v187, 0);
      v188 = *(_QWORD **)(v3 + 120);
      if ( v188 )
      {
        if ( !v235 )
        {
          StatLxInfo = 0;
          v247 = **(_DWORD **)(v3 + 128);
          switch ( *(_DWORD *)(v3 + 136) )
          {
            case '"':
              NtfsFillNetworkOpenInfo(v4, v3, 0LL, v188, *(_QWORD *)(v3 + 88), 0LL);
              *((_QWORD *)v288 + 7) = 56LL;
              **(_DWORD **)(v3 + 128) = 56;
              break;
            case 'D':
              NtfsQueryStatInfo(
                v4,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 160) + 8LL) + 8LL) + 32,
                0,
                *(_QWORD *)(v3 + 88),
                (__int64)v188,
                (__int64)&v247,
                0LL);
              *((_QWORD *)v288 + 7) = 72LL;
              **(_DWORD **)(v3 + 128) = 72;
              break;
            case 'F':
              StatLxInfo = NtfsQueryStatLxInfo(
                             v4,
                             *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 160) + 8LL) + 8LL) + 32,
                             0,
                             *(_QWORD *)(v3 + 88),
                             (__int64)v188,
                             (__int64)&v247,
                             0LL,
                             0);
              if ( StatLxInfo >= 0 )
              {
                *((_QWORD *)v288 + 7) = 96LL;
                **(_DWORD **)(v3 + 128) = 96;
              }
              break;
            case 'G':
              StatLxInfo = NtfsQueryCaseSensitiveInfo(
                             (unsigned int)(*(_DWORD *)(v3 + 136) - 70),
                             *(_QWORD *)(v3 + 88),
                             v188,
                             &v247);
              v204 = *(_DWORD **)(v3 + 128);
              if ( StatLxInfo < 0 )
              {
                *v204 = 0;
                *((_QWORD *)v288 + 7) = 0LL;
              }
              else
              {
                *v204 -= v247;
                *((_QWORD *)v288 + 7) = **(unsigned int **)(v3 + 128);
              }
              break;
            default:
              StatLxInfo = -1073741811;
              break;
          }
          v233 = StatLxInfo;
          v205 = *(_QWORD *)(v3 + 88);
          if ( !*(_DWORD *)(v205 + 192)
            && !*(_DWORD *)(*(_QWORD *)(v205 + 168) + 252LL)
            && !NtfsAddScbToFspClose(v4, v205, 1, 1) )
          {
            NtfsTeardownStructures(v4, *(_QWORD *)(v3 + 80), v251, *(_DWORD *)(v4 + 24) != 0, 0LL);
          }
          if ( NtfsStatusDebugFlags && StatLxInfo )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)StatLxInfo, 660177LL);
          *((_DWORD *)v288 + 12) = StatLxInfo;
          v3 = v289;
          v4 = (__int64)Context;
        }
      }
      else
      {
        v189 = v3 + 96;
        v190 = *(_QWORD *)(v3 + 96);
        v191 = *(_QWORD *)(v190 + 72);
        v252 = v191;
        v262 = (_DWORD *)(v3 + 160);
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 160) + 2LL) & 2) != 0 )
        {
          NtfsDeleteInternalAttributeStream(v4, *(_QWORD *)(v3 + 88), 1, 0);
          v190 = *(_QWORD *)v189;
        }
        v192 = (_DWORD *)(v4 + 4);
        if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
        {
          if ( (*(_DWORD *)(v190 + 4) & 2) != 0 )
          {
            if ( v191 )
            {
              v187 = 0xFFFFLL;
              --*(_WORD *)(*(_QWORD *)(v3 + 80) + 172LL);
              _InterlockedOr((volatile signed __int32 *)(v191 + 4), 1u);
              v3 = v289;
              v4 = (__int64)Context;
              StatLxInfo = v233;
              if ( (*(_BYTE *)(*(_QWORD *)(v252 + 192) + 65LL) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)(v252 + 48) + 4LL) |= 0x20u;
            }
          }
          else
          {
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v3 + 88) + 184LL), 2u);
            v3 = v289;
            v4 = (__int64)Context;
            StatLxInfo = v233;
          }
        }
        v193 = *v180;
        if ( (*v180 & 0x20) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v189 + 4LL), 1u);
          v193 = *v180;
          v3 = v289;
          v4 = (__int64)Context;
          StatLxInfo = v233;
        }
        if ( (v193 & 0x10) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v189 + 4LL), 0x80u);
          v3 = v289;
          v4 = (__int64)Context;
          StatLxInfo = v233;
        }
        NtfsSetCcbAccessFlags(v187, (__int64)v288, v3);
        v194 = v245;
        if ( (*(_DWORD *)(*(_QWORD *)v262 + 16LL) & 0x1000) != 0 && (*(_BYTE *)(*(_QWORD *)v189 + 4LL) & 0xA) != 0xA )
        {
          v195 = *(_QWORD *)(v3 + 80);
          if ( v195 != *(_QWORD *)(*(_QWORD *)(v245 + 136) + 168LL)
            && v195 != *(_QWORD *)(*(_QWORD *)(v245 + 152) + 168LL)
            && v195 != *(_QWORD *)(*(_QWORD *)(v245 + 160) + 168LL) )
          {
            *v180 |= 4u;
            if ( (*v192 & 1) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v189 + 4LL), 0x40000u);
              v3 = v289;
              v4 = (__int64)Context;
              StatLxInfo = v233;
            }
          }
        }
        v196 = *(_QWORD *)v189;
        if ( (*(_DWORD *)(*(_QWORD *)v189 + 4LL) & 8) == 0 )
        {
          v197 = *(_QWORD *)(v3 + 200);
          if ( !v197 || (*(_WORD *)(v197 + 2) & 0x400) == 0 )
          {
            v198 = *(_QWORD *)(v3 + 88);
            v199 = v198 + 248;
            if ( *(_WORD *)(v198 + 248) )
            {
              if ( *(_DWORD *)(v198 + 240) == 128 )
              {
                v200 = *(_DWORD *)(v198 + 496);
                if ( (v200 & 0x1A00) != 0 )
                {
                  v201 = 512;
                  if ( (v200 & 0x200) != 0 )
                  {
                    v202 = 6;
                  }
                  else
                  {
                    v202 = 8;
                    v203 = (v200 >> 1) & 0x400 | 0x800;
                    if ( (v200 & 0x1000) == 0 )
                      v203 = (v200 >> 1) & 0x400;
                    LODWORD(v290) = v203;
                    v201 = v203;
                  }
                  NtfsReportDirNotify(
                    v4,
                    *(_QWORD *)(v196 + 72),
                    v194,
                    (unsigned __int16 *)(v196 + 16),
                    *(unsigned __int16 *)(v196 + 32),
                    v199,
                    v201,
                    v202,
                    0LL,
                    0LL);
                }
              }
            }
          }
        }
        *(_DWORD *)(*(_QWORD *)(v3 + 88) + 496LL) &= 0xFFFFE1FF;
      }
    }
    if ( (*(_DWORD *)(v3 + 140) & 0x800) != 0 && (*(_DWORD *)(v4 + 12) & 0x20) == 0 )
      ExReleaseResourceLite((PERESOURCE)(v245 + 2152));
  }
  if ( StatLxInfo == 259 || StatLxInfo == 871 )
    return (unsigned int)StatLxInfo;
  if ( StatLxInfo < 0 )
  {
    v213 = *(struct _KTRANSACTION **)(v3 + 168);
    if ( v213 )
    {
      if ( !TmIsTransactionActive(v213) )
      {
        StatLxInfo = -1072103421;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 660332LL);
        v233 = -1072103421;
        v3 = v289;
        v4 = (__int64)Context;
      }
    }
  }
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    goto LABEL_685;
  if ( StatLxInfo >= 0 )
  {
    StatLxInfo = NtfsCompleteLargeAllocation(
                   v4,
                   (_DWORD)v288,
                   v252,
                   *(_QWORD *)(v3 + 88),
                   *(_QWORD *)(v3 + 96),
                   *(_DWORD *)(v3 + 140));
    v233 = StatLxInfo;
    if ( !StatLxInfo )
    {
      if ( v244 > 0 && v244 != 264 )
      {
        v214 = 0LL;
        StatLxInfo = 0;
        v233 = 0;
        goto LABEL_687;
      }
      StatLxInfo = v244;
      v233 = v244;
    }
LABEL_685:
    if ( StatLxInfo >= 0 )
    {
      v214 = 0LL;
LABEL_687:
      v215 = *(_QWORD *)(v3 + 160);
      v216 = *(_QWORD *)(v215 + 48);
      if ( *(_QWORD *)(v216 + 40) )
      {
        v217 = *(_QWORD *)(v216 + 24);
        TransactionObject = 0LL;
        TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v215 + 48));
        if ( TransactionParameterBlock )
          TransactionObject = TransactionParameterBlock->TransactionObject;
        if ( TransactionObject )
        {
          if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v217)
            || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v217 + 512) + 64LL) + 136LL) >= 2u )
          {
            goto LABEL_708;
          }
LABEL_701:
          if ( **(_QWORD **)(v216 + 40) )
            LODWORD(v214) = FsRtlChangeBackingFileObject(0LL, (PFILE_OBJECT)v216, ChangeDataControlArea, 0);
          if ( (int)v214 >= 0 )
          {
            v224 = *(_QWORD *)(v217 + 272);
            v225 = *(_DWORD *)(v224 + 68);
            if ( TransactionObject )
              v226 = v225 | 2;
            else
              v226 = v225 & 0xFFFFFFFD;
            *(_DWORD *)(v224 + 68) = v226;
          }
        }
        else
        {
          v220 = *(_QWORD *)(v217 + 512);
          if ( v220 )
          {
            v221 = *(_QWORD *)(v220 + 64);
            if ( *(_QWORD *)(v221 + 24) )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v221 + 128), 1u);
              v222 = *(_QWORD *)(*(_QWORD *)(v217 + 512) + 64LL);
              v223 = *(_QWORD *)(v222 + 24);
              if ( v223 )
                v214 = *(_QWORD *)(v223 + 232);
              ExReleaseResourceLite(*(PERESOURCE *)(v222 + 128));
            }
          }
          if ( !v214 && (*(_DWORD *)(*(_QWORD *)(v217 + 272) + 68LL) & 2) != 0 )
            goto LABEL_701;
        }
      }
    }
  }
LABEL_708:
  if ( (*(_DWORD *)(v4 + 8) & 2) != 0 || *(_QWORD *)(v3 + 120) )
  {
    v228 = v233;
    if ( NtfsStatusDebugFlags && v233 )
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v233, 677491LL);
    v229 = v233 >= 0;
    LOBYTE(v26) = 1;
    v230 = 0LL;
  }
  else
  {
    v227 = *(_DWORD *)(v4 + 12);
    if ( (v227 & 1) != 0 )
    {
      *(_DWORD *)(v4 + 12) = v227 | 2;
      return (unsigned int)StatLxInfo;
    }
    v228 = v233;
    if ( NtfsStatusDebugFlags && v233 )
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v233, 677514LL);
    v229 = v233 >= 0;
    v230 = (__int64)v288;
    LOBYTE(v26) = v288 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, v230, v228, v26, v229);
  return v228;
}
