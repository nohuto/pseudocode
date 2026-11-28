/*
 * XREFs of NtfsCommonCleanup @ 0x1C011B520
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C011AF00 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanupCallout @ 0x1C018A5B0 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0006D70 (TxfCantFlushDefaultReaderImageSection.c)
 *     TxfLogFcbInfoRecord @ 0x1C000710C (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C0007488 (TxfCurrentWritableVersion.c)
 *     NtfsIoCallSelf @ 0x1C0008278 (NtfsIoCallSelf.c)
 *     NtfsIsLinkDeleteable @ 0x1C000AE34 (NtfsIsLinkDeleteable.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001B070 (NtfsDecrementCleanupCounts.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001B390 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckLastAccess @ 0x1C0024D2C (NtfsCheckLastAccess.c)
 *     NtfsGetNextParentLcb @ 0x1C00251E8 (NtfsGetNextParentLcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0025E60 (NtfsReleaseCheckpointSynchronization.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0027898 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0027A48 (NtfsFindMatchingLcbPair.c)
 *     TxfMarkRmForShutdown @ 0x1C002A2B8 (TxfMarkRmForShutdown.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D980 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_d @ 0x1C0042204 (WPP_SF_d.c)
 *     NtfsPurgeLogFile @ 0x1C0048E74 (NtfsPurgeLogFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C00516D0 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051C24 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00B1064 (NtfsCleanupExceptionFilter.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00D00E4 (NtfsUpdateFcbTimestamps.c)
 *     NtfsGetTunneledData @ 0x1C00D06C0 (NtfsGetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00E6778 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsRemovePrefix @ 0x1C00F1220 (NtfsRemovePrefix.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00FCE64 (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveShareAccess @ 0x1C011B200 (NtfsRemoveShareAccess.c)
 *     NtfsCompleteCleanupRequest @ 0x1C011B3A0 (NtfsCompleteCleanupRequest.c)
 *     NtfsIsFileStillValid @ 0x1C011B4C0 (NtfsIsFileStillValid.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsDereferenceMftView @ 0x1C013E648 (NtfsDereferenceMftView.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01588D8 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0184878 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01D28C4 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020F278 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02109D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0211A14 (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C023385C (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(__int64 *a1, _IRP *a2)
{
  __int64 *v3; // r14
  __int64 v4; // r12
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // r13d
  int v9; // eax
  unsigned int i; // eax
  _SLIST_ENTRY *v11; // rdx
  PVOID v12; // rcx
  _SLIST_ENTRY **v13; // rdi
  _SLIST_ENTRY **v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  BOOLEAN IsFastIoPossible; // al
  __int64 v22; // rax
  __int64 v23; // rcx
  char v24; // al
  PFILE_OBJECT v25; // r15
  int v26; // r8d
  __int64 v27; // rbx
  int v28; // eax
  int v29; // eax
  _SLIST_ENTRY *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  _SLIST_ENTRY *v33; // rcx
  __int64 v34; // rax
  _SLIST_ENTRY *v35; // rcx
  BOOL v36; // eax
  _SLIST_ENTRY *v37; // rdi
  BOOL v38; // eax
  __int64 v39; // rcx
  int v40; // r9d
  __int64 v41; // rdx
  int v42; // eax
  int v43; // edx
  int v44; // ecx
  int v45; // r10d
  int Next_high; // ecx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // r9
  __int64 v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // r8
  char v53; // al
  _DWORD *v54; // r9
  _SLIST_ENTRY *v55; // rcx
  __int64 *v56; // rbx
  __int64 v57; // rbx
  int v58; // ecx
  _SLIST_ENTRY *v59; // r8
  __int16 *v60; // rdx
  char v61; // al
  __int64 *v62; // rbx
  PIRP v63; // rbx
  _SLIST_ENTRY **v64; // rax
  PIRP v65; // rbx
  __int64 v66; // rcx
  __int128 *v67; // rax
  SECTION_OBJECT_POINTERS *v68; // rcx
  int v69; // r8d
  char v70; // cl
  __int64 v71; // r9
  __int64 v72; // r8
  char updated; // al
  int v74; // ecx
  int v75; // r9d
  int v76; // r8d
  int v77; // r8d
  __int64 v78; // rcx
  _SLIST_ENTRY *v79; // rcx
  __int64 v80; // r10
  int v81; // eax
  __int64 *v82; // rbx
  int v83; // r8d
  struct _KPROCESS *RequestorProcess; // rax
  __int64 *v85; // rbx
  unsigned int v86; // eax
  __int64 v87; // rax
  BOOLEAN CanFileBeTruncated; // al
  _SLIST_ENTRY *v89; // rcx
  __int64 v90; // rdx
  volatile signed __int32 *v91; // rax
  __int64 v92; // rbx
  __int64 v93; // rdi
  __int64 v94; // rcx
  int v95; // eax
  int v96; // eax
  _SLIST_ENTRY *v97; // rax
  int v98; // eax
  char v99; // dl
  __int64 v100; // rcx
  _DWORD *v101; // rax
  char v102; // r15
  __int64 *v103; // rbx
  __int64 v104; // rcx
  int v105; // eax
  __int64 v106; // rax
  _SLIST_ENTRY *v107; // rdx
  _SLIST_ENTRY *v108; // rcx
  __int64 v109; // r8
  int v110; // r8d
  __int64 *v111; // rbx
  __int64 v112; // rbx
  int v113; // ecx
  _SLIST_ENTRY *v114; // r8
  __int16 *v115; // rdx
  char v116; // al
  _QWORD *v117; // rax
  unsigned int v118; // ecx
  int v119; // ebx
  __int64 v120; // rdx
  __int64 *v121; // rax
  _SLIST_ENTRY *v122; // rcx
  int v123; // edx
  int v124; // r10d
  _SLIST_ENTRY **v125; // rbx
  int v126; // r8d
  __int64 v127; // rcx
  _SLIST_ENTRY **v128; // rax
  _SLIST_ENTRY *v129; // rdx
  _SLIST_ENTRY *v130; // rcx
  int v131; // eax
  __int64 v132; // rbx
  int v133; // eax
  __int64 v134; // rbx
  _SLIST_ENTRY *v135; // rcx
  __int64 v136; // rax
  unsigned int k; // eax
  _SLIST_ENTRY *v138; // rcx
  unsigned int v139; // ebx
  unsigned int v140; // edi
  __int64 v141; // r10
  _QWORD *NextChildScb; // rax
  int v143; // r8d
  int v144; // r9d
  _QWORD *v145; // rcx
  _QWORD *v146; // rdx
  _QWORD *v147; // rcx
  __int64 v148; // rbx
  int v149; // ecx
  _SLIST_ENTRY *v150; // r8
  __int16 *Scb; // rdx
  __int64 *v152; // rbx
  int v153; // eax
  int v154; // eax
  _SLIST_ENTRY *Next; // r14
  __int64 v156; // rdx
  _SLIST_ENTRY **v157; // rbx
  int v158; // eax
  _QWORD *MatchingLcbPair; // rax
  int v160; // eax
  __int64 v161; // rbx
  __int64 v162; // rdi
  __int64 v163; // rcx
  _SLIST_ENTRY *v164; // rax
  bool v165; // zf
  __int64 v166; // rax
  char v167; // al
  int v168; // eax
  __int64 v169; // rax
  __int64 NextParentLcb; // rax
  _SLIST_ENTRY *j; // rcx
  __int64 *v172; // rbx
  char v173; // al
  PSLIST_ENTRY v174; // rax
  int v175; // r8d
  unsigned int v176; // r8d
  int v177; // eax
  int v178; // edx
  signed __int64 v179; // rbx
  int v180; // edx
  signed __int64 v181; // r9
  signed __int64 v182; // r15
  int v183; // r9d
  __int64 v184; // rcx
  int v185; // edx
  __int128 *ActivityIdThread; // rax
  int v187; // edx
  __int64 v188; // rcx
  char v190; // bl
  __int64 v191; // r8
  __int64 v192; // rax
  _QWORD *v193; // rax
  int v194; // eax
  __int64 v195; // r8
  int v196; // eax
  NTSTATUS v197; // ebx
  size_t Size; // [rsp+38h] [rbp-410h]
  int v199; // [rsp+70h] [rbp-3D8h]
  char v200; // [rsp+70h] [rbp-3D8h]
  char v201; // [rsp+70h] [rbp-3D8h]
  char v202; // [rsp+70h] [rbp-3D8h]
  char v203; // [rsp+70h] [rbp-3D8h]
  char v204; // [rsp+70h] [rbp-3D8h]
  _QWORD *v205; // [rsp+78h] [rbp-3D0h] BYREF
  __int64 *v206; // [rsp+80h] [rbp-3C8h]
  _SLIST_ENTRY *v207; // [rsp+88h] [rbp-3C0h] BYREF
  unsigned int v208; // [rsp+90h] [rbp-3B8h]
  _BYTE v209[4]; // [rsp+94h] [rbp-3B4h] BYREF
  __int64 v210; // [rsp+98h] [rbp-3B0h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-3A8h] BYREF
  char v212; // [rsp+A8h] [rbp-3A0h]
  __int64 v213; // [rsp+B0h] [rbp-398h] BYREF
  _SLIST_ENTRY **v214; // [rsp+B8h] [rbp-390h]
  char v215; // [rsp+C0h] [rbp-388h]
  __int64 v216; // [rsp+C8h] [rbp-380h]
  __int64 v217; // [rsp+D0h] [rbp-378h]
  char v218; // [rsp+D8h] [rbp-370h]
  char v219; // [rsp+D9h] [rbp-36Fh]
  _SLIST_ENTRY *v220; // [rsp+E0h] [rbp-368h]
  int v221; // [rsp+E8h] [rbp-360h]
  _SLIST_ENTRY **v222; // [rsp+F0h] [rbp-358h]
  PFILE_OBJECT FileObject; // [rsp+F8h] [rbp-350h]
  PIRP Irp; // [rsp+100h] [rbp-348h]
  __int64 Fcb; // [rsp+108h] [rbp-340h]
  _SLIST_ENTRY **v226; // [rsp+110h] [rbp-338h] BYREF
  volatile signed __int32 *v227; // [rsp+118h] [rbp-330h]
  int v228; // [rsp+120h] [rbp-328h]
  bool v229; // [rsp+124h] [rbp-324h] BYREF
  char v230[3]; // [rsp+125h] [rbp-323h] BYREF
  _SLIST_ENTRY **v231; // [rsp+128h] [rbp-320h]
  char v232; // [rsp+136h] [rbp-312h] BYREF
  bool v233; // [rsp+137h] [rbp-311h] BYREF
  PLARGE_INTEGER TruncateSize; // [rsp+140h] [rbp-308h]
  _SLIST_ENTRY **v235; // [rsp+148h] [rbp-300h]
  int v236; // [rsp+150h] [rbp-2F8h]
  unsigned int v237; // [rsp+154h] [rbp-2F4h]
  unsigned int v238; // [rsp+158h] [rbp-2F0h]
  int v239; // [rsp+15Ch] [rbp-2ECh]
  int v240; // [rsp+160h] [rbp-2E8h]
  unsigned int v241; // [rsp+164h] [rbp-2E4h]
  unsigned int v242; // [rsp+168h] [rbp-2E0h]
  unsigned int v243; // [rsp+16Ch] [rbp-2DCh]
  PVOID v244; // [rsp+170h] [rbp-2D8h]
  _QWORD Buffer[3]; // [rsp+178h] [rbp-2D0h] BYREF
  __int64 v246[12]; // [rsp+190h] [rbp-2B8h] BYREF
  __int64 v247; // [rsp+1F0h] [rbp-258h] BYREF
  _SLIST_ENTRY *v248; // [rsp+1F8h] [rbp-250h]
  const void *v249; // [rsp+200h] [rbp-248h] BYREF
  __int64 v250; // [rsp+208h] [rbp-240h]
  const void *v251; // [rsp+210h] [rbp-238h] BYREF
  __int64 v252; // [rsp+218h] [rbp-230h]
  const void *v253; // [rsp+220h] [rbp-228h] BYREF
  __int64 v254; // [rsp+228h] [rbp-220h]
  __int64 v255; // [rsp+230h] [rbp-218h]
  _SLIST_ENTRY *v256; // [rsp+238h] [rbp-210h]
  _QWORD v257[30]; // [rsp+240h] [rbp-208h] BYREF
  __int64 v258[24]; // [rsp+330h] [rbp-118h] BYREF
  __int128 *v259; // [rsp+3F0h] [rbp-58h]
  __int128 v260; // [rsp+3F8h] [rbp-50h] BYREF
  _QWORD v261[2]; // [rsp+408h] [rbp-40h] BYREF

  v3 = a1;
  v206 = a1;
  Irp = a2;
  v208 = 0;
  v213 = 0LL;
  Fcb = 0LL;
  v220 = 0LL;
  v244 = 0LL;
  v231 = 0LL;
  v227 = 0LL;
  v222 = 0LL;
  memset(v246, 0, 0x58uLL);
  TruncateSize = 0LL;
  v209[0] = 0;
  memset(v258, 0, sizeof(v258));
  v199 = 12;
  v216 = 2LL;
  *((_QWORD *)a2 + 7) = 2LL;
  v258[1] = (__int64)&v258[4];
  v258[3] = (__int64)&v258[7];
  LODWORD(v258[0]) = 1572864;
  LODWORD(v258[2]) = 3407872;
  v4 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = (PFILE_OBJECT)v4;
  v217 = v4;
  v221 = NtfsDecodeFileObject((int)v3, v4, (__int64)&v210, &v207, (__int64)&v205, (__int64)&FsContext, 0);
  if ( ((v221 - 1) & 0xFFFFFFFB) != 0 )
  {
    v6 = *(_QWORD *)(v4 + 40);
    if ( v6 != v205[34] + 16LL
      && *((_DWORD *)v205 + 60) == 128
      && (*(_QWORD *)(v6 + 40)
       || (v192 = v205[64]) != 0 && (v193 = *(_QWORD **)(v192 + 112)) != 0LL && v6 == *v193 + 16LL) )
    {
      BYTE2(v199) = 64;
    }
    BYTE1(v199) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    *((_DWORD *)v3 + 66) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C008F250 & 0x10000000) != 0 )
    {
      LOBYTE(v199) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v199) = 0;
    }
    v7 = v210;
    if ( v221 == 4 )
    {
      if ( (*(_DWORD *)(v210 + 4) & 2) != 0 && (*(_QWORD *)(v210 + 1464) & 0xFFFFFFFFFFFFFFFEuLL) == v4 )
      {
        v8 = 512;
        if ( (v3[1] & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization((__int64)v3, v210, 18);
          LOBYTE(v199) = v199 | 1;
          v7 = v210;
        }
        LOBYTE(v5) = 1;
        NtfsAcquireExclusiveVcb(v3, v7, v5);
LABEL_9:
        v9 = *(_DWORD *)(v210 + 4);
        if ( (v9 & 0x8000823) == 1 && (HIDWORD(v207->Next) & 0x80u) == 0 )
        {
          BYTE2(v199) |= 8u;
          v9 = *(_DWORD *)(v210 + 4);
        }
        if ( (v9 & 0x2000020) != 0 || (HIDWORD(v207->Next) & 0x8000000) != 0 )
        {
          BYTE2(v199) |= 0x10u;
          v9 = *(_DWORD *)(v210 + 4);
        }
        if ( (v9 & 0x4000000) != 0 )
          BYTE1(v199) |= 8u;
        if ( v207[7].Next )
        {
          NtfsAcquirePagingResourceExclusive((__int64)v3, (__int64)v207, 1u);
          for ( i = 0; ; ++i )
          {
            v237 = i;
            if ( i >= 2 )
              break;
            v11 = (_SLIST_ENTRY *)v3[i + 5];
            if ( !v11 || v11 == v207 )
            {
              v3[i + 5] = (__int64)v207;
              break;
            }
          }
        }
        else
        {
          NtfsAcquireExclusiveFcb((__int64)v3, v205[21], (__int64)v205, 8);
          if ( !v207[7].Next )
          {
LABEL_22:
            v12 = FsContext;
            if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
              --*((_DWORD *)v205 + 108);
              v12 = FsContext;
              v3 = v206;
            }
            if ( (*((_DWORD *)v12 + 2) & 0x8000) != 0 )
            {
              --*((_DWORD *)v205 + 132);
              if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFF7FFF);
              v3 = v206;
              v12 = FsContext;
            }
            v13 = (_SLIST_ENTRY **)*((_QWORD *)v12 + 9);
            v214 = v13;
            v14 = v13;
            v235 = v13;
            v226 = v13;
            if ( v13 )
            {
              if ( (*((_DWORD *)v13 + 1) & 2) != 0 )
              {
                v214 = 0LL;
                v226 = 0LL;
                if ( (*((_DWORD *)v12 + 1) & 0x40000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)v12 + 1, 0xFFFBFFFF);
                v12 = FsContext;
                v14 = v235;
                v13 = v214;
                v3 = v206;
              }
              else
              {
                v15 = (__int64)v13[3];
                v213 = v15;
                if ( v15 )
                  Fcb = *(_QWORD *)(v15 + 168);
              }
            }
            if ( (*((_DWORD *)v12 + 1) & 0x100) != 0 && v221 == 2 )
            {
              TxfUnmarkObjectAsClfsLog(v205, v12);
              v12 = FsContext;
            }
            if ( (*((_DWORD *)v12 + 2) & 0x200) != 0 )
            {
              v139 = 0;
              v241 = 0;
              v140 = 0;
              v242 = 0;
              v141 = 0LL;
              HIDWORD(v207->Next) &= ~0x40000000u;
              if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
                _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFDFF);
              _InterlockedDecrement((volatile signed __int32 *)(v210 + 272));
              while ( 1 )
              {
                NextChildScb = NtfsGetNextChildScb((__int64)v207, v141, 1);
                v141 = (__int64)NextChildScb;
                if ( !NextChildScb )
                  break;
                v143 = 0;
                v239 = 0;
                v144 = 0;
                v240 = 0;
                v145 = (_QWORD *)NextChildScb[58];
                v146 = 0LL;
                if ( v145 != NextChildScb + 58 )
                  v146 = v145 - 5;
                while ( v146 )
                {
                  if ( (v146[1] & 4) == 0 )
                    v239 = --v143;
                  if ( (*((_DWORD *)v146 + 1) & 0x80000) == 0 && !*(_WORD *)(v146[14] + 75LL) )
                    v240 = ++v144;
                  v147 = (_QWORD *)v146[5];
                  v146 = 0LL;
                  if ( NextChildScb + 58 != v147 )
                    v146 = v147 - 5;
                }
                v139 += v143;
                v241 = v139;
                v140 += v144;
                v242 = v140;
              }
              _InterlockedExchangeAdd((volatile signed __int32 *)(v210 + 268), v139);
              _InterlockedExchangeAdd((volatile signed __int32 *)(v210 + 264), v140);
              v12 = FsContext;
              v14 = v235;
              v13 = v214;
              v3 = v206;
            }
            if ( (v199 & 0x80000) == 0 )
              goto LABEL_611;
            v16 = *((_QWORD *)v12 + 10);
            if ( !v16 || (*(_DWORD *)(v16 + 4) & 2) != 0 )
              goto LABEL_33;
            v208 = TxfSetupTransactionContextFromCcb(
                     (__int64)v3,
                     v4,
                     *(_DWORD *)(*((_QWORD *)v12 + 10) + 36LL) == 0,
                     1,
                     0LL);
            if ( (v208 & 0x80000000) != 0 )
            {
              v226 = 0LL;
              HIBYTE(v199) = 32;
              if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
              if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
              {
                v13 = v214;
              }
              else
              {
                Next = v207[20].Next;
                ExAcquireResourceExclusiveLite(*((PERESOURCE *)&Next[8].Next + 1), 1u);
                v220 = Next;
                v156 = *((_QWORD *)&Next[1].Next + 1);
                if ( v156
                  && *(_QWORD *)(v156 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
                  && (HIDWORD(Next->Next) & 0x2000000) == 0 )
                {
                  HIBYTE(v199) = 40;
                  v157 = v214;
                  if ( v214 )
                  {
                    v158 = *((_DWORD *)v214 + 1);
                    if ( (v158 & 2) == 0 )
                    {
                      if ( (v158 & 1) != 0 || (BYTE1(v214[24][4].Next) & 3) != 0 && (HIDWORD(v214[6]->Next) & 0x20) != 0 )
                      {
                        MatchingLcbPair = NtfsFindMatchingLcbPair(v214);
                        ++*((_WORD *)&v207[11].Next + 6);
                        ++HIDWORD(Next[1].Next);
                        if ( MatchingLcbPair )
                          *((_DWORD *)MatchingLcbPair + 1) &= ~1u;
                        *((_DWORD *)v157 + 1) &= ~1u;
                        if ( (BYTE1(v157[24][4].Next) & 3) != 0 )
                          HIDWORD(v207->Next) &= ~0x20u;
                      }
                      if ( (HIDWORD(v207[20].Next->Next) & 0x800) == 0 )
                        HIBYTE(v199) = 44;
                    }
                  }
                  v13 = 0LL;
                  v214 = 0LL;
                }
                else
                {
                  v13 = v214;
                }
                ExReleaseResourceLite(*((PERESOURCE *)&Next[8].Next + 1));
                v220 = 0LL;
              }
              v208 = 0;
              v220 = 0LL;
              v3 = v206;
              goto LABEL_33;
            }
            if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
            {
LABEL_33:
              v17 = (__int64)v205;
              goto LABEL_34;
            }
            HIBYTE(v199) = 2;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
            v97 = v207[20].Next;
            v220 = v97;
            if ( !v14 )
            {
              if ( LOWORD(v97[9].Next) == 1 && (HIDWORD(v97->Next) & 0x800) != 0 )
              {
                v249 = 0LL;
                v250 = 0LL;
                HIBYTE(v199) = 18;
                memset(v246, 0, 0x58uLL);
                LOBYTE(v199) = v199 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        (__int64)v3,
                        (__int64)v207,
                        (_DWORD *)&v207->Next + 2,
                        48,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v246) )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)v3,
                    2,
                    460122,
                    0,
                    (__int64)(&v207->Next + 1),
                    (__int64)v207,
                    0);
                  NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFB0007055ALL);
                  v152 = v206;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v206, 3221225730LL, 460122LL);
                  NtfsRaiseStatusInternal((__int64)v152, -1073741566, (_DWORD)v207 + 8, (int)v207, 460122LL);
                }
                v148 = v246[0] + *(unsigned __int16 *)(v246[0] + 20);
                ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
                v220 = 0LL;
                v149 = *((_DWORD *)&v207->Next + 2);
                if ( v149 == 5
                  || (v150 = (_SLIST_ENTRY *)*((_QWORD *)&v207[19].Next + 1), *((_DWORD *)&v150[5].Next + 2) == v149) )
                {
                  v150 = v207[6].Next[389].Next;
                }
                Fcb = NtfsCreateFcb((__int64)v3, v210, (volatile signed __int32 *)v150, *(_QWORD *)v148, 66, 0LL);
                Scb = NtfsCreateScb((__int64)v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                v213 = (__int64)Scb;
                if ( (*((_DWORD *)Scb + 46) & 0x200) != 0 )
                {
                  NtfsSnapshotScb((__int64)v3, (__int64)Scb);
                  Scb = (__int16 *)v213;
                }
                v250 = v148 + 66;
                LOWORD(v249) = 2 * *(unsigned __int8 *)(v148 + 64);
                WORD1(v249) = (_WORD)v249;
                v231 = (_SLIST_ENTRY **)NtfsCreateLcb(
                                          (__int64)v3,
                                          (__int64)Scb,
                                          (__int64)v207,
                                          &v249,
                                          *(_BYTE *)(v148 + 65),
                                          0LL);
                v209[0] = 1;
                ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
                v220 = v207[20].Next;
              }
LABEL_462:
              ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
              v220 = 0LL;
              if ( (v199 & 0x10000000) != 0 )
              {
                v119 = 18;
                v236 = 18;
                v255 = 0LL;
                if ( v209[0] )
                {
                  v119 = 22;
                  v236 = 22;
                }
                if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
                {
                  v119 |= 1u;
                  v236 = v119;
                }
                LOBYTE(v258[23]) = 0;
                v120 = v205[21];
                if ( *(_WORD *)(v120 + 190) == 1 )
                {
                  NtfsPostUsnChangeWithOverrideOption((__int64)v3, v120, 0x80000200, 0, 0LL, 0LL, 0LL);
                }
                else
                {
                  v122 = v231[24];
                  if ( (BYTE1(v122[4].Next) & 3) == 2 )
                    v122 = 0LL;
                  NtfsPostUsnChangeWithOverrideOption((__int64)v3, v120, 0x80010000, 0, 0LL, 0LL, v122);
                  NtfsUpdateFileTimestampsForChange(v205[21], (__int64)FsContext);
                }
                if ( *(int *)(v210 + 4) < 0 || (*(_DWORD *)(v4 + 80) & 0x20000) != 0 )
                  v121 = 0LL;
                else
                  v121 = &v258[14];
                TxfDeleteFile((__int64)v3, v205[21], (__int64)v231, v119, 0LL, v258, (__int64)v121);
                HIDWORD(v207[20].Next->Next) &= ~0x800u;
                v123 = v208;
                if ( v208 )
                {
                  if ( v208 == -1073741608 )
                  {
                    if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                      v123 = -1072037844;
                    v208 = v123;
                  }
                  TxfRaiseAndAbortAtTopLevelPriv(
                    (__int64)v3,
                    0LL,
                    0,
                    0,
                    0,
                    v123,
                    (__int64)"NtfsCommonCleanup",
                    (__int64)"Cleanup.c",
                    241);
                }
                NtfsUpdateFcbTimestamps(Fcb, -1610612720);
                if ( !v208 )
                {
                  v124 = v210;
                  if ( *(int *)(v210 + 4) >= 0 && (*(_DWORD *)(v4 + 80) & 0x20000) == 0 )
                  {
                    v125 = v231;
                    NtfsGetTunneledData((__int64)v3, (__int64)v207, BYTE1(v231[24][4].Next), (__int64)&v258[14]);
                    FsRtlAddToTunnelCacheEx(
                      v210 + 4656,
                      *(_QWORD *)(*(_QWORD *)(v213 + 168) + 8LL),
                      v258,
                      &v258[2],
                      BYTE1(v125[24][4].Next) & 2 | ((*(_DWORD *)(*(_QWORD *)(v213 + 168) + 16LL) & 0x400) != 0),
                      80,
                      &v258[14]);
                    v124 = v210;
                  }
                  v17 = (__int64)v205;
                  if ( (v199 & 0x2000) != 0 || *(_WORD *)v205 == 1796 )
                  {
LABEL_464:
                    if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                      && ((HIDWORD(v207[20].Next->Next) & 0x800) != 0 || (v199 & 0x10000000) != 0) )
                    {
                      if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                      v13 = v214;
                      v3 = v206;
                    }
                    else
                    {
                      if ( *(_DWORD *)(v17 + 240) != 128 )
                        goto LABEL_487;
                      if ( !*(_WORD *)(v17 + 248) )
                        goto LABEL_487;
                      v100 = *(_QWORD *)(v17 + 512);
                      if ( *(_DWORD *)(v100 + 36) != 1 )
                        goto LABEL_487;
                      v101 = (_DWORD *)TxfCurrentWritableVersion(v100, 0, 1);
                      v244 = v101;
                      if ( v101 && (v101[2] & 4) == 0 )
                      {
                        v17 = (__int64)v205;
                        if ( (*(_DWORD *)(v205[64] + 24LL) & 1) != 0
                          || (v205[23] & 2) == 0 && (*((_DWORD *)FsContext + 1) & 0x40000) == 0 )
                        {
                          goto LABEL_487;
                        }
                        v102 = v199;
                        if ( (v199 & 0x10) != 0 )
                        {
                          NtfsCleanupAttributeContext((__int64)v3, v246);
                          v102 = v199;
                          v17 = (__int64)v205;
                        }
                        memset(v246, 0, 0x58uLL);
                        LOBYTE(v199) = v102 | 0x10;
                        if ( !NtfsLookupInFileRecord(
                                (__int64)v3,
                                *(_QWORD *)(v17 + 168),
                                (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
                                *(_DWORD *)(v17 + 240),
                                (PCUNICODE_STRING)(v17 + 248),
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v246)
                          && (v205[62] & 4) == 0 )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 460696, 0, v205[21] + 8LL, v205[21], 0);
                          NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070798LL);
                          v103 = v206;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)v206, 3221225730LL, 460696LL);
                          NtfsRaiseStatusInternal((__int64)v103, -1073741566, v205[21] + 8, v205[21], 460696LL);
                        }
                        TxfOverwriteAttribute((__int64)v3, (__int64)v205, v246, 1);
                        BYTE2(v199) |= 0x80u;
                      }
                    }
                    v17 = (__int64)v205;
LABEL_487:
                    if ( !v244 )
                    {
LABEL_34:
                      if ( (v199 & 0x100000) != 0 )
                        goto LABEL_40;
                      if ( NtfsIsFileStillValid((__int64)v207) )
                      {
                        v18 = *((_DWORD *)FsContext + 1);
                        if ( (v18 & 0x40000) == 0 )
                        {
LABEL_37:
                          v17 = (__int64)v205;
                          if ( (v199 & 0x200000) != 0 )
                          {
                            if ( (v96 = *((_DWORD *)v205 + 60), v96 == 128) && *(_WORD *)v205 == 1797
                              || v96 == 160
                              && *((_WORD *)v205 + 124) == 8
                              && *(_QWORD *)v205[32] == *(_QWORD *)L"$I30"
                              && (unsigned __int16)(*(_WORD *)v205 - 1795) <= 1u )
                            {
                              v208 = FsRtlCheckOplockEx(
                                       (POPLOCK)v205 + 11,
                                       Irp,
                                       0x20u,
                                       v3,
                                       NtfsOplockComplete,
                                       (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                              if ( v208 == 259 )
                              {
                                Irp = 0LL;
                                v206 = 0LL;
                                v40 = 871;
                                v208 = 871;
                                v25 = FileObject;
LABEL_977:
                                if ( v40 != 871 )
                                {
                                  if ( (v199 & 0x200) != 0 && (HIDWORD(v207->Next) & 0x40) != 0 )
                                  {
                                    v190 = 0;
                                    ExAcquirePushLockExclusiveEx(v210 + 648, 0LL);
                                    if ( (HIDWORD(v207->Next) & 0x40) != 0 )
                                    {
                                      Buffer[0] = 0LL;
                                      Buffer[1] = 0LL;
                                      Buffer[0] = *((_QWORD *)&v207->Next + 1);
                                      RtlDeleteElementGenericTableAvl(
                                        (PRTL_AVL_TABLE)(&v207[6].Next[83].Next + 1),
                                        Buffer);
                                      HIDWORD(v207->Next) &= ~0x40u;
                                      v190 = 1;
                                    }
                                    ExReleasePushLockEx(v210 + 648, 0LL);
                                    if ( v190 )
                                    {
                                      LOBYTE(v191) = 1;
                                      NtfsDereferenceMftView(v207[6].Next, &v207->Next + 1, v191);
                                    }
                                  }
                                  v188 = *((_QWORD *)FsContext + 10);
                                  if ( v188 )
                                    *(_DWORD *)(v188 + 4) &= ~0x40u;
                                  if ( v220 )
                                    ExReleaseResourceLite(*((PERESOURCE *)&v220[8].Next + 1));
                                  if ( (v199 & 0x1000) != 0 )
                                  {
                                    ExReleasePushLockEx(v210 + 648, 0LL);
                                    BYTE1(v199) &= ~0x10u;
                                  }
                                  if ( (v199 & 2) != 0 )
                                    NtfsReleaseFcbEx((__int64)v206, *(_QWORD *)(*(_QWORD *)(v210 + 160) + 168LL), 0);
                                  ExReleaseResourceLite((PERESOURCE)(v210 + 2160));
                                  if ( (v199 & 1) != 0 )
                                  {
                                    NtfsReleaseCheckpointSynchronization((__int64)v206, v210, 18);
                                    LOBYTE(v199) = v199 & 0xFE;
                                  }
                                  if ( (v199 & 0x10) != 0 )
                                    NtfsCleanupAttributeContext((__int64)v206, v246);
                                  if ( (v199 & 0x20000) != 0 )
                                  {
                                    NtfsReleaseFcbEx((__int64)v206, v205[21], 0);
                                    FsRtlNotifyVolumeEvent(v25, 5u);
                                  }
                                  v40 = v208;
                                }
                                if ( (__int64 *)v258[3] != &v258[7] )
                                {
                                  ExFreePoolWithTag((PVOID)v258[3], 0);
                                  v40 = v208;
                                }
                                if ( (v199 & 0x80u) != 0 )
                                {
                                  _InterlockedDecrement(v227 + 49);
                                  v40 = v208;
                                }
                                if ( (v199 & 0x800) == 0 || v40 < 0 )
                                  goto LABEL_999;
                                if ( v40 == 871 )
                                  return (unsigned int)v40;
                                if ( v221 == 4
                                  || (v199 & 0x80000) == 0
                                  || (v199 & 0x100000) != 0
                                  || (v199 & 0x100) == 0
                                  && (v199 & 0x400) == 0
                                  && (v199 & 0x4000) == 0
                                  && (*((_WORD *)FsContext + 52) & 0x912) == 0 )
                                {
LABEL_999:
                                  if ( v40 != 871 )
                                  {
                                    NtfsCompleteCleanupRequest((__int64)v206, Irp, v40);
                                    return v208;
                                  }
                                  return (unsigned int)v40;
                                }
                                v194 = v208;
                                if ( NtfsStatusDebugFlags && v208 )
                                {
                                  NtfsStatusTraceAndDebugInternal((__int64)v206, v208, 464780LL);
                                  v194 = v208;
                                }
                                NtfsExtendedCompleteRequestInternal((__int64)v206, 0LL, v194, 1u, 1);
                                LOBYTE(v195) = 9;
                                v196 = NtfsIoCallSelf(
                                         0LL,
                                         (__int64)v25,
                                         v195,
                                         (*(_DWORD *)(v210 + 24) & 0x100) != 0 ? 3 : 0);
                                v197 = v196;
                                if ( v196 != -1073741533 )
                                {
                                  if ( v196 == -1073741643
                                    || (unsigned int)(v196 + 1073741662) <= 1
                                    || (unsigned int)(v196 + 1073741806) <= 2
                                    || v196 == -2147483626 )
                                  {
                                    if ( v196 < 0 )
                                    {
LABEL_1045:
                                      ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)&v207[6].Next + 1) + 8LL));
                                      IoRaiseInformationalHardError(
                                        v197,
                                        (PUNICODE_STRING)FsContext + 1,
                                        *((PKTHREAD *)Irp + 19));
                                      ExReleaseFastMutex((PFAST_MUTEX)(*((_QWORD *)&v207[6].Next + 1) + 8LL));
                                    }
                                  }
                                  else if ( v196 < 0 )
                                  {
                                    v197 = -1073700734;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 3221266562LL, 464817LL);
                                    goto LABEL_1045;
                                  }
                                }
                                v40 = v208;
                                goto LABEL_999;
                              }
                              v17 = (__int64)v205;
                            }
                          }
                          if ( *((_WORD *)&v207[11].Next + 6) || HIDWORD(v207[1].Next) != 1 )
                          {
                            if ( (*(_DWORD *)(v17 + 184) & 2) != 0 )
                            {
                              v164 = v207[20].Next;
                              if ( v164 && (HIDWORD(v164->Next) & 1) != 0 )
                              {
                                if ( (v199 & 0x10000000) == 0
                                  && (v199 & 0x2000000) != 0
                                  && *(_DWORD *)(*(_QWORD *)(v17 + 512) + 36LL) == 1 )
                                {
                                  BYTE1(v199) |= 4u;
                                }
                              }
                              else if ( *(_DWORD *)(v17 + 192) == 1 && (*(_DWORD *)(v17 + 496) & 0x200000) == 0 )
                              {
                                BYTE1(v199) |= 4u;
                              }
                            }
                          }
                          else
                          {
                            BYTE1(v199) |= 1u;
                          }
LABEL_40:
                          v19 = 1024LL;
                          v248 = v220;
                          if ( v221 == 2 )
                          {
                            if ( (*(_DWORD *)(v17 + 184) & 0x20) == 0 && (v199 & 0x80000) != 0 && (v199 & 0x100000) == 0 )
                            {
                              if ( NtfsIsFileStillValid(*(_QWORD *)(v17 + 168)) )
                                NtfsUpdateScbFromAttribute((__int64)v3, (__int64)v205, 0LL);
                              v17 = (__int64)v205;
                            }
                            NtfsSnapshotScb((__int64)v3, v17);
                            v19 = (__int64)v205;
                            v20 = *((_DWORD *)v205 + 60);
                            if ( v20 == 128 && *(_WORD *)v205 == 1797
                              || v20 == 160
                              && *((_WORD *)v205 + 124) == 8
                              && *(_QWORD *)v205[32] == *(_QWORD *)L"$I30"
                              && (unsigned __int16)(*(_WORD *)v205 - 1795) <= 1u )
                            {
                              FsRtlCheckOplock((POPLOCK)v205 + 11, Irp, 0LL, 0LL, 0LL);
                              v19 = (__int64)v205;
                            }
                            if ( *(_WORD *)v19 == 1797 && *(_QWORD *)(v19 + 552) )
                            {
                              RequestorProcess = IoGetRequestorProcess(Irp);
                              FsRtlFastUnlockAll((PFILE_LOCK)v205[69], FileObject, RequestorProcess, 0LL);
                              v19 = (__int64)v205;
                            }
                            if ( (*(_DWORD *)(*(_QWORD *)(v19 + 176) + 4LL) & 0x4000005) == 1
                              && *(_WORD *)v19 == 1797
                              && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v19 + 88)),
                                  v19 = (__int64)v205,
                                  IsFastIoPossible) )
                            {
                              if ( *((_DWORD *)v205 + 109)
                                || (v22 = v205[69]) != 0 && *(_BYTE *)(v22 + 16)
                                || (v23 = v205[22], (*(_DWORD *)(v23 + 4) & 0x2000000) != 0)
                                || (v205[62] & 0x4000000) != 0
                                || v205[64]
                                || *(_QWORD *)(v23 + 40) )
                              {
                                v24 = 2;
                              }
                              else
                              {
                                v24 = 1;
                              }
                            }
                            else
                            {
                              v24 = 0;
                            }
                            *(_BYTE *)(v19 + 5) = v24;
                            if ( (v199 & 0x80000) == 0 || (v199 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v207) )
                            {
                              v25 = FileObject;
                              *((_DWORD *)FileObject + 20) |= 0x4000u;
                              if ( (v199 & 0x80000) == 0 || !NtfsIsFileStillValid((__int64)v207) )
                                TruncateSize = &NtfsLarge0;
                              goto LABEL_176;
                            }
                            v25 = FileObject;
                            NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v205, 1);
                            *((_DWORD *)v25 + 20) |= 0x4000u;
                            if ( v208 )
                            {
LABEL_176:
                              v27 = (__int64)v205;
                              goto LABEL_84;
                            }
                            if ( !v13
                              || ((v26 = *((_DWORD *)v13 + 1), (v26 & 1) != 0)
                               || (BYTE1(v13[24][4].Next) & 3) != 0 && (HIDWORD(v13[6]->Next) & 0x20) != 0)
                              && *((_DWORD *)v13 + 47) == 1 )
                            {
                              if ( (v199 & 0x100) != 0 && (HIDWORD(v207->Next) & 0x8000) != 0 )
                              {
                                NtfsPostSpecial((_DWORD)v3, v210, (unsigned int)NtfsDeleteUsnSpecial, v210 + 2136, 13);
                                BYTE1(v199) &= ~1u;
                                ++*((_WORD *)&v207[11].Next + 6);
                                HIDWORD(v207->Next) &= ~0x20u;
                                if ( v13 )
                                {
                                  *((_DWORD *)v13 + 1) &= ~1u;
                                }
                                else
                                {
                                  while ( 1 )
                                  {
                                    NextParentLcb = NtfsGetNextParentLcb((__int64)v3, (__int64)v207, (__int64)v13);
                                    v13 = (_SLIST_ENTRY **)NextParentLcb;
                                    v214 = (_SLIST_ENTRY **)NextParentLcb;
                                    if ( !NextParentLcb )
                                      break;
                                    *(_DWORD *)(NextParentLcb + 4) &= ~1u;
                                  }
                                }
                                goto LABEL_67;
                              }
                              if ( (v199 & 0x100) != 0 )
                              {
                                if ( v13 )
                                {
                                  v222 = v13;
                                }
                                else
                                {
                                  for ( j = v207[3].Next; ; j = j->Next )
                                  {
                                    v256 = j;
                                    if ( j == &v207[3] )
                                      break;
                                    v222 = &j[-4].Next + 1;
                                    if ( (*((_DWORD *)&j[-4].Next + 3) & 2) == 0 )
                                    {
                                      v52 = (__int64)j[-2].Next;
                                      v213 = v52;
                                      if ( v52 )
                                        Fcb = *(_QWORD *)(v52 + 168);
                                      goto LABEL_248;
                                    }
                                  }
                                }
                                v52 = v213;
LABEL_248:
                                if ( v52 )
                                {
                                  v53 = v199;
                                }
                                else
                                {
                                  v253 = 0LL;
                                  v254 = 0LL;
                                  memset(v246, 0, 0x58uLL);
                                  v200 = v199 | 0x10;
                                  v222 = 0LL;
                                  if ( !NtfsLookupInFileRecord(
                                          (__int64)v3,
                                          (__int64)v207,
                                          (_DWORD *)&v207->Next + 2,
                                          48,
                                          0LL,
                                          0LL,
                                          0,
                                          0LL,
                                          0,
                                          (__int64)v246) )
                                  {
                                    NtfsAttachCorruption_BadOrOrphanFRS(
                                      (_DWORD)v3,
                                      2,
                                      462082,
                                      0,
                                      (__int64)(&v207->Next + 1),
                                      (__int64)v207,
                                      0);
                                    NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D02LL);
                                    v56 = v206;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal((__int64)v206, 3221225730LL, 462082LL);
                                    NtfsRaiseStatusInternal(
                                      (__int64)v56,
                                      -1073741566,
                                      (_DWORD)v207 + 8,
                                      (int)v207,
                                      462082LL);
                                  }
                                  v57 = v246[0] + *(unsigned __int16 *)(v246[0] + 20);
                                  v58 = *((_DWORD *)&v207->Next + 2);
                                  if ( v58 == 5
                                    || (v59 = (_SLIST_ENTRY *)*((_QWORD *)&v207[19].Next + 1),
                                        *((_DWORD *)&v59[5].Next + 2) == v58) )
                                  {
                                    v59 = v207[6].Next[389].Next;
                                  }
                                  Fcb = NtfsCreateFcb(
                                          (__int64)v3,
                                          v210,
                                          (volatile signed __int32 *)v59,
                                          *(_QWORD *)v57,
                                          66,
                                          0LL);
                                  v60 = NtfsCreateScb(
                                          (__int64)v3,
                                          Fcb,
                                          160,
                                          (const void **)&NtfsFileNameIndex,
                                          0,
                                          0LL,
                                          0LL);
                                  v213 = (__int64)v60;
                                  if ( (*((_DWORD *)v60 + 46) & 0x200) != 0 )
                                  {
                                    NtfsSnapshotScb((__int64)v3, (__int64)v60);
                                    v60 = (__int16 *)v213;
                                  }
                                  v254 = v57 + 66;
                                  LOWORD(v253) = 2 * *(unsigned __int8 *)(v57 + 64);
                                  WORD1(v253) = (_WORD)v253;
                                  NtfsCreateLcb(
                                    (__int64)v3,
                                    (__int64)v60,
                                    (__int64)v207,
                                    &v253,
                                    *(_BYTE *)(v57 + 65),
                                    0LL);
                                  v209[0] = 1;
                                  NtfsCleanupAttributeContext((__int64)v3, v246);
                                  v53 = v200 & 0xEF;
                                  v52 = v213;
                                }
                                LOBYTE(v199) = v53 & 0xFB;
                                LOBYTE(v258[23]) = 0;
                                if ( (v199 & 0x2000) == 0
                                  && v52
                                  && *((_QWORD *)FsContext + 9)
                                  && *(_DWORD *)(v210 + 4) >= 0
                                  && (*((_DWORD *)v25 + 20) & 0x20000) == 0 )
                                {
                                  NtfsDeleteFile(
                                    (__int64)v3,
                                    (__int64)v207,
                                    v52,
                                    v209,
                                    (__int64)v258,
                                    (__int64)&v258[14]);
                                  NtfsGetTunneledData(
                                    (__int64)v3,
                                    (__int64)v207,
                                    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                                    (__int64)&v258[14]);
                                  FsRtlAddToTunnelCacheEx(
                                    v210 + 4656,
                                    *(_QWORD *)(*(_QWORD *)(v213 + 168) + 8LL),
                                    v258,
                                    &v258[2],
                                    (BYTE1(v258[23]) != 0 ? 2 : 0) | ((*(_DWORD *)(*(_QWORD *)(v213 + 168) + 16LL) & 0x400) != 0),
                                    80,
                                    &v258[14]);
                                }
                                else
                                {
                                  NtfsDeleteFile((__int64)v3, (__int64)v207, v52, v209, (__int64)v258, 0LL);
                                }
                                --*((_WORD *)&v207[11].Next + 7);
                                LOBYTE(v199) = v199 | 0x20;
                                v222 = 0LL;
                                if ( !v208 )
                                {
                                  v61 = BYTE1(v199);
                                  if ( (v199 & 0x2000) == 0 )
                                  {
                                    NtfsReportDirNotify(
                                      (_DWORD)v3,
                                      *((_QWORD *)FsContext + 9),
                                      v210,
                                      (_DWORD)FsContext + 16,
                                      *((unsigned __int16 *)FsContext + 16),
                                      0LL,
                                      1,
                                      2,
                                      Fcb,
                                      0LL);
                                    v61 = BYTE1(v199);
                                  }
                                  BYTE1(v199) = v61 | 2;
                                  if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                                  TruncateSize = &NtfsLarge0;
                                  v3 = v206;
                                }
LABEL_67:
                                v27 = (__int64)v205;
                                if ( *((_DWORD *)v205 + 48) != 1 && (v199 & 0x800000) == 0
                                  || !*((_WORD *)&v207[11].Next + 6)
                                  || v208 )
                                {
                                  goto LABEL_74;
                                }
                                if ( (v199 & 0x400) == 0 && (v199 & 0x800000) == 0 )
                                {
                                  if ( *((_DWORD *)v205 + 60) && (v205[23] & 4) != 0 )
                                  {
                                    if ( (v199 & 0x40000000) == 0
                                      && (v199 & 0x4000) == 0
                                      && (HIDWORD(v207->Next) & 0x100) == 0 )
                                    {
                                      NtfsPrepareForUpdateDuplicate(
                                        (__int64)v3,
                                        (__int64)v207,
                                        (__int64 *)&v226,
                                        &v213,
                                        1,
                                        0);
                                      v27 = (__int64)v205;
                                    }
                                    if ( (*(_DWORD *)(v27 + 184) & 8) != 0 )
                                    {
                                      memset(v246, 0, 0x58uLL);
                                      LOBYTE(v199) = v199 | 0x10;
                                      if ( !NtfsLookupInFileRecord(
                                              (__int64)v3,
                                              *(_QWORD *)(v27 + 168),
                                              (_DWORD *)(*(_QWORD *)(v27 + 168) + 8LL),
                                              *(_DWORD *)(v27 + 240),
                                              (PCUNICODE_STRING)(v27 + 248),
                                              0LL,
                                              0,
                                              0LL,
                                              0,
                                              (__int64)v246)
                                        && (v205[62] & 4) == 0 )
                                      {
                                        NtfsAttachCorruption_BadOrOrphanFRS(
                                          (_DWORD)v3,
                                          2,
                                          462874,
                                          0,
                                          v205[21] + 8LL,
                                          v205[21],
                                          0);
                                        NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA90007101ALL);
                                        v85 = v206;
                                        if ( NtfsStatusDebugFlags )
                                          NtfsStatusTraceAndDebugInternal((__int64)v206, 3221225730LL, 462874LL);
                                        NtfsRaiseStatusInternal(
                                          (__int64)v85,
                                          -1073741566,
                                          v205[21] + 8,
                                          v205[21],
                                          462874LL);
                                      }
                                      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                                        (__int64)v3,
                                        (__int64)v207,
                                        *((_DWORD *)v205 + 8),
                                        0LL,
                                        0,
                                        1,
                                        1,
                                        0,
                                        0,
                                        v246);
                                      v86 = (*((_DWORD *)v205 + 8) + 7) & 0xFFFFFFF8;
                                      if ( v86 != *((_DWORD *)v205 + 6) )
                                        *((_DWORD *)v205 + 6) = v86;
                                    }
                                    else
                                    {
                                      NtfsWriteFileSizes((__int64)v3, v27, 0LL, 0, 1, 1);
                                    }
                                    NtfsUpdateScbFromFileObject((__int64)v25, (__int64)v205, 1);
                                    v27 = (__int64)v205;
                                  }
LABEL_74:
                                  if ( !v208 && *(_DWORD *)(v27 + 192) == 1 )
                                  {
                                    if ( *((_WORD *)&v207[11].Next + 6) )
                                    {
                                      if ( (v199 & 0x400) == 0 && *((_QWORD *)v25 + 5) == *(_QWORD *)(v27 + 272) + 16LL )
                                      {
                                        v28 = *(_DWORD *)(v27 + 240);
                                        if ( v28 )
                                        {
                                          if ( (v28 != 32
                                             || *(_QWORD *)(v27 + 168) != *(_QWORD *)(*(_QWORD *)(v210 + 48) + 168LL))
                                            && (*(_DWORD *)(v27 + 184) & 1) != 0 )
                                          {
                                            BYTE2(v199) |= 1u;
                                            if ( (v199 & 0x40000000) == 0
                                              && (v199 & 0x4000) == 0
                                              && (HIDWORD(v207->Next) & 0x100) == 0 )
                                            {
                                              NtfsPrepareForUpdateDuplicate(
                                                (__int64)v3,
                                                (__int64)v207,
                                                (__int64 *)&v226,
                                                &v213,
                                                1,
                                                0);
                                              v27 = (__int64)v205;
                                            }
                                            if ( (*(_DWORD *)(v27 + 184) & 8) != 0 )
                                            {
                                              if ( ((*(_DWORD *)(v27 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v27 + 24) )
                                              {
                                                if ( (v199 & 0x10) != 0 )
                                                {
                                                  NtfsCleanupAttributeContext((__int64)v3, v246);
                                                  v27 = (__int64)v205;
                                                }
                                                memset(v246, 0, 0x58uLL);
                                                LOBYTE(v199) = v199 | 0x10;
                                                if ( !NtfsLookupInFileRecord(
                                                        (__int64)v3,
                                                        *(_QWORD *)(v27 + 168),
                                                        (_DWORD *)(*(_QWORD *)(v27 + 168) + 8LL),
                                                        *(_DWORD *)(v27 + 240),
                                                        (PCUNICODE_STRING)(v27 + 248),
                                                        0LL,
                                                        0,
                                                        0LL,
                                                        0,
                                                        (__int64)v246)
                                                  && (v205[62] & 4) == 0 )
                                                {
                                                  NtfsAttachCorruption_BadOrOrphanFRS(
                                                    (_DWORD)v3,
                                                    2,
                                                    463061,
                                                    0,
                                                    v205[21] + 8LL,
                                                    v205[21],
                                                    0);
                                                  NtfsAttachRepairInfoPriv(
                                                    (__int64)v3,
                                                    512,
                                                    0LL,
                                                    (_LIST_ENTRY *)0xA9000710D5LL);
                                                  v62 = v206;
                                                  if ( NtfsStatusDebugFlags )
                                                    NtfsStatusTraceAndDebugInternal(
                                                      (__int64)v206,
                                                      3221225730LL,
                                                      463061LL);
                                                  NtfsRaiseStatusInternal(
                                                    (__int64)v62,
                                                    -1073741566,
                                                    v205[21] + 8,
                                                    v205[21],
                                                    463061LL);
                                                }
                                                NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                                                  (__int64)v3,
                                                  (__int64)v207,
                                                  *((_DWORD *)v205 + 8),
                                                  0LL,
                                                  0,
                                                  1,
                                                  1,
                                                  0,
                                                  0,
                                                  v246);
                                                *((_DWORD *)v205 + 6) = (*((_DWORD *)v205 + 8) + 7) & 0xFFFFFFF8;
                                                v205[57] = v205[3];
                                                v27 = (__int64)v205;
                                              }
                                            }
                                            else
                                            {
                                              v47 = *(_QWORD *)(v27 + 24);
                                              if ( v47 )
                                              {
                                                v48 = *(unsigned int *)(v210 + 480);
                                                v49 = (v48 + *(_QWORD *)(v27 + 32)) >> *(_BYTE *)(v210 + 488);
                                                if ( (v48 + v47) >> *(_BYTE *)(v210 + 488) != v49 )
                                                {
                                                  NtfsDeleteAllocation(
                                                    (__int64)v3,
                                                    v25,
                                                    (struct _CC_FILE_SIZES *)v27,
                                                    v49,
                                                    0x7FFFFFFFFFFFFFFFLL,
                                                    1u,
                                                    1);
                                                  v27 = (__int64)v205;
                                                }
                                                v257[0] = *(_QWORD *)(v27 + 32);
                                                TruncateSize = (PLARGE_INTEGER)v257;
                                              }
                                            }
                                            NtfsUpdateScbFromFileObject((__int64)v25, v27, 1);
                                            v27 = (__int64)v205;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v29 = *(_DWORD *)(v27 + 188);
                                  if ( v29 )
                                  {
                                    if ( *(_DWORD *)(v27 + 192) == v29 + 1
                                      && !*(_DWORD *)(v27 + 436)
                                      && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                                    {
                                      v87 = *(_QWORD *)(v27 + 272);
                                      if ( *(_QWORD *)(v87 + 16) )
                                      {
                                        if ( !*(_QWORD *)(v87 + 32) && (*((_DWORD *)v25 + 20) & 8) == 0 && !v208 )
                                        {
                                          CanFileBeTruncated = MmCanFileBeTruncated(
                                                                 (PSECTION_OBJECT_POINTERS)(v87 + 16),
                                                                 0LL);
                                          v27 = (__int64)v205;
                                          if ( CanFileBeTruncated )
                                          {
                                            if ( (*(_DWORD *)(v205[21] + 4LL) & 0x100) == 0 && (v199 & 0x4000) == 0 )
                                            {
                                              NtfsCheckpointCurrentTransaction((__int64)v3);
                                              if ( v209[0] )
                                              {
                                                NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v213 + 168), 0);
                                                v209[0] = 0;
                                              }
                                              NtfsReleaseSharedResources((__int64)v3);
                                              NtfsFlushAndPurgeScb(v3, v205);
                                              *((_DWORD *)v3 + 4) = 0;
                                              v27 = (__int64)v205;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v19 = (__int64)v207;
                                  if ( *((_DWORD *)&v207[1].Next + 2) == 1
                                    && (v199 & 4) != 0
                                    && HIDWORD(v207[6].Next[518].Next) <= NtfsMaxDelayCloseCount
                                    && !v208
                                    && (HIDWORD(v207->Next) & 4) == 0 )
                                  {
                                    goto LABEL_173;
                                  }
LABEL_84:
                                  if ( v221 == 4 )
                                    goto LABEL_123;
                                  v30 = v207[12].Next;
                                  v257[17] = v30;
                                  if ( *(&v207[9].Next + 1) != v30 )
                                  {
                                    Next_high = HIDWORD(v207->Next);
                                    if ( (Next_high & 0x10) != 0 )
                                    {
                                      *((_QWORD *)&v207[9].Next + 1) = v30;
                                      *((_DWORD *)&v207[11].Next + 2) |= 0x20u;
                                    }
                                    else if ( (Next_high & 1) == 0 && NtfsCheckLastAccess((__int64)v3, (__int64)v207) )
                                    {
                                      HIDWORD(v207->Next) |= 0x10u;
                                      if ( NtfsStatusDebugFlags )
                                        NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 463255LL);
                                      *((_DWORD *)&v207[11].Next + 2) |= 0x20u;
                                      v3 = v206;
                                    }
                                  }
                                  if ( (v199 & 0x80000) == 0
                                    || (v199 & 0x100000) != 0
                                    || !NtfsIsFileStillValid((__int64)v207) )
                                  {
LABEL_98:
                                    HIDWORD(v207->Next) &= ~0x10u;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 463505LL);
                                    if ( !v209[0] || (v199 & 0x4000) != 0 )
                                    {
                                      v3 = v206;
                                    }
                                    else
                                    {
                                      v3 = v206;
                                      NtfsReleaseFcbEx((__int64)v206, *(_QWORD *)(v213 + 168), 0);
                                      v209[0] = 0;
                                    }
                                    v19 = (__int64)TruncateSize;
                                    if ( *((_QWORD *)v25 + 6) || TruncateSize )
                                      CcUninitializeCacheMap(v25, TruncateSize, 0LL);
                                    if ( (v199 & 0x10) != 0 )
                                    {
                                      NtfsCleanupAttributeContext((__int64)v3, v246);
                                      LOBYTE(v199) = v199 & 0xEF;
                                    }
                                    v33 = v207[20].Next;
                                    if ( v33 )
                                      v34 = *((_QWORD *)&v33[1].Next + 1);
                                    else
                                      v34 = 0LL;
                                    if ( v34 == v3[49]
                                      && (HIDWORD(v207[1].Next) == 1 && (!v33 || !*((_QWORD *)&v33[1].Next + 1))
                                       || (v199 & 0x2000000) != 0 && LOWORD(v33[9].Next) == 1) )
                                    {
                                      v35 = v207[18].Next;
                                      if ( v35 )
                                      {
                                        if ( *((_DWORD *)&v35[15].Next + 2)
                                          || (_SLIST_ENTRY *)v3[29] == v207 && *((_DWORD *)v3 + 62) )
                                        {
                                          v50 = 0LL;
                                          while ( 1 )
                                          {
                                            v51 = NtfsGetNextChildScb((__int64)v207, v50, 1);
                                            v50 = (__int64)v51;
                                            if ( !v51 )
                                              break;
                                            if ( (*((_BYTE *)v51 + 4) & 0x20) != 0 && (v51[23] & 0x40000) != 0 )
                                              goto LABEL_112;
                                          }
                                          NtfsPostUsnChangeWithOverrideOption(
                                            (__int64)v3,
                                            (__int64)v207,
                                            0x80000000,
                                            0,
                                            0LL,
                                            0LL,
                                            0LL);
                                        }
                                      }
                                    }
LABEL_112:
                                    if ( v3[29] && !v208 )
                                    {
                                      NtfsWriteUsnJournalChanges((__int64)v3);
                                      NtfsCheckpointCurrentTransaction((__int64)v3);
                                    }
                                    if ( v208 == -1073741608 || v208 == -1073741432 )
                                    {
                                      v185 = v208;
                                      if ( NtfsStatusDebugFlags )
                                      {
                                        NtfsStatusTraceAndDebugInternal((__int64)v206, v208, 463648LL);
                                        v185 = v208;
                                      }
                                      NtfsRaiseStatusInternal((__int64)v206, v185, 0, 0, 463648LL);
                                    }
                                    if ( v208 && (v199 & 8) == 0 )
                                    {
                                      *((_DWORD *)v205 + 124) |= 0x20000000u;
                                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                                        && (*((_DWORD *)v3 + 3) & 0x100000) == 0 )
                                      {
                                        WPP_SF_d(
                                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                                          0xBu,
                                          (__int64)&WPP_0a1f39a34e4f399c9bc37d33158423f0_Traceguids,
                                          v208);
                                      }
                                      NtfsRaiseStatusInternal((__int64)v206, 0, 0, 0, 463663LL);
                                    }
                                    v27 = (__int64)v205;
                                    if ( (v205[23] & 4) != 0 && *((_DWORD *)v205 + 48) == 1 )
                                    {
                                      if ( (v205[23] & 4) != 0 )
                                        _InterlockedAnd((volatile signed __int32 *)v205 + 46, 0xFFFFFFFB);
                                      v3 = v206;
                                      v27 = (__int64)v205;
                                    }
                                    if ( (v199 & 0x10000) != 0 )
                                    {
                                      if ( (*(_DWORD *)(v27 + 184) & 1) != 0 )
                                        _InterlockedAnd((volatile signed __int32 *)(v27 + 184), 0xFFFFFFFE);
                                      v3 = v206;
                                      v27 = (__int64)v205;
                                    }
                                    if ( (v199 & 0x2000000) != 0 )
                                    {
                                      ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
                                      v107 = v207;
                                      v108 = v207[20].Next;
                                      v220 = v108;
                                      if ( LOWORD(v108[9].Next) == 1 && (HIDWORD(v108->Next) & 0x10000) == 0 )
                                      {
                                        if ( *((_WORD *)&v207[11].Next + 6) > 1u )
                                        {
                                          ExReleaseResourceLite(*((PERESOURCE *)&v108[8].Next + 1));
                                          v220 = 0LL;
                                          TxfLogFcbInfoRecord((__int64)v3, v3[49], (__int64)v207, 0, 1, 0LL);
                                          ExAcquireResourceExclusiveLite(
                                            *((PERESOURCE *)&v207[20].Next[8].Next + 1),
                                            1u);
                                          v108 = v207[20].Next;
                                          v220 = v108;
                                        }
                                        HIDWORD(v108->Next) |= 0x10000u;
                                        v107 = v207;
                                      }
                                      ExReleaseResourceLite(*((PERESOURCE *)&v107[20].Next[8].Next + 1));
                                      v220 = 0LL;
                                      v27 = (__int64)v205;
                                    }
                                    v220 = v248;
                                    if ( HIDWORD(v207[1].Next) == 1 )
                                    {
                                      v19 = *((unsigned int *)&v207->Next + 2);
                                      v36 = (_DWORD)v19 == 5
                                         || *(_DWORD *)(*((_QWORD *)&v207[19].Next + 1) + 88LL) == (_DWORD)v19;
                                      v37 = v248;
                                      v220 = v248;
                                      if ( v36 )
                                      {
                                        v78 = *((_QWORD *)&v207[19].Next + 1);
                                        v220 = v248;
                                        if ( v78 != *(_QWORD *)(*(_QWORD *)(v78 + 16) + 6224LL) )
                                        {
                                          v220 = v248;
                                          if ( TxfMarkRmForShutdown(v78) )
                                          {
                                            _InterlockedOr(
                                              (volatile signed __int32 *)(*((_QWORD *)&v207[19].Next + 1) + 136LL),
                                              4u);
                                            TxfQueueDelayedRmWorkItem(*((_QWORD *)&v207[19].Next + 1));
                                            v220 = v37;
                                            v27 = (__int64)v205;
                                            v3 = v206;
                                          }
                                          else
                                          {
                                            v27 = (__int64)v205;
                                          }
                                        }
                                      }
                                    }
LABEL_123:
                                    if ( v208 == -1073741608 || v208 == -1073741432 )
                                    {
                                      v187 = v208;
                                      if ( NtfsStatusDebugFlags )
                                      {
                                        NtfsStatusTraceAndDebugInternal((__int64)v206, v208, 463816LL);
                                        v187 = v208;
                                      }
                                      NtfsRaiseStatusInternal((__int64)v206, v187, 0, 0, 463816LL);
                                    }
                                    if ( v208 && (v199 & 8) == 0 )
                                    {
                                      *(_DWORD *)(v27 + 496) |= 0x20000000u;
                                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                                        && (!v3 || (*((_DWORD *)v3 + 3) & 0x100000) == 0) )
                                      {
                                        WPP_SF_d(
                                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                                          0xCu,
                                          (__int64)&WPP_0a1f39a34e4f399c9bc37d33158423f0_Traceguids,
                                          v208);
                                      }
                                      NtfsRaiseStatusInternal((__int64)v206, 0, 0, 0, 463830LL);
                                    }
                                    if ( *((_QWORD *)FsContext + 16) && qword_1C008F320 )
                                    {
                                      qword_1C008F320((char *)FsContext + 128, 0LL);
                                      v27 = (__int64)v205;
                                    }
                                    if ( *(_DWORD *)(v27 + 192) == 1 && *(_QWORD *)(v27 + 520) && qword_1C008F320 )
                                    {
                                      LOBYTE(v19) = 1;
                                      qword_1C008F320(v27 + 520, v19);
                                      v27 = (__int64)v205;
                                    }
                                    if ( !v3[49]
                                      && *(_DWORD *)(v27 + 192) == 1
                                      && *(_QWORD *)(v27 + 488)
                                      && (*(_BYTE *)(v27 + 4) & 0x20) != 0
                                      && (dword_1C008F250 & 0x10000000) != 0 )
                                    {
                                      CcFlushCache(
                                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v27 + 272) + 16LL),
                                        0LL,
                                        0,
                                        0LL);
                                      CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v205[34] + 16LL), 0LL, 0, 0);
                                    }
                                    *((_DWORD *)v3 + 2) |= 0x8000000u;
                                    if ( (*((_DWORD *)FsContext + 1) & 0x8000) == 0 )
                                      _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
                                    if ( (v199 & 0x4000) != 0 || (v199 & 0x10000000) != 0 )
                                      HIDWORD(v207->Next) &= ~0x4000u;
                                    if ( ((v199 & 0x4000) == 0 || (v199 & 0x10000000) == 0) && (v199 & 0x4000) != 0 )
                                      FsRtlCheckOplockEx((POPLOCK)(v213 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                                    if ( (v199 & 0x100) == 0 )
                                      goto LABEL_140;
                                    v65 = Irp;
                                    FsRtlCheckOplockEx((POPLOCK)(v213 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                                    v66 = *(unsigned int *)(v210 + 8124);
                                    if ( (v66 & 4) == 0 || (unsigned int)(v221 - 2) > 1 )
                                      goto LABEL_140;
                                    v261[0] = 0LL;
                                    v259 = 0LL;
                                    v260 = 0uLL;
                                    v261[1] = 0LL;
                                    v261[0] = *(_QWORD *)(v205[21] + 8LL);
                                    if ( v65 )
                                    {
                                      if ( (int)IoGetActivityIdIrp(v65, &v260) < 0 )
                                      {
LABEL_305:
                                        v67 = 0LL;
                                        v259 = 0LL;
LABEL_306:
                                        FsRtlHeatLogIo(v210 + 8120, Irp, v261, 0LL, v67);
LABEL_140:
                                        if ( (v199 & 0x100) != 0 || (v199 & 0x4000) != 0 || (v199 & 0x10000000) != 0 )
                                        {
                                          v64 = (v199 & 0x10000000) != 0 ? v231 : v214;
                                          if ( (v199 & 0x100) != 0 || (BYTE1(v64[24][4].Next) & 3) != 0 )
                                            HIDWORD(v207->Next) &= ~0x20u;
                                        }
                                        if ( (v199 & 0x100) != 0
                                          || (v199 & 0x4000) != 0
                                          || (v199 & 0x400) != 0
                                          || v199 < 0
                                          || (v199 & 0x10000000) != 0 )
                                        {
                                          v63 = Irp;
                                          *((_QWORD *)Irp + 7) = 0LL;
                                          if ( (v199 & 0x10000000) != 0 )
                                          {
                                            ExAcquireResourceSharedLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
                                            v127 = 8LL;
                                            if ( (HIDWORD(v207[20].Next->Next) & 0x200000) != 0 )
                                              v127 = 4LL;
                                            *((_QWORD *)v63 + 7) = v127;
                                            ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
                                          }
                                          else if ( (v199 & 0x100) != 0 )
                                          {
                                            *((_QWORD *)v63 + 7) = 4LL;
                                          }
                                          else if ( (v199 & 0x4000) != 0 )
                                          {
                                            *((_QWORD *)v63 + 7) = 8LL;
                                          }
                                          else if ( v199 < 0 )
                                          {
                                            *((_QWORD *)v63 + 7) = 36LL;
                                          }
                                          if ( (v199 & 0x400) != 0 )
                                            *((_QWORD *)v63 + 7) |= 0x10uLL;
                                        }
                                        if ( *((_QWORD *)FsContext + 10)
                                          && ((v199 & 0x1000000) != 0 || (v199 & 0x4000000) != 0) )
                                        {
                                          --*((_DWORD *)v235 + 8);
                                        }
                                        if ( (v199 & 0x40000) != 0
                                          && (v199 & 0x4000) == 0
                                          && (*((_DWORD *)v206 + 107) & 0x80008) == 0 )
                                        {
                                          NtfsUpdateLcbDuplicateInfo((__int64)v207, (__int64)v226);
                                          *((_DWORD *)&v207[11].Next + 2) = 0;
                                          if ( NtfsStatusDebugFlags )
                                            NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 464145LL);
                                        }
                                        if ( (*((_DWORD *)FsContext + 1) & 8) != 0 )
                                        {
                                          LODWORD(v216) = 1;
                                        }
                                        else if ( *((_BYTE *)FsContext + 88) != 4 )
                                        {
                                          LODWORD(v216) = 0;
                                        }
                                        NtfsRemoveShareAccess((__int64)v25, v216, (__int64)v205, (__int64)v235);
                                        v38 = *((int *)FsContext + 1) < 0 && (*((_DWORD *)FsContext + 2) & 2) == 0;
                                        NtfsDecrementCleanupCounts(
                                          (__int64)v206,
                                          (__int64)v205,
                                          (__int64)v235,
                                          *((_DWORD *)v25 + 20) & 8,
                                          v38);
                                        v222 = 0LL;
                                        v214 = 0LL;
                                        v39 = *((_QWORD *)FsContext + 10);
                                        if ( v39 )
                                        {
                                          if ( *(_DWORD *)(v39 + 36) )
                                          {
                                            ExAcquireResourceExclusiveLite(
                                              *((PERESOURCE *)&v207[20].Next[8].Next + 1),
                                              1u);
                                            v220 = v207[20].Next;
                                            --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                                            v136 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                                            if ( !*(_DWORD *)(v136 + 12) && (*(_DWORD *)(v136 + 8) & 1) != 0 )
                                            {
                                              ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
                                              v220 = 0LL;
                                              if ( !CcPurgeCacheSection(
                                                      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL)
                                                                                           + 24LL)
                                                                               + 16LL),
                                                      0LL,
                                                      0,
                                                      0) )
                                                MmForceSectionClosed(
                                                  (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL)
                                                                                       + 24LL)
                                                                           + 16LL),
                                                  1u);
                                            }
                                            else
                                            {
                                              ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
                                              v220 = 0LL;
                                            }
                                          }
                                          if ( (v199 & 0x2000000) != 0 || (v199 & 0x8000000) != 0 )
                                          {
                                            ExAcquireResourceExclusiveLite(
                                              *((PERESOURCE *)&v207[20].Next[8].Next + 1),
                                              1u);
                                            --LOWORD(v207[20].Next[9].Next);
                                            --*(_DWORD *)(v205[64] + 36LL);
                                            ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
                                          }
                                          v104 = *((_QWORD *)FsContext + 10);
                                          v105 = *(_DWORD *)(v104 + 4);
                                          if ( (v105 & 2) == 0 )
                                          {
                                            *(_DWORD *)(v104 + 4) = v105 | 8;
                                            v106 = v3[49];
                                            if ( v106 )
                                              _InterlockedDecrement((volatile signed __int32 *)(v106 + 448));
                                          }
                                        }
                                        if ( (v199 & 0x200) != 0 )
                                        {
                                          v68 = (SECTION_OBJECT_POINTERS *)(v205[34] + 16LL);
                                          if ( v68->DataSectionObject )
                                          {
                                            if ( !MmForceSectionClosed(v68, 1u) )
                                              BYTE1(v199) &= ~2u;
                                          }
                                        }
                                        if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                                        {
                                          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xF7FFFFFF);
                                          *((_DWORD *)v205 + 124) &= ~2u;
                                        }
                                        if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                                        {
                                          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFEFFF);
                                          LODWORD(v207[1].Next) &= ~2u;
                                        }
                                        if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                                        {
                                          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFBFF);
                                          --*((_DWORD *)v205 + 51);
                                        }
                                        if ( v221 != 4
                                          && *((_QWORD *)&v207[7].Next + 1)
                                          && (HIDWORD(v207->Next) & 1) != 0 )
                                        {
                                          NtfsDereferenceQuotaControlBlock(v210, &v207[7].Next + 1, 0LL);
                                        }
                                        v40 = v208;
                                        if ( v208 )
                                        {
                                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                                            && (*((_DWORD *)v206 + 3) & 0x100000) == 0 )
                                          {
                                            WPP_SF_d(
                                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                                              0xDu,
                                              (__int64)&WPP_0a1f39a34e4f399c9bc37d33158423f0_Traceguids,
                                              v208);
                                          }
                                          *((_DWORD *)v206 + 4) = 0;
                                          NtfsRaiseStatusInternal((__int64)v206, 0, 0, 0, 464425LL);
                                        }
                                        goto LABEL_977;
                                      }
                                    }
                                    else
                                    {
                                      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v66);
                                      if ( !ActivityIdThread )
                                        goto LABEL_305;
                                      v260 = *ActivityIdThread;
                                    }
                                    v259 = &v260;
                                    v67 = &v260;
                                    goto LABEL_306;
                                  }
                                  if ( (HIDWORD(v207->Next) & 0x10) != 0 && !v208 && (v199 & 0x20000000) == 0 )
                                    NtfsUpdateStandardInformation((__int64)v3, (__int64)v207, 0LL);
                                  v31 = (__int64)v226;
                                  if ( ((*(_DWORD *)(&v207[11].Next + 1) & 0xD00000FC) != 0
                                     || v226
                                     && (*((_DWORD *)v226 + 45) & 0xD00000FC) != 0
                                     && ((*((_DWORD *)v226 + 1) & 0x40) == 0 || v199 >= 0))
                                    && !v208 )
                                  {
                                    v69 = HIDWORD(v207->Next);
                                    if ( (v69 & 0x100) == 0 )
                                    {
                                      v70 = 0;
                                      v212 = 0;
                                      if ( (v69 & 0x20000) == 0 )
                                      {
                                        v71 = v213;
                                        if ( !v213
                                          || (v72 = *(_QWORD *)(v213 + 168), (*(_DWORD *)(v72 + 4) & 0x20000) == 0)
                                          && *(int *)(v72 + 176) >= 0 )
                                        {
                                          if ( (v199 & 0x4000) != 0 )
                                            goto LABEL_328;
                                          updated = 0;
                                          v215 = 0;
                                          if ( (v199 & 0x40000000) == 0 )
                                          {
                                            updated = NtfsPrepareForUpdateDuplicate(
                                                        (__int64)v3,
                                                        (__int64)v207,
                                                        (__int64 *)&v226,
                                                        &v213,
                                                        1,
                                                        1);
                                            v215 = updated;
                                            v31 = (__int64)v226;
                                            if ( v226 && (*((_DWORD *)v226 + 1) & 0x40) != 0 )
                                            {
                                              if ( v199 < 0 )
                                                updated = 0;
                                              v215 = updated;
                                            }
                                            v71 = v213;
                                          }
                                          if ( updated && (v199 & 0x40000000) == 0 )
                                          {
                                            v70 = NtfsUpdateDuplicateInfo((__int64)v3, (__int64)v207, v31, v71);
                                            v212 = v70;
                                            v31 = (__int64)v226;
LABEL_328:
                                            if ( !v70 )
                                              BYTE2(v199) |= 4u;
                                            goto LABEL_93;
                                          }
                                        }
                                      }
                                      v212 = 1;
                                    }
                                  }
LABEL_93:
                                  if ( (v199 & 0x2000) == 0 && !v208 )
                                  {
                                    if ( (v199 & 0x40000) != 0 && (v199 & 0x4000) == 0
                                      || (*(_DWORD *)(&v207[11].Next + 1) & 0x100) != 0 )
                                    {
                                      v74 = v31 ? *(_DWORD *)(v31 + 180) : 0;
                                      v75 = *((_DWORD *)&v207[11].Next + 2);
                                      if ( ((v75 | v74) & 0x40000000) != 0 )
                                      {
                                        if ( v31 )
                                          v83 = *(_DWORD *)(v31 + 180);
                                        else
                                          LOWORD(v83) = 0;
                                        v77 = ((unsigned __int16)v75 | (unsigned __int16)v83) & 0x1F4 | 8;
                                      }
                                      else
                                      {
                                        if ( v31 )
                                          v76 = *(_DWORD *)(v31 + 180);
                                        else
                                          LOWORD(v76) = 0;
                                        v77 = ((unsigned __int16)v75 | (unsigned __int16)v76) & 0x1FC;
                                      }
                                      v228 = v77;
                                      if ( v77 )
                                        NtfsReportDirNotify(
                                          (_DWORD)v3,
                                          *((_QWORD *)FsContext + 9),
                                          v210,
                                          (_DWORD)FsContext + 16,
                                          *((unsigned __int16 *)FsContext + 16),
                                          0LL,
                                          v77,
                                          3,
                                          Fcb,
                                          0LL);
                                    }
                                    *((_DWORD *)&v207[11].Next + 2) &= ~0x100u;
                                    v32 = (__int64)v205;
                                    if ( *((_WORD *)v205 + 124) && *((_DWORD *)v205 + 60) == 128 )
                                    {
                                      v44 = *((_DWORD *)v205 + 124);
                                      if ( (v44 & 0x1C00) != 0 )
                                      {
                                        v228 = 0;
                                        if ( (v44 & 0x400) != 0 )
                                        {
                                          v228 = 512;
                                          v45 = 7;
                                        }
                                        else
                                        {
                                          v8 = 0;
                                          if ( (v44 & 0x800) != 0 )
                                            v8 = 1024;
                                          v228 = v8;
                                          if ( (v44 & 0x1000) != 0 )
                                          {
                                            v8 |= 0x800u;
                                            v228 = v8;
                                          }
                                          v45 = 8;
                                        }
                                        NtfsReportDirNotify(
                                          (_DWORD)v3,
                                          *((_QWORD *)FsContext + 9),
                                          v210,
                                          (_DWORD)FsContext + 16,
                                          *((unsigned __int16 *)FsContext + 16),
                                          (__int64)(v205 + 31),
                                          v8,
                                          v45,
                                          Fcb,
                                          0LL);
                                        v32 = (__int64)v205;
                                      }
                                      *(_DWORD *)(v32 + 496) &= 0xFFFFE1FF;
                                    }
                                  }
                                  goto LABEL_98;
                                }
                                if ( (v199 & 0x40000000) == 0
                                  && *((_QWORD *)&v207[7].Next + 1)
                                  && (v199 & 0x4000) == 0
                                  && (HIDWORD(v207->Next) & 0x100) == 0 )
                                {
                                  NtfsPrepareForUpdateDuplicate(
                                    (__int64)v3,
                                    (__int64)v207,
                                    (__int64 *)&v226,
                                    &v213,
                                    1,
                                    0);
                                  v27 = (__int64)v205;
                                }
                                if ( *(_DWORD *)(v27 + 240) )
                                {
                                  if ( (v199 & 0x10) != 0 )
                                  {
                                    NtfsCleanupAttributeContext((__int64)v3, v246);
                                    v27 = (__int64)v205;
                                  }
                                  if ( *(_DWORD *)(v27 + 240) == 128
                                    && ((*(_DWORD *)(v27 + 184) & 0x6000000) != 0 || *(_QWORD *)(v27 + 592) == -1LL)
                                    && qword_1C008F340 )
                                  {
                                    qword_1C008F340(v3, v207);
                                    v27 = (__int64)v205;
                                  }
                                  memset(v246, 0, 0x58uLL);
                                  v204 = v199 | 0x10;
                                  if ( !NtfsLookupInFileRecord(
                                          (__int64)v3,
                                          *(_QWORD *)(v27 + 168),
                                          (_DWORD *)(*(_QWORD *)(v27 + 168) + 8LL),
                                          *(_DWORD *)(v27 + 240),
                                          (PCUNICODE_STRING)(v27 + 248),
                                          0LL,
                                          0,
                                          0LL,
                                          0,
                                          (__int64)v246)
                                    && (v205[62] & 4) == 0 )
                                  {
                                    NtfsAttachCorruption_BadOrOrphanFRS(
                                      (_DWORD)v3,
                                      2,
                                      462622,
                                      0,
                                      v205[21] + 8LL,
                                      v205[21],
                                      0);
                                    NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F1ELL);
                                    v172 = v206;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal((__int64)v206, 3221225730LL, 462622LL);
                                    NtfsRaiseStatusInternal(
                                      (__int64)v172,
                                      -1073741566,
                                      v205[21] + 8,
                                      v205[21],
                                      462622LL);
                                  }
                                  do
                                  {
                                    NtfsDeleteAttributeRecord((__int64)v3, (__int64)v207, 15, (PVOID *)v246);
                                    if ( v246[5] )
                                    {
                                      LODWORD(Size) = 0;
                                      v173 = NtfsLookupExternalAttribute(
                                               (int)v3,
                                               v205[21],
                                               *((_DWORD *)v205 + 60),
                                               0LL,
                                               0,
                                               0LL,
                                               Size,
                                               (__int64)v246);
                                    }
                                    else
                                    {
                                      v173 = NtfsLookupInFileRecord(
                                               (__int64)v3,
                                               v205[21],
                                               0LL,
                                               *((_DWORD *)v205 + 60),
                                               (PCUNICODE_STRING)(v205 + 31),
                                               0LL,
                                               0,
                                               0LL,
                                               0,
                                               (__int64)v246);
                                    }
                                  }
                                  while ( v173 );
                                  NtfsCleanupAttributeContext((__int64)v3, v246);
                                  LOBYTE(v199) = v204 & 0xEF;
                                  if ( *((__int16 *)v205 + 222) >= 0 || NtfsIsSparseStreamRemaining((int)v3, (int)v207) )
                                  {
                                    v176 = 0x200000;
                                  }
                                  else
                                  {
                                    v174 = NtfsAddStructToRollbackList((__int64)v3, 1827, v207, 1);
                                    v175 = ~*((_DWORD *)&v174[2].Next + 3) & 0x200;
                                    *((_DWORD *)&v174[2].Next + 3) |= v175;
                                    *((_DWORD *)&v174[2].Next + 2) |= v175 & (__int64)v207[11].Next;
                                    HIDWORD(v174->Next) |= 0x10u;
                                    LODWORD(v207[11].Next) &= ~0x200u;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 462651LL);
                                    *((_DWORD *)&v207[11].Next + 2) |= 4u;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 462651LL);
                                    HIDWORD(v207->Next) |= 0x10u;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 462651LL);
                                    v3 = v206;
                                    *((_DWORD *)v206 + 3) |= 4u;
                                    v176 = 2129920;
                                  }
                                  NtfsPostUsnChangeWithOverrideOption(
                                    (__int64)v3,
                                    (__int64)v207,
                                    v176,
                                    0,
                                    0LL,
                                    0LL,
                                    0LL);
                                  v27 = (__int64)v205;
                                }
                                if ( !v208 )
                                {
                                  if ( (v199 & 0x800000) != 0 )
                                  {
                                    v247 = 0LL;
                                    v247 = TxfWriteAttributeLogRecord(
                                             (_DWORD)v3,
                                             (_DWORD)v207,
                                             *(_DWORD *)(v27 + 240),
                                             (int)v27 + 248,
                                             0LL,
                                             0,
                                             0,
                                             0,
                                             16);
                                    TxfUpdateTxfDataAttributeMembers(
                                      (__int64)v3,
                                      (__int64)v207,
                                      0LL,
                                      0LL,
                                      0,
                                      0,
                                      (HIDWORD(v207->Next) & 0x100000) == 0,
                                      &v247,
                                      0LL,
                                      0LL,
                                      0LL,
                                      0LL,
                                      0LL);
                                  }
                                  NtfsCheckpointCurrentTransaction((__int64)v3);
                                  LOBYTE(v199) = v199 | 0x40;
                                  v27 = (__int64)v205;
                                }
                                if ( *(_BYTE *)(v27 + 444) || (*(_DWORD *)(v27 + 496) & 1) != 0 )
                                {
                                  *(_QWORD *)(v27 + 448) = 0LL;
                                  v27 = (__int64)v205;
                                }
                                v177 = *(_DWORD *)(v27 + 184);
                                if ( (v177 & 0x20000) != 0 && *(__int64 *)(v27 + 24) > 0 && *(__int64 *)(v27 + 448) > 0 )
                                {
                                  if ( (v177 & 0x200) != 0 )
                                  {
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462744LL);
                                    v3 = v206;
                                    v27 = (__int64)v205;
                                  }
                                  *(_QWORD *)(v27 + 448) = 0LL;
                                  v27 = (__int64)v205;
                                }
                                *(_QWORD *)(v27 + 24) = 0LL;
                                v178 = *((_DWORD *)v205 + 46);
                                if ( (v178 & 0x20000) == 0 || (__int64)v205[4] >= 0 )
                                  goto LABEL_899;
                                v179 = 0LL;
                                if ( (__int64)v205[56] <= 0 )
                                  v179 = v205[56];
                                if ( v179 <= v205[5] )
                                {
LABEL_899:
                                  v205[4] = 0LL;
                                  if ( (v205[23] & 0x200) != 0 )
                                  {
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462746LL);
                                    v3 = v206;
                                  }
                                  v183 = *((_DWORD *)v205 + 46);
                                  if ( (v183 & 0x20000) == 0 )
                                    goto LABEL_920;
                                  v184 = v205[56];
                                  if ( v184 < 0 )
                                  {
                                    if ( (v183 & 0x200) != 0 )
                                    {
                                      if ( !NtfsStatusDebugFlags )
                                        goto LABEL_918;
                                      goto LABEL_917;
                                    }
LABEL_919:
                                    v205[56] = 0LL;
LABEL_920:
                                    v205[5] = 0LL;
                                    *((_DWORD *)v205 + 60) = 0;
                                    if ( (v199 & 0x800000) == 0 || (*(_DWORD *)(v205[64] + 24LL) & 1) != 0 )
                                    {
                                      *((_DWORD *)v205 + 124) |= 0x440u;
                                      TruncateSize = &NtfsLarge0;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v205 + 124) |= 0x200000u;
                                      *(_DWORD *)(v205[64] + 24LL) |= 2u;
                                    }
                                    *((_DWORD *)v205 + 124) &= 0xFFFFE5FF;
                                    NtfsUpdateFileTimestampsForChange((__int64)v207, (__int64)FsContext);
                                    *((_DWORD *)v25 + 20) &= ~0x4000u;
                                    NtfsUpdateScbFromFileObject((__int64)v25, (__int64)v205, 1);
                                    *((_DWORD *)v25 + 20) |= 0x4000u;
                                    v27 = (__int64)v205;
                                    goto LABEL_74;
                                  }
                                  if ( (__int64)v205[5] <= 0 )
                                    goto LABEL_920;
                                  if ( *(_QWORD *)(v205[34] + 16LL) )
                                  {
                                    if ( v184 <= 0 )
                                      goto LABEL_920;
                                    if ( (v183 & 0x200) == 0 )
                                      goto LABEL_919;
                                    if ( !NtfsStatusDebugFlags )
                                      goto LABEL_918;
                                  }
                                  else
                                  {
                                    if ( (v183 & 0x200) == 0 || !v184 )
                                      goto LABEL_919;
                                    if ( !NtfsStatusDebugFlags )
                                      goto LABEL_918;
                                  }
LABEL_917:
                                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462746LL);
LABEL_918:
                                  v3 = v206;
                                  goto LABEL_919;
                                }
                                if ( (v178 & 0x200) != 0 )
                                {
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462745LL);
                                  v3 = v206;
                                }
                                v180 = *((_DWORD *)v205 + 46);
                                if ( (v180 & 0x20000) != 0 )
                                {
                                  v181 = v205[56];
                                  if ( v181 < v179 )
                                  {
                                    if ( (v180 & 0x200) == 0 )
                                    {
LABEL_875:
                                      v205[56] = v179;
                                      goto LABEL_888;
                                    }
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462745LL);
LABEL_874:
                                    v3 = v206;
                                    goto LABEL_875;
                                  }
                                  if ( v205[5] <= v179 )
                                    goto LABEL_888;
                                  if ( *(_QWORD *)(v205[34] + 16LL) )
                                  {
                                    if ( v179 == 0x7FFFFFFFFFFFFFFFLL )
                                    {
                                      if ( (v180 & 0x200) != 0 && v181 != 0x7FFFFFFFFFFFFFFFLL )
                                      {
                                        if ( NtfsStatusDebugFlags )
                                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462745LL);
                                        v3 = v206;
                                      }
                                      v205[56] = 0x7FFFFFFFFFFFFFFFLL;
                                    }
                                    else
                                    {
                                      v182 = (v179 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                                      if ( v182 < v181 )
                                      {
                                        if ( (v180 & 0x200) != 0 && v181 != v182 )
                                        {
                                          if ( NtfsStatusDebugFlags )
                                            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462745LL);
                                          v3 = v206;
                                        }
                                        v205[56] = v182;
                                      }
                                      v25 = FileObject;
                                    }
                                    goto LABEL_888;
                                  }
                                  if ( (v180 & 0x200) == 0 || v181 == v179 )
                                    goto LABEL_875;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_874;
                                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462745LL);
                                  v3 = v206;
                                  v205[56] = v179;
                                }
LABEL_888:
                                v205[5] = v179;
                                goto LABEL_899;
                              }
                              if ( !v13 )
                                goto LABEL_67;
                              BYTE1(v199) |= 0x40u;
                              if ( (v199 & 0x10000000) == 0 )
                              {
                                v128 = (_SLIST_ENTRY **)NtfsFindMatchingLcbPair(v13);
                                v222 = v128;
                                if ( v128 )
                                {
                                  if ( *((_DWORD *)v128 + 47) )
                                    BYTE1(v199) &= ~0x40u;
                                }
                              }
                              if ( (v199 & 0x4000) != 0 && *((_WORD *)&v207[11].Next + 7) > 1u )
                              {
                                NtfsAcquireExclusiveScbEx((__int64)v3, v213, 0);
                                v209[0] = 1;
                                v129 = v207;
                                if ( *((_QWORD *)&v207[7].Next + 1) )
                                {
                                  NtfsAcquireSharedFcb(
                                    (__int64)v3,
                                    *(_QWORD *)(*(_QWORD *)(v210 + 160) + 168LL),
                                    *(_QWORD *)(v210 + 160),
                                    0);
                                  LOBYTE(v199) = v199 | 2;
                                  NtfsAcquireQuotaControl(v3);
                                  v129 = v207;
                                }
                                LOBYTE(v199) = v199 & 0xFB;
                                if ( (v199 & 0x10000000) != 0 )
                                {
                                  NtfsCheckpointCurrentTransaction((__int64)v3);
                                  LOBYTE(v199) = v199 | 0x20;
                                }
                                else
                                {
                                  v130 = v13[24];
                                  if ( (BYTE1(v130[4].Next) & 3) == 2 )
                                    v130 = 0LL;
                                  NtfsPostUsnChangeWithOverrideOption(
                                    (__int64)v3,
                                    (__int64)v129,
                                    0x80010000,
                                    0,
                                    0LL,
                                    0LL,
                                    v130);
                                  LOBYTE(v258[23]) = 0;
                                  if ( (v199 & 0x2000) != 0
                                    || *(_DWORD *)(v210 + 4) < 0
                                    || (*((_DWORD *)v25 + 20) & 0x20000) != 0 )
                                  {
                                    NtfsRemoveLink(
                                      (__int64)v3,
                                      (__int64)v207,
                                      v213,
                                      (const void **)v13 + 9,
                                      (__int64)v258,
                                      0LL);
                                  }
                                  else
                                  {
                                    NtfsRemoveLink(
                                      (__int64)v3,
                                      (__int64)v207,
                                      v213,
                                      (const void **)v13 + 9,
                                      (__int64)v258,
                                      (__int64)&v258[14]);
                                    NtfsGetTunneledData(
                                      (__int64)v3,
                                      (__int64)v207,
                                      BYTE1(v13[24][4].Next),
                                      (__int64)&v258[14]);
                                    FsRtlAddToTunnelCacheEx(
                                      v210 + 4656,
                                      *(_QWORD *)(*(_QWORD *)(v213 + 168) + 8LL),
                                      v258,
                                      &v258[2],
                                      ((*(_DWORD *)(*(_QWORD *)(v213 + 168) + 16LL) & 0x400) != 0) | BYTE1(v13[24][4].Next) & 2,
                                      80,
                                      &v258[14]);
                                  }
                                  NtfsCheckpointCurrentTransaction((__int64)v3);
                                  LOBYTE(v199) = v199 | 0x20;
                                  --*((_WORD *)&v207[11].Next + 7);
                                  NtfsRemovePrefix((__int64)v13);
                                  v131 = *((_DWORD *)v13 + 1);
                                  if ( (v131 & 0x20) != 0 )
                                  {
                                    NtfsRemoveHashEntry(
                                      (__int64)v3,
                                      (_DWORD *)&v13[6][6].Next[306].Next + 2,
                                      *((_DWORD *)v13 + 46),
                                      (__int64)v13);
                                    *((_DWORD *)v13 + 46) = 0;
                                    *((_DWORD *)v13 + 1) &= ~0x20u;
                                    v131 = *((_DWORD *)v13 + 1);
                                  }
                                  *((_DWORD *)v13 + 1) = v131 | 2;
                                  *((_DWORD *)v13 + 45) = 0;
                                  *((_DWORD *)v13 + 39) = 0;
                                  v132 = (__int64)v222;
                                  if ( v222 )
                                  {
                                    NtfsRemovePrefix((__int64)v222);
                                    v133 = *(_DWORD *)(v132 + 4);
                                    if ( (v133 & 0x20) != 0 )
                                    {
                                      NtfsRemoveHashEntry(
                                        (__int64)v3,
                                        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v132 + 48) + 96LL) + 4904LL),
                                        *(_DWORD *)(v132 + 184),
                                        v132);
                                      *(_DWORD *)(v132 + 184) = 0;
                                      *(_DWORD *)(v132 + 4) &= ~0x20u;
                                      v133 = *(_DWORD *)(v132 + 4);
                                    }
                                    *(_DWORD *)(v132 + 4) = v133 | 2;
                                    v134 = (__int64)v222;
                                    *((_DWORD *)v222 + 45) = 0;
                                    *(_DWORD *)(v134 + 156) = 0;
                                  }
                                }
                                NtfsUpdateFcbTimestamps(Fcb, -1610612720);
                                if ( (v199 & 0x2000) == 0 && !v208 && (v199 & 0x10000000) == 0 )
                                  NtfsReportDirNotify(
                                    (_DWORD)v3,
                                    *((_QWORD *)FsContext + 9),
                                    v210,
                                    (_DWORD)FsContext + 16,
                                    *((unsigned __int16 *)FsContext + 16),
                                    0LL,
                                    1,
                                    2,
                                    Fcb,
                                    0LL);
                                v226 = 0LL;
                                NtfsUpdateFileTimestampsForChange((__int64)v207, (__int64)FsContext);
                                *((_DWORD *)v25 + 20) &= ~0x4000u;
                                NtfsUpdateScbFromFileObject((__int64)v25, (__int64)v205, 1);
                                *((_DWORD *)v25 + 20) |= 0x4000u;
                                goto LABEL_67;
                              }
                              if ( (v199 & 0x4000) == 0 )
                                goto LABEL_67;
                              BYTE1(v199) &= ~0x40u;
                              v54 = FsContext;
                              if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                                goto LABEL_67;
                              if ( (*((_DWORD *)v13 + 1) & 0x40) != 0 )
                                goto LABEL_67;
                              if ( v3[49] )
                                goto LABEL_67;
                              v79 = *(_SLIST_ENTRY **)(v210 + 200);
                              if ( v13[3] == v79 || !v79 )
                                goto LABEL_67;
                            }
                            else
                            {
                              if ( (*((_DWORD *)v13 + 1) & 1) == 0
                                && ((BYTE1(v13[24][4].Next) & 3) == 0 || (HIDWORD(v13[6]->Next) & 0x20) == 0) )
                              {
                                goto LABEL_67;
                              }
                              v54 = FsContext;
                              if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 || (v26 & 0x40) != 0 )
                                goto LABEL_67;
                              if ( v3[49] )
                                goto LABEL_67;
                              v55 = *(_SLIST_ENTRY **)(v210 + 200);
                              if ( v13[3] == v55 || !v55 )
                                goto LABEL_67;
                            }
                            NtfsRenameToPrivateDir((_DWORD)v3, (__int64)v13, v213, v54[1], (__int64)v209);
                            HIBYTE(v199) |= 0x80u;
                            goto LABEL_67;
                          }
                          if ( v221 == 3 )
                          {
LABEL_180:
                            NtfsSnapshotScb((__int64)v3, v17);
                            v41 = (__int64)v205;
                            v42 = *((_DWORD *)v205 + 60);
                            if ( v42 == 128 && *(_WORD *)v205 == 1797
                              || v42 == 160
                              && *((_WORD *)v205 + 124) == 8
                              && *(_QWORD *)v205[32] == *(_QWORD *)L"$I30"
                              && (unsigned __int16)(*(_WORD *)v205 - 1795) <= 1u )
                            {
                              FsRtlCheckOplock((POPLOCK)v205 + 11, Irp, 0LL, 0LL, 0LL);
                              v41 = (__int64)v205;
                            }
                            v25 = FileObject;
                            NtfsUpdateScbFromFileObject((__int64)FileObject, v41, 1);
                            *((_DWORD *)v25 + 20) |= 0x4000u;
                            if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                            {
                              if ( v221 == 6 )
                              {
                                FsRtlNotifyCleanup(
                                  *(PNOTIFY_SYNC *)(v210 + 1456),
                                  (PLIST_ENTRY)(v210 + 1440),
                                  FsContext);
                                if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                                  _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                                _InterlockedDecrement((volatile signed __int32 *)(v210 + 2376));
                              }
                              else
                              {
                                FsRtlNotifyCleanup((PNOTIFY_SYNC)v205[92], (PLIST_ENTRY)v205 + 45, FsContext);
                                if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                                  _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                                _InterlockedDecrement((volatile signed __int32 *)(v210 + 2372));
                              }
                              v3 = v206;
                              v13 = v214;
                            }
                            if ( (v199 & 0x80000) == 0 || (v199 & 0x100000) != 0 )
                              goto LABEL_176;
                            v27 = (__int64)v205;
                            if ( *(_WORD *)v205 != 1795 )
                              goto LABEL_84;
                            if ( !NtfsIsFileStillValid((__int64)v207) )
                              goto LABEL_176;
                            if ( (v199 & 0x100) == 0 )
                            {
                              if ( v13 )
                              {
                                v43 = *((_DWORD *)v13 + 1);
                                if ( ((v43 & 1) != 0
                                   || (BYTE1(v13[24][4].Next) & 3) != 0 && (HIDWORD(v13[6]->Next) & 0x20) != 0)
                                  && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                                  && (v43 & 0x40) == 0
                                  && !v3[49] )
                                {
                                  v135 = *(_SLIST_ENTRY **)(v210 + 200);
                                  if ( v13[3] != v135 )
                                  {
                                    if ( v135 )
                                    {
                                      NtfsRenameToPrivateDir(
                                        (_DWORD)v3,
                                        (__int64)v13,
                                        v213,
                                        *((_DWORD *)FsContext + 1),
                                        (__int64)v209);
                                      HIBYTE(v199) |= 0x80u;
                                      goto LABEL_176;
                                    }
                                  }
                                }
                              }
                              v19 = (__int64)v207;
                              if ( *((_DWORD *)&v207[1].Next + 2) != 1
                                || (v199 & 4) == 0
                                || HIDWORD(v207[6].Next[518].Next) > NtfsMaxDelayCloseCount )
                              {
                                goto LABEL_176;
                              }
                              v27 = (__int64)v205;
LABEL_173:
                              if ( (*(_DWORD *)(v27 + 184) & 0x1000000) != 0 )
                                goto LABEL_84;
                              if ( (*(_DWORD *)(v27 + 184) & 0x200000) == 0 )
                              {
                                _InterlockedOr((volatile signed __int32 *)(v27 + 184), 0x200000u);
                                v3 = v206;
                                goto LABEL_176;
                              }
                              goto LABEL_521;
                            }
                            if ( v13 )
                            {
                              v222 = v13;
                              if ( (*((_DWORD *)v13 + 1) & 2) != 0 )
                              {
                                v222 = 0LL;
                                v214 = 0LL;
                                v109 = 0LL;
                                v213 = 0LL;
                                goto LABEL_503;
                              }
                            }
                            else
                            {
                              v169 = NtfsGetNextParentLcb((__int64)v3, (__int64)v207, 0LL);
                              v222 = (_SLIST_ENTRY **)v169;
                              if ( v169 )
                              {
                                v109 = *(_QWORD *)(v169 + 24);
                                v213 = v109;
                                if ( v109 )
                                  Fcb = *(_QWORD *)(v109 + 168);
                                goto LABEL_503;
                              }
                            }
                            v109 = v213;
LABEL_503:
                            if ( !v109 )
                            {
                              v251 = 0LL;
                              v252 = 0LL;
                              memset(v246, 0, 0x58uLL);
                              v202 = v199 | 0x10;
                              if ( !NtfsLookupInFileRecord(
                                      (__int64)v3,
                                      (__int64)v207,
                                      (_DWORD *)&v207->Next + 2,
                                      48,
                                      0LL,
                                      0LL,
                                      0,
                                      0LL,
                                      0,
                                      (__int64)v246) )
                              {
                                NtfsAttachCorruption_BadOrOrphanFRS(
                                  (_DWORD)v3,
                                  2,
                                  461627,
                                  0,
                                  (__int64)(&v207->Next + 1),
                                  (__int64)v207,
                                  0);
                                NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B3BLL);
                                v111 = v206;
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal((__int64)v206, 3221225730LL, 461627LL);
                                NtfsRaiseStatusInternal(
                                  (__int64)v111,
                                  -1073741566,
                                  (_DWORD)v207 + 8,
                                  (int)v207,
                                  461627LL);
                              }
                              v112 = v246[0] + *(unsigned __int16 *)(v246[0] + 20);
                              v113 = *((_DWORD *)&v207->Next + 2);
                              if ( v113 == 5
                                || (v114 = (_SLIST_ENTRY *)*((_QWORD *)&v207[19].Next + 1),
                                    *((_DWORD *)&v114[5].Next + 2) == v113) )
                              {
                                v114 = v207[6].Next[389].Next;
                              }
                              Fcb = NtfsCreateFcb(
                                      (__int64)v3,
                                      v210,
                                      (volatile signed __int32 *)v114,
                                      *(_QWORD *)v112,
                                      66,
                                      0LL);
                              v115 = NtfsCreateScb(
                                       (__int64)v3,
                                       Fcb,
                                       160,
                                       (const void **)&NtfsFileNameIndex,
                                       0,
                                       0LL,
                                       0LL);
                              v213 = (__int64)v115;
                              if ( (*((_DWORD *)v115 + 46) & 0x200) != 0 )
                              {
                                NtfsSnapshotScb((__int64)v3, (__int64)v115);
                                v115 = (__int16 *)v213;
                              }
                              v252 = v112 + 66;
                              LOWORD(v251) = 2 * *(unsigned __int8 *)(v112 + 64);
                              WORD1(v251) = (_WORD)v251;
                              NtfsCreateLcb(
                                (__int64)v3,
                                (__int64)v115,
                                (__int64)v207,
                                &v251,
                                *(_BYTE *)(v112 + 65),
                                0LL);
                              v209[0] = 1;
                              NtfsCleanupAttributeContext((__int64)v3, v246);
                              LOBYTE(v199) = v202 & 0xEF;
                              v109 = v213;
                            }
                            NtfsDeleteFile((__int64)v3, (__int64)v207, v109, v209, 0LL, 0LL);
                            --*((_WORD *)&v207[11].Next + 7);
                            LOBYTE(v199) = v199 | 0x20;
                            v110 = v210;
                            if ( *(int *)(v210 + 4) >= 0 )
                            {
                              FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v210 + 4656), *((_QWORD *)&v207->Next + 1));
                              v110 = v210;
                            }
                            v222 = 0LL;
                            if ( v208 )
                              goto LABEL_176;
                            v116 = BYTE1(v199);
                            if ( (v199 & 0x2000) == 0 )
                            {
                              NtfsReportDirNotify(
                                (_DWORD)v3,
                                *((_QWORD *)FsContext + 9),
                                v110,
                                (_DWORD)FsContext + 16,
                                *((unsigned __int16 *)FsContext + 16),
                                0LL,
                                2,
                                2,
                                Fcb,
                                0LL);
                              v116 = BYTE1(v199);
                            }
                            BYTE1(v199) = v116 | 2;
                            if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
LABEL_521:
                            v3 = v206;
                            v27 = (__int64)v205;
                            goto LABEL_84;
                          }
                          if ( v221 != 4 )
                          {
                            if ( v221 != 6 )
                            {
                              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                                && (!v3 || (*((_DWORD *)v3 + 3) & 0x100000) == 0) )
                              {
                                WPP_SF_d(
                                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                                  0xAu,
                                  (__int64)&WPP_0a1f39a34e4f399c9bc37d33158423f0_Traceguids,
                                  v221);
                              }
                              KeBugCheckEx(0x24u, 0xAD00071176uLL, v221, 0LL, 0LL);
                            }
                            goto LABEL_180;
                          }
                          v25 = FileObject;
                          *((_DWORD *)FileObject + 20) |= 0x4000u;
                          if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                          {
                            v219 = 0;
                            v218 = 0;
                            ExAcquireResourceExclusiveLite((PERESOURCE)(v210 + 6728), 1u);
                            v219 = 1;
                            ExAcquireResourceExclusiveLite(&stru_1C008EF60, 1u);
                            v218 = 1;
                            if ( (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
                            *(_DWORD *)(v210 + 6832) &= ~2u;
                            *(_QWORD *)(v210 + 6856) = 0LL;
                            v165 = dword_1C008EFF0-- == 1;
                            v3 = v206;
                            if ( v165 )
                              NtfsSendGlobalCorruptionActionEvent(v206);
                            ExReleaseResourceLite(&stru_1C008EF60);
                            ExReleaseResourceLite((PERESOURCE)(v210 + 6728));
                          }
                          v80 = v210;
                          if ( *(PFILE_OBJECT *)(v210 + 1472) == v25 )
                          {
                            v19 = *(_QWORD *)(v210 + 72);
                            if ( v19 )
                            {
                              NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v19 + 168), *(_QWORD *)(v210 + 72), 0);
                              *(_QWORD *)(v210 + 5344) = 0x7FFFFFFFFFFFFFFFLL;
                              *(_QWORD *)(v210 + 5352) = 0LL;
                              *(_QWORD *)(v210 + 1472) = 0LL;
                              NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)(v210 + 72) + 168LL), 0);
                              v80 = v210;
                            }
                          }
                          if ( (*(_DWORD *)(v80 + 4) & 2) == 0
                            || (PFILE_OBJECT)(*(_QWORD *)(v80 + 1464) & 0xFFFFFFFFFFFFFFFEuLL) != v25 )
                          {
                            goto LABEL_176;
                          }
                          v81 = *((_DWORD *)v3 + 2);
                          if ( (v81 & 0x200) == 0 )
                          {
                            *((_DWORD *)v3 + 2) = v81 | 0x200;
                            v82 = v206;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal((__int64)v206, 3221225688LL, 461334LL);
                            NtfsRaiseStatusInternal((__int64)v82, -1073741608, 0, 0, 461334LL);
                          }
                          if ( *(PFILE_OBJECT *)(v80 + 1464) == (PFILE_OBJECT)((char *)v25 + 1) )
                          {
                            if ( (*(_DWORD *)(v80 + 24) & 0x40000) != 0 )
                            {
                              v166 = *(_QWORD *)(v80 + 64);
                              if ( !v166 || (*(_DWORD *)(v166 + 184) & 0x20000) != 0 )
                                NtfsPurgeLogFile(v80, v3);
                            }
                          }
                          else
                          {
                            if ( (*((_DWORD *)v25 + 20) & 0x1000) == 0 )
                              goto LABEL_773;
                            if ( (v199 & 0x80000) != 0 && (v199 & 0x100000) == 0 )
                            {
                              if ( NtfsIsFileStillValid((__int64)v207) )
                              {
                                NtfsReleaseFcbEx((__int64)v3, v205[21], 0);
                                NtfsFlushVolume(v3, v210, 6LL);
                                NtfsAcquireExclusiveFcb((__int64)v3, v205[21], (__int64)v205, 8);
                              }
                              v80 = v210;
                            }
                            if ( *(_DWORD *)(v80 + 256) != 1 || *(_DWORD *)(v80 + 260) - *(_DWORD *)(v80 + 268) != 1 )
                              goto LABEL_773;
                          }
                          NtfsPerformDismountOnVcb(v3, 0LL);
                          v80 = v210;
LABEL_773:
                          if ( (*(_DWORD *)(v80 + 4) & 0x8002) != 0 )
                            _InterlockedAnd((volatile signed __int32 *)(v80 + 4), 0xFFFF7FFD);
                          *(_QWORD *)(v210 + 1464) = 0LL;
                          v167 = BYTE2(v199) | 2;
                          BYTE2(v199) = v167;
                          if ( (v167 & 8) != 0 && (v167 & 0x10) == 0 && NtfsIsFileStillValid((__int64)v207) )
                          {
                            if ( v208 || *(_DWORD *)(v210 + 2156) != -1073741202 )
                            {
                              v3 = v206;
                            }
                            else
                            {
                              *(_DWORD *)(v210 + 2156) = 0;
                              v3 = v206;
                              NtfsPostSpecial((_DWORD)v206, v210, (unsigned int)NtfsDeleteUsnSpecial, v210 + 2136, 13);
                            }
                            if ( !v208 )
                            {
                              v19 = v210;
                              v168 = *(_DWORD *)(v210 + 4440);
                              if ( (v168 & 0x40) != 0 && (v168 & 0xE00) != 0 )
                                NtfsPostRepairQuotaIndex(v3);
                            }
                          }
                          else
                          {
                            v3 = v206;
                          }
                          goto LABEL_176;
                        }
                        if ( (v18 & 2) != 0 )
                        {
                          if ( (*((_DWORD *)v13 + 1) & 1) != 0
                            || (BYTE1(v13[24][4].Next) & 3) != 0 && (HIDWORD(v13[6]->Next) & 0x20) != 0 )
                          {
                            v160 = *((_DWORD *)FsContext + 2);
                            if ( (v160 & 0x20000) != 0 )
                            {
                              if ( (v160 & 0x10000) == 0 )
                                _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                            }
                            else if ( (v160 & 0x10000) != 0 )
                            {
                              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                            }
                          }
                          else
                          {
                            v89 = v207;
                            if ( ((__int64)v207[11].Next & 0x10000000) == 0 )
                              goto LABEL_430;
                            if ( NtfsIsLinkDeleteable((__int64)v3, (__int64)v207, (__int64)&v232, &v233) )
                            {
                              v89 = v207;
LABEL_430:
                              v90 = 0LL;
                              v227 = 0LL;
                              while ( 1 )
                              {
                                v91 = (volatile signed __int32 *)NtfsGetNextChildScb((__int64)v89, v90, 0);
                                v92 = (__int64)v91;
                                v227 = v91;
                                if ( !v91 )
                                  break;
                                _InterlockedIncrement(v91 + 49);
                                v201 = v199 | 0x80;
                                v93 = (__int64)v227;
                                if ( *((_DWORD *)v227 + 60) == 128 && (v227[124] & 0x1000040) == 0 )
                                {
                                  if ( TxfCantFlushDefaultReaderImageSection((__int64)v227, MmFlushForDelete)
                                    || (v94 = *(_QWORD *)(v93 + 272), *(_QWORD *)(v94 + 32))
                                    && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v94 + 16), MmFlushForDelete) )
                                  {
                                    _InterlockedDecrement((volatile signed __int32 *)(v92 + 196));
                                    LOBYTE(v199) = v201 & 0x7F;
                                    v92 = (__int64)v227;
                                    v13 = v214;
                                    break;
                                  }
                                }
                                _InterlockedDecrement((volatile signed __int32 *)(v92 + 196));
                                LOBYTE(v199) = v201 & 0x7F;
                                v90 = (__int64)v227;
                                v89 = v207;
                                v13 = v214;
                              }
                              if ( !v92 )
                              {
                                if ( (BYTE1(v13[24][4].Next) & 3) != 0 )
                                  HIDWORD(v207->Next) |= 0x20u;
                                --*((_WORD *)&v207[11].Next + 6);
                                *((_DWORD *)v13 + 1) |= 1u;
                                v95 = *((_DWORD *)FsContext + 2);
                                if ( (v95 & 0x20000) != 0 )
                                {
                                  if ( (v95 & 0x10000) == 0 )
                                    _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                                }
                                else if ( (v95 & 0x10000) != 0 )
                                {
                                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                                }
                                BYTE2(v199) |= 0x20u;
                                if ( ((__int64)v207[11].Next & 0x10000000) != 0 )
                                  FsRtlNotifyFilterChangeDirectoryLite(
                                    v205 + 92,
                                    v205 + 90,
                                    0LL,
                                    0LL,
                                    0,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0LL);
                              }
                            }
                          }
                        }
                        else
                        {
                          v161 = (__int64)v205;
                          v227 = (volatile signed __int32 *)v205;
                          _InterlockedIncrement((volatile signed __int32 *)v205 + 49);
                          v203 = v199 | 0x80;
                          v162 = (__int64)v227;
                          if ( !TxfCantFlushDefaultReaderImageSection((__int64)v227, MmFlushForDelete) )
                          {
                            v163 = *(_QWORD *)(v162 + 272);
                            if ( !*(_QWORD *)(v163 + 32)
                              || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v163 + 16), MmFlushForDelete) )
                            {
                              if ( (v205[23] & 2) == 0 )
                                _InterlockedOr((volatile signed __int32 *)v205 + 46, 2u);
                              BYTE2(v199) |= 0x20u;
                            }
                          }
                          _InterlockedDecrement((volatile signed __int32 *)(v161 + 196));
                          LOBYTE(v199) = v203 & 0x7F;
                        }
                        if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                        v3 = v206;
                        v13 = v214;
                        goto LABEL_37;
                      }
LABEL_611:
                      v17 = (__int64)v205;
                      goto LABEL_40;
                    }
                    TxfDereferenceTxfVscb(v244);
                    goto LABEL_33;
                  }
                  if ( *(_WORD *)v205 == 1795 )
                    v126 = 2;
                  else
                    v126 = 1;
                  NtfsReportDirNotify(
                    (_DWORD)v3,
                    *((_QWORD *)FsContext + 9),
                    v124,
                    (_DWORD)FsContext + 16,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    v126,
                    2,
                    Fcb,
                    0LL);
                }
              }
              v17 = (__int64)v205;
              goto LABEL_464;
            }
            if ( (*((_DWORD *)v14 + 1) & 2) != 0 )
            {
              v231 = v14;
              HIBYTE(v199) = 3;
              goto LABEL_462;
            }
            v231 = v13;
            v98 = *((_DWORD *)FsContext + 1);
            if ( (v98 & 0x40000) != 0 && (v98 & 2) != 0 )
            {
              if ( (*((_DWORD *)v13 + 1) & 1) != 0
                || (BYTE1(v13[24][4].Next) & 3) != 0 && (HIDWORD(v13[6]->Next) & 0x20) != 0 )
              {
                v154 = *((_DWORD *)FsContext + 2);
                if ( (v154 & 0x20000) != 0 )
                {
                  if ( (v154 & 0x10000) == 0 )
                    _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                }
                else if ( (v154 & 0x10000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                }
                goto LABEL_696;
              }
              if ( ((__int64)v207[11].Next & 0x10000000) == 0
                || NtfsIsLinkDeleteable((__int64)v3, (__int64)v207, (__int64)v230, &v229) )
              {
                --*((_WORD *)&v207[11].Next + 6);
                *((_DWORD *)v13 + 1) |= 1u;
                v153 = *((_DWORD *)FsContext + 2);
                if ( (v153 & 0x20000) != 0 )
                {
                  if ( (v153 & 0x10000) == 0 )
                    _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                }
                else if ( (v153 & 0x10000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                }
                BYTE2(v199) |= 0x20u;
                --HIDWORD(v207[20].Next[1].Next);
                if ( (BYTE1(v13[24][4].Next) & 3) != 0 )
                  HIDWORD(v207->Next) |= 0x20u;
LABEL_696:
                v3 = v206;
                v13 = v214;
              }
            }
            HIBYTE(v199) = 19;
            if ( (*((_DWORD *)v13 + 1) & 1) == 0
              && ((BYTE1(v13[24][4].Next) & 3) == 0 || (HIDWORD(v13[6]->Next) & 0x20) == 0) )
            {
              goto LABEL_460;
            }
            v117 = NtfsFindMatchingLcbPair(v13);
            v118 = *((_DWORD *)v13 + 8);
            v243 = v118;
            if ( v117 )
            {
              v118 += *((_DWORD *)v117 + 8);
              v243 = v118;
            }
            v99 = 19;
            if ( v118 > 1 )
            {
LABEL_460:
              v99 = 3;
              HIBYTE(v199) = 3;
            }
            if ( (v99 & 0x10) != 0 && *((_WORD *)&v207[11].Next + 7) == 1 && LOWORD(v207[20].Next[9].Next) > 1u )
            {
              HIBYTE(v199) = v99 & 0xEF;
              HIDWORD(v207[20].Next->Next) |= 0x800u;
            }
            goto LABEL_462;
          }
          NtfsReleaseFcbEx((__int64)v3, v205[21], 0);
          NtfsAcquirePagingResourceExclusive((__int64)v3, (__int64)v207, 1u);
          for ( k = 0; ; ++k )
          {
            v238 = k;
            if ( k >= 2 )
              break;
            v138 = (_SLIST_ENTRY *)v3[k + 5];
            if ( !v138 || v138 == v207 )
            {
              v3[k + 5] = (__int64)v207;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb((__int64)v3, v205[21], (__int64)v205, 8);
        goto LABEL_22;
      }
    }
    else if ( (v3[1] & 0x100) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsAcquireExclusiveVcb(v3, v210, v5);
      goto LABEL_8;
    }
    NtfsAcquireSharedVcb((__int64)v3, v210, 1);
LABEL_8:
    v8 = 512;
    goto LABEL_9;
  }
  *(_DWORD *)(v4 + 80) |= 0x4000u;
  NtfsCompleteCleanupRequest((__int64)v3, Irp, v208);
  return v208;
}
