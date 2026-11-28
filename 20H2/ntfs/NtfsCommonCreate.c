/*
 * XREFs of NtfsCommonCreate @ 0x1C00EA0E0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsCommonQueryOpen @ 0x1C00E2F30 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1C00E69C0 (NtfsFsdCreate.c)
 *     NtfsCommonCreateCallout @ 0x1C014EAC0 (NtfsCommonCreateCallout.c)
 * Callees:
 *     NtfsFillNetworkOpenInfo @ 0x1C0001D90 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueueClose @ 0x1C0002F00 (NtfsQueueClose.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0003490 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005960 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsTelemetryGuard @ 0x1C000A9A4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001520C (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcbAccessFlags @ 0x1C0015810 (NtfsSetCcbAccessFlags.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016D30 (NtfsIncrementCloseCounts.c)
 *     NtfsPostRequest @ 0x1C002238C (NtfsPostRequest.c)
 *     NtfsPrivilegeCheck @ 0x1C002C7C0 (NtfsPrivilegeCheck.c)
 *     TxfGetWriteLockTransaction @ 0x1C002D250 (TxfGetWriteLockTransaction.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C0044C08 (NtfsRemoveFromFileRecordCache.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C0044C78 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C0044DF0 (WPP_SF_qqqqq_HEX_DDDD.c)
 *     WPP_SF_qDdqZ @ 0x1C004ABD8 (WPP_SF_qDdqZ.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D2114 (NtfsTelemetryNamedStreams.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D219C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D40F0 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFcbById @ 0x1C00D49F8 (NtfsOpenFcbById.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D5BA0 (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C00D5BF0 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D5D8C (TxfUseCurrentFileInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C00D5E70 (NtfsOpenSubdirectory.c)
 *     NtfsInsertPrefix @ 0x1C00D70F4 (NtfsInsertPrefix.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsFindIndexEntry @ 0x1C00DE1C0 (NtfsFindIndexEntry.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsQueryInformationForCreate @ 0x1C00E3390 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryStatInfo @ 0x1C00E3500 (NtfsQueryStatInfo.c)
 *     NtfsFindStartingNode @ 0x1C00E9360 (NtfsFindStartingNode.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C01045D0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C012B850 (NtfsCleanupIndexContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsExpandHashTable @ 0x1C012FB38 (NtfsExpandHashTable.c)
 *     NtfsReportDirNotify @ 0x1C012FE00 (NtfsReportDirNotify.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsAccessCheck @ 0x1C013DE40 (NtfsAccessCheck.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148CC8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsAddScbToFspClose @ 0x1C014C428 (NtfsAddScbToFspClose.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C014DE80 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsTelemetryCreateFile @ 0x1C014F294 (NtfsTelemetryCreateFile.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C015C2AC (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsTelemetryTxf @ 0x1C0164618 (NtfsTelemetryTxf.c)
 *     TxfCheckPathComponent @ 0x1C016DACC (TxfCheckPathComponent.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0178AD8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F4AB8 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsCompleteCreateRequest @ 0x1C0205DF8 (NtfsCompleteCreateRequest.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0205F2C (NtfsCompleteLargeAllocation.c)
 *     NtfsLookupObjectId @ 0x1C020610C (NtfsLookupObjectId.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0207294 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C020F4D4 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsQueryStatLxInfo @ 0x1C020F66C (NtfsQueryStatLxInfo.c)
 *     TxfGetTransFileInfo @ 0x1C025ABD8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, PIRP Irp, __int64 a3)
{
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v7; // r15
  PDEVICE_OBJECT *v8; // r8
  struct _ECP_LIST *v9; // rcx
  unsigned __int16 **v10; // rbx
  void *v11; // rcx
  __int64 v12; // r11
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int128 v17; // xmm0
  int v18; // eax
  unsigned __int64 v19; // r8
  __int64 v20; // r9
  int *v21; // r15
  int v22; // ecx
  int v23; // edx
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int16 v30; // r8
  __int64 v31; // rdx
  _WORD *v32; // rcx
  int v33; // edx
  unsigned int v34; // edx
  int StartingNode; // eax
  __int64 v36; // rdx
  int NewFile; // ebx
  int v38; // eax
  _UNICODE_STRING v39; // xmm6
  __int64 v40; // rbx
  int v41; // ecx
  _QWORD *v42; // rbx
  __int64 Scb; // rax
  __int64 v44; // r14
  __int64 v45; // rsi
  int v46; // ebx
  __int64 v47; // rsi
  int v48; // eax
  char v49; // r10
  char v50; // r14
  USHORT Length; // si
  unsigned int v52; // r11d
  unsigned __int16 v53; // ax
  PSLIST_ENTRY v54; // r12
  PSLIST_ENTRY v55; // rbx
  __int64 v56; // rax
  char v57; // r14
  unsigned int v58; // ebx
  unsigned int v59; // esi
  __int64 v60; // rbx
  _WORD *v61; // rsi
  char IndexEntry; // al
  __int64 v63; // r14
  __int64 v64; // r14
  int v65; // ecx
  int v66; // eax
  __int64 v67; // rbx
  int v68; // ecx
  __int64 v69; // rax
  int v70; // ecx
  PSLIST_ENTRY v71; // r14
  unsigned int j; // ebx
  unsigned __int64 v73; // rsi
  void *v74; // rcx
  _DWORD *v75; // r13
  _DWORD *PoolWithTag; // rax
  _DWORD *v77; // r12
  int v78; // r8d
  int v79; // edx
  unsigned int v80; // ecx
  _DWORD *v81; // rbx
  __int64 v82; // rdi
  _SLIST_ENTRY *v83; // rcx
  _SLIST_ENTRY *v84; // rcx
  void *v85; // rcx
  void *v86; // rcx
  _SLIST_ENTRY *v87; // rbx
  __int64 v88; // rsi
  _QWORD *v89; // r14
  __int64 v90; // rsi
  __int64 v91; // rcx
  int v92; // ecx
  int v93; // edx
  __int64 v94; // rbx
  void *v95; // rcx
  _OWORD *v96; // rax
  PSLIST_ENTRY v97; // r14
  unsigned int i; // ebx
  unsigned __int64 v99; // rsi
  void *v100; // rcx
  _SLIST_ENTRY *v101; // rcx
  void *v102; // rcx
  void *v103; // rcx
  __int64 v104; // rsi
  __int64 v105; // rcx
  char v106; // bl
  int v107; // eax
  int CurrentFileInfo; // eax
  char v109; // dl
  __int64 v110; // rax
  int v111; // ecx
  __int64 v112; // rax
  unsigned int v113; // ecx
  __int16 v114; // ax
  __int16 v115; // dx
  __int16 v116; // cx
  int ReparsePointValue; // eax
  __int64 v118; // rax
  BOOL v119; // r10d
  int v120; // eax
  PIRP v121; // rsi
  __int64 v122; // rax
  __int64 v123; // rax
  __int64 v124; // r8
  int v125; // eax
  int v126; // eax
  int v127; // eax
  __int64 v128; // rax
  unsigned int v129; // eax
  _SLIST_ENTRY *v130; // rcx
  struct _ERESOURCE *v131; // rcx
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v133; // rcx
  bool v134; // zf
  __int64 v135; // rax
  __int64 v136; // rdx
  __int64 v137; // r14
  _QWORD *v138; // rsi
  int v139; // eax
  _QWORD *k; // rsi
  PIRP v141; // r13
  __int64 v142; // r14
  __int64 v143; // rax
  __int64 v144; // rax
  unsigned __int64 v145; // rcx
  __int64 v146; // r8
  __int64 v147; // rax
  __int16 v148; // cx
  __int64 v149; // r15
  __int64 *v150; // rax
  __int64 v151; // rax
  int v152; // eax
  int v153; // r8d
  __int64 *v154; // rax
  unsigned int v155; // eax
  void *v156; // rcx
  __int64 v157; // r8
  __int64 v158; // rax
  __int64 v159; // rbx
  _QWORD *v160; // r15
  __int64 v161; // rcx
  _QWORD *v162; // rax
  __int64 v163; // rax
  unsigned int v164; // ecx
  __int64 v165; // rcx
  _QWORD *v166; // rax
  PSLIST_ENTRY v167; // r15
  _DWORD *v168; // r14
  __int64 v169; // rax
  __int64 v170; // rsi
  __int64 v171; // rax
  __int64 v172; // rcx
  __int64 v173; // rsi
  __int64 v174; // rdx
  __int64 *v175; // r15
  __int64 v176; // rax
  __int64 v177; // rax
  int v178; // r15d
  __int64 v179; // r10
  __int64 v180; // rax
  __int64 v181; // rax
  __int64 v182; // rdx
  __int64 v183; // rax
  __int64 v184; // rsi
  NTSTATUS v185; // r13d
  __int64 v186; // r15
  PVOID TransactionObject; // r14
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v189; // r12
  __int64 v190; // rax
  unsigned int v191; // ebx
  BOOL v192; // eax
  unsigned __int64 v193; // rdx
  unsigned int m; // esi
  unsigned __int64 v196; // r14
  void *v197; // rcx
  _SLIST_ENTRY *v198; // rcx
  _SLIST_ENTRY *v199; // rcx
  void *v200; // rcx
  void *v201; // rcx
  _SLIST_ENTRY *v202; // rsi
  __int64 v203; // rdx
  __int64 v204; // rsi
  void *v205; // rcx
  struct _KTRANSACTION *v206; // rcx
  int v207; // eax
  bool v208; // sf
  int CaseSensitiveInfo; // esi
  int v210; // ecx
  __int64 v211; // rbx
  __int64 v212; // rax
  int v213; // eax
  __int64 v214; // rdx
  char v215; // al
  unsigned int v216; // r8d
  PSLIST_ENTRY v217; // r14
  __int64 v218; // rcx
  __int64 *v219; // rdx
  __int64 v220; // r8
  __int64 v221; // rdx
  __int64 v222; // rcx
  __int64 v223; // r8
  __int64 v224; // r9
  _OWORD *v225; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v227; // rcx
  __int64 v228; // rbx
  __int64 v229; // rdx
  int v230; // eax
  __int64 v231; // rdx
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v234; // rcx
  __int64 v235; // rcx
  int v236; // eax
  unsigned int v237; // eax
  __int64 v238; // rcx
  __int64 **v239; // rax
  __int64 v240; // rax
  __int64 **v241; // rcx
  unsigned __int16 *v242; // rdx
  unsigned __int16 v243; // r9
  __int16 v244; // r8
  __int64 v245; // rcx
  __int64 v246; // rcx
  __int64 *v247; // rax
  int v248; // eax
  __int64 v249; // r8
  int v250; // eax
  int v251; // eax
  int v252; // eax
  __int64 v253; // r8
  __int64 v254; // r8
  KPROCESSOR_MODE v255; // al
  unsigned __int16 *v256; // rcx
  int v257; // eax
  _SLIST_ENTRY *v258; // rcx
  struct _ERESOURCE *v259; // rcx
  int v260; // r11d
  int v261; // eax
  int v262; // ecx
  int v263; // ecx
  _DWORD *v264; // rax
  __int64 v265; // rax
  __int64 v266; // rcx
  __int64 v267; // rax
  PLARGE_INTEGER Timeout; // [rsp+B8h] [rbp-2B8h]
  __int64 v269; // [rsp+C8h] [rbp-2A8h]
  char v270[8]; // [rsp+D0h] [rbp-2A0h]
  _QWORD *p_Next; // [rsp+D0h] [rbp-2A0h]
  int v272; // [rsp+108h] [rbp-268h]
  __int64 v273; // [rsp+110h] [rbp-260h]
  unsigned __int8 v274; // [rsp+118h] [rbp-258h]
  _DWORD *v275; // [rsp+120h] [rbp-250h]
  __int64 v276; // [rsp+128h] [rbp-248h]
  __int64 v277; // [rsp+130h] [rbp-240h] BYREF
  PIRP v278; // [rsp+138h] [rbp-238h]
  char v279; // [rsp+140h] [rbp-230h]
  char v280; // [rsp+141h] [rbp-22Fh] BYREF
  char v281; // [rsp+142h] [rbp-22Eh] BYREF
  char v282; // [rsp+143h] [rbp-22Dh] BYREF
  char v283; // [rsp+144h] [rbp-22Ch]
  __int64 v284; // [rsp+148h] [rbp-228h]
  __int64 v285; // [rsp+150h] [rbp-220h]
  __int64 v286; // [rsp+158h] [rbp-218h] BYREF
  char v287; // [rsp+160h] [rbp-210h]
  char v288; // [rsp+161h] [rbp-20Fh]
  char v289; // [rsp+162h] [rbp-20Eh]
  int v290; // [rsp+164h] [rbp-20Ch]
  PSLIST_ENTRY ListEntry; // [rsp+168h] [rbp-208h] BYREF
  _QWORD *v292; // [rsp+170h] [rbp-200h]
  unsigned __int16 v293; // [rsp+178h] [rbp-1F8h]
  PVOID Bcb; // [rsp+180h] [rbp-1F0h] BYREF
  __int64 v295; // [rsp+188h] [rbp-1E8h] BYREF
  int v296[2]; // [rsp+190h] [rbp-1E0h]
  __int64 v297; // [rsp+198h] [rbp-1D8h]
  int v298; // [rsp+1A0h] [rbp-1D0h]
  int v299; // [rsp+1A4h] [rbp-1CCh] BYREF
  __int64 v300; // [rsp+1A8h] [rbp-1C8h] BYREF
  __int64 v301; // [rsp+1B0h] [rbp-1C0h] BYREF
  unsigned __int64 v302; // [rsp+1B8h] [rbp-1B8h]
  _UNICODE_STRING FirstName; // [rsp+1C0h] [rbp-1B0h] BYREF
  int v304; // [rsp+1D4h] [rbp-19Ch] BYREF
  int v305; // [rsp+1D8h] [rbp-198h] BYREF
  PVOID P; // [rsp+1E0h] [rbp-190h]
  _UNICODE_STRING RemainingName; // [rsp+1E8h] [rbp-188h] BYREF
  PECP_LIST EcpList; // [rsp+1F8h] [rbp-178h] BYREF
  __int64 v309; // [rsp+200h] [rbp-170h]
  int v310; // [rsp+208h] [rbp-168h]
  int v311; // [rsp+20Ch] [rbp-164h] BYREF
  int v312; // [rsp+210h] [rbp-160h] BYREF
  unsigned int v313; // [rsp+214h] [rbp-15Ch]
  __int64 v314[2]; // [rsp+218h] [rbp-158h] BYREF
  unsigned int v315; // [rsp+228h] [rbp-148h]
  int v316; // [rsp+22Ch] [rbp-144h]
  __int64 v317; // [rsp+230h] [rbp-140h]
  unsigned __int64 HighLimit; // [rsp+238h] [rbp-138h] BYREF
  unsigned __int64 LowLimit; // [rsp+240h] [rbp-130h] BYREF
  __int64 v320[2]; // [rsp+248h] [rbp-128h] BYREF
  __int64 v321; // [rsp+260h] [rbp-110h]
  _UNICODE_STRING v322; // [rsp+268h] [rbp-108h]
  _QWORD v323[7]; // [rsp+2A0h] [rbp-D0h] BYREF
  UNICODE_STRING Path; // [rsp+2D8h] [rbp-98h] BYREF
  _BYTE v325[24]; // [rsp+2E8h] [rbp-88h] BYREF
  __int64 v326[2]; // [rsp+300h] [rbp-70h] BYREF
  __int64 v327; // [rsp+310h] [rbp-60h]

  v297 = a3;
  v317 = a1;
  v321 = a1;
  v5 = a1;
  v275 = (_DWORD *)a1;
  v273 = a1;
  v278 = Irp;
  v6 = a3;
  v276 = a3;
  v290 = 0;
  *(_OWORD *)v320 = 0LL;
  v299 = 0;
  v301 = 0LL;
  v286 = 0LL;
  v274 = 0;
  v283 = 0;
  v293 = 0;
  P = 0LL;
  v314[0] = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v326 = 0LL;
  v327 = 0LL;
  v295 = 0LL;
  ListEntry = 0LL;
  v282 = 0;
  LOWORD(v277) = 1;
  v302 = a3;
  v309 = a3 + 16;
  RemainingName = 0LL;
  FirstName = 0LL;
  v281 = 0;
  EcpList = 0LL;
  v7 = *(_QWORD *)(a1 + 96);
  v284 = v7;
  v314[1] = v7;
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 48LL);
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 128) = 0LL;
  if ( IoGetIrpExtraCreateParameter(Irp, &EcpList) < 0 )
    goto LABEL_8;
  v9 = EcpList;
  if ( !EcpList )
    goto LABEL_8;
  if ( !*((_BYTE *)Irp + 64) )
  {
    if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
      *(_DWORD *)(v5 + 428) |= 0x100000u;
    v9 = EcpList;
  }
  v10 = (unsigned __int16 **)(a3 + 224);
  FsRtlFindExtraCreateParameter(v9, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(a3 + 224), 0LL);
  if ( *(_QWORD *)(a3 + 224) )
  {
    FsRtlAcknowledgeEcp(*(PVOID *)(a3 + 224));
    v242 = *v10;
    v243 = **v10;
    if ( v243 < 6u
      || (v244 = v242[1], (v244 & 2) != 0) && v243 < 0x10u
      || (v244 & 4) != 0 && (v243 < 0x18u || (v245 = *((_QWORD *)v242 + 2), v245 < 0) || v245 > *(_QWORD *)(v7 + 7824))
      || (v244 & 8) != 0
      && (v243 < 0x20u || (v246 = *((_QWORD *)v242 + 3), v246 < 0) || (v244 & 4) == 0 || v246 > *((_QWORD *)v242 + 2))
      || (v244 & 0x10) != 0
      && (v243 < 0x28u
       || (v247 = (__int64 *)*((_QWORD *)v242 + 4), *v247 < -1)
       || v247[1] < -1
       || v247[2] < -1
       || v247[3] < -1)
      || (v244 & 0x20) != 0 && v243 < 0x2Cu
      || (v244 & 0x800) != 0 && (v243 < 0x30u || (*((_DWORD *)v242 + 11) & 0xFFFFFFF0) != 0)
      || (v244 & 0x40) != 0
      && (v243 < 0x3Cu
       || (v248 = *((_DWORD *)v242 + 14), (v248 & 0xFFA50048) != 0)
       || (v248 & 0x180000) != 1572864 && (v248 & 0x180000) != 0) )
    {
      NtfsCompleteCreateRequest(v5, v6, v278, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v249 = 658039LL;
      goto LABEL_918;
    }
    if ( (v244 & 0x80) != 0 && (v243 < 0x44u || (*((_DWORD *)v242 + 15) & 1) != 0 && v243 < 0x58u) )
    {
      NtfsCompleteCreateRequest(v5, v6, v278, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v249 = 658057LL;
LABEL_918:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v249);
      return 3221225485LL;
    }
    if ( v244 < 0 && v243 < 0x4Cu )
    {
      NtfsCompleteCreateRequest(v5, v6, v278, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v249 = 658072LL;
      goto LABEL_918;
    }
    if ( (v244 & 0x100) == 0
      && ((v244 & 0x80) == 0 ? (v250 = 0) : (v250 = *((_DWORD *)v242 + 15)),
          (v250 & 0xFFFFFFFE) != 0
       || ((v244 & 0x80) == 0 ? (LOBYTE(v251) = 0) : (v251 = *((_DWORD *)v242 + 15)),
           (v251 & 1) == 0 ? (LOBYTE(v252) = 0) : (v252 = *((_DWORD *)v242 + 19)),
           (v252 & 1) != 0 && (*((_DWORD *)v242 + 20) & 1) != 0 && (dword_1C0096764 & 1) == 0)) )
    {
      NewFile = -1073741637;
      NtfsCompleteCreateRequest(v5, v6, v278, 3221225659LL);
      if ( NtfsStatusDebugFlags )
      {
        v253 = 658101LL;
LABEL_797:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, v253);
      }
    }
    else if ( (v244 & 0x140) == 0x40 && (*((_DWORD *)v242 + 14) & 0xFFA54048) != 0 )
    {
      *((_DWORD *)v242 + 14) &= 0xFFA54048;
      (*v10)[2] |= 0x40u;
      NewFile = -1073741637;
      NtfsCompleteCreateRequest(v5, v6, v278, 3221225659LL);
      if ( NtfsStatusDebugFlags )
      {
        v253 = 658119LL;
        goto LABEL_797;
      }
    }
    else
    {
      if ( (v244 & 0x40) == 0
        || (*((_DWORD *)v242 + 14) & 0x800) == 0
        || (*(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0x4000) == 0 )
      {
        if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0
          && ((v244 & 1) != 0 || (v244 & 0x40) != 0
                              && (v242[28] & *(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0xA00) != 0) )
        {
          NtfsCompleteCreateRequest(v5, v6, v278, 3221226650LL);
          if ( NtfsStatusDebugFlags )
          {
            v254 = 658145LL;
LABEL_835:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v254);
          }
          return 3221226650LL;
        }
        if ( (v244 & 8) != 0
          && *((__int64 *)v242 + 3) > 0
          && (v244 & 1) == 0
          && ((v244 & 0x40) == 0 || (v242[28] & *(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0xA00) == 0) )
        {
          v255 = NtfsEffectiveMode(v278);
          if ( !NtfsPrivilegeCheck(
                  28,
                  (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32LL),
                  v255) )
          {
            NtfsCompleteCreateRequest(v5, v6, v278, 3221225569LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 658164LL);
            return 3221225569LL;
          }
        }
        v256 = *v10;
        if ( ((*v10)[1] & 0x800) != 0 )
        {
          *(_DWORD *)(v5 + 264) = *((_DWORD *)v256 + 11);
          (*v10)[2] |= 0x400u;
          v256 = *(unsigned __int16 **)(a3 + 224);
        }
        if ( *((char *)v256 + 2) < 0 )
        {
          v256[2] |= 0x80u;
          v256 = *(unsigned __int16 **)(a3 + 224);
        }
        if ( *((char *)v256 + 2) >= 0 )
          LOBYTE(v257) = 0;
        else
          v257 = *((_DWORD *)v256 + 15);
        if ( (v257 & 1) != 0 )
        {
          *((_DWORD *)v256 + 16) |= 1u;
          *((_DWORD *)*v10 + 21) = 0;
        }
        goto LABEL_5;
      }
      NewFile = -1073741637;
      NtfsCompleteCreateRequest(v5, v6, v278, 3221225659LL);
      if ( NtfsStatusDebugFlags )
      {
        v253 = 658131LL;
        goto LABEL_797;
      }
    }
    return (unsigned int)NewFile;
  }
LABEL_5:
  FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(a3 + 232), 0LL);
  v11 = *(void **)(a3 + 232);
  if ( v11 )
    FsRtlAcknowledgeEcp(v11);
  FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_QUERY_ON_CREATE, (PVOID *)(a3 + 208), (ULONG *)(a3 + 204));
LABEL_8:
  v12 = *(_QWORD *)(a3 + 176);
  if ( (*(_DWORD *)(v12 + 16) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
    {
      v13 = v284;
      WPP_SF_qqqqq_HEX_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(v12 + 26),
        *(unsigned __int16 *)(v12 + 24),
        v278,
        v5,
        v284,
        *(_QWORD *)(a3 + 32),
        *(_QWORD *)(*(_QWORD *)(a3 + 32) + 64LL),
        *(_QWORD *)(a3 + 32) + 88LL,
        *(_DWORD *)(v12 + 16),
        *(unsigned __int16 *)(v12 + 24),
        *(unsigned __int16 *)(v12 + 26),
        *(_DWORD *)(v12 + 32));
      goto LABEL_12;
    }
  }
  else
  {
    v8 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
    {
      v13 = v284;
      WPP_SF_qqqqqZDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(v12 + 26),
        *(unsigned __int16 *)(v12 + 24),
        v278,
        v5,
        v284,
        *(_QWORD *)(a3 + 32),
        *(_QWORD *)(*(_QWORD *)(a3 + 32) + 64LL),
        *(_QWORD *)(a3 + 32) + 88LL,
        *(_DWORD *)(v12 + 16),
        *(unsigned __int16 *)(v12 + 24),
        *(unsigned __int16 *)(v12 + 26),
        *(_DWORD *)(v12 + 32));
      goto LABEL_12;
    }
  }
  v13 = v284;
LABEL_12:
  v14 = *(_QWORD *)(a3 + 176);
  if ( (*(_BYTE *)(v14 + 16) & 0x41) == 0x41 || (v15 = *((_QWORD *)v278 + 11), v15 > *(_QWORD *)(v13 + 7824)) || v15 < 0 )
  {
    NtfsCompleteCreateRequest(v5, v6, v278, 3221225485LL);
    if ( NtfsStatusDebugFlags )
    {
      v249 = 658270LL;
      goto LABEL_918;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v13 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v14 + 24) & 0x4000) == 0 )
      goto LABEL_18;
    NtfsCompleteCreateRequest(v5, v6, v278, 3221226650LL);
    if ( NtfsStatusDebugFlags )
    {
      v254 = 658284LL;
      goto LABEL_835;
    }
    return 3221226650LL;
  }
  if ( (*(_WORD *)(v14 + 24) & 0x4000) != 0 )
    *(_DWORD *)(v14 + 16) |= 0x8000u;
LABEL_18:
  v16 = *(_DWORD *)(v5 + 12);
  if ( (v16 & 1) == 0 )
    return NtfsPostRequest((_DWORD *)v5, (__int64)v278, 1, 0);
  if ( (v16 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 12) &= ~0x200000u;
  }
  if ( *((_BYTE *)v278 + 68) )
  {
    NtfsCompleteCreateRequest(v5, v6, v278, 3221225760LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 658351LL);
    return 3221225760LL;
  }
  *(_QWORD *)(v5 + 200) = v6;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 176) + 2LL) & 2) != 0 )
    *(_DWORD *)(v5 + 12) |= 0x100u;
  v17 = *(_OWORD *)(*(_QWORD *)(a3 + 32) + 88LL);
  *(_OWORD *)a3 = v17;
  *(_OWORD *)v309 = v17;
  if ( *(_BYTE *)(v13 + 8401) || *(_DWORD *)(v13 + 8404) + *(_DWORD *)(v13 + 8412) > (unsigned int)NtfsThrottleCreates )
    NtfsFspCloseInternal(0LL, v13, 0, 0, 0);
  if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
  {
    LOBYTE(v8) = 1;
    NtfsAcquireExclusiveVcb(v5, v13, v8);
  }
  else
  {
    while ( 1 )
    {
      v18 = *(_DWORD *)(v5 + 288);
      if ( !v18 )
        break;
      v155 = v18 - 1;
      *(_DWORD *)(v5 + 288) = v155;
      v156 = *(void **)(v5 + 16 * (v155 + 19LL));
      if ( v156 )
      {
        CcUnpinData(v156);
        *(_QWORD *)(16 * (*(unsigned int *)(v5 + 288) + 19LL) + v5) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v13 + 2168), (*(_DWORD *)(v5 + 12) & 1) != 0) )
      NtfsRaiseStatusInternal(v273, -1073741608, 0, 0, 1901681LL);
  }
  v21 = (int *)(a3 + 156);
  v22 = *(_DWORD *)(a3 + 156) | 0x800;
  *(_DWORD *)(a3 + 156) = v22;
  v23 = *(_DWORD *)(v13 + 4);
  if ( (v23 & 0x802) != 0 )
  {
    if ( (v23 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
    {
      NtfsReleaseVcb(v5, v13);
      *v21 &= ~0x800u;
      *(_DWORD *)(v5 + 12) |= 0x100u;
      LOBYTE(v157) = 1;
      NtfsAcquireExclusiveVcb(v5, v13, v157);
      *v21 |= 0x800u;
      v23 = *(_DWORD *)(v13 + 4);
    }
    if ( (v23 & 0x800000) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 32) + 64LL) )
    {
      NewFile = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_480;
      v146 = 658452LL;
      goto LABEL_479;
    }
    NewFile = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      v146 = 658456LL;
      goto LABEL_479;
    }
LABEL_480:
    v272 = NewFile;
    v285 = 512LL;
    v5 = v273;
    v275 = (_DWORD *)v273;
    v6 = v276;
    goto LABEL_404;
  }
  if ( (v23 & 0x20) != 0 )
  {
    NewFile = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_480;
    v146 = 658468LL;
    goto LABEL_479;
  }
  v24 = a3 + 176;
  v25 = *(_QWORD *)(a3 + 176);
  if ( *(char *)(v25 + 2) >= 0 )
  {
    v22 |= 0x20u;
    *v21 = v22;
    v25 = *(_QWORD *)(a3 + 176);
  }
  if ( (*(_DWORD *)(v25 + 16) & 0x2000) != 0 )
  {
    *v21 = v22 | 0x40;
    v25 = *(_QWORD *)(a3 + 176);
  }
  v19 = *(unsigned __int8 *)(v25 + 19);
  v274 = *(_BYTE *)(v25 + 19);
  if ( *(_QWORD *)(a3 + 224) )
  {
    if ( (_BYTE)v19 == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658512LL);
      goto LABEL_496;
    }
    if ( v274 != 2 )
    {
      NewFile = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_480;
      v146 = 658517LL;
      goto LABEL_479;
    }
  }
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 248) + 16LL) + 48LL) & 2) != 0 )
  {
    *(_DWORD *)(v5 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(v273, -1073741608, 0, 0, 658537LL);
  }
  if ( (v274 & 0xFA) == 0 && v274 != 1
    || (v26 = *(_QWORD *)v24, (*(_DWORD *)(*(_QWORD *)v24 + 16LL) & 8) != 0)
    || (v20 = *(unsigned int *)(v5 + 428), (v20 & 0x10000) != 0)
    || *(_QWORD *)(a3 + 184)
    && (((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 8)
                                                                                              + 8LL)
                                                                                  + 24LL)) & 0x30D0116) != 0
     || (v20 & 6) != 0) )
  {
    *(_DWORD *)(v5 + 4) |= 0x10000u;
    v26 = *(_QWORD *)(a3 + 176);
  }
  if ( (*(_BYTE *)(v26 + 2) & 2) != 0
    && (*(_QWORD *)(v13 + 8384) != v13 + 8384 || *(_QWORD *)(v13 + 8424) != v13 + 8424) )
  {
    NtfsFspCloseInternal(0LL, v13, 1, 0, 0);
  }
  v27 = *(_QWORD *)(a3 + 32);
  v28 = *(_QWORD *)(v27 + 64);
  v19 = v302;
  if ( v28 )
  {
    *(_QWORD *)(v27 + 16) = *(_QWORD *)(v28 + 16);
    if ( *(_WORD *)v19 && **(_WORD **)(v19 + 8) == 58 && (unsigned __int8)(v274 - 2) <= 1u )
      *(_DWORD *)(v5 + 4) |= 0x10000u;
    v147 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 64LL) + 32LL);
    if ( v147 && (*(_DWORD *)(v147 + 8) & 0x10) != 0 )
      *v21 |= 0x400000u;
  }
  if ( (*v21 & 0x40) != 0 )
  {
    v148 = *(_WORD *)v19;
    if ( ((*(_WORD *)v19 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v148 - 16) & 0xFFFD) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658700LL);
          NewFile = -1073741811;
          goto LABEL_480;
        }
        goto LABEL_496;
      }
      if ( v148 == 16 )
      {
        v154 = *(__int64 **)(*(_QWORD *)(a3 + 32) + 96LL);
        if ( !v154[1] )
        {
          v151 = *v154;
          v149 = v297;
          goto LABEL_458;
        }
      }
      if ( v148 != 18 || (v150 = *(__int64 **)(*(_QWORD *)(a3 + 32) + 96LL), *(__int64 *)((char *)v150 + 10)) )
      {
        if ( !*(_QWORD *)(v13 + 160) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658695LL);
            NewFile = -1073741811;
            goto LABEL_480;
          }
          goto LABEL_496;
        }
        if ( (int)NtfsLookupObjectId(v5) < 0 )
        {
          NewFile = -1073741772;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_480;
          v146 = 658686LL;
          goto LABEL_479;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 8672));
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
        v149 = v297;
        goto LABEL_459;
      }
      v149 = v297;
    }
    else
    {
      v149 = v297;
      v150 = *(__int64 **)(*(_QWORD *)(v297 + 32) + 96LL);
      if ( v148 == 8 )
      {
        v151 = *v150;
LABEL_458:
        v295 = v151;
LABEL_459:
        *(_QWORD *)(*(_QWORD *)(a3 + 32) + 96LL) = 0LL;
        *(_WORD *)(*(_QWORD *)(a3 + 32) + 88LL) = 0;
        v152 = NtfsOpenFcbById(v5, (__int64)v278, 0LL, v295, &NtfsEmptyString, 0, v6);
        NewFile = v152;
        v272 = v152;
        if ( v152 != 259 && v152 != 871 )
        {
          v153 = *(_DWORD *)(v149 + 156);
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 8LL) + 8LL) + 12LL) & 1) != 0 )
            v19 = v153 & 0xFFFFFFEF;
          else
            v19 = v153 | 0x10u;
          *(_DWORD *)(v149 + 156) = v19;
          v36 = v302;
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 96LL) = *(_QWORD *)(v302 + 8);
          *(_WORD *)(*(_QWORD *)(a3 + 32) + 88LL) = *(_WORD *)v36;
        }
        v285 = 512LL;
        goto LABEL_397;
      }
    }
    v151 = *(__int64 *)((char *)v150 + 2);
    goto LABEL_458;
  }
  v29 = *(_QWORD *)(a3 + 32);
  v30 = *(_WORD *)(v29 + 88);
  v31 = v29;
  if ( v30 > 2u )
  {
    v32 = *(_WORD **)(v29 + 96);
    if ( v32[1] == 92 && *v32 == 92 )
    {
      *(_WORD *)(v29 + 88) = v30 - 2;
      memmove(
        *(void **)(*(_QWORD *)(a3 + 32) + 96LL),
        (const void *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 96LL) + 2LL),
        *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 88LL));
      v158 = *(_QWORD *)(a3 + 32);
      v31 = v158;
      if ( *(_WORD *)(v158 + 88) > 2u && *(_WORD *)(*(_QWORD *)(v158 + 96) + 2LL) == 92 )
      {
        NewFile = -1073741773;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_480;
        v146 = 658770LL;
        goto LABEL_479;
      }
    }
  }
  v19 = *(unsigned __int16 *)(v31 + 88);
  if ( (_WORD)v19 )
  {
    if ( *(_QWORD *)(v31 + 64) && **(_WORD **)(v31 + 96) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658786LL);
        NewFile = -1073741811;
        goto LABEL_480;
      }
LABEL_496:
      NewFile = -1073741811;
      goto LABEL_480;
    }
    if ( *(_WORD *)(*(_QWORD *)(v31 + 96) + 2 * (v19 >> 1) - 2) == 92 && (unsigned int)v19 > 2 )
    {
      *v21 |= 8u;
      v19 = 65534LL;
      *(_WORD *)(*(_QWORD *)(a3 + 32) + 88LL) -= 2;
      v144 = *(_QWORD *)(a3 + 32);
      v145 = *(unsigned __int16 *)(v144 + 88);
      if ( (_WORD)v145 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v144 + 96) + 2 * (v145 >> 1) - 2) == 92 )
        {
          NewFile = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            v146 = 658808LL;
LABEL_479:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewFile, v146);
            goto LABEL_480;
          }
          goto LABEL_480;
        }
      }
    }
  }
  v33 = *(_DWORD *)(v297 + 156);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 8LL) + 8LL) + 12LL) & 1) != 0 )
    v34 = v33 & 0xFFFFFFEF;
  else
    v34 = v33 | 0x10;
  *(_DWORD *)(v297 + 156) = v34;
  StartingNode = NtfsFindStartingNode(
                   v5,
                   (__int64)v278,
                   &RemainingName,
                   v320,
                   &v299,
                   &v286,
                   &v301,
                   (unsigned __int16 *)v6);
  NewFile = StartingNode;
  v272 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v285 = 512LL;
    goto LABEL_397;
  }
  if ( !RemainingName.Length )
  {
    v285 = 512LL;
LABEL_397:
    v134 = NewFile == 0;
    goto LABEL_398;
  }
  v290 = StartingNode;
  *v21 |= 0x2000u;
  v285 = 512LL;
LABEL_58:
  v38 = *v21;
  while ( 1 )
  {
    v39 = 0LL;
    v322 = 0LL;
    if ( (v38 & 0x80000) == 0 )
    {
      if ( (v38 & 0x200) == 0 )
        goto LABEL_64;
      v20 = *(_QWORD *)(v6 + 184);
      v40 = *(_QWORD *)(v6 + 96);
      v304 = 0;
      v311 = 0;
      if ( !*(_QWORD *)(v40 + 320) || TxfUseCurrentFileInfo(v5, v40, 1, v20) )
      {
        v41 = *(_DWORD *)(v40 + 176);
        v304 = v41;
        v311 = *(_DWORD *)(v40 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v40, &v304, &v311);
        LOWORD(v41) = v304;
      }
      if ( (v41 & 0x400) == 0 )
        goto LABEL_64;
    }
    v106 = 1;
    v287 = 1;
    v107 = *v21;
    if ( (*v21 & 0x80000) == 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v6 + 96), 0, 1u, *(_QWORD *)(v6 + 184));
      NtfsLookupOpenReparseEcp(v5, v6, CurrentFileInfo, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) != 0
        && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v6 + 200)) )
      {
        v109 = 1;
        v122 = *(_QWORD *)(v6 + 216);
        if ( !v122 || (*(_DWORD *)(v122 + 20) & 2) == 0 )
          goto LABEL_315;
      }
      else
      {
        v109 = 0;
        v110 = *(_QWORD *)(v6 + 216);
        if ( v110 && (*(_DWORD *)(v110 + 20) & 0x10) == 0 )
        {
LABEL_315:
          *v21 |= 0x20000u;
LABEL_266:
          v111 = *v21;
          if ( v109 )
          {
            v123 = *(_QWORD *)(v6 + 216);
            if ( !v123 || (*(_DWORD *)(v123 + 20) & 4) == 0 )
              goto LABEL_317;
          }
          else
          {
            v112 = *(_QWORD *)(v6 + 216);
            if ( v112 && (*(_DWORD *)(v112 + 20) & 0x10) == 0 )
            {
LABEL_317:
              v113 = v111 | 0x40000;
              goto LABEL_269;
            }
          }
          v113 = v111 & 0xFFFBFFFF;
LABEL_269:
          *v21 = v113;
          v36 = v113 & 0x60000;
          LOBYTE(v107) = v113;
          if ( (v113 & 0x60000) != 0 )
          {
            v106 = 0;
            v287 = 0;
            if ( (_DWORD)v36 != 393216 )
            {
              LOBYTE(v107) = v113;
              *v21 = v113 | 0x80000;
              v39 = RemainingName;
              v322 = RemainingName;
            }
          }
          goto LABEL_270;
        }
      }
      *v21 &= ~0x20000u;
      goto LABEL_266;
    }
LABEL_270:
    if ( v106 )
    {
      if ( (v107 & 0x10) != 0 )
      {
        v124 = *(_QWORD *)(v6 + 96);
        if ( (*(_DWORD *)(v124 + 176) & 0x10000000) != 0 )
          NtfsAccessCheck(v5, v6, v124, 0, (__int64)v278, 32, 1, 0, 1);
        else
          NtfsAccessCheck(v5, v6, v124, 0, (__int64)v278, 1179785, 1, 0, 0);
      }
      if ( *(_QWORD *)(v6 + 136) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 260LL, 659118LL);
        NewFile = 260;
        v272 = 260;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
        goto LABEL_397;
      }
      v114 = *(_WORD *)(v6 + 66);
      v115 = *(_WORD *)(v6 + 64);
      v116 = v114 + v115;
      if ( v114 )
      {
        v116 += 4;
      }
      else if ( v115 )
      {
        v116 += 2;
      }
      if ( RemainingName.Length )
        v116 += 2;
      ReparsePointValue = NtfsGetReparsePointValue(v5, RemainingName.Length + v116, 0);
      NewFile = ReparsePointValue;
      v272 = ReparsePointValue;
      if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
        goto LABEL_397;
    }
LABEL_64:
    v42 = (_QWORD *)(v6 + 96);
    v292 = (_QWORD *)(v6 + 96);
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) == 0 )
    {
      NewFile = -1073741766;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659177LL);
      v272 = -1073741766;
      v5 = v273;
      v275 = (_DWORD *)v273;
      v6 = v276;
      goto LABEL_397;
    }
    Path = RemainingName;
    FsRtlDissectName(&Path, &FirstName, &RemainingName);
    if ( RemainingName.Length && *RemainingName.Buffer == 92 )
    {
      NewFile = -1073741773;
      v272 = -1073741773;
      goto LABEL_397;
    }
    v36 = 510LL;
    if ( FirstName.Length > 0x1FEu )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659206LL);
        v272 = -1073741766;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659202LL);
        v272 = -1073741773;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
      }
      goto LABEL_397;
    }
    if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659220LL);
        v272 = -1073741766;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659228LL);
        v272 = -1073741773;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
      }
      goto LABEL_397;
    }
    Scb = NtfsCreateScb(v5, *v42, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *(_QWORD *)v296 = Scb;
    if ( (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
    {
      v91 = *(_QWORD *)(v6 + 232);
      if ( v91 && *(_WORD *)v91 >= 8u && (*(_DWORD *)(v91 + 4) & 0x10) != 0 )
      {
        NewFile = -1073740614;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226682LL, 659271LL);
        v272 = -1073740614;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
        goto LABEL_397;
      }
      *v21 |= 0x1000u;
    }
    v44 = v6 + 128;
    v36 = *(_QWORD *)(v6 + 128);
    if ( v36 && !*(_WORD *)(Scb + 624) && *(_WORD *)(v36 + 624) )
      NtfsUpdateNormalizedName(v5, v36, Scb, 0LL, 0);
    v45 = v286;
    if ( v286 )
    {
      v36 = (unsigned int)*v21;
      if ( (*(_DWORD *)(*(_QWORD *)(v286 + 48) + 4LL) & 0x20100) == 0 && (v36 & 0x201000) == 0 )
      {
        v46 = *(_DWORD *)(v6 + 84);
        if ( !v46
          || RemainingName.Length
          || (*(_BYTE *)(v286 + 4) & 0x20) != 0
          || (v36 & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v286 + 192) + 65LL) & 3) == 2 )
        {
          v42 = v292;
          goto LABEL_74;
        }
        v298 = *(_DWORD *)(v6 + 80);
        v75 = (_DWORD *)(v284 + 4976);
        if ( !*(_WORD *)(*(_QWORD *)(v286 + 24) + 624LL) )
          goto LABEL_337;
        PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
        v77 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v5 = (__int64)v275;
LABEL_337:
          v42 = v292;
          goto LABEL_74;
        }
        v78 = v298;
        PoolWithTag[4] = v298;
        PoolWithTag[5] = v46;
        *((_QWORD *)PoolWithTag + 1) = v45;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v275 || (v275[4] & 0x100000) == 0) )
        {
          *(_QWORD *)v270 = v45 + 72;
          HIDWORD(v269) = HIDWORD(v45);
          LODWORD(Timeout) = v78;
          WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        ExAcquirePushLockSharedEx(v75 + 4, 0LL);
        if ( v75[2] == 1 )
        {
          ExReleasePushLockEx(v75 + 4, 0LL);
          ExAcquirePushLockExclusiveEx(v75 + 4, 0LL);
          if ( v75[2] == 1 )
            NtfsExpandHashTable(v75);
        }
        v79 = v77[4];
        v80 = v79 & (*v75 - 1);
        if ( v80 < v75[1] )
          v80 = v79 & (2 * *v75 - 1);
        v81 = &v75[2 * (v80 >> 10)];
        v82 = 16LL * (v80 & 0x3FF);
        ExAcquirePushLockExclusiveEx(v82 + *((_QWORD *)v81 + 3) + 8LL, 0LL);
        *(_QWORD *)v77 = *(_QWORD *)(v82 + *((_QWORD *)v81 + 3));
        *(_QWORD *)(v82 + *((_QWORD *)v81 + 3)) = v77;
        ExReleasePushLockEx(v82 + *((_QWORD *)v81 + 3) + 8LL, 0LL);
        ExReleasePushLockEx(v75 + 4, 0LL);
        *(_DWORD *)(v45 + 184) = v298;
        v42 = v292;
        if ( (*(_DWORD *)(v45 + 4) & 0x20) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v45 + 4), 0x20u);
        v39 = v322;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
      }
    }
LABEL_74:
    v47 = v297;
    if ( *(_QWORD *)v44 )
    {
      *v21 &= ~0x400u;
      v48 = *v21;
    }
    else
    {
      v48 = *(_DWORD *)(v297 + 156);
    }
    if ( (v48 & 0x2000) == 0 )
    {
      NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(*(_QWORD *)v44 + 168LL));
      *(_QWORD *)v44 = 0LL;
      v48 = *(_DWORD *)(v47 + 156);
    }
    if ( (v48 & 0x10) != 0 )
      NtfsAccessCheck(v5, v6, *v42, 0, (__int64)v278, 32, 1, 0, 1);
    v310 = 0;
    v49 = 1;
    v288 = 1;
    v50 = 1;
    v279 = 1;
    Length = FirstName.Length;
    if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
    {
      v279 = 0;
LABEL_303:
      NewFile = -1073741773;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659374LL);
      v272 = -1073741773;
      v5 = v273;
      v275 = (_DWORD *)v273;
      v6 = v276;
      goto LABEL_397;
    }
    v52 = FirstName.Length >> 1;
    v20 = 0LL;
    v310 = 0;
    while ( (unsigned int)v20 < v52 )
    {
      LOWORD(v298) = 0;
      v53 = FirstName.Buffer[(unsigned int)v20];
      LOWORD(v298) = v53;
      if ( v53 <= 0xFFu && (v53 & 0x80u) == 0 )
      {
        v19 = v53;
        v36 = (__int64)FsRtlLegalAnsiCharacterArray;
        if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v53) & 4) == 0 )
        {
LABEL_92:
          v50 = 0;
          v279 = 0;
          break;
        }
      }
      if ( v53 != 46 )
      {
        if ( v53 == 58 || v53 == 92 )
          goto LABEL_92;
        v49 = 0;
        v288 = 0;
      }
      v20 = (unsigned int)(v20 + 1);
      v310 = v20;
    }
    if ( v49 && v52 - 1 <= 1 )
    {
      v50 = 0;
      v279 = 0;
    }
    if ( !v50 )
      goto LABEL_303;
    v54 = ListEntry;
    if ( !ListEntry )
    {
      ++dword_1C00AF154;
      v55 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
      if ( !v55 )
      {
        ++dword_1C00AF158;
        v55 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AF170)(
                              (unsigned int)dword_1C00AF164,
                              (unsigned int)dword_1C00AF16C,
                              (unsigned int)dword_1C00AF168);
      }
      ListEntry = v55;
      memset(&v55[5].Next + 1, 0, 0x118uLL);
      memset(v55, 0, 0x58uLL);
      v55[6].Next = v55 + 7;
      *((_WORD *)&v55[20].Next + 4) = 3;
      v54 = ListEntry;
      Length = FirstName.Length;
    }
    v21 = (int *)(v6 + 156);
    if ( (*(_DWORD *)(v6 + 156) & 0x20) != 0
      && ((v56 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v56 >= 8u && (*(_DWORD *)(v56 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v296 + 168LL) + 16LL) & 0x400) == 0) )
    {
      v57 = 1;
      v316 = 1;
    }
    else
    {
      v57 = 0;
      v316 = 0;
    }
    v58 = Length + 66;
    LODWORD(v292) = v58;
    if ( v58 <= v293 )
      goto LABEL_110;
    if ( v58 <= 0xFFFF )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      v59 = 2 * v58;
      if ( 2 * v58 >= 0xFFFF )
        v59 = 0xFFFF;
      LODWORD(v292) = v59;
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v59, 0x4146744Eu);
      v293 = v59;
LABEL_110:
      v60 = *(_QWORD *)v296;
      v61 = P;
      *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v296 + 168LL) + 8LL);
      v61[32] = (unsigned __int8)(FirstName.Length >> 1);
      memmove(v61 + 33, FirstName.Buffer, FirstName.Length);
      p_Next = &v54->Next;
      v5 = (__int64)v275;
      IndexEntry = NtfsFindIndexEntry(v275, v60, (__int64)v61, v57, (__int64)v326, &Bcb, v314, p_Next);
      goto LABEL_111;
    }
    IndexEntry = 0;
    v5 = (__int64)v275;
    v60 = *(_QWORD *)v296;
LABEL_111:
    v289 = IndexEntry;
    v63 = v297;
    v19 = *(unsigned int *)(v297 + 156);
    if ( IndexEntry )
      v19 = (unsigned int)v19 | 0x4000;
    else
      LODWORD(v19) = v19 & 0xFFFFBFFF;
    *(_DWORD *)(v297 + 156) = v19;
    if ( *(_DWORD *)(v5 + 24) )
    {
      NtfsCheckpointCurrentTransaction(v5);
      NtfsReleaseSharedResources(v5);
      v19 = *(unsigned int *)(v63 + 156);
    }
    *v21 = v19 & 0xFFEFFFFF;
    if ( !*(_QWORD *)(v60 + 512) )
      goto LABEL_116;
    v119 = 0;
    if ( (v19 & 0x20) != 0
      && ((v118 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v118 >= 8u && (*(_DWORD *)(v118 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)(v60 + 168) + 16LL) & 0x400) == 0) )
    {
      v119 = 1;
    }
    *(_DWORD *)v270 = *(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4;
    LODWORD(v269) = v274;
    v120 = TxfCheckPathComponent(
             v5,
             v6,
             v60,
             &FirstName,
             v19 & 0x4000,
             RemainingName.Length == 0,
             v269,
             *(_QWORD *)v270,
             v19 & 0x400000,
             v119,
             &v295,
             &v282,
             &v281);
    NewFile = v120;
    v272 = v120;
    if ( v281 )
      *v21 |= 0x200000u;
    if ( !v120 )
    {
      v60 = *(_QWORD *)v296;
LABEL_116:
      v36 = RemainingName.Length;
      v64 = v314[0];
      goto LABEL_117;
    }
    if ( v120 != -1 )
      goto LABEL_397;
    if ( v282 )
    {
      *v21 |= 0x400000u;
      v125 = *v21;
    }
    else
    {
      v125 = *(_DWORD *)(v63 + 156);
    }
    *v21 = v125 | 0x4000;
    HIDWORD(v326[0]) = 0;
    NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v296 + 168LL) + 8LL));
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v64 = 0LL;
    v314[0] = 0LL;
    NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v6 + 96));
    *(_QWORD *)(v6 + 96) = 0LL;
    v60 = 0LL;
    *(_QWORD *)v296 = 0LL;
    *v21 &= ~0x400u;
    v126 = *v21 | 0x100000;
    *v21 = v126;
    v36 = RemainingName.Length;
    if ( !RemainingName.Length )
    {
      *v21 = v126 | 0x40;
      v127 = NtfsOpenFcbById(v5, (__int64)v278, 0LL, v295, v320, 0, v6);
      NewFile = v127;
      v272 = v127;
      if ( v127 != 259 && v127 != 871 )
      {
        v128 = *(_QWORD *)(v6 + 112);
        if ( v128 )
        {
          if ( (*(_DWORD *)(v128 + 8) & 8) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 112) + 8LL), 8u);
          v5 = v273;
          v6 = v276;
          v275 = (_DWORD *)v273;
          NewFile = v272;
        }
      }
      goto LABEL_397;
    }
LABEL_117:
    v65 = *v21;
    v66 = *v21 & 0x80000;
    if ( (*v21 & 0x4000) != 0 )
    {
      if ( v66 && (v65 & 0x20000) == 0 )
      {
LABEL_360:
        RemainingName = v39;
        goto LABEL_58;
      }
      if ( (v65 & 0x100000) == 0
        && (v65 & 0x20) != 0
        && ((v69 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v69 >= 8u && (*(_DWORD *)(v69 + 4) & 8) != 0
         || (*(_DWORD *)(*(_QWORD *)(v60 + 168) + 16LL) & 0x400) == 0) )
      {
        memmove(FirstName.Buffer, (const void *)(v64 + 82), FirstName.Length);
      }
    }
    else
    {
      if ( v66 && (v65 & 0x40000) == 0 )
        goto LABEL_360;
      if ( (_WORD)v36 || (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4) != 0 )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659755LL);
        v272 = -1073741766;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
        goto LABEL_397;
      }
      v20 = *(_QWORD *)(v6 + 184);
      v67 = *(_QWORD *)(v6 + 96);
      v305 = 0;
      v312 = 0;
      if ( !*(_QWORD *)(v67 + 320) || TxfUseCurrentFileInfo(v5, v67, 1, v20) )
      {
        v68 = *(_DWORD *)(v67 + 176);
        v305 = v68;
        v312 = *(_DWORD *)(v67 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v67, &v305, &v312);
        LOWORD(v68) = v305;
      }
      if ( (v68 & 0x400) != 0 )
      {
        v129 = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v6 + 96), 0, 1u, *(_QWORD *)(v6 + 184));
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v129) )
        {
          NewFile = -1073741183;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 659777LL);
          v272 = -1073741183;
          v5 = v273;
          v275 = (_DWORD *)v273;
          v6 = v276;
          goto LABEL_397;
        }
      }
      v19 = v274;
      if ( v274 == 1 || v274 == 4 )
      {
        NewFile = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659782LL);
        v272 = -1073741772;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
        goto LABEL_397;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 1) != 0 && v274 == 5 )
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659790LL);
        v272 = -1073741773;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
        goto LABEL_397;
      }
      if ( (*(_DWORD *)(v284 + 4) & 0x2000000) != 0 )
      {
        NewFile = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 659795LL);
        v272 = -1073741662;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
        goto LABEL_397;
      }
    }
    v70 = *v21;
    *v21 &= ~0x80000u;
    if ( !RemainingName.Length )
      break;
    if ( (v70 & 0x100000) != 0 )
      goto LABEL_205;
    v92 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v296 + 168LL) + 8LL);
    v93 = *(_DWORD *)(v5 + 288);
    if ( v93 != 1 )
    {
      if ( v93 != 2 )
      {
        if ( v93 != 3 )
        {
          if ( v93 != 4 )
            goto LABEL_202;
          v94 = v5 + 344;
          if ( *(_DWORD *)(*(_QWORD *)(v5 + 344) + 44LL) == v92 )
            goto LABEL_197;
        }
        v94 = v5 + 328;
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 328) + 44LL) == v92 )
        {
LABEL_197:
          if ( v94 )
          {
            v95 = *(void **)(v94 + 8);
            if ( v95 )
            {
              CcUnpinData(v95);
              *(_QWORD *)(v94 + 8) = 0LL;
              v93 = *(_DWORD *)(v317 + 288);
            }
            *(_DWORD *)(v5 + 288) = v93 - 1;
            v96 = (_OWORD *)(16LL * (unsigned int)(v93 - 1) + v5 + 296);
            if ( v96 != (_OWORD *)v94 )
              *(_OWORD *)v94 = *v96;
          }
          goto LABEL_202;
        }
      }
      v94 = v5 + 312;
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 312) + 44LL) == v92 )
        goto LABEL_197;
    }
    v94 = v5 + 296;
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 296) + 44LL) == v92 )
      goto LABEL_197;
LABEL_202:
    v295 = *(_QWORD *)v64;
    v283 = *(_BYTE *)(v64 + 81);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v314[0] = 0LL;
LABEL_205:
    v97 = ListEntry;
    v313 = 0;
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      *((_WORD *)&v97[20].Next + 5) &= ~1u;
    }
    if ( v97[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v97[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      Next = v97[22].Next;
      if ( LOWORD(Next->Next) == 1794 )
        v133 = (struct _ERESOURCE *)(*((_QWORD *)&Next[6].Next + 1) + 64LL);
      else
        v133 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
      ExReleaseResourceLite(v133);
      v97[22].Next = 0LL;
      v5 = v273;
      v275 = (_DWORD *)v273;
      v6 = v276;
    }
    for ( i = 0; ; ++i )
    {
      v313 = i;
      if ( i >= *((unsigned __int16 *)&v97[20].Next + 4) )
        break;
      v99 = (unsigned __int64)i << 6;
      v100 = *(_SLIST_ENTRY **)((char *)&v97[6].Next->Next + v99);
      if ( v100 )
      {
        CcUnpinData(v100);
        *(_SLIST_ENTRY **)((char *)&v97[6].Next->Next + v99) = 0LL;
      }
    }
    v101 = v97[1].Next;
    if ( v101 )
    {
      CcUnpinData(v101);
      v97[1].Next = 0LL;
    }
    v102 = (void *)*((_QWORD *)&v97[2].Next + 1);
    if ( v102 )
    {
      CcUnpinData(v102);
      *((_QWORD *)&v97[2].Next + 1) = 0LL;
    }
    v103 = (void *)*((_QWORD *)&v97[4].Next + 1);
    if ( v103 )
    {
      CcUnpinData(v103);
      *((_QWORD *)&v97[4].Next + 1) = 0LL;
    }
    memset(v97, 0, 0x58uLL);
    v104 = *(_QWORD *)v296;
    *(_QWORD *)(v6 + 128) = *(_QWORD *)v296;
    LOBYTE(Timeout) = v283;
    v286 = NtfsOpenSubdirectory(v5, v104, &v295, (const void **)&FirstName, (__int64)Timeout, v6, &v301);
    v21 = (int *)(v6 + 156);
    *(_DWORD *)(v6 + 156) |= 0x200u;
    v36 = v286;
    if ( v286
      && ((*(_DWORD *)(v286 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v286 + 192) + 65LL) & 3) != 0
       && (v105 = *(unsigned int *)(*(_QWORD *)(v286 + 48) + 4LL), (v105 & 0x20) != 0))
      || !*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL) )
    {
      if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v5, v6, *(_QWORD *)(v6 + 96)) )
      {
        NewFile = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 659901LL);
        v272 = -1073741738;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
        goto LABEL_397;
      }
      v36 = v286;
    }
    if ( v36 )
    {
      LOBYTE(v105) = (*(_DWORD *)(*(_QWORD *)(v36 + 48) + 4LL) & 0x20100) == 0;
      if ( ((unsigned __int8)v105 & ((*(_DWORD *)(v297 + 156) & 0x200000) == 0)) != 0 )
      {
        NtfsInsertPrefix(v105, v36, v19);
        v36 = v286;
      }
      *(_OWORD *)(v36 + 152) = *(_OWORD *)v326;
      *(_QWORD *)(v36 + 168) = v327;
      if ( (*(_BYTE *)(*(_QWORD *)(v286 + 192) + 65LL) & 3) == 2 )
        *v21 |= 1u;
      *v21 &= ~0x2000u;
      v38 = *v21;
    }
    else
    {
      v38 = *(_DWORD *)(v297 + 156) | 0x2000;
      *v21 = v38;
    }
  }
  if ( (v70 & 0x4000) != 0 )
  {
    v71 = ListEntry;
    v315 = 0;
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      *((_WORD *)&v71[20].Next + 5) &= ~1u;
    }
    if ( v71[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v71[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v130 = v71[22].Next;
      if ( LOWORD(v130->Next) == 1794 )
        v131 = (struct _ERESOURCE *)(*((_QWORD *)&v130[6].Next + 1) + 64LL);
      else
        v131 = (struct _ERESOURCE *)*((_QWORD *)&v130->Next + 1);
      ExReleaseResourceLite(v131);
      v71[22].Next = 0LL;
      v5 = v273;
      v275 = (_DWORD *)v273;
      v6 = v276;
    }
    for ( j = 0; ; ++j )
    {
      v315 = j;
      if ( j >= *((unsigned __int16 *)&v71[20].Next + 4) )
        break;
      v73 = (unsigned __int64)j << 6;
      v74 = *(_SLIST_ENTRY **)((char *)&v71[6].Next->Next + v73);
      if ( v74 )
      {
        CcUnpinData(v74);
        *(_SLIST_ENTRY **)((char *)&v71[6].Next->Next + v73) = 0LL;
      }
    }
    v83 = v71[6].Next;
    if ( v83 != &v71[7] )
      ExFreePoolWithTag(v83, 0);
    v84 = v71[1].Next;
    if ( v84 )
    {
      CcUnpinData(v84);
      v71[1].Next = 0LL;
    }
    v85 = (void *)*((_QWORD *)&v71[2].Next + 1);
    if ( v85 )
    {
      CcUnpinData(v85);
      *((_QWORD *)&v71[2].Next + 1) = 0LL;
    }
    v86 = (void *)*((_QWORD *)&v71[4].Next + 1);
    if ( v86 )
    {
      CcUnpinData(v86);
      *((_QWORD *)&v71[4].Next + 1) = 0LL;
    }
    v87 = ListEntry;
    ++dword_1C00AF15C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C00AF150 )
    {
      ++dword_1C00AF160;
      ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00AF178)(v87);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v87);
    }
    ListEntry = 0LL;
    v88 = *(_QWORD *)v296;
    *(_QWORD *)(v6 + 128) = *(_QWORD *)v296;
    if ( *(_QWORD *)(v6 + 136) && ((*(_DWORD *)(v6 + 152) - 68) & 0xFFFFFFFD) == 0 && !*(_QWORD *)(v6 + 208) )
      LOBYTE(v277) = 0;
    v89 = (_QWORD *)v314[0];
    NewFile = NtfsOpenFile(
                (_DWORD *)v5,
                (__int64)v278,
                v88,
                v314[0],
                &Bcb,
                (const void **)&FirstName,
                v320,
                v299,
                v326,
                v6,
                &v301,
                (char *)&v277);
    v272 = NewFile;
    if ( NewFile == -1073741792 )
    {
      v272 = NtfsFillStatInfoFromMftRecord(
               v5,
               (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32LL),
               *(_QWORD *)(v6 + 136),
               *(_DWORD **)(v6 + 144),
               *(_DWORD *)(v6 + 152),
               v89);
      if ( v272 < 0 )
      {
        LOBYTE(v277) = 1;
        NewFile = NtfsOpenFile(
                    (_DWORD *)v5,
                    (__int64)v278,
                    v88,
                    (__int64)v89,
                    &Bcb,
                    (const void **)&FirstName,
                    v320,
                    v299,
                    v326,
                    v6,
                    &v301,
                    (char *)&v277);
        v272 = NewFile;
      }
      else
      {
        BYTE1(v277) = 1;
        NewFile = v272;
        if ( NtfsStatusDebugFlags && v272 && v272 != 294 && (unsigned int)(v272 - 298) > 1 && v272 != 259 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v272, 660082LL);
        v121 = v278;
        *((_DWORD *)v278 + 12) = v272;
        *((_QWORD *)v121 + 7) = **(unsigned int **)(v6 + 144);
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
      }
    }
  }
  else
  {
    *(_QWORD *)(v6 + 128) = *(_QWORD *)v296;
    if ( *(_QWORD *)(v6 + 136) )
    {
      NewFile = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659981LL);
      v272 = -1073741772;
      v5 = v273;
      v275 = (_DWORD *)v273;
      v6 = v276;
    }
    else
    {
      NewFile = NtfsCreateNewFile(
                  v5,
                  v309,
                  (__int64)&FirstName,
                  (__int64)v320,
                  v299,
                  (__int64)&ListEntry,
                  v6,
                  (__int64)&v301);
      v272 = NewFile;
    }
    *v21 |= 2u;
  }
  v90 = v284;
  v134 = NewFile == 0;
  if ( NewFile >= 0 )
  {
    if ( *(_QWORD *)(v6 + 184) && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryTxf(v90);
    goto LABEL_397;
  }
LABEL_398:
  if ( v134 )
  {
    if ( v290 <= 0 || (NewFile = 0, v290 == 264) )
      NewFile = v290;
    v272 = NewFile;
  }
  if ( NewFile == 259 || NewFile == 871 )
  {
    v5 = 0LL;
    v275 = 0LL;
    v273 = 0LL;
    v278 = 0LL;
    v6 = 0LL;
    v276 = 0LL;
  }
  else
  {
LABEL_404:
    *(_DWORD *)(v6 + 156) |= 0x100u;
    v135 = *(_QWORD *)(v5 + 136);
    v136 = *(unsigned int *)(v135 + 20);
    if ( (int)v136 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v136 >= 0xFFFFFFED
        || (_DWORD)v136 == -1073741802
        || (unsigned int)(v136 + 2147483643) <= 1
        || (_DWORD)v136 == -1073741608 )
      {
        v159 = v273;
      }
      else
      {
        v159 = v273;
        NtfsStatusTraceAndDebugInternal(v273, v136, 660166LL);
      }
      NtfsRaiseStatusInternal(v159, *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL), 0, 0, 660166LL);
    }
    if ( NewFile < 0 && *(_DWORD *)(v135 + 24) )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v272 < 0xFFFFFFED
        && v272 != -1073741802
        && (unsigned int)(v272 + 2147483643) > 1
        && v272 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v273, (unsigned int)v272, 660166LL);
      }
      NtfsRaiseStatusInternal(v273, v272, 0, 0, 660166LL);
    }
    v137 = *(_QWORD *)(v5 + 96);
    v36 = *(unsigned int *)(v5 + 16);
    if ( (v36 & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v5 + 248) )
      {
        NtfsWriteUsnJournalChanges(v5);
        LODWORD(v36) = *(_DWORD *)(v317 + 16);
      }
      if ( (v36 & 4) != 0 )
        NtfsUpdateStandardInformationForExclusiveFcbs(v5);
      NtfsCommitCurrentTransaction(v5);
      while ( 1 )
      {
        v138 = *(_QWORD **)(v5 + 160);
        if ( v138 == (_QWORD *)(v5 + 160) )
          break;
        v160 = v138 - 2;
        NtfsAcquireExclusiveScbEx(v5, v138[2], 4);
        v161 = *(v138 - 2);
        v162 = (_QWORD *)*(v138 - 1);
        if ( *(_QWORD **)(*v160 + 8LL) != v160 || (_QWORD *)*v162 != v160 )
          goto LABEL_539;
        *v162 = v161;
        *(_QWORD *)(v161 + 8) = v162;
        v163 = v160[4];
        v164 = *(_DWORD *)(v163 + 604);
        if ( *(_DWORD *)(v163 + 600) > v164 )
        {
          *(_DWORD *)(v163 + 600) = v164;
          v163 = v160[4];
        }
        *(_DWORD *)(v163 + 604) = -1;
        NtfsReleaseFcbEx(v5, *(_QWORD *)(v160[4] + 168LL), 0);
        v165 = *v138;
        v166 = (_QWORD *)v138[1];
        if ( *(_QWORD **)(*v138 + 8LL) != v138 || (_QWORD *)*v166 != v138 )
LABEL_539:
          __fastfail(3u);
        *v166 = v165;
        *(_QWORD *)(v165 + 8) = v166;
        if ( *((_DWORD *)v160 + 10) == 32 )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v138 - 2);
        else
          ExFreePoolWithTag(v138 - 2, 0);
      }
      *(_QWORD *)(v5 + 176) = 0LL;
      if ( !*(_DWORD *)(v137 + 4856) )
      {
        v139 = *(_DWORD *)(v5 + 4);
        if ( (v139 & 0x2000) != 0 )
        {
          *(_DWORD *)(v5 + 4) = v139 & 0xFFFFDFFF;
          NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v137 + 40) + 168LL), 0);
        }
      }
      *(_DWORD *)(v5 + 4) &= ~0x2000u;
      for ( k = NtfsFindRollbackStructByType((_QWORD **)(v5 + 272), 1831, 0LL);
            ;
            k = NtfsFindRollbackStructByType((_QWORD **)(v5 + 272), 1831, (__int64)k) )
      {
        v36 = 0x7FFFFFFFFFFFFFFFLL;
        if ( !k )
          break;
        v142 = k[10];
        if ( v142 )
        {
          k[3] = *(_QWORD *)(v142 + 24);
          v143 = *(_QWORD *)(v142 + 176);
          if ( v142 == *(_QWORD *)(v143 + 48) || v142 == *(_QWORD *)(v143 + 208) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v142 + 608), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v142 + 640), 0LL);
          }
          k[4] = *(_QWORD *)(v142 + 32);
          k[5] = *(_QWORD *)(v142 + 40);
          k[6] = *(_QWORD *)(v142 + 448);
          k[7] = *(_QWORD *)(v142 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v142 + 168) + 4LL) & 4) != 0 )
          {
            k[8] = 0x7FFFFFFFFFFFFFFFLL;
            k[9] = 0LL;
          }
          *((_DWORD *)k + 22) = *(_DWORD *)(v142 + 184) & 0x208;
        }
      }
    }
  }
  v141 = v278;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v167 = ListEntry;
  if ( ListEntry )
  {
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      *((_WORD *)&v167[20].Next + 5) &= ~1u;
    }
    if ( v167[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v167[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v258 = v167[22].Next;
      if ( LOWORD(v258->Next) == 1794 )
        v259 = (struct _ERESOURCE *)(*((_QWORD *)&v258[6].Next + 1) + 64LL);
      else
        v259 = (struct _ERESOURCE *)*((_QWORD *)&v258->Next + 1);
      ExReleaseResourceLite(v259);
      v167[22].Next = 0LL;
      NewFile = v272;
      v5 = v273;
      v275 = (_DWORD *)v273;
      v6 = v276;
    }
    for ( m = 0; m < *((unsigned __int16 *)&v167[20].Next + 4); ++m )
    {
      v196 = (unsigned __int64)m << 6;
      v197 = *(_SLIST_ENTRY **)((char *)&v167[6].Next->Next + v196);
      if ( v197 )
      {
        CcUnpinData(v197);
        *(_SLIST_ENTRY **)((char *)&v167[6].Next->Next + v196) = 0LL;
      }
    }
    v198 = v167[6].Next;
    if ( v198 != &v167[7] )
      ExFreePoolWithTag(v198, 0);
    v199 = v167[1].Next;
    if ( v199 )
    {
      CcUnpinData(v199);
      v167[1].Next = 0LL;
    }
    v200 = (void *)*((_QWORD *)&v167[2].Next + 1);
    if ( v200 )
    {
      CcUnpinData(v200);
      *((_QWORD *)&v167[2].Next + 1) = 0LL;
    }
    v201 = (void *)*((_QWORD *)&v167[4].Next + 1);
    if ( v201 )
    {
      CcUnpinData(v201);
      *((_QWORD *)&v167[4].Next + 1) = 0LL;
    }
    v202 = ListEntry;
    ++dword_1C00AF15C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C00AF150 )
    {
      ++dword_1C00AF160;
      ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00AF178)(v202);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v202);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NewFile == 259 )
    return (unsigned int)NewFile;
  if ( NewFile != 871 )
  {
    v168 = (_DWORD *)(v6 + 156);
    if ( (*(_DWORD *)(v6 + 156) & 0x400) != 0 )
    {
      v212 = *(_QWORD *)(v6 + 128);
      if ( !v212 || (v229 = *(_QWORD *)(v212 + 168), v229 == *(_QWORD *)(v6 + 96)) )
      {
        v36 = *(_QWORD *)(v6 + 96);
        if ( v36 )
        {
          NtfsReleaseFcbWithPaging(v5, v36);
          *(_QWORD *)(v6 + 96) = 0LL;
        }
      }
      else
      {
        NtfsReleaseFcbWithPaging(v5, v229);
      }
    }
    if ( NewFile < 0 || NewFile == 260 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x10000) != 0 && NewFile != -1073739511 )
      {
        v20 = *(_QWORD *)(v6 + 104);
        if ( v20 )
        {
          if ( (v230 = *(_DWORD *)(v20 + 240), v230 == 128) && *(_WORD *)v20 == 1797
            || v230 == 160
            && *(_WORD *)(v20 + 248) == 8
            && **(_QWORD **)(v20 + 256) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)v20 - 1795) <= 1u )
          {
            v231 = *(_QWORD *)(v5 + 104);
            v323[4] = 13LL;
            v323[0] = v5;
            v323[1] = v231;
            v323[2] = v20 + 88;
            v323[3] = v20;
            FsRtlCheckOplockEx2(
              v20 + 88,
              v231,
              4LL,
              0LL,
              0LL,
              0LL,
              0LL,
              -2400000000LL,
              v323,
              NtfsFsRtlOplockNotifyCallback);
          }
        }
      }
      if ( (*v168 & 0x100) != 0 )
      {
        v20 = *(_QWORD *)(v6 + 104);
        if ( v20 )
        {
          if ( *(_QWORD *)(v6 + 112) )
            NtfsBackoutFailedOpensPriv(
              v5,
              *(_QWORD *)(*(_QWORD *)(v6 + 176) + 48LL),
              *(_QWORD *)(v6 + 96),
              v20,
              v6 + 112);
        }
      }
      v203 = *(_QWORD *)(v6 + 96);
      if ( v203 )
      {
        v213 = *(_DWORD *)(v203 + 8);
        if ( v213 == 6 || !v213 )
        {
          NtfsReleaseFcbEx(v5, v203, 0);
        }
        else
        {
          v280 = 0;
          v214 = *(_QWORD *)(v6 + 104);
          if ( !v214 )
            v214 = *(_QWORD *)(v6 + 96);
          NtfsTeardownStructures(v5, v214, (__int64)&v280);
        }
      }
      if ( NewFile == 260 || NewFile == -1073741432 || NewFile == -1073741608 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v6 + 40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v6 + 44);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 16LL) = *(_DWORD *)(v6 + 48);
      }
      v204 = v309;
      v205 = *(void **)(v309 + 8);
      if ( v205 && *(void **)(v302 + 8) != v205 )
      {
        ExFreePoolWithTag(v205, 0);
        *(_QWORD *)(v204 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL) = *(_OWORD *)v302;
      *(_DWORD *)(v5 + 4) &= ~1u;
    }
    else
    {
      if ( !BYTE1(v277) )
      {
        v169 = *(_QWORD *)(v6 + 104);
        if ( *(_WORD *)(v169 + 248) && *(_DWORD *)(v169 + 240) == 128 )
        {
          v215 = NtfsTelemetryGuard(0x200u);
          v170 = v284;
          if ( v215 )
            NtfsTelemetryNamedStreams(v284, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 32LL));
        }
        else
        {
          v170 = v284;
        }
        if ( (unsigned int)dword_1C0095078 <= 5 )
        {
          _InterlockedIncrement(&TelemetryGlobalData);
          NewFile = v272;
          v5 = v273;
          v275 = (_DWORD *)v273;
          v6 = v276;
        }
        else
        {
          HighLimit = 0LL;
          LowLimit = 0LL;
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit < 0x200 )
          {
            _InterlockedIncrement(&dword_1C0095EA4);
            NewFile = v272;
            v5 = v273;
            v275 = (_DWORD *)v273;
            v6 = v276;
          }
          else
          {
            NtfsTelemetryCreateFile(v170, v6, v274);
          }
        }
        v171 = *(_QWORD *)(v6 + 112);
        if ( v171 && (*(_DWORD *)(v171 + 4) & 0x40000) != 0 || (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x1000) != 0 )
        {
          CurrentProcess = IoGetCurrentProcess();
          ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
          FsLibTelemetryAddDeleteFileTableEntry(v170 + 9600, ProcessImageFileName);
        }
      }
      if ( *(_QWORD *)(v6 + 208) )
        NtfsQueryInformationForCreate(v5, v36, v6);
      v172 = *(_QWORD *)(v302 + 8);
      if ( v172 && v172 != *(_QWORD *)(v309 + 8) && v172 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 96LL) )
        ExFreePoolWithTag((PVOID)v172, 0);
      v20 = *(_QWORD *)(v6 + 136);
      if ( v20 )
      {
        if ( !BYTE1(v277) )
        {
          CaseSensitiveInfo = 0;
          LODWORD(v300) = **(_DWORD **)(v6 + 144);
          v210 = *(_DWORD *)(v6 + 152);
          if ( v210 == 34 )
          {
            NtfsFillNetworkOpenInfo(v5, v6, 0LL, v20, *(_QWORD **)(v6 + 104), 0LL);
            *((_QWORD *)v278 + 7) = 56LL;
            **(_DWORD **)(v6 + 144) = 56;
          }
          else
          {
            v262 = v210 - 68;
            if ( v262 )
            {
              v263 = v262 - 2;
              if ( v263 )
              {
                if ( v263 == 1 )
                {
                  CaseSensitiveInfo = NtfsQueryCaseSensitiveInfo(
                                        1,
                                        (_DWORD)v278,
                                        *(_QWORD *)(v6 + 104),
                                        v6,
                                        0LL,
                                        v20,
                                        (__int64)&v300);
                  v264 = *(_DWORD **)(v6 + 144);
                  if ( CaseSensitiveInfo < 0 )
                  {
                    *v264 = 0;
                    v265 = 0LL;
                  }
                  else
                  {
                    *v264 -= v300;
                    v265 = **(unsigned int **)(v6 + 144);
                  }
                  *((_QWORD *)v141 + 7) = v265;
                }
                else
                {
                  CaseSensitiveInfo = -1073741811;
                }
              }
              else
              {
                CaseSensitiveInfo = NtfsQueryStatLxInfo(
                                      v5,
                                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32,
                                      0,
                                      *(_QWORD *)(v6 + 104),
                                      v20,
                                      (__int64)&v300,
                                      0LL);
                if ( CaseSensitiveInfo >= 0 )
                {
                  *((_QWORD *)v278 + 7) = 96LL;
                  **(_DWORD **)(v6 + 144) = 96;
                }
              }
            }
            else
            {
              NtfsQueryStatInfo(
                v5,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32LL,
                0LL,
                *(_QWORD *)(v6 + 104),
                (_QWORD *)v20,
                &v300,
                0LL,
                1);
              *((_QWORD *)v278 + 7) = 72LL;
              **(_DWORD **)(v6 + 144) = 72;
            }
          }
          v272 = CaseSensitiveInfo;
          v211 = *(_QWORD *)(v6 + 104);
          if ( !*(_DWORD *)(v211 + 192) && !*(_DWORD *)(*(_QWORD *)(v211 + 168) + 260LL) )
          {
            memset(v325, 0, sizeof(v325));
            ++dword_1C00AF0D4;
            v217 = ExpInterlockedPopEntrySList(&NtfsCloseEntryLookasideList);
            if ( !v217 )
            {
              ++dword_1C00AF0D8;
              v217 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AF0F0)(
                                     (unsigned int)dword_1C00AF0E4,
                                     (unsigned int)dword_1C00AF0EC,
                                     (unsigned int)dword_1C00AF0E8);
            }
            if ( v217 )
            {
              memset(v217, 0, 0x58uLL);
              *((_QWORD *)&v217->Next + 1) = v217;
              v217->Next = v217;
              *((_QWORD *)&v217[1].Next + 1) = v217 + 1;
              v217[1].Next = v217 + 1;
              *((_QWORD *)&v217[3].Next + 1) = v211;
              LOBYTE(v217[5].Next) = 5;
              NtfsIncrementCloseCounts(v211, 1, 0);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v211 + 168) + 104LL) + 8LL));
              v218 = *(_QWORD *)(v211 + 168);
              v219 = (__int64 *)(v211 + 152);
              v220 = *(_QWORD *)(v211 + 152);
              if ( v220 != v218 + 64 )
              {
                v239 = *(__int64 ***)(v211 + 160);
                if ( *(__int64 **)(v220 + 8) != v219
                  || *v239 != v219
                  || (*v239 = (__int64 *)v220,
                      *(_QWORD *)(v220 + 8) = v239,
                      v240 = *(_QWORD *)(v211 + 168) + 64LL,
                      v241 = *(__int64 ***)(*(_QWORD *)(v211 + 168) + 72LL),
                      *v241 != (__int64 *)v240) )
                {
                  __fastfail(3u);
                }
                *v219 = v240;
                *(_QWORD *)(v211 + 160) = v241;
                *v241 = v219;
                *(_QWORD *)(v240 + 8) = v219;
                v218 = *(_QWORD *)(v211 + 168);
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v218 + 104) + 8LL));
              if ( v5 && (v225 = *(_OWORD **)(v5 + 112)) != 0LL )
              {
                *(_OWORD *)&v325[8] = *v225;
                *(_QWORD *)v325 = &v325[8];
                v227 = &v325[8];
              }
              else
              {
                ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v222);
                if ( ActivityIdThread )
                {
                  *(_OWORD *)&v325[8] = *ActivityIdThread;
                  v227 = &v325[8];
                }
                else
                {
                  v227 = 0LL;
                }
                *(_QWORD *)v325 = v227;
              }
              v228 = IoSetActivityIdThread(v227, v221, v223, v224);
              NtfsQueueClose(v5, (__int64)v217, 1);
              IoClearActivityIdThread(v228);
            }
            else
            {
              NtfsTeardownStructures(v5, *(_QWORD *)(v6 + 96), 0LL);
            }
          }
          if ( NtfsStatusDebugFlags
            && CaseSensitiveInfo
            && CaseSensitiveInfo != 294
            && (unsigned int)(CaseSensitiveInfo - 298) > 1
            && (unsigned int)CaseSensitiveInfo < 0xFFFFFFED
            && CaseSensitiveInfo != -1073741608
            && CaseSensitiveInfo != -1073741802
            && (unsigned int)(CaseSensitiveInfo + 2147483643) > 1
            && CaseSensitiveInfo != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)CaseSensitiveInfo, 660642LL);
          }
          *((_DWORD *)v278 + 12) = CaseSensitiveInfo;
          NewFile = CaseSensitiveInfo;
          v5 = v273;
          v275 = (_DWORD *)v273;
          v6 = v276;
        }
      }
      else
      {
        v173 = v6 + 112;
        v174 = *(_QWORD *)(*(_QWORD *)(v6 + 112) + 72LL);
        v286 = v174;
        v175 = (__int64 *)(v6 + 176);
        if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
        {
          LOBYTE(v19) = 1;
          NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v6 + 104), v19, 0LL);
          v174 = v286;
        }
        if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          v172 = *(unsigned int *)(*(_QWORD *)v173 + 4LL);
          if ( (v172 & 2) != 0 )
          {
            if ( !v174 )
              goto LABEL_570;
            --*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL);
            v172 = v286;
            if ( (*(_DWORD *)(v286 + 4) & 1) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v286 + 4), 1u);
            if ( (*(_BYTE *)(*(_QWORD *)(v286 + 192) + 65LL) & 3) != 0 )
              *(_DWORD *)(*(_QWORD *)(v286 + 48) + 4LL) |= 0x20u;
          }
          else
          {
            v172 = *(unsigned int *)(*(_QWORD *)(v6 + 104) + 184LL);
            if ( (v172 & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 104) + 184LL), 2u);
          }
          NewFile = v272;
          v275 = (_DWORD *)v273;
          v6 = v276;
        }
LABEL_570:
        if ( (*v168 & 0x20) != 0 )
        {
          v172 = *(unsigned int *)(*(_QWORD *)v173 + 4LL);
          if ( (v172 & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v173 + 4LL), 1u);
          v6 = v276;
          v275 = (_DWORD *)v273;
          NewFile = v272;
        }
        v176 = *(_QWORD *)(v6 + 232);
        if ( v176 && *(_WORD *)v176 >= 8u && (*(_DWORD *)(v176 + 4) & 8) != 0 )
        {
          v172 = *(unsigned int *)(*(_QWORD *)v173 + 4LL);
          if ( (v172 & 0x4000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v173 + 4LL), 0x4000000u);
          v6 = v276;
          v275 = (_DWORD *)v273;
          NewFile = v272;
        }
        if ( (*v168 & 0x10) != 0 )
        {
          v172 = *(unsigned int *)(*(_QWORD *)v173 + 4LL);
          if ( (v172 & 0x80u) == 0LL )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v173 + 4LL), 0x80u);
          v6 = v276;
          v275 = (_DWORD *)v273;
          NewFile = v272;
        }
        NtfsSetCcbAccessFlags(v172, (__int64)v278, v6);
        v177 = *v175;
        v178 = v284;
        if ( (*(_DWORD *)(v177 + 16) & 0x1000) == 0
          || (*(_BYTE *)(*(_QWORD *)v173 + 4LL) & 0xA) == 0xA
          || (v234 = *(_QWORD *)(v6 + 96), v234 == *(_QWORD *)(*(_QWORD *)(v284 + 136) + 168LL))
          || v234 == *(_QWORD *)(*(_QWORD *)(v284 + 152) + 168LL)
          || v234 == *(_QWORD *)(*(_QWORD *)(v284 + 160) + 168LL)
          || (*v168 |= 4u, (*(_DWORD *)(v5 + 4) & 1) != 0) )
        {
          v5 = (__int64)v275;
        }
        else
        {
          if ( (*(_DWORD *)(*(_QWORD *)v173 + 4LL) & 0x40000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v173 + 4LL), 0x40000u);
          NewFile = v272;
          v5 = v273;
          v275 = (_DWORD *)v273;
          v6 = v276;
        }
        v179 = *(_QWORD *)v173;
        if ( (*(_DWORD *)(*(_QWORD *)v173 + 4LL) & 8) == 0 )
        {
          v180 = *(_QWORD *)(v6 + 224);
          v20 = 1024LL;
          if ( !v180 || (*(_WORD *)(v180 + 2) & 0x400) == 0 )
          {
            v181 = *(_QWORD *)(v6 + 104);
            v182 = v181 + 248;
            if ( *(_WORD *)(v181 + 248) )
            {
              if ( *(_DWORD *)(v181 + 240) == 128 )
              {
                v216 = *(_DWORD *)(v181 + 496);
                if ( (v216 & 0x1A00) != 0 )
                {
                  if ( (v216 & 0x200) != 0 )
                  {
                    v260 = 6;
                  }
                  else
                  {
                    v260 = 8;
                    v261 = (v216 >> 1) & 0x400 | 0x800;
                    if ( (v216 & 0x1000) == 0 )
                      v261 = (v216 >> 1) & 0x400;
                    LODWORD(v285) = v261;
                  }
                  NtfsReportDirNotify(
                    v5,
                    *(_QWORD *)(v179 + 72),
                    v178,
                    v179 + 16,
                    *(unsigned __int16 *)(v179 + 32),
                    v182,
                    v285,
                    v260,
                    0LL,
                    0LL);
                }
              }
            }
          }
        }
        *(_DWORD *)(*(_QWORD *)(v6 + 104) + 496LL) &= 0xFFFFE1FF;
      }
    }
    if ( (*(_DWORD *)(v6 + 156) & 0x800) != 0 && (*(_DWORD *)(v5 + 16) & 0x20) == 0 )
      NtfsReleaseVcb(v5, v284);
  }
  if ( NewFile == 259 || NewFile == 871 )
    return (unsigned int)NewFile;
  if ( NewFile < 0 )
  {
    v206 = *(struct _KTRANSACTION **)(v6 + 184);
    if ( v206 )
    {
      if ( !TmIsTransactionActive(v206) )
      {
        NewFile = -1072103421;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 660801LL);
        v272 = -1072103421;
        v5 = v273;
        v275 = (_DWORD *)v273;
        v6 = v276;
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
  {
    if ( NewFile >= 0 )
    {
      NewFile = NtfsCompleteLargeAllocation(
                  v5,
                  (_DWORD)v278,
                  v286,
                  *(_QWORD *)(v6 + 104),
                  *(_QWORD *)(v6 + 112),
                  *(_DWORD *)(v6 + 156));
      v272 = NewFile;
      if ( NewFile )
        goto LABEL_589;
      if ( v290 <= 0 || v290 == 264 )
      {
        NewFile = v290;
        v272 = v290;
        goto LABEL_589;
      }
      NewFile = 0;
      v272 = 0;
LABEL_590:
      v183 = *(_QWORD *)(v6 + 176);
      v184 = *(_QWORD *)(v183 + 48);
      if ( *(_QWORD *)(v184 + 40) )
      {
        v185 = 0;
        v186 = *(_QWORD *)(v184 + 24);
        TransactionObject = 0LL;
        TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v183 + 48));
        if ( TransactionParameterBlock )
          TransactionObject = TransactionParameterBlock->TransactionObject;
        if ( TransactionObject )
        {
          if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v186)
            || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v186 + 512) + 64LL) + 144LL) >= 2u )
          {
            goto LABEL_597;
          }
        }
        else
        {
          v189 = 0LL;
          v190 = *(_QWORD *)(v186 + 512);
          if ( v190 )
          {
            v238 = *(_QWORD *)(v190 + 64);
            if ( *(_QWORD *)(v238 + 24) )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v238 + 136), 1u);
              v266 = *(_QWORD *)(*(_QWORD *)(v186 + 512) + 64LL);
              v267 = *(_QWORD *)(v266 + 24);
              if ( v267 )
                v189 = *(_QWORD *)(v267 + 232);
              ExReleaseResourceLite(*(PERESOURCE *)(v266 + 136));
            }
          }
          v134 = v189 == 0;
          v5 = (__int64)v275;
          if ( !v134 || (*(_DWORD *)(*(_QWORD *)(v186 + 272) + 68LL) & 2) == 0 )
            goto LABEL_597;
        }
        if ( **(_QWORD **)(v184 + 40) )
          v185 = FsRtlChangeBackingFileObject(0LL, (PFILE_OBJECT)v184, ChangeDataControlArea, 0);
        if ( v185 >= 0 )
        {
          v235 = *(_QWORD *)(v186 + 272);
          v236 = *(_DWORD *)(v235 + 68);
          if ( TransactionObject )
            v237 = v236 | 2;
          else
            v237 = v236 & 0xFFFFFFFD;
          *(_DWORD *)(v235 + 68) = v237;
        }
      }
    }
  }
  else
  {
LABEL_589:
    if ( NewFile >= 0 )
      goto LABEL_590;
  }
LABEL_597:
  if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
  {
    v191 = v272;
    if ( NtfsStatusDebugFlags
      && v272
      && v272 != 294
      && (unsigned int)(v272 - 298) > 1
      && (unsigned int)v272 < 0xFFFFFFED
      && v272 != -1073741608
      && v272 != -1073741802
      && (unsigned int)(v272 + 2147483643) > 1
      && v272 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v273, (unsigned int)v272, 679114LL);
    }
    v192 = v272 >= 0;
    v193 = 0LL;
LABEL_601:
    LOBYTE(v20) = 1;
    goto LABEL_602;
  }
  v207 = *(_DWORD *)(v5 + 16);
  if ( (v207 & 1) != 0 )
  {
    *(_DWORD *)(v5 + 16) = v207 | 2;
    return (unsigned int)NewFile;
  }
  v191 = v272;
  if ( NtfsStatusDebugFlags )
  {
    v208 = v272 < 0;
    if ( !v272 )
      goto LABEL_649;
    if ( v272 != 294
      && (unsigned int)(v272 - 298) > 1
      && (unsigned int)v272 < 0xFFFFFFED
      && v272 != -1073741608
      && v272 != -1073741802
      && (unsigned int)(v272 + 2147483643) > 1
      && v272 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v273, (unsigned int)v272, 679137LL);
    }
  }
  v208 = v272 < 0;
LABEL_649:
  v192 = !v208;
  v193 = (unsigned __int64)v278;
  if ( v278 )
    goto LABEL_601;
  LOBYTE(v20) = 0;
LABEL_602:
  NtfsExtendedCompleteRequestInternal(v273, v193, v191, v20, v192);
  return v191;
}
