/*
 * XREFs of NtfsCommonCreate @ 0x1C00EA6A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsCommonQueryOpen @ 0x1C00E34F0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1C00E6F80 (NtfsFsdCreate.c)
 *     NtfsCommonCreateCallout @ 0x1C00FB660 (NtfsCommonCreateCallout.c)
 * Callees:
 *     NtfsFillNetworkOpenInfo @ 0x1C0001DD0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueueClose @ 0x1C0002F40 (NtfsQueueClose.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C00034D0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005970 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsPostRequest @ 0x1C00084BC (NtfsPostRequest.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcbAccessFlags @ 0x1C0014950 (NtfsSetCcbAccessFlags.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002D320 (NtfsPrivilegeCheck.c)
 *     TxfGetWriteLockTransaction @ 0x1C002DDB0 (TxfGetWriteLockTransaction.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C00451D8 (NtfsRemoveFromFileRecordCache.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C0045248 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C00453C0 (WPP_SF_qqqqq_HEX_DDDD.c)
 *     WPP_SF_qDdqZ @ 0x1C004B1A8 (WPP_SF_qDdqZ.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D1A80 (NtfsTelemetryNamedStreams.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D1B08 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsAddScbToFspClose @ 0x1C00D29A4 (NtfsAddScbToFspClose.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFcbById @ 0x1C00D4E68 (NtfsOpenFcbById.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D6010 (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C00D6060 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D61FC (TxfUseCurrentFileInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C00D62E0 (NtfsOpenSubdirectory.c)
 *     NtfsInsertPrefix @ 0x1C00D7564 (NtfsInsertPrefix.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsFindIndexEntry @ 0x1C00DE780 (NtfsFindIndexEntry.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsQueryInformationForCreate @ 0x1C00E3950 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryStatInfo @ 0x1C00E3AC0 (NtfsQueryStatInfo.c)
 *     NtfsFindStartingNode @ 0x1C00E9920 (NtfsFindStartingNode.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C0114D70 (NtfsCleanupIndexContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsExpandHashTable @ 0x1C0119028 (NtfsExpandHashTable.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsEffectiveMode @ 0x1C011E1D0 (NtfsEffectiveMode.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsAccessCheck @ 0x1C01271D0 (NtfsAccessCheck.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C014D7D4 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsTelemetryCreateFile @ 0x1C014EA34 (NtfsTelemetryCreateFile.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C015B820 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsTelemetryTxf @ 0x1C0167EA8 (NtfsTelemetryTxf.c)
 *     TxfCheckPathComponent @ 0x1C01712FC (TxfCheckPathComponent.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C017C2D8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F53C8 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsCompleteCreateRequest @ 0x1C02066F8 (NtfsCompleteCreateRequest.c)
 *     NtfsCompleteLargeAllocation @ 0x1C020682C (NtfsCompleteLargeAllocation.c)
 *     NtfsLookupObjectId @ 0x1C0206A0C (NtfsLookupObjectId.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0207B94 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C020FDD4 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsQueryStatLxInfo @ 0x1C020FF6C (NtfsQueryStatLxInfo.c)
 *     TxfGetTransFileInfo @ 0x1C025B268 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, _QWORD *Irp, __int64 a3)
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
  int v78; // edx
  unsigned int v79; // ecx
  _DWORD *v80; // rbx
  __int64 v81; // rdi
  _SLIST_ENTRY *v82; // rcx
  _SLIST_ENTRY *v83; // rcx
  void *v84; // rcx
  void *v85; // rcx
  _SLIST_ENTRY *v86; // rbx
  __int64 v87; // rsi
  _QWORD *v88; // r14
  __int64 v89; // rsi
  __int64 v90; // rcx
  int v91; // ecx
  int v92; // edx
  __int64 v93; // rbx
  void *v94; // rcx
  _OWORD *v95; // rax
  PSLIST_ENTRY v96; // r14
  unsigned int i; // ebx
  unsigned __int64 v98; // rsi
  void *v99; // rcx
  _SLIST_ENTRY *v100; // rcx
  void *v101; // rcx
  void *v102; // rcx
  __int64 v103; // rsi
  __int64 v104; // rcx
  char v105; // bl
  int v106; // eax
  int CurrentFileInfo; // eax
  char v108; // dl
  __int64 v109; // rax
  int v110; // ecx
  __int64 v111; // rax
  unsigned int v112; // ecx
  __int16 v113; // ax
  __int16 v114; // dx
  __int16 v115; // cx
  int ReparsePointValue; // eax
  __int64 v117; // rax
  BOOL v118; // r10d
  int v119; // eax
  _QWORD *v120; // rsi
  __int64 v121; // rax
  __int64 v122; // rax
  __int64 v123; // r8
  int v124; // eax
  int v125; // eax
  int v126; // eax
  __int64 v127; // rax
  unsigned int v128; // eax
  _SLIST_ENTRY *v129; // rcx
  struct _ERESOURCE *v130; // rcx
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v132; // rcx
  bool v133; // zf
  __int64 v134; // rax
  __int64 v135; // rdx
  __int64 v136; // r14
  _QWORD *v137; // rsi
  int v138; // eax
  _QWORD *k; // rsi
  _QWORD *v140; // r13
  __int64 v141; // r14
  __int64 v142; // rax
  __int64 v143; // rax
  unsigned __int64 v144; // rcx
  __int64 v145; // r8
  __int64 v146; // rax
  __int16 v147; // cx
  __int64 v148; // r15
  __int64 *v149; // rax
  __int64 v150; // rax
  int v151; // eax
  int v152; // r8d
  __int64 *v153; // rax
  unsigned int v154; // eax
  void *v155; // rcx
  __int64 v156; // r8
  __int64 v157; // rax
  __int64 v158; // rbx
  _QWORD *v159; // r15
  __int64 v160; // rcx
  _QWORD *v161; // rax
  __int64 v162; // rax
  unsigned int v163; // ecx
  __int64 v164; // rcx
  _QWORD *v165; // rax
  PSLIST_ENTRY v166; // r15
  _DWORD *v167; // r14
  __int64 v168; // rax
  __int64 v169; // rsi
  __int64 v170; // rax
  __int64 v171; // rcx
  __int64 v172; // rsi
  __int64 v173; // rdx
  __int64 *v174; // r15
  __int64 v175; // rax
  __int64 v176; // rax
  int v177; // r15d
  __int64 v178; // r10
  __int64 v179; // rax
  __int64 v180; // rax
  __int64 v181; // rdx
  __int64 v182; // rax
  __int64 v183; // rsi
  NTSTATUS v184; // r13d
  __int64 v185; // r15
  PVOID TransactionObject; // r14
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v188; // r12
  __int64 v189; // rax
  unsigned int v190; // ebx
  BOOL v191; // eax
  _QWORD *v192; // rdx
  unsigned int m; // esi
  unsigned __int64 v195; // r14
  void *v196; // rcx
  _SLIST_ENTRY *v197; // rcx
  _SLIST_ENTRY *v198; // rcx
  void *v199; // rcx
  void *v200; // rcx
  _SLIST_ENTRY *v201; // rsi
  __int64 v202; // rdx
  __int64 v203; // rsi
  void *v204; // rcx
  struct _KTRANSACTION *v205; // rcx
  int v206; // eax
  bool v207; // sf
  int CaseSensitiveInfo; // esi
  int v209; // ecx
  __int64 v210; // rbx
  __int64 v211; // rax
  int v212; // eax
  __int64 v213; // rdx
  char v214; // al
  unsigned int v215; // r8d
  PSLIST_ENTRY v216; // r14
  __int64 v217; // rcx
  __int64 *v218; // rdx
  __int64 v219; // r8
  __int64 v220; // rdx
  __int64 v221; // rcx
  _OWORD *v222; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v224; // rcx
  __int64 v225; // rbx
  __int64 v226; // rdx
  int v227; // eax
  __int64 v228; // rdx
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v231; // rcx
  __int64 v232; // rcx
  int v233; // eax
  unsigned int v234; // eax
  __int64 v235; // rcx
  __int64 **v236; // rax
  __int64 v237; // rax
  __int64 **v238; // rcx
  unsigned __int16 *v239; // rdx
  unsigned __int16 v240; // r9
  __int16 v241; // r8
  __int64 v242; // rcx
  __int64 v243; // rcx
  __int64 *v244; // rax
  int v245; // eax
  __int64 v246; // r8
  int v247; // eax
  int v248; // eax
  int v249; // eax
  __int64 v250; // r8
  __int64 v251; // r8
  KPROCESSOR_MODE v252; // al
  unsigned __int16 *v253; // rcx
  int v254; // eax
  _SLIST_ENTRY *v255; // rcx
  struct _ERESOURCE *v256; // rcx
  int v257; // r11d
  int v258; // eax
  int v259; // ecx
  int v260; // ecx
  _DWORD *v261; // rax
  __int64 v262; // rax
  __int64 v263; // rcx
  __int64 v264; // rax
  __int64 v265; // [rsp+C8h] [rbp-2A8h]
  char v266[8]; // [rsp+D0h] [rbp-2A0h]
  _QWORD *p_Next; // [rsp+D0h] [rbp-2A0h]
  int v268; // [rsp+108h] [rbp-268h]
  __int64 v269; // [rsp+110h] [rbp-260h]
  unsigned __int8 v270; // [rsp+118h] [rbp-258h]
  _DWORD *v271; // [rsp+120h] [rbp-250h]
  __int64 v272; // [rsp+128h] [rbp-248h]
  __int64 v273; // [rsp+130h] [rbp-240h] BYREF
  _QWORD *v274; // [rsp+138h] [rbp-238h]
  char v275; // [rsp+140h] [rbp-230h]
  char v276; // [rsp+141h] [rbp-22Fh] BYREF
  char v277; // [rsp+142h] [rbp-22Eh] BYREF
  char v278; // [rsp+143h] [rbp-22Dh] BYREF
  unsigned __int8 v279; // [rsp+144h] [rbp-22Ch]
  __int64 v280; // [rsp+148h] [rbp-228h]
  __int64 v281; // [rsp+150h] [rbp-220h]
  __int64 v282; // [rsp+158h] [rbp-218h] BYREF
  char v283; // [rsp+160h] [rbp-210h]
  char v284; // [rsp+161h] [rbp-20Fh]
  char v285; // [rsp+162h] [rbp-20Eh]
  int v286; // [rsp+164h] [rbp-20Ch]
  PSLIST_ENTRY ListEntry; // [rsp+168h] [rbp-208h] BYREF
  _QWORD *v288; // [rsp+170h] [rbp-200h]
  unsigned __int16 v289; // [rsp+178h] [rbp-1F8h]
  PVOID Bcb; // [rsp+180h] [rbp-1F0h] BYREF
  __int64 v291; // [rsp+188h] [rbp-1E8h] BYREF
  int v292[2]; // [rsp+190h] [rbp-1E0h]
  __int64 v293; // [rsp+198h] [rbp-1D8h]
  int v294; // [rsp+1A0h] [rbp-1D0h]
  int v295; // [rsp+1A4h] [rbp-1CCh] BYREF
  __int64 v296; // [rsp+1A8h] [rbp-1C8h] BYREF
  __int64 v297; // [rsp+1B0h] [rbp-1C0h] BYREF
  unsigned __int64 v298; // [rsp+1B8h] [rbp-1B8h]
  _UNICODE_STRING FirstName; // [rsp+1C0h] [rbp-1B0h] BYREF
  int v300; // [rsp+1D4h] [rbp-19Ch] BYREF
  int v301; // [rsp+1D8h] [rbp-198h] BYREF
  PVOID P; // [rsp+1E0h] [rbp-190h]
  _UNICODE_STRING RemainingName; // [rsp+1E8h] [rbp-188h] BYREF
  PECP_LIST EcpList; // [rsp+1F8h] [rbp-178h] BYREF
  __int64 v305; // [rsp+200h] [rbp-170h]
  int v306; // [rsp+208h] [rbp-168h]
  int v307; // [rsp+20Ch] [rbp-164h] BYREF
  int v308; // [rsp+210h] [rbp-160h] BYREF
  unsigned int v309; // [rsp+214h] [rbp-15Ch]
  __int64 v310[2]; // [rsp+218h] [rbp-158h] BYREF
  unsigned int v311; // [rsp+228h] [rbp-148h]
  int v312; // [rsp+22Ch] [rbp-144h]
  __int64 v313; // [rsp+230h] [rbp-140h]
  unsigned __int64 HighLimit; // [rsp+238h] [rbp-138h] BYREF
  unsigned __int64 LowLimit; // [rsp+240h] [rbp-130h] BYREF
  __int64 v316[2]; // [rsp+248h] [rbp-128h] BYREF
  __int64 v317; // [rsp+260h] [rbp-110h]
  _UNICODE_STRING v318; // [rsp+268h] [rbp-108h]
  _QWORD v319[7]; // [rsp+2A0h] [rbp-D0h] BYREF
  UNICODE_STRING Path; // [rsp+2D8h] [rbp-98h] BYREF
  _BYTE v321[24]; // [rsp+2E8h] [rbp-88h] BYREF
  __int64 v322[2]; // [rsp+300h] [rbp-70h] BYREF
  __int64 v323; // [rsp+310h] [rbp-60h]

  v293 = a3;
  v313 = a1;
  v317 = a1;
  v5 = a1;
  v271 = (_DWORD *)a1;
  v269 = a1;
  v274 = Irp;
  v6 = a3;
  v272 = a3;
  v286 = 0;
  *(_OWORD *)v316 = 0LL;
  v295 = 0;
  v297 = 0LL;
  v282 = 0LL;
  v270 = 0;
  v279 = 0;
  v289 = 0;
  P = 0LL;
  v310[0] = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v322 = 0LL;
  v323 = 0LL;
  v291 = 0LL;
  ListEntry = 0LL;
  v278 = 0;
  LOWORD(v273) = 1;
  v298 = a3;
  v305 = a3 + 16;
  RemainingName = 0LL;
  FirstName = 0LL;
  v277 = 0;
  EcpList = 0LL;
  v7 = *(_QWORD *)(a1 + 96);
  v280 = v7;
  v310[1] = v7;
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 48LL);
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 128) = 0LL;
  if ( IoGetIrpExtraCreateParameter((PIRP)Irp, &EcpList) < 0 )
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
    v239 = *v10;
    v240 = **v10;
    if ( v240 < 6u
      || (v241 = v239[1], (v241 & 2) != 0) && v240 < 0x10u
      || (v241 & 4) != 0 && (v240 < 0x18u || (v242 = *((_QWORD *)v239 + 2), v242 < 0) || v242 > *(_QWORD *)(v7 + 7824))
      || (v241 & 8) != 0
      && (v240 < 0x20u || (v243 = *((_QWORD *)v239 + 3), v243 < 0) || (v241 & 4) == 0 || v243 > *((_QWORD *)v239 + 2))
      || (v241 & 0x10) != 0
      && (v240 < 0x28u
       || (v244 = (__int64 *)*((_QWORD *)v239 + 4), *v244 < -1)
       || v244[1] < -1
       || v244[2] < -1
       || v244[3] < -1)
      || (v241 & 0x20) != 0 && v240 < 0x2Cu
      || (v241 & 0x800) != 0 && (v240 < 0x30u || (*((_DWORD *)v239 + 11) & 0xFFFFFFF0) != 0)
      || (v241 & 0x40) != 0
      && (v240 < 0x3Cu
       || (v245 = *((_DWORD *)v239 + 14), (v245 & 0xFFA50048) != 0)
       || (v245 & 0x180000) != 1572864 && (v245 & 0x180000) != 0) )
    {
      NtfsCompleteCreateRequest(v5, v6, v274, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v246 = 658035LL;
      goto LABEL_918;
    }
    if ( (v241 & 0x80) != 0 && (v240 < 0x44u || (*((_DWORD *)v239 + 15) & 1) != 0 && v240 < 0x58u) )
    {
      NtfsCompleteCreateRequest(v5, v6, v274, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v246 = 658053LL;
LABEL_918:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v246);
      return 3221225485LL;
    }
    if ( v241 < 0 && v240 < 0x4Cu )
    {
      NtfsCompleteCreateRequest(v5, v6, v274, 3221225485LL);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v246 = 658068LL;
      goto LABEL_918;
    }
    if ( (v241 & 0x100) == 0
      && ((v241 & 0x80) == 0 ? (v247 = 0) : (v247 = *((_DWORD *)v239 + 15)),
          (v247 & 0xFFFFFFFE) != 0
       || ((v241 & 0x80) == 0 ? (LOBYTE(v248) = 0) : (v248 = *((_DWORD *)v239 + 15)),
           (v248 & 1) == 0 ? (LOBYTE(v249) = 0) : (v249 = *((_DWORD *)v239 + 19)),
           (v249 & 1) != 0 && (*((_DWORD *)v239 + 20) & 1) != 0 && (dword_1C0096764 & 1) == 0)) )
    {
      NewFile = -1073741637;
      NtfsCompleteCreateRequest(v5, v6, v274, 3221225659LL);
      if ( NtfsStatusDebugFlags )
      {
        v250 = 658097LL;
LABEL_797:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, v250);
      }
    }
    else if ( (v241 & 0x140) == 0x40 && (*((_DWORD *)v239 + 14) & 0xFFA54048) != 0 )
    {
      *((_DWORD *)v239 + 14) &= 0xFFA54048;
      (*v10)[2] |= 0x40u;
      NewFile = -1073741637;
      NtfsCompleteCreateRequest(v5, v6, v274, 3221225659LL);
      if ( NtfsStatusDebugFlags )
      {
        v250 = 658115LL;
        goto LABEL_797;
      }
    }
    else
    {
      if ( (v241 & 0x40) == 0
        || (*((_DWORD *)v239 + 14) & 0x800) == 0
        || (*(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0x4000) == 0 )
      {
        if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0
          && ((v241 & 1) != 0 || (v241 & 0x40) != 0
                              && (v239[28] & *(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0xA00) != 0) )
        {
          NtfsCompleteCreateRequest(v5, v6, v274, 3221226650LL);
          if ( NtfsStatusDebugFlags )
          {
            v251 = 658141LL;
LABEL_835:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v251);
          }
          return 3221226650LL;
        }
        if ( (v241 & 8) != 0
          && *((__int64 *)v239 + 3) > 0
          && (v241 & 1) == 0
          && ((v241 & 0x40) == 0 || (v239[28] & *(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0xA00) == 0) )
        {
          v252 = NtfsEffectiveMode(v274);
          if ( !NtfsPrivilegeCheck(
                  28,
                  (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32LL),
                  v252) )
          {
            NtfsCompleteCreateRequest(v5, v6, v274, 3221225569LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 658160LL);
            return 3221225569LL;
          }
        }
        v253 = *v10;
        if ( ((*v10)[1] & 0x800) != 0 )
        {
          *(_DWORD *)(v5 + 264) = *((_DWORD *)v253 + 11);
          (*v10)[2] |= 0x400u;
          v253 = *(unsigned __int16 **)(a3 + 224);
        }
        if ( *((char *)v253 + 2) < 0 )
        {
          v253[2] |= 0x80u;
          v253 = *(unsigned __int16 **)(a3 + 224);
        }
        if ( *((char *)v253 + 2) >= 0 )
          LOBYTE(v254) = 0;
        else
          v254 = *((_DWORD *)v253 + 15);
        if ( (v254 & 1) != 0 )
        {
          *((_DWORD *)v253 + 16) |= 1u;
          *((_DWORD *)*v10 + 21) = 0;
        }
        goto LABEL_5;
      }
      NewFile = -1073741637;
      NtfsCompleteCreateRequest(v5, v6, v274, 3221225659LL);
      if ( NtfsStatusDebugFlags )
      {
        v250 = 658127LL;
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
      && (*(_DWORD *)(v5 + 12) & 0x100000) == 0 )
    {
      v13 = v280;
      WPP_SF_qqqqq_HEX_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(v12 + 26),
        *(unsigned __int16 *)(v12 + 24),
        v274,
        v5,
        v280,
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
      && (*(_DWORD *)(v5 + 12) & 0x100000) == 0 )
    {
      v13 = v280;
      WPP_SF_qqqqqZDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(v12 + 26),
        *(unsigned __int16 *)(v12 + 24),
        v274,
        v5,
        v280,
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
  v13 = v280;
LABEL_12:
  v14 = *(_QWORD *)(a3 + 176);
  if ( (*(_BYTE *)(v14 + 16) & 0x41) == 0x41 || (v15 = v274[11], v15 > *(_QWORD *)(v13 + 7824)) || v15 < 0 )
  {
    NtfsCompleteCreateRequest(v5, v6, v274, 3221225485LL);
    if ( NtfsStatusDebugFlags )
    {
      v246 = 658266LL;
      goto LABEL_918;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v13 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v14 + 24) & 0x4000) == 0 )
      goto LABEL_18;
    NtfsCompleteCreateRequest(v5, v6, v274, 3221226650LL);
    if ( NtfsStatusDebugFlags )
    {
      v251 = 658280LL;
      goto LABEL_835;
    }
    return 3221226650LL;
  }
  if ( (*(_WORD *)(v14 + 24) & 0x4000) != 0 )
    *(_DWORD *)(v14 + 16) |= 0x8000u;
LABEL_18:
  v16 = *(_DWORD *)(v5 + 8);
  if ( (v16 & 1) == 0 )
  {
    LOBYTE(v8) = 1;
    return NtfsPostRequest((_DWORD *)v5, (__int64)v274, (int)v8, 0);
  }
  if ( (v16 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 8) &= ~0x200000u;
  }
  if ( *((_BYTE *)v274 + 68) )
  {
    NtfsCompleteCreateRequest(v5, v6, v274, 3221225760LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 658347LL);
    return 3221225760LL;
  }
  *(_QWORD *)(v5 + 200) = v6;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 176) + 2LL) & 2) != 0 )
    *(_DWORD *)(v5 + 8) |= 0x100u;
  v17 = *(_OWORD *)(*(_QWORD *)(a3 + 32) + 88LL);
  *(_OWORD *)a3 = v17;
  *(_OWORD *)v305 = v17;
  if ( *(_BYTE *)(v13 + 8401) || *(_DWORD *)(v13 + 8404) + *(_DWORD *)(v13 + 8412) > (unsigned int)NtfsThrottleCreates )
    NtfsFspCloseInternal(0LL, v13, 0, 0, 0);
  if ( (*(_DWORD *)(v5 + 8) & 0x100) != 0 )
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
      v154 = v18 - 1;
      *(_DWORD *)(v5 + 288) = v154;
      v155 = *(void **)(v5 + 16 * (v154 + 19LL));
      if ( v155 )
      {
        CcUnpinData(v155);
        *(_QWORD *)(16 * (*(unsigned int *)(v5 + 288) + 19LL) + v5) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v13 + 2168), (*(_DWORD *)(v5 + 8) & 1) != 0) )
      NtfsRaiseStatusInternal(v269, -1073741608, 0, 0, 1901681LL);
  }
  v21 = (int *)(a3 + 156);
  v22 = *(_DWORD *)(a3 + 156) | 0x800;
  *(_DWORD *)(a3 + 156) = v22;
  v23 = *(_DWORD *)(v13 + 4);
  if ( (v23 & 0x802) != 0 )
  {
    if ( (v23 & 0x800) != 0 && (*(_DWORD *)(v5 + 8) & 0x100) == 0 )
    {
      NtfsReleaseVcb(v5, v13);
      *v21 &= ~0x800u;
      *(_DWORD *)(v5 + 8) |= 0x100u;
      LOBYTE(v156) = 1;
      NtfsAcquireExclusiveVcb(v5, v13, v156);
      *v21 |= 0x800u;
      v23 = *(_DWORD *)(v13 + 4);
    }
    if ( (v23 & 0x800000) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 32) + 64LL) )
    {
      NewFile = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_480;
      v145 = 658448LL;
      goto LABEL_479;
    }
    NewFile = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      v145 = 658452LL;
      goto LABEL_479;
    }
LABEL_480:
    v268 = NewFile;
    v281 = 512LL;
    v5 = v269;
    v271 = (_DWORD *)v269;
    v6 = v272;
    goto LABEL_404;
  }
  if ( (v23 & 0x20) != 0 )
  {
    NewFile = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_480;
    v145 = 658464LL;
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
  v270 = *(_BYTE *)(v25 + 19);
  if ( *(_QWORD *)(a3 + 224) )
  {
    if ( (_BYTE)v19 == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658508LL);
      goto LABEL_496;
    }
    if ( v270 != 2 )
    {
      NewFile = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_480;
      v145 = 658513LL;
      goto LABEL_479;
    }
  }
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 248) + 16LL) + 48LL) & 2) != 0 )
  {
    *(_DWORD *)(v5 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(v269, -1073741608, 0, 0, 658533LL);
  }
  if ( (v270 & 0xFA) == 0 && v270 != 1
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
  v19 = v298;
  if ( v28 )
  {
    *(_QWORD *)(v27 + 16) = *(_QWORD *)(v28 + 16);
    if ( *(_WORD *)v19 && **(_WORD **)(v19 + 8) == 58 && (unsigned __int8)(v270 - 2) <= 1u )
      *(_DWORD *)(v5 + 4) |= 0x10000u;
    v146 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 64LL) + 32LL);
    if ( v146 && (*(_DWORD *)(v146 + 8) & 0x10) != 0 )
      *v21 |= 0x400000u;
  }
  if ( (*v21 & 0x40) != 0 )
  {
    v147 = *(_WORD *)v19;
    if ( ((*(_WORD *)v19 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v147 - 16) & 0xFFFD) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658696LL);
          NewFile = -1073741811;
          goto LABEL_480;
        }
        goto LABEL_496;
      }
      if ( v147 == 16 )
      {
        v153 = *(__int64 **)(*(_QWORD *)(a3 + 32) + 96LL);
        if ( !v153[1] )
        {
          v150 = *v153;
          v148 = v293;
          goto LABEL_458;
        }
      }
      if ( v147 != 18 || (v149 = *(__int64 **)(*(_QWORD *)(a3 + 32) + 96LL), *(__int64 *)((char *)v149 + 10)) )
      {
        if ( !*(_QWORD *)(v13 + 160) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658691LL);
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
          v145 = 658682LL;
          goto LABEL_479;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 8672));
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
        v148 = v293;
        goto LABEL_459;
      }
      v148 = v293;
    }
    else
    {
      v148 = v293;
      v149 = *(__int64 **)(*(_QWORD *)(v293 + 32) + 96LL);
      if ( v147 == 8 )
      {
        v150 = *v149;
LABEL_458:
        v291 = v150;
LABEL_459:
        *(_QWORD *)(*(_QWORD *)(a3 + 32) + 96LL) = 0LL;
        *(_WORD *)(*(_QWORD *)(a3 + 32) + 88LL) = 0;
        v151 = NtfsOpenFcbById(v5, (__int64)v274, 0LL, v291, &NtfsEmptyString, 0, v6);
        NewFile = v151;
        v268 = v151;
        if ( v151 != 259 && v151 != 871 )
        {
          v152 = *(_DWORD *)(v148 + 156);
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 8LL) + 8LL) + 12LL) & 1) != 0 )
            v19 = v152 & 0xFFFFFFEF;
          else
            v19 = v152 | 0x10u;
          *(_DWORD *)(v148 + 156) = v19;
          v36 = v298;
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 96LL) = *(_QWORD *)(v298 + 8);
          *(_WORD *)(*(_QWORD *)(a3 + 32) + 88LL) = *(_WORD *)v36;
        }
        v281 = 512LL;
        goto LABEL_397;
      }
    }
    v150 = *(__int64 *)((char *)v149 + 2);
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
      v157 = *(_QWORD *)(a3 + 32);
      v31 = v157;
      if ( *(_WORD *)(v157 + 88) > 2u && *(_WORD *)(*(_QWORD *)(v157 + 96) + 2LL) == 92 )
      {
        NewFile = -1073741773;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_480;
        v145 = 658766LL;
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
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658782LL);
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
      v143 = *(_QWORD *)(a3 + 32);
      v144 = *(unsigned __int16 *)(v143 + 88);
      if ( (_WORD)v144 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v143 + 96) + 2 * (v144 >> 1) - 2) == 92 )
        {
          NewFile = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            v145 = 658804LL;
LABEL_479:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewFile, v145);
            goto LABEL_480;
          }
          goto LABEL_480;
        }
      }
    }
  }
  v33 = *(_DWORD *)(v293 + 156);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 8LL) + 8LL) + 12LL) & 1) != 0 )
    v34 = v33 & 0xFFFFFFEF;
  else
    v34 = v33 | 0x10;
  *(_DWORD *)(v293 + 156) = v34;
  StartingNode = NtfsFindStartingNode(
                   v5,
                   (__int64)v274,
                   &RemainingName,
                   v316,
                   &v295,
                   &v282,
                   &v297,
                   (unsigned __int16 *)v6);
  NewFile = StartingNode;
  v268 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v281 = 512LL;
    goto LABEL_397;
  }
  if ( !RemainingName.Length )
  {
    v281 = 512LL;
LABEL_397:
    v133 = NewFile == 0;
    goto LABEL_398;
  }
  v286 = StartingNode;
  *v21 |= 0x2000u;
  v281 = 512LL;
LABEL_58:
  v38 = *v21;
  while ( 1 )
  {
    v39 = 0LL;
    v318 = 0LL;
    if ( (v38 & 0x80000) == 0 )
    {
      if ( (v38 & 0x200) == 0 )
        goto LABEL_64;
      v20 = *(_QWORD *)(v6 + 184);
      v40 = *(_QWORD *)(v6 + 96);
      v300 = 0;
      v307 = 0;
      if ( !*(_QWORD *)(v40 + 320) || TxfUseCurrentFileInfo(v5, v40, 1, v20) )
      {
        v41 = *(_DWORD *)(v40 + 176);
        v300 = v41;
        v307 = *(_DWORD *)(v40 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v40, &v300, &v307);
        LOWORD(v41) = v300;
      }
      if ( (v41 & 0x400) == 0 )
        goto LABEL_64;
    }
    v105 = 1;
    v283 = 1;
    v106 = *v21;
    if ( (*v21 & 0x80000) == 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v6 + 96), 0, 1u, *(_QWORD *)(v6 + 184));
      NtfsLookupOpenReparseEcp(v5, v6, CurrentFileInfo, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) != 0
        && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v6 + 200)) )
      {
        v108 = 1;
        v121 = *(_QWORD *)(v6 + 216);
        if ( !v121 || (*(_DWORD *)(v121 + 20) & 2) == 0 )
          goto LABEL_315;
      }
      else
      {
        v108 = 0;
        v109 = *(_QWORD *)(v6 + 216);
        if ( v109 && (*(_DWORD *)(v109 + 20) & 0x10) == 0 )
        {
LABEL_315:
          *v21 |= 0x20000u;
LABEL_266:
          v110 = *v21;
          if ( v108 )
          {
            v122 = *(_QWORD *)(v6 + 216);
            if ( !v122 || (*(_DWORD *)(v122 + 20) & 4) == 0 )
              goto LABEL_317;
          }
          else
          {
            v111 = *(_QWORD *)(v6 + 216);
            if ( v111 && (*(_DWORD *)(v111 + 20) & 0x10) == 0 )
            {
LABEL_317:
              v112 = v110 | 0x40000;
              goto LABEL_269;
            }
          }
          v112 = v110 & 0xFFFBFFFF;
LABEL_269:
          *v21 = v112;
          v36 = v112 & 0x60000;
          LOBYTE(v106) = v112;
          if ( (v112 & 0x60000) != 0 )
          {
            v105 = 0;
            v283 = 0;
            if ( (_DWORD)v36 != 393216 )
            {
              LOBYTE(v106) = v112;
              *v21 = v112 | 0x80000;
              v39 = RemainingName;
              v318 = RemainingName;
            }
          }
          goto LABEL_270;
        }
      }
      *v21 &= ~0x20000u;
      goto LABEL_266;
    }
LABEL_270:
    if ( v105 )
    {
      if ( (v106 & 0x10) != 0 )
      {
        v123 = *(_QWORD *)(v6 + 96);
        if ( (*(_DWORD *)(v123 + 176) & 0x10000000) != 0 )
          NtfsAccessCheck(v5, v6, v123, 0, (__int64)v274, 32, 1, 0, 1);
        else
          NtfsAccessCheck(v5, v6, v123, 0, (__int64)v274, 1179785, 1, 0, 0);
      }
      if ( *(_QWORD *)(v6 + 136) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 260LL, 659114LL);
        NewFile = 260;
        v268 = 260;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
        goto LABEL_397;
      }
      v113 = *(_WORD *)(v6 + 66);
      v114 = *(_WORD *)(v6 + 64);
      v115 = v113 + v114;
      if ( v113 )
      {
        v115 += 4;
      }
      else if ( v114 )
      {
        v115 += 2;
      }
      if ( RemainingName.Length )
        v115 += 2;
      ReparsePointValue = NtfsGetReparsePointValue(v5, v6, v274, *(_QWORD *)(v6 + 96), RemainingName.Length + v115, 0);
      NewFile = ReparsePointValue;
      v268 = ReparsePointValue;
      if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
        goto LABEL_397;
    }
LABEL_64:
    v42 = (_QWORD *)(v6 + 96);
    v288 = (_QWORD *)(v6 + 96);
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) == 0 )
    {
      NewFile = -1073741766;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659173LL);
      v268 = -1073741766;
      v5 = v269;
      v271 = (_DWORD *)v269;
      v6 = v272;
      goto LABEL_397;
    }
    Path = RemainingName;
    FsRtlDissectName(&Path, &FirstName, &RemainingName);
    if ( RemainingName.Length && *RemainingName.Buffer == 92 )
    {
      NewFile = -1073741773;
      v268 = -1073741773;
      goto LABEL_397;
    }
    v36 = 510LL;
    if ( FirstName.Length > 0x1FEu )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659202LL);
        v268 = -1073741766;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659198LL);
        v268 = -1073741773;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
      }
      goto LABEL_397;
    }
    if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659216LL);
        v268 = -1073741766;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659224LL);
        v268 = -1073741773;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
      }
      goto LABEL_397;
    }
    Scb = NtfsCreateScb(v5, *v42, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *(_QWORD *)v292 = Scb;
    if ( (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 16LL) & 0x400) != 0 )
    {
      v90 = *(_QWORD *)(v6 + 232);
      if ( v90 && *(_WORD *)v90 >= 8u && (*(_DWORD *)(v90 + 4) & 0x10) != 0 )
      {
        NewFile = -1073740614;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226682LL, 659267LL);
        v268 = -1073740614;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
        goto LABEL_397;
      }
      *v21 |= 0x1000u;
    }
    v44 = v6 + 128;
    v36 = *(_QWORD *)(v6 + 128);
    if ( v36 && !*(_WORD *)(Scb + 624) && *(_WORD *)(v36 + 624) )
      NtfsUpdateNormalizedName(v5, v36, Scb, 0LL, 0);
    v45 = v282;
    if ( v282 )
    {
      v36 = (unsigned int)*v21;
      if ( (*(_DWORD *)(*(_QWORD *)(v282 + 48) + 4LL) & 0x20100) == 0 && (v36 & 0x201000) == 0 )
      {
        v46 = *(_DWORD *)(v6 + 84);
        if ( !v46
          || RemainingName.Length
          || (*(_BYTE *)(v282 + 4) & 0x20) != 0
          || (v36 & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v282 + 192) + 65LL) & 3) == 2 )
        {
          v42 = v288;
          goto LABEL_74;
        }
        v294 = *(_DWORD *)(v6 + 80);
        v75 = (_DWORD *)(v280 + 4976);
        if ( !*(_WORD *)(*(_QWORD *)(v282 + 24) + 624LL) )
          goto LABEL_337;
        PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
        v77 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v5 = (__int64)v271;
LABEL_337:
          v42 = v288;
          goto LABEL_74;
        }
        PoolWithTag[4] = v294;
        PoolWithTag[5] = v46;
        *((_QWORD *)PoolWithTag + 1) = v45;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v271 || (v271[3] & 0x100000) == 0) )
        {
          *(_QWORD *)v266 = v45 + 72;
          HIDWORD(v265) = HIDWORD(v45);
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
        v78 = v77[4];
        v79 = v78 & (*v75 - 1);
        if ( v79 < v75[1] )
          v79 = v78 & (2 * *v75 - 1);
        v80 = &v75[2 * (v79 >> 10)];
        v81 = 16LL * (v79 & 0x3FF);
        ExAcquirePushLockExclusiveEx(v81 + *((_QWORD *)v80 + 3) + 8LL, 0LL);
        *(_QWORD *)v77 = *(_QWORD *)(v81 + *((_QWORD *)v80 + 3));
        *(_QWORD *)(v81 + *((_QWORD *)v80 + 3)) = v77;
        ExReleasePushLockEx(v81 + *((_QWORD *)v80 + 3) + 8LL, 0LL);
        ExReleasePushLockEx(v75 + 4, 0LL);
        *(_DWORD *)(v45 + 184) = v294;
        v42 = v288;
        if ( (*(_DWORD *)(v45 + 4) & 0x20) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v45 + 4), 0x20u);
        v39 = v318;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
      }
    }
LABEL_74:
    v47 = v293;
    if ( *(_QWORD *)v44 )
    {
      *v21 &= ~0x400u;
      v48 = *v21;
    }
    else
    {
      v48 = *(_DWORD *)(v293 + 156);
    }
    if ( (v48 & 0x2000) == 0 )
    {
      NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(*(_QWORD *)v44 + 168LL));
      *(_QWORD *)v44 = 0LL;
      v48 = *(_DWORD *)(v47 + 156);
    }
    if ( (v48 & 0x10) != 0 )
      NtfsAccessCheck(v5, v6, *v42, 0, (__int64)v274, 32, 1, 0, 1);
    v306 = 0;
    v49 = 1;
    v284 = 1;
    v50 = 1;
    v275 = 1;
    Length = FirstName.Length;
    if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
    {
      v275 = 0;
LABEL_303:
      NewFile = -1073741773;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659370LL);
      v268 = -1073741773;
      v5 = v269;
      v271 = (_DWORD *)v269;
      v6 = v272;
      goto LABEL_397;
    }
    v52 = FirstName.Length >> 1;
    v20 = 0LL;
    v306 = 0;
    while ( (unsigned int)v20 < v52 )
    {
      LOWORD(v294) = 0;
      v53 = FirstName.Buffer[(unsigned int)v20];
      LOWORD(v294) = v53;
      if ( v53 <= 0xFFu && (v53 & 0x80u) == 0 )
      {
        v19 = v53;
        v36 = (__int64)FsRtlLegalAnsiCharacterArray;
        if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v53) & 4) == 0 )
        {
LABEL_92:
          v50 = 0;
          v275 = 0;
          break;
        }
      }
      if ( v53 != 46 )
      {
        if ( v53 == 58 || v53 == 92 )
          goto LABEL_92;
        v49 = 0;
        v284 = 0;
      }
      v20 = (unsigned int)(v20 + 1);
      v306 = v20;
    }
    if ( v49 && v52 - 1 <= 1 )
    {
      v50 = 0;
      v275 = 0;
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
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v292 + 168LL) + 16LL) & 0x400) == 0) )
    {
      v57 = 1;
      v312 = 1;
    }
    else
    {
      v57 = 0;
      v312 = 0;
    }
    v58 = Length + 66;
    LODWORD(v288) = v58;
    if ( v58 <= v289 )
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
      LODWORD(v288) = v59;
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v59, 0x4146744Eu);
      v289 = v59;
LABEL_110:
      v60 = *(_QWORD *)v292;
      v61 = P;
      *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v292 + 168LL) + 8LL);
      v61[32] = (unsigned __int8)(FirstName.Length >> 1);
      memmove(v61 + 33, FirstName.Buffer, FirstName.Length);
      p_Next = &v54->Next;
      v5 = (__int64)v271;
      IndexEntry = NtfsFindIndexEntry(v271, v60, (__int64)v61, v57, (__int64)v322, &Bcb, v310, p_Next);
      goto LABEL_111;
    }
    IndexEntry = 0;
    v5 = (__int64)v271;
    v60 = *(_QWORD *)v292;
LABEL_111:
    v285 = IndexEntry;
    v63 = v293;
    v19 = *(unsigned int *)(v293 + 156);
    if ( IndexEntry )
      v19 = (unsigned int)v19 | 0x4000;
    else
      LODWORD(v19) = v19 & 0xFFFFBFFF;
    *(_DWORD *)(v293 + 156) = v19;
    if ( *(_DWORD *)(v5 + 20) )
    {
      NtfsCheckpointCurrentTransaction(v5);
      NtfsReleaseSharedResources(v5);
      v19 = *(unsigned int *)(v63 + 156);
    }
    *v21 = v19 & 0xFFEFFFFF;
    if ( !*(_QWORD *)(v60 + 512) )
      goto LABEL_116;
    v118 = 0;
    if ( (v19 & 0x20) != 0
      && ((v117 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v117 >= 8u && (*(_DWORD *)(v117 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)(v60 + 168) + 16LL) & 0x400) == 0) )
    {
      v118 = 1;
    }
    *(_DWORD *)v266 = *(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4;
    LODWORD(v265) = v270;
    v119 = TxfCheckPathComponent(
             v5,
             v6,
             v60,
             &FirstName,
             v19 & 0x4000,
             RemainingName.Length == 0,
             v265,
             *(_QWORD *)v266,
             v19 & 0x400000,
             v118,
             &v291,
             &v278,
             &v277);
    NewFile = v119;
    v268 = v119;
    if ( v277 )
      *v21 |= 0x200000u;
    if ( !v119 )
    {
      v60 = *(_QWORD *)v292;
LABEL_116:
      v36 = RemainingName.Length;
      v64 = v310[0];
      goto LABEL_117;
    }
    if ( v119 != -1 )
      goto LABEL_397;
    if ( v278 )
    {
      *v21 |= 0x400000u;
      v124 = *v21;
    }
    else
    {
      v124 = *(_DWORD *)(v63 + 156);
    }
    *v21 = v124 | 0x4000;
    HIDWORD(v322[0]) = 0;
    NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v292 + 168LL) + 8LL));
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v64 = 0LL;
    v310[0] = 0LL;
    NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v6 + 96));
    *(_QWORD *)(v6 + 96) = 0LL;
    v60 = 0LL;
    *(_QWORD *)v292 = 0LL;
    *v21 &= ~0x400u;
    v125 = *v21 | 0x100000;
    *v21 = v125;
    v36 = RemainingName.Length;
    if ( !RemainingName.Length )
    {
      *v21 = v125 | 0x40;
      v126 = NtfsOpenFcbById(v5, (__int64)v274, 0LL, v291, v316, 0, v6);
      NewFile = v126;
      v268 = v126;
      if ( v126 != 259 && v126 != 871 )
      {
        v127 = *(_QWORD *)(v6 + 112);
        if ( v127 )
        {
          if ( (*(_DWORD *)(v127 + 8) & 8) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 112) + 8LL), 8u);
          v5 = v269;
          v6 = v272;
          v271 = (_DWORD *)v269;
          NewFile = v268;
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
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659751LL);
        v268 = -1073741766;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
        goto LABEL_397;
      }
      v20 = *(_QWORD *)(v6 + 184);
      v67 = *(_QWORD *)(v6 + 96);
      v301 = 0;
      v308 = 0;
      if ( !*(_QWORD *)(v67 + 320) || TxfUseCurrentFileInfo(v5, v67, 1, v20) )
      {
        v68 = *(_DWORD *)(v67 + 176);
        v301 = v68;
        v308 = *(_DWORD *)(v67 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v67, &v301, &v308);
        LOWORD(v68) = v301;
      }
      if ( (v68 & 0x400) != 0 )
      {
        v128 = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v6 + 96), 0, 1u, *(_QWORD *)(v6 + 184));
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v128) )
        {
          NewFile = -1073741183;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 659773LL);
          v268 = -1073741183;
          v5 = v269;
          v271 = (_DWORD *)v269;
          v6 = v272;
          goto LABEL_397;
        }
      }
      v19 = v270;
      if ( v270 == 1 || v270 == 4 )
      {
        NewFile = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659778LL);
        v268 = -1073741772;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
        goto LABEL_397;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 1) != 0 && v270 == 5 )
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659786LL);
        v268 = -1073741773;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
        goto LABEL_397;
      }
      if ( (*(_DWORD *)(v280 + 4) & 0x2000000) != 0 )
      {
        NewFile = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 659791LL);
        v268 = -1073741662;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
        goto LABEL_397;
      }
    }
    v70 = *v21;
    *v21 &= ~0x80000u;
    if ( !RemainingName.Length )
      break;
    if ( (v70 & 0x100000) != 0 )
      goto LABEL_205;
    v91 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v292 + 168LL) + 8LL);
    v92 = *(_DWORD *)(v5 + 288);
    if ( v92 != 1 )
    {
      if ( v92 != 2 )
      {
        if ( v92 != 3 )
        {
          if ( v92 != 4 )
            goto LABEL_202;
          v93 = v5 + 344;
          if ( *(_DWORD *)(*(_QWORD *)(v5 + 344) + 44LL) == v91 )
            goto LABEL_197;
        }
        v93 = v5 + 328;
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 328) + 44LL) == v91 )
        {
LABEL_197:
          if ( v93 )
          {
            v94 = *(void **)(v93 + 8);
            if ( v94 )
            {
              CcUnpinData(v94);
              *(_QWORD *)(v93 + 8) = 0LL;
              v92 = *(_DWORD *)(v313 + 288);
            }
            *(_DWORD *)(v5 + 288) = v92 - 1;
            v95 = (_OWORD *)(16LL * (unsigned int)(v92 - 1) + v5 + 296);
            if ( v95 != (_OWORD *)v93 )
              *(_OWORD *)v93 = *v95;
          }
          goto LABEL_202;
        }
      }
      v93 = v5 + 312;
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 312) + 44LL) == v91 )
        goto LABEL_197;
    }
    v93 = v5 + 296;
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 296) + 44LL) == v91 )
      goto LABEL_197;
LABEL_202:
    v291 = *(_QWORD *)v64;
    v279 = *(_BYTE *)(v64 + 81);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v310[0] = 0LL;
LABEL_205:
    v96 = ListEntry;
    v309 = 0;
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      *((_WORD *)&v96[20].Next + 5) &= ~1u;
    }
    if ( v96[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v96[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      Next = v96[22].Next;
      if ( LOWORD(Next->Next) == 1794 )
        v132 = (struct _ERESOURCE *)(*((_QWORD *)&Next[6].Next + 1) + 64LL);
      else
        v132 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
      ExReleaseResourceLite(v132);
      v96[22].Next = 0LL;
      v5 = v269;
      v271 = (_DWORD *)v269;
      v6 = v272;
    }
    for ( i = 0; ; ++i )
    {
      v309 = i;
      if ( i >= *((unsigned __int16 *)&v96[20].Next + 4) )
        break;
      v98 = (unsigned __int64)i << 6;
      v99 = *(_SLIST_ENTRY **)((char *)&v96[6].Next->Next + v98);
      if ( v99 )
      {
        CcUnpinData(v99);
        *(_SLIST_ENTRY **)((char *)&v96[6].Next->Next + v98) = 0LL;
      }
    }
    v100 = v96[1].Next;
    if ( v100 )
    {
      CcUnpinData(v100);
      v96[1].Next = 0LL;
    }
    v101 = (void *)*((_QWORD *)&v96[2].Next + 1);
    if ( v101 )
    {
      CcUnpinData(v101);
      *((_QWORD *)&v96[2].Next + 1) = 0LL;
    }
    v102 = (void *)*((_QWORD *)&v96[4].Next + 1);
    if ( v102 )
    {
      CcUnpinData(v102);
      *((_QWORD *)&v96[4].Next + 1) = 0LL;
    }
    memset(v96, 0, 0x58uLL);
    v103 = *(_QWORD *)v292;
    *(_QWORD *)(v6 + 128) = *(_QWORD *)v292;
    v282 = NtfsOpenSubdirectory(v5, v103, &v291, (int)&FirstName, v279, v6, &v297);
    v21 = (int *)(v6 + 156);
    *(_DWORD *)(v6 + 156) |= 0x200u;
    v36 = v282;
    if ( v282
      && ((*(_DWORD *)(v282 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v282 + 192) + 65LL) & 3) != 0
       && (v104 = *(unsigned int *)(*(_QWORD *)(v282 + 48) + 4LL), (v104 & 0x20) != 0))
      || !*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL) )
    {
      if ( !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v5, v6, *(_QWORD *)(v6 + 96)) )
      {
        NewFile = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 659897LL);
        v268 = -1073741738;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
        goto LABEL_397;
      }
      v36 = v282;
    }
    if ( v36 )
    {
      LOBYTE(v104) = (*(_DWORD *)(*(_QWORD *)(v36 + 48) + 4LL) & 0x20100) == 0;
      if ( ((unsigned __int8)v104 & ((*(_DWORD *)(v293 + 156) & 0x200000) == 0)) != 0 )
      {
        NtfsInsertPrefix(v104, v36, v19);
        v36 = v282;
      }
      *(_OWORD *)(v36 + 152) = *(_OWORD *)v322;
      *(_QWORD *)(v36 + 168) = v323;
      if ( (*(_BYTE *)(*(_QWORD *)(v282 + 192) + 65LL) & 3) == 2 )
        *v21 |= 1u;
      *v21 &= ~0x2000u;
      v38 = *v21;
    }
    else
    {
      v38 = *(_DWORD *)(v293 + 156) | 0x2000;
      *v21 = v38;
    }
  }
  if ( (v70 & 0x4000) != 0 )
  {
    v71 = ListEntry;
    v311 = 0;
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
      v129 = v71[22].Next;
      if ( LOWORD(v129->Next) == 1794 )
        v130 = (struct _ERESOURCE *)(*((_QWORD *)&v129[6].Next + 1) + 64LL);
      else
        v130 = (struct _ERESOURCE *)*((_QWORD *)&v129->Next + 1);
      ExReleaseResourceLite(v130);
      v71[22].Next = 0LL;
      v5 = v269;
      v271 = (_DWORD *)v269;
      v6 = v272;
    }
    for ( j = 0; ; ++j )
    {
      v311 = j;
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
    v82 = v71[6].Next;
    if ( v82 != &v71[7] )
      ExFreePoolWithTag(v82, 0);
    v83 = v71[1].Next;
    if ( v83 )
    {
      CcUnpinData(v83);
      v71[1].Next = 0LL;
    }
    v84 = (void *)*((_QWORD *)&v71[2].Next + 1);
    if ( v84 )
    {
      CcUnpinData(v84);
      *((_QWORD *)&v71[2].Next + 1) = 0LL;
    }
    v85 = (void *)*((_QWORD *)&v71[4].Next + 1);
    if ( v85 )
    {
      CcUnpinData(v85);
      *((_QWORD *)&v71[4].Next + 1) = 0LL;
    }
    v86 = ListEntry;
    ++dword_1C00AF15C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C00AF150 )
    {
      ++dword_1C00AF160;
      ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00AF178)(v86);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v86);
    }
    ListEntry = 0LL;
    v87 = *(_QWORD *)v292;
    *(_QWORD *)(v6 + 128) = *(_QWORD *)v292;
    if ( *(_QWORD *)(v6 + 136) && ((*(_DWORD *)(v6 + 152) - 68) & 0xFFFFFFFD) == 0 && !*(_QWORD *)(v6 + 208) )
      LOBYTE(v273) = 0;
    v88 = (_QWORD *)v310[0];
    NewFile = NtfsOpenFile(
                (_DWORD *)v5,
                (__int64)v274,
                v87,
                v310[0],
                &Bcb,
                (__int64)&FirstName,
                v316,
                v295,
                v322,
                v6,
                &v297,
                (char *)&v273);
    v268 = NewFile;
    if ( NewFile == -1073741792 )
    {
      v268 = NtfsFillStatInfoFromMftRecord(
               v5,
               (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32LL),
               *(_QWORD *)(v6 + 136),
               *(_DWORD **)(v6 + 144),
               *(_DWORD *)(v6 + 152),
               v88);
      if ( v268 < 0 )
      {
        LOBYTE(v273) = 1;
        NewFile = NtfsOpenFile(
                    (_DWORD *)v5,
                    (__int64)v274,
                    v87,
                    (__int64)v88,
                    &Bcb,
                    (__int64)&FirstName,
                    v316,
                    v295,
                    v322,
                    v6,
                    &v297,
                    (char *)&v273);
        v268 = NewFile;
      }
      else
      {
        BYTE1(v273) = 1;
        NewFile = v268;
        if ( NtfsStatusDebugFlags && v268 && v268 != 294 && (unsigned int)(v268 - 298) > 1 && v268 != 259 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v268, 660078LL);
        v120 = v274;
        *((_DWORD *)v274 + 12) = v268;
        v120[7] = **(unsigned int **)(v6 + 144);
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
      }
    }
  }
  else
  {
    *(_QWORD *)(v6 + 128) = *(_QWORD *)v292;
    if ( *(_QWORD *)(v6 + 136) )
    {
      NewFile = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659977LL);
      v268 = -1073741772;
      v5 = v269;
      v271 = (_DWORD *)v269;
      v6 = v272;
    }
    else
    {
      NewFile = NtfsCreateNewFile(
                  v5,
                  v305,
                  (__int64)&FirstName,
                  (__int64)v316,
                  v295,
                  (__int64)&ListEntry,
                  v6,
                  (__int64)&v297);
      v268 = NewFile;
    }
    *v21 |= 2u;
  }
  v89 = v280;
  v133 = NewFile == 0;
  if ( NewFile >= 0 )
  {
    if ( *(_QWORD *)(v6 + 184) && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryTxf(v89);
    goto LABEL_397;
  }
LABEL_398:
  if ( v133 )
  {
    if ( v286 <= 0 || (NewFile = 0, v286 == 264) )
      NewFile = v286;
    v268 = NewFile;
  }
  if ( NewFile == 259 || NewFile == 871 )
  {
    v5 = 0LL;
    v271 = 0LL;
    v269 = 0LL;
    v274 = 0LL;
    v6 = 0LL;
    v272 = 0LL;
  }
  else
  {
LABEL_404:
    *(_DWORD *)(v6 + 156) |= 0x100u;
    v134 = *(_QWORD *)(v5 + 136);
    v135 = *(unsigned int *)(v134 + 16);
    if ( (int)v135 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v135 >= 0xFFFFFFED
        || (_DWORD)v135 == -1073741802
        || (unsigned int)(v135 + 2147483643) <= 1
        || (_DWORD)v135 == -1073741608 )
      {
        v158 = v269;
      }
      else
      {
        v158 = v269;
        NtfsStatusTraceAndDebugInternal(v269, v135, 660162LL);
      }
      NtfsRaiseStatusInternal(v158, *(_DWORD *)(*(_QWORD *)(v5 + 136) + 16LL), 0, 0, 660162LL);
    }
    if ( NewFile < 0 && *(_DWORD *)(v134 + 20) )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v268 < 0xFFFFFFED
        && v268 != -1073741802
        && (unsigned int)(v268 + 2147483643) > 1
        && v268 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v269, (unsigned int)v268, 660162LL);
      }
      NtfsRaiseStatusInternal(v269, v268, 0, 0, 660162LL);
    }
    v136 = *(_QWORD *)(v5 + 96);
    v36 = *(unsigned int *)(v5 + 12);
    if ( (v36 & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v5 + 248) )
      {
        NtfsWriteUsnJournalChanges(v5);
        LODWORD(v36) = *(_DWORD *)(v313 + 12);
      }
      if ( (v36 & 4) != 0 )
        NtfsUpdateStandardInformationForExclusiveFcbs(v5);
      NtfsCommitCurrentTransaction(v5);
      while ( 1 )
      {
        v137 = *(_QWORD **)(v5 + 160);
        if ( v137 == (_QWORD *)(v5 + 160) )
          break;
        v159 = v137 - 2;
        NtfsAcquireExclusiveScbEx(v5, v137[2], 4);
        v160 = *(v137 - 2);
        v161 = (_QWORD *)*(v137 - 1);
        if ( *(_QWORD **)(*v159 + 8LL) != v159 || (_QWORD *)*v161 != v159 )
          goto LABEL_539;
        *v161 = v160;
        *(_QWORD *)(v160 + 8) = v161;
        v162 = v159[4];
        v163 = *(_DWORD *)(v162 + 604);
        if ( *(_DWORD *)(v162 + 600) > v163 )
        {
          *(_DWORD *)(v162 + 600) = v163;
          v162 = v159[4];
        }
        *(_DWORD *)(v162 + 604) = -1;
        NtfsReleaseFcbEx(v5, *(_QWORD *)(v159[4] + 168LL), 0);
        v164 = *v137;
        v165 = (_QWORD *)v137[1];
        if ( *(_QWORD **)(*v137 + 8LL) != v137 || (_QWORD *)*v165 != v137 )
LABEL_539:
          __fastfail(3u);
        *v165 = v164;
        *(_QWORD *)(v164 + 8) = v165;
        if ( *((_DWORD *)v159 + 10) == 32 )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v137 - 2);
        else
          ExFreePoolWithTag(v137 - 2, 0);
      }
      *(_QWORD *)(v5 + 176) = 0LL;
      if ( !*(_DWORD *)(v136 + 4856) )
      {
        v138 = *(_DWORD *)(v5 + 4);
        if ( (v138 & 0x2000) != 0 )
        {
          *(_DWORD *)(v5 + 4) = v138 & 0xFFFFDFFF;
          NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v136 + 40) + 168LL), 0);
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
        v141 = k[10];
        if ( v141 )
        {
          k[3] = *(_QWORD *)(v141 + 24);
          v142 = *(_QWORD *)(v141 + 176);
          if ( v141 == *(_QWORD *)(v142 + 48) || v141 == *(_QWORD *)(v142 + 208) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v141 + 608), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v141 + 640), 0LL);
          }
          k[4] = *(_QWORD *)(v141 + 32);
          k[5] = *(_QWORD *)(v141 + 40);
          k[6] = *(_QWORD *)(v141 + 448);
          k[7] = *(_QWORD *)(v141 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v141 + 168) + 4LL) & 4) != 0 )
          {
            k[8] = 0x7FFFFFFFFFFFFFFFLL;
            k[9] = 0LL;
          }
          *((_DWORD *)k + 22) = *(_DWORD *)(v141 + 184) & 0x208;
        }
      }
    }
  }
  v140 = v274;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v166 = ListEntry;
  if ( ListEntry )
  {
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      *((_WORD *)&v166[20].Next + 5) &= ~1u;
    }
    if ( v166[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v166[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v255 = v166[22].Next;
      if ( LOWORD(v255->Next) == 1794 )
        v256 = (struct _ERESOURCE *)(*((_QWORD *)&v255[6].Next + 1) + 64LL);
      else
        v256 = (struct _ERESOURCE *)*((_QWORD *)&v255->Next + 1);
      ExReleaseResourceLite(v256);
      v166[22].Next = 0LL;
      NewFile = v268;
      v5 = v269;
      v271 = (_DWORD *)v269;
      v6 = v272;
    }
    for ( m = 0; m < *((unsigned __int16 *)&v166[20].Next + 4); ++m )
    {
      v195 = (unsigned __int64)m << 6;
      v196 = *(_SLIST_ENTRY **)((char *)&v166[6].Next->Next + v195);
      if ( v196 )
      {
        CcUnpinData(v196);
        *(_SLIST_ENTRY **)((char *)&v166[6].Next->Next + v195) = 0LL;
      }
    }
    v197 = v166[6].Next;
    if ( v197 != &v166[7] )
      ExFreePoolWithTag(v197, 0);
    v198 = v166[1].Next;
    if ( v198 )
    {
      CcUnpinData(v198);
      v166[1].Next = 0LL;
    }
    v199 = (void *)*((_QWORD *)&v166[2].Next + 1);
    if ( v199 )
    {
      CcUnpinData(v199);
      *((_QWORD *)&v166[2].Next + 1) = 0LL;
    }
    v200 = (void *)*((_QWORD *)&v166[4].Next + 1);
    if ( v200 )
    {
      CcUnpinData(v200);
      *((_QWORD *)&v166[4].Next + 1) = 0LL;
    }
    v201 = ListEntry;
    ++dword_1C00AF15C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C00AF150 )
    {
      ++dword_1C00AF160;
      ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00AF178)(v201);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v201);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NewFile == 259 )
    return (unsigned int)NewFile;
  if ( NewFile != 871 )
  {
    v167 = (_DWORD *)(v6 + 156);
    if ( (*(_DWORD *)(v6 + 156) & 0x400) != 0 )
    {
      v211 = *(_QWORD *)(v6 + 128);
      if ( !v211 || (v226 = *(_QWORD *)(v211 + 168), v226 == *(_QWORD *)(v6 + 96)) )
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
        NtfsReleaseFcbWithPaging(v5, v226);
      }
    }
    if ( NewFile < 0 || NewFile == 260 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x10000) != 0 && NewFile != -1073739511 )
      {
        v20 = *(_QWORD *)(v6 + 104);
        if ( v20 )
        {
          if ( (v227 = *(_DWORD *)(v20 + 240), v227 == 128) && *(_WORD *)v20 == 1797
            || v227 == 160
            && *(_WORD *)(v20 + 248) == 8
            && **(_QWORD **)(v20 + 256) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)v20 - 1795) <= 1u )
          {
            v228 = *(_QWORD *)(v5 + 104);
            v319[4] = 13LL;
            v319[0] = v5;
            v319[1] = v228;
            v319[2] = v20 + 88;
            v319[3] = v20;
            FsRtlCheckOplockEx2(
              v20 + 88,
              v228,
              4LL,
              0LL,
              0LL,
              0LL,
              0LL,
              -2400000000LL,
              v319,
              NtfsFsRtlOplockNotifyCallback);
          }
        }
      }
      if ( (*v167 & 0x100) != 0 )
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
      v202 = *(_QWORD *)(v6 + 96);
      if ( v202 )
      {
        v212 = *(_DWORD *)(v202 + 8);
        if ( v212 == 6 || !v212 )
        {
          NtfsReleaseFcbEx(v5, v202, 0);
        }
        else
        {
          v276 = 0;
          v213 = *(_QWORD *)(v6 + 104);
          if ( !v213 )
            v213 = *(_QWORD *)(v6 + 96);
          NtfsTeardownStructures(v5, v213, (__int64)&v276);
        }
      }
      if ( NewFile == 260 || NewFile == -1073741432 || NewFile == -1073741608 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v6 + 40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v6 + 44);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 16LL) = *(_DWORD *)(v6 + 48);
      }
      v203 = v305;
      v204 = *(void **)(v305 + 8);
      if ( v204 && *(void **)(v298 + 8) != v204 )
      {
        ExFreePoolWithTag(v204, 0);
        *(_QWORD *)(v203 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL) = *(_OWORD *)v298;
      *(_DWORD *)(v5 + 4) &= ~1u;
    }
    else
    {
      if ( !BYTE1(v273) )
      {
        v168 = *(_QWORD *)(v6 + 104);
        if ( *(_WORD *)(v168 + 248) && *(_DWORD *)(v168 + 240) == 128 )
        {
          v214 = NtfsTelemetryGuard(0x200u);
          v169 = v280;
          if ( v214 )
            NtfsTelemetryNamedStreams(v280, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 32LL));
        }
        else
        {
          v169 = v280;
        }
        if ( (unsigned int)dword_1C0095078 <= 5 )
        {
          _InterlockedIncrement(&TelemetryGlobalData);
          NewFile = v268;
          v5 = v269;
          v271 = (_DWORD *)v269;
          v6 = v272;
        }
        else
        {
          HighLimit = 0LL;
          LowLimit = 0LL;
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit < 0x200 )
          {
            _InterlockedIncrement(&dword_1C0095EA4);
            NewFile = v268;
            v5 = v269;
            v271 = (_DWORD *)v269;
            v6 = v272;
          }
          else
          {
            NtfsTelemetryCreateFile(v169, v6, v270);
          }
        }
        v170 = *(_QWORD *)(v6 + 112);
        if ( v170 && (*(_DWORD *)(v170 + 4) & 0x40000) != 0 || (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x1000) != 0 )
        {
          CurrentProcess = IoGetCurrentProcess();
          ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
          FsLibTelemetryAddDeleteFileTableEntry(v169 + 9600, ProcessImageFileName);
        }
      }
      if ( *(_QWORD *)(v6 + 208) )
        NtfsQueryInformationForCreate(v5, v36, v6);
      v171 = *(_QWORD *)(v298 + 8);
      if ( v171 && v171 != *(_QWORD *)(v305 + 8) && v171 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 96LL) )
        ExFreePoolWithTag((PVOID)v171, 0);
      v20 = *(_QWORD *)(v6 + 136);
      if ( v20 )
      {
        if ( !BYTE1(v273) )
        {
          CaseSensitiveInfo = 0;
          LODWORD(v296) = **(_DWORD **)(v6 + 144);
          v209 = *(_DWORD *)(v6 + 152);
          if ( v209 == 34 )
          {
            NtfsFillNetworkOpenInfo(v5, v6, 0LL, v20, *(_QWORD **)(v6 + 104), 0LL);
            v274[7] = 56LL;
            **(_DWORD **)(v6 + 144) = 56;
          }
          else
          {
            v259 = v209 - 68;
            if ( v259 )
            {
              v260 = v259 - 2;
              if ( v260 )
              {
                if ( v260 == 1 )
                {
                  CaseSensitiveInfo = NtfsQueryCaseSensitiveInfo(
                                        1,
                                        (_DWORD)v274,
                                        *(_QWORD *)(v6 + 104),
                                        v6,
                                        0LL,
                                        v20,
                                        (__int64)&v296);
                  v261 = *(_DWORD **)(v6 + 144);
                  if ( CaseSensitiveInfo < 0 )
                  {
                    *v261 = 0;
                    v262 = 0LL;
                  }
                  else
                  {
                    *v261 -= v296;
                    v262 = **(unsigned int **)(v6 + 144);
                  }
                  v140[7] = v262;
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
                                      (__int64)&v296,
                                      0LL);
                if ( CaseSensitiveInfo >= 0 )
                {
                  v274[7] = 96LL;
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
                &v296,
                0LL,
                1);
              v274[7] = 72LL;
              **(_DWORD **)(v6 + 144) = 72;
            }
          }
          v268 = CaseSensitiveInfo;
          v210 = *(_QWORD *)(v6 + 104);
          if ( !*(_DWORD *)(v210 + 192) && !*(_DWORD *)(*(_QWORD *)(v210 + 168) + 260LL) )
          {
            memset(v321, 0, sizeof(v321));
            ++unk_1C00AF0D4;
            v216 = ExpInterlockedPopEntrySList(&NtfsCloseEntryLookasideList);
            if ( !v216 )
            {
              ++unk_1C00AF0D8;
              v216 = (PSLIST_ENTRY)unk_1C00AF0F0(unk_1C00AF0E4, unk_1C00AF0EC, unk_1C00AF0E8);
            }
            if ( v216 )
            {
              memset(v216, 0, 0x58uLL);
              *((_QWORD *)&v216->Next + 1) = v216;
              v216->Next = v216;
              *((_QWORD *)&v216[1].Next + 1) = v216 + 1;
              v216[1].Next = v216 + 1;
              *((_QWORD *)&v216[3].Next + 1) = v210;
              LOBYTE(v216[5].Next) = 5;
              NtfsIncrementCloseCounts(v210, 1, 0);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v210 + 168) + 104LL) + 8LL));
              v217 = *(_QWORD *)(v210 + 168);
              v218 = (__int64 *)(v210 + 152);
              v219 = *(_QWORD *)(v210 + 152);
              if ( v219 != v217 + 64 )
              {
                v236 = *(__int64 ***)(v210 + 160);
                if ( *(__int64 **)(v219 + 8) != v218
                  || *v236 != v218
                  || (*v236 = (__int64 *)v219,
                      *(_QWORD *)(v219 + 8) = v236,
                      v237 = *(_QWORD *)(v210 + 168) + 64LL,
                      v238 = *(__int64 ***)(*(_QWORD *)(v210 + 168) + 72LL),
                      *v238 != (__int64 *)v237) )
                {
                  __fastfail(3u);
                }
                *v218 = v237;
                *(_QWORD *)(v210 + 160) = v238;
                *v238 = v218;
                *(_QWORD *)(v237 + 8) = v218;
                v217 = *(_QWORD *)(v210 + 168);
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v217 + 104) + 8LL));
              if ( v5 && (v222 = *(_OWORD **)(v5 + 112)) != 0LL )
              {
                *(_OWORD *)&v321[8] = *v222;
                *(_QWORD *)v321 = &v321[8];
                v224 = &v321[8];
              }
              else
              {
                ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v221, v220);
                if ( ActivityIdThread )
                {
                  *(_OWORD *)&v321[8] = *ActivityIdThread;
                  v224 = &v321[8];
                }
                else
                {
                  v224 = 0LL;
                }
                *(_QWORD *)v321 = v224;
              }
              v225 = IoSetActivityIdThread(v224, v220);
              NtfsQueueClose(v5, (__int64)v216, 1);
              IoClearActivityIdThread(v225);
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
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)CaseSensitiveInfo, 660638LL);
          }
          *((_DWORD *)v274 + 12) = CaseSensitiveInfo;
          NewFile = CaseSensitiveInfo;
          v5 = v269;
          v271 = (_DWORD *)v269;
          v6 = v272;
        }
      }
      else
      {
        v172 = v6 + 112;
        v173 = *(_QWORD *)(*(_QWORD *)(v6 + 112) + 72LL);
        v282 = v173;
        v174 = (__int64 *)(v6 + 176);
        if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
        {
          LOBYTE(v19) = 1;
          NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v6 + 104), v19, 0LL);
          v173 = v282;
        }
        if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          v171 = *(unsigned int *)(*(_QWORD *)v172 + 4LL);
          if ( (v171 & 2) != 0 )
          {
            if ( !v173 )
              goto LABEL_570;
            --*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL);
            v171 = v282;
            if ( (*(_DWORD *)(v282 + 4) & 1) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v282 + 4), 1u);
            if ( (*(_BYTE *)(*(_QWORD *)(v282 + 192) + 65LL) & 3) != 0 )
              *(_DWORD *)(*(_QWORD *)(v282 + 48) + 4LL) |= 0x20u;
          }
          else
          {
            v171 = *(unsigned int *)(*(_QWORD *)(v6 + 104) + 184LL);
            if ( (v171 & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 104) + 184LL), 2u);
          }
          NewFile = v268;
          v271 = (_DWORD *)v269;
          v6 = v272;
        }
LABEL_570:
        if ( (*v167 & 0x20) != 0 )
        {
          v171 = *(unsigned int *)(*(_QWORD *)v172 + 4LL);
          if ( (v171 & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v172 + 4LL), 1u);
          v6 = v272;
          v271 = (_DWORD *)v269;
          NewFile = v268;
        }
        v175 = *(_QWORD *)(v6 + 232);
        if ( v175 && *(_WORD *)v175 >= 8u && (*(_DWORD *)(v175 + 4) & 8) != 0 )
        {
          v171 = *(unsigned int *)(*(_QWORD *)v172 + 4LL);
          if ( (v171 & 0x4000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v172 + 4LL), 0x4000000u);
          v6 = v272;
          v271 = (_DWORD *)v269;
          NewFile = v268;
        }
        if ( (*v167 & 0x10) != 0 )
        {
          v171 = *(unsigned int *)(*(_QWORD *)v172 + 4LL);
          if ( (v171 & 0x80u) == 0LL )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v172 + 4LL), 0x80u);
          v6 = v272;
          v271 = (_DWORD *)v269;
          NewFile = v268;
        }
        NtfsSetCcbAccessFlags(v171, (__int64)v274, v6);
        v176 = *v174;
        v177 = v280;
        if ( (*(_DWORD *)(v176 + 16) & 0x1000) == 0
          || (*(_BYTE *)(*(_QWORD *)v172 + 4LL) & 0xA) == 0xA
          || (v231 = *(_QWORD *)(v6 + 96), v231 == *(_QWORD *)(*(_QWORD *)(v280 + 136) + 168LL))
          || v231 == *(_QWORD *)(*(_QWORD *)(v280 + 152) + 168LL)
          || v231 == *(_QWORD *)(*(_QWORD *)(v280 + 160) + 168LL)
          || (*v167 |= 4u, (*(_DWORD *)(v5 + 4) & 1) != 0) )
        {
          v5 = (__int64)v271;
        }
        else
        {
          if ( (*(_DWORD *)(*(_QWORD *)v172 + 4LL) & 0x40000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v172 + 4LL), 0x40000u);
          NewFile = v268;
          v5 = v269;
          v271 = (_DWORD *)v269;
          v6 = v272;
        }
        v178 = *(_QWORD *)v172;
        if ( (*(_DWORD *)(*(_QWORD *)v172 + 4LL) & 8) == 0 )
        {
          v179 = *(_QWORD *)(v6 + 224);
          v20 = 1024LL;
          if ( !v179 || (*(_WORD *)(v179 + 2) & 0x400) == 0 )
          {
            v180 = *(_QWORD *)(v6 + 104);
            v181 = v180 + 248;
            if ( *(_WORD *)(v180 + 248) )
            {
              if ( *(_DWORD *)(v180 + 240) == 128 )
              {
                v215 = *(_DWORD *)(v180 + 496);
                if ( (v215 & 0x1A00) != 0 )
                {
                  if ( (v215 & 0x200) != 0 )
                  {
                    v257 = 6;
                  }
                  else
                  {
                    v257 = 8;
                    v258 = (v215 >> 1) & 0x400 | 0x800;
                    if ( (v215 & 0x1000) == 0 )
                      v258 = (v215 >> 1) & 0x400;
                    LODWORD(v281) = v258;
                  }
                  NtfsReportDirNotify(
                    v5,
                    *(_QWORD *)(v178 + 72),
                    v177,
                    v178 + 16,
                    *(unsigned __int16 *)(v178 + 32),
                    v181,
                    v281,
                    v257,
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
    if ( (*(_DWORD *)(v6 + 156) & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x20) == 0 )
      NtfsReleaseVcb(v5, v280);
  }
  if ( NewFile == 259 || NewFile == 871 )
    return (unsigned int)NewFile;
  if ( NewFile < 0 )
  {
    v205 = *(struct _KTRANSACTION **)(v6 + 184);
    if ( v205 )
    {
      if ( !TmIsTransactionActive(v205) )
      {
        NewFile = -1072103421;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 660797LL);
        v268 = -1072103421;
        v5 = v269;
        v271 = (_DWORD *)v269;
        v6 = v272;
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
  {
    if ( NewFile >= 0 )
    {
      NewFile = NtfsCompleteLargeAllocation(
                  v5,
                  (_DWORD)v274,
                  v282,
                  *(_QWORD *)(v6 + 104),
                  *(_QWORD *)(v6 + 112),
                  *(_DWORD *)(v6 + 156));
      v268 = NewFile;
      if ( NewFile )
        goto LABEL_589;
      if ( v286 <= 0 || v286 == 264 )
      {
        NewFile = v286;
        v268 = v286;
        goto LABEL_589;
      }
      NewFile = 0;
      v268 = 0;
LABEL_590:
      v182 = *(_QWORD *)(v6 + 176);
      v183 = *(_QWORD *)(v182 + 48);
      if ( *(_QWORD *)(v183 + 40) )
      {
        v184 = 0;
        v185 = *(_QWORD *)(v183 + 24);
        TransactionObject = 0LL;
        TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v182 + 48));
        if ( TransactionParameterBlock )
          TransactionObject = TransactionParameterBlock->TransactionObject;
        if ( TransactionObject )
        {
          if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v185)
            || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v185 + 512) + 64LL) + 144LL) >= 2u )
          {
            goto LABEL_597;
          }
        }
        else
        {
          v188 = 0LL;
          v189 = *(_QWORD *)(v185 + 512);
          if ( v189 )
          {
            v235 = *(_QWORD *)(v189 + 64);
            if ( *(_QWORD *)(v235 + 24) )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v235 + 136), 1u);
              v263 = *(_QWORD *)(*(_QWORD *)(v185 + 512) + 64LL);
              v264 = *(_QWORD *)(v263 + 24);
              if ( v264 )
                v188 = *(_QWORD *)(v264 + 232);
              ExReleaseResourceLite(*(PERESOURCE *)(v263 + 136));
            }
          }
          v133 = v188 == 0;
          v5 = (__int64)v271;
          if ( !v133 || (*(_DWORD *)(*(_QWORD *)(v185 + 272) + 68LL) & 2) == 0 )
            goto LABEL_597;
        }
        if ( **(_QWORD **)(v183 + 40) )
          v184 = FsRtlChangeBackingFileObject(0LL, (PFILE_OBJECT)v183, ChangeDataControlArea, 0);
        if ( v184 >= 0 )
        {
          v232 = *(_QWORD *)(v185 + 272);
          v233 = *(_DWORD *)(v232 + 68);
          if ( TransactionObject )
            v234 = v233 | 2;
          else
            v234 = v233 & 0xFFFFFFFD;
          *(_DWORD *)(v232 + 68) = v234;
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
  if ( (*(_DWORD *)(v5 + 8) & 2) != 0 || *(_QWORD *)(v6 + 136) )
  {
    v190 = v268;
    if ( NtfsStatusDebugFlags
      && v268
      && v268 != 294
      && (unsigned int)(v268 - 298) > 1
      && (unsigned int)v268 < 0xFFFFFFED
      && v268 != -1073741608
      && v268 != -1073741802
      && (unsigned int)(v268 + 2147483643) > 1
      && v268 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v269, (unsigned int)v268, 679057LL);
    }
    v191 = v268 >= 0;
    v192 = 0LL;
LABEL_601:
    LOBYTE(v20) = 1;
    goto LABEL_602;
  }
  v206 = *(_DWORD *)(v5 + 12);
  if ( (v206 & 1) != 0 )
  {
    *(_DWORD *)(v5 + 12) = v206 | 2;
    return (unsigned int)NewFile;
  }
  v190 = v268;
  if ( NtfsStatusDebugFlags )
  {
    v207 = v268 < 0;
    if ( !v268 )
      goto LABEL_649;
    if ( v268 != 294
      && (unsigned int)(v268 - 298) > 1
      && (unsigned int)v268 < 0xFFFFFFED
      && v268 != -1073741608
      && v268 != -1073741802
      && (unsigned int)(v268 + 2147483643) > 1
      && v268 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v269, (unsigned int)v268, 679080LL);
    }
  }
  v207 = v268 < 0;
LABEL_649:
  v191 = !v207;
  v192 = v274;
  if ( v274 )
    goto LABEL_601;
  LOBYTE(v20) = 0;
LABEL_602:
  NtfsExtendedCompleteRequestInternal(v269, (unsigned __int64)v192, v190, v20, v191);
  return v190;
}
