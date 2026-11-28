/*
 * XREFs of NtfsCommonCleanup @ 0x1C00FE220
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C00CD350 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanupCallout @ 0x1C0184FE0 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0001A20 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0014180 (NtfsDecrementCleanupCounts.c)
 *     NtfsGetNextParentLcb @ 0x1C001441C (NtfsGetNextParentLcb.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0017AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIsLinkDeleteable @ 0x1C00227C0 (NtfsIsLinkDeleteable.c)
 *     NtfsCheckLastAccess @ 0x1C00239A4 (NtfsCheckLastAccess.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0025D4C (NtfsFindMatchingLcbPair.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     TxfMarkRmForShutdown @ 0x1C00277D0 (TxfMarkRmForShutdown.c)
 *     NtfsIoCallSelf @ 0x1C0027954 (NtfsIoCallSelf.c)
 *     TxfCurrentWritableVersion @ 0x1C002AAA0 (TxfCurrentWritableVersion.c)
 *     TxfLogFcbInfoRecord @ 0x1C002AD10 (TxfLogFcbInfoRecord.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002C874 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_d @ 0x1C00406BC (WPP_SF_d.c)
 *     NtfsPurgeLogFile @ 0x1C00487E8 (NtfsPurgeLogFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051BB4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsClearSfioReservation @ 0x1C00AD79C (NtfsClearSfioReservation.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsRemoveShareAccess @ 0x1C00B2AA0 (NtfsRemoveShareAccess.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00D8DB0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00D8E38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsGetTunneledData @ 0x1C00EE990 (NtfsGetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00F5ACC (NtfsIsSparseStreamRemaining.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsIsFileStillValid @ 0x1C00FE1C0 (NtfsIsFileStillValid.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01086F0 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A564 (NtfsUpdateFcbTimestamps.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCompleteCleanupRequest @ 0x1C011E9C0 (NtfsCompleteCleanupRequest.c)
 *     NtfsDereferenceMftView @ 0x1C0124238 (NtfsDereferenceMftView.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C014ADD8 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPostSpecial @ 0x1C0174348 (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C017CDD0 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01BF180 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01BF254 (NtfsCleanupExceptionFilter.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01FC578 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01FDCFC (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01FEEB4 (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C022806C (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(_QWORD *Context, _IRP *a2)
{
  _QWORD *v3; // rdi
  PFILE_OBJECT v4; // r12
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  int v10; // r13d
  int v11; // ecx
  unsigned int i; // eax
  _SLIST_ENTRY *v13; // rcx
  unsigned int j; // eax
  _SLIST_ENTRY *v15; // rcx
  _SLIST_ENTRY **v16; // rsi
  _SLIST_ENTRY **v17; // r15
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned int v21; // edi
  __int64 v22; // r11
  _QWORD *NextChildScb; // rax
  int v24; // r8d
  int v25; // r9d
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  _SLIST_ENTRY *v30; // rax
  __int64 v31; // rbx
  int v32; // ecx
  _SLIST_ENTRY *v33; // r8
  __int64 v34; // rdx
  int v35; // eax
  int v36; // eax
  int v37; // eax
  _QWORD *v38; // rax
  unsigned int v39; // ecx
  char v40; // dl
  int v41; // ebx
  __int64 v42; // rcx
  __int64 *v43; // rax
  PFILE_OBJECT v44; // rbx
  int v45; // edx
  _SLIST_ENTRY **v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // rcx
  _DWORD *v49; // rax
  char v50; // r15
  _SLIST_ENTRY *Next; // rdi
  __int64 v52; // rdx
  volatile signed __int32 *v53; // rbx
  int v54; // eax
  volatile signed __int32 *MatchingLcbPair; // rax
  int v56; // ecx
  _SLIST_ENTRY *v57; // rcx
  volatile signed __int32 *v58; // rbx
  volatile signed __int32 *v59; // rax
  __int64 v60; // rcx
  int v61; // eax
  int v62; // eax
  volatile signed __int32 *v63; // rbx
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // r9
  PFILE_OBJECT v67; // r15
  _SLIST_ENTRY *v68; // rax
  __int64 v69; // r10
  int v70; // eax
  __int64 v71; // rax
  char v72; // al
  int v73; // eax
  __int64 v74; // rdx
  int v75; // eax
  __int64 v76; // rbx
  __int64 NextParentLcb; // rax
  __int64 v78; // r8
  __int64 v79; // rbx
  int v80; // ecx
  _SLIST_ENTRY *v81; // r8
  __int64 Scb; // rdx
  int v83; // r8d
  char v84; // al
  int v85; // edx
  _SLIST_ENTRY *v86; // rcx
  PFILE_OBJECT v87; // rbx
  int v88; // eax
  struct _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  __int64 v91; // rax
  __int64 v92; // rcx
  char v93; // al
  int v94; // r9d
  _DWORD *v95; // r8
  bool v96; // zf
  __int64 v97; // rax
  _SLIST_ENTRY *k; // rcx
  __int64 v99; // r8
  __int64 v100; // rbx
  int v101; // ecx
  _SLIST_ENTRY *v102; // r8
  __int64 v103; // rdx
  char v104; // al
  char v105; // al
  _SLIST_ENTRY **v106; // rax
  __int64 v107; // rcx
  _SLIST_ENTRY **v108; // rax
  __int64 v109; // rbx
  __int64 v110; // rax
  _SLIST_ENTRY *v111; // rcx
  unsigned int v112; // eax
  char v113; // al
  PSLIST_ENTRY v114; // rax
  int v115; // r8d
  int v116; // edx
  signed __int64 v117; // rbx
  int v118; // edx
  signed __int64 v119; // r9
  bool v120; // zf
  signed __int64 v121; // rsi
  int v122; // edx
  __int64 v123; // rcx
  bool v124; // zf
  PFILE_OBJECT v125; // rsi
  int v126; // eax
  __int64 v127; // r8
  int v128; // eax
  __int64 v129; // rax
  BOOLEAN CanFileBeTruncated; // al
  _SLIST_ENTRY *v131; // rax
  int Next_high; // ecx
  __int64 v133; // rdx
  int v134; // r8d
  char v135; // cl
  __int64 v136; // r9
  __int64 v137; // r8
  char updated; // al
  int v139; // ecx
  int v140; // r9d
  int v141; // r8d
  int v142; // r8d
  __int64 v143; // rax
  int v144; // ecx
  int v145; // r8d
  _SLIST_ENTRY *v146; // rcx
  __int64 v147; // rax
  _SLIST_ENTRY *v148; // rcx
  __int64 v149; // rcx
  _QWORD *v150; // rax
  _SLIST_ENTRY *v151; // rdx
  _SLIST_ENTRY *v152; // rcx
  BOOL v153; // eax
  _SLIST_ENTRY *v154; // rsi
  __int64 v155; // rcx
  PIRP v156; // rbx
  __int64 v157; // rcx
  __int128 *v158; // rax
  _SLIST_ENTRY **v159; // rax
  PIRP v160; // rbx
  __int64 v161; // rcx
  __int128 *ActivityIdThread; // rax
  char v163; // dl
  int v164; // eax
  __int64 v165; // rcx
  __int64 v166; // rax
  __int64 v167; // rcx
  int v168; // eax
  __int64 v169; // rax
  SECTION_OBJECT_POINTERS *v170; // rcx
  char v171; // bl
  __int64 v172; // r8
  __int64 v173; // rcx
  int v174; // eax
  __int64 v175; // r8
  int v176; // eax
  NTSTATUS v177; // ebx
  __int64 v179; // rbx
  __int64 v180; // rbx
  __int64 v181; // rbx
  __int64 v182; // rbx
  __int64 v183; // rbx
  __int64 v184; // rbx
  __int64 v185; // rbx
  __int64 v186; // rbx
  int v187; // edx
  int v188; // edx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-418h]
  size_t Size; // [rsp+38h] [rbp-400h]
  int v191; // [rsp+70h] [rbp-3C8h]
  char v192; // [rsp+70h] [rbp-3C8h]
  char v193; // [rsp+70h] [rbp-3C8h]
  char v194; // [rsp+70h] [rbp-3C8h]
  char v195; // [rsp+70h] [rbp-3C8h]
  char v196; // [rsp+70h] [rbp-3C8h]
  __int64 v197; // [rsp+78h] [rbp-3C0h] BYREF
  int v198[2]; // [rsp+80h] [rbp-3B8h]
  _SLIST_ENTRY *v199; // [rsp+88h] [rbp-3B0h] BYREF
  unsigned int v200; // [rsp+90h] [rbp-3A8h]
  _DWORD v201[3]; // [rsp+94h] [rbp-3A4h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-398h] BYREF
  char v203; // [rsp+A8h] [rbp-390h]
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-388h]
  __int64 v205; // [rsp+B8h] [rbp-380h] BYREF
  _SLIST_ENTRY **v206; // [rsp+C0h] [rbp-378h]
  char v207; // [rsp+C8h] [rbp-370h]
  PFILE_OBJECT v208; // [rsp+D0h] [rbp-368h]
  char v209; // [rsp+D8h] [rbp-360h]
  char v210; // [rsp+D9h] [rbp-35Fh]
  _SLIST_ENTRY *v211; // [rsp+E0h] [rbp-358h]
  int v212; // [rsp+E8h] [rbp-350h]
  _SLIST_ENTRY **v213; // [rsp+F0h] [rbp-348h]
  PIRP Irp; // [rsp+F8h] [rbp-340h]
  __int64 Fcb; // [rsp+100h] [rbp-338h]
  _SLIST_ENTRY **v216; // [rsp+108h] [rbp-330h] BYREF
  int v217; // [rsp+110h] [rbp-328h]
  volatile signed __int32 *v218; // [rsp+118h] [rbp-320h]
  bool v219; // [rsp+120h] [rbp-318h] BYREF
  char v220; // [rsp+121h] [rbp-317h] BYREF
  bool v221; // [rsp+122h] [rbp-316h] BYREF
  char v222[5]; // [rsp+123h] [rbp-315h] BYREF
  _SLIST_ENTRY **Lcb; // [rsp+128h] [rbp-310h]
  PLARGE_INTEGER TruncateSize; // [rsp+130h] [rbp-308h]
  _SLIST_ENTRY **v225; // [rsp+138h] [rbp-300h]
  int v226; // [rsp+140h] [rbp-2F8h]
  unsigned int v227; // [rsp+144h] [rbp-2F4h]
  unsigned int v228; // [rsp+148h] [rbp-2F0h]
  unsigned int v229; // [rsp+14Ch] [rbp-2ECh]
  unsigned int v230; // [rsp+150h] [rbp-2E8h]
  int v231; // [rsp+154h] [rbp-2E4h]
  int v232; // [rsp+158h] [rbp-2E0h]
  unsigned int v233; // [rsp+15Ch] [rbp-2DCh]
  PVOID v234; // [rsp+160h] [rbp-2D8h]
  _SLIST_ENTRY *v235; // [rsp+168h] [rbp-2D0h]
  __int64 v236[13]; // [rsp+170h] [rbp-2C8h] BYREF
  __int64 v237; // [rsp+1D8h] [rbp-260h] BYREF
  __int64 v238; // [rsp+1E0h] [rbp-258h] BYREF
  _IRP *v239; // [rsp+1E8h] [rbp-250h]
  const void *v240[2]; // [rsp+1F0h] [rbp-248h] BYREF
  const void *v241[2]; // [rsp+200h] [rbp-238h] BYREF
  const void *v242[2]; // [rsp+210h] [rbp-228h] BYREF
  _QWORD Buffer[32]; // [rsp+220h] [rbp-218h] BYREF
  __int64 v244[24]; // [rsp+320h] [rbp-118h] BYREF
  __int128 *v245; // [rsp+3E0h] [rbp-58h]
  __int128 v246; // [rsp+3E8h] [rbp-50h] BYREF
  _QWORD v247[2]; // [rsp+3F8h] [rbp-40h] BYREF

  v3 = Context;
  *(_QWORD *)v198 = Context;
  Irp = a2;
  v239 = a2;
  v200 = 0;
  v205 = 0LL;
  Fcb = 0LL;
  v211 = 0LL;
  v234 = 0LL;
  Lcb = 0LL;
  v218 = 0LL;
  v213 = 0LL;
  TruncateSize = 0LL;
  LOBYTE(v201[0]) = 0;
  memset(v244, 0, sizeof(v244));
  v191 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  v244[1] = (__int64)&v244[4];
  v244[3] = (__int64)&v244[7];
  LODWORD(v244[0]) = 1572864;
  LODWORD(v244[2]) = 3407872;
  v4 = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = v4;
  v208 = v4;
  v212 = NtfsDecodeFileObject(
           (__int64)v3,
           (__int64)v4,
           (__int64)&v201[1],
           &v199,
           (__int64)&v197,
           (__int64)&FsContext,
           0);
  if ( ((v212 - 1) & 0xFFFFFFFB) != 0 )
  {
    v6 = *((_QWORD *)v4 + 5);
    if ( v6 != *(_QWORD *)(v197 + 272) + 16LL
      && *(_DWORD *)(v197 + 240) == 128
      && (*(_QWORD *)(v6 + 40)
       || (v7 = *(_QWORD *)(v197 + 512)) != 0 && (v8 = *(_QWORD **)(v7 + 112)) != 0LL && v6 == *v8 + 16LL) )
    {
      BYTE2(v191) = 64;
    }
    BYTE1(v191) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    *((_DWORD *)v3 + 58) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C0090350 & 0x10000000) != 0 )
    {
      LOBYTE(v191) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v191) = 0;
    }
    v9 = *(_QWORD *)&v201[1];
    if ( v212 == 4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)&v201[1] + 4LL) & 2) != 0
        && (PFILE_OBJECT)(*(_QWORD *)(*(_QWORD *)&v201[1] + 1456LL) & 0xFFFFFFFFFFFFFFFEuLL) == v4 )
      {
        v10 = 512;
        if ( (v3[1] & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization((__int64)v3, *(__int64 *)&v201[1], 18);
          LOBYTE(v191) = v191 | 1;
          v9 = *(_QWORD *)&v201[1];
        }
        LOBYTE(v5) = 1;
        NtfsAcquireExclusiveVcb(v3, v9, v5);
LABEL_23:
        v11 = *(_DWORD *)(*(_QWORD *)&v201[1] + 4LL);
        if ( (v11 & 0x8000823) == 1 && (HIDWORD(v199->Next) & 0x80u) == 0 )
        {
          BYTE2(v191) |= 8u;
          v11 = *(_DWORD *)(*(_QWORD *)&v201[1] + 4LL);
        }
        if ( (v11 & 0x2000020) != 0 || (HIDWORD(v199->Next) & 0x8000000) != 0 )
        {
          BYTE2(v191) |= 0x10u;
          v11 = *(_DWORD *)(*(_QWORD *)&v201[1] + 4LL);
        }
        if ( (v11 & 0x4000000) != 0 )
          BYTE1(v191) |= 8u;
        if ( v199[7].Next )
        {
          NtfsAcquirePagingResourceExclusive((__int64)v3, (__int64)v199, 1u);
          for ( i = 0; ; ++i )
          {
            v229 = i;
            if ( i >= 2 )
              break;
            v13 = (_SLIST_ENTRY *)v3[i + 5];
            if ( !v13 || v13 == v199 )
            {
              v3[i + 5] = v199;
              break;
            }
          }
        }
        else
        {
          NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v197 + 168), v197, 8);
          if ( !v199[7].Next )
            goto LABEL_47;
          NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v197 + 168), 0);
          NtfsAcquirePagingResourceExclusive((__int64)v3, (__int64)v199, 1u);
          for ( j = 0; ; ++j )
          {
            v230 = j;
            if ( j >= 2 )
              break;
            v15 = (_SLIST_ENTRY *)v3[j + 5];
            if ( !v15 || v15 == v199 )
            {
              v3[j + 5] = v199;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v197 + 168), v197, 8);
LABEL_47:
        if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
          --*(_DWORD *)(v197 + 432);
          v3 = *(_QWORD **)v198;
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
        {
          --*(_DWORD *)(v197 + 528);
          if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFF7FFF);
          v3 = *(_QWORD **)v198;
        }
        v16 = (_SLIST_ENTRY **)*((_QWORD *)FsContext + 9);
        v206 = v16;
        v17 = v16;
        v225 = v16;
        v216 = v16;
        if ( v16 )
        {
          if ( (*((_DWORD *)v16 + 1) & 2) != 0 )
          {
            v206 = 0LL;
            v216 = 0LL;
            if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v17 = v225;
            v16 = v206;
            v3 = *(_QWORD **)v198;
          }
          else
          {
            v18 = (__int64)v16[3];
            v205 = v18;
            if ( v18 )
              Fcb = *(_QWORD *)(v18 + 168);
          }
        }
        v19 = (__int64)FsContext;
        if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v212 == 2 )
          TxfUnmarkObjectAsClfsLog(v197);
        if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
        {
          v20 = 0;
          v233 = 0;
          v21 = 0;
          v227 = 0;
          v22 = 0LL;
          HIDWORD(v199->Next) &= ~0x40000000u;
          if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFDFF);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v201[1] + 264LL));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb((__int64)v199, v22, 1);
            v22 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v24 = 0;
            v231 = 0;
            v25 = 0;
            v232 = 0;
            v26 = (_QWORD *)NextChildScb[58];
            v27 = 0LL;
            if ( v26 != NextChildScb + 58 )
              v27 = v26 - 5;
            while ( v27 )
            {
              if ( (v27[1] & 4) == 0 )
                v231 = --v24;
              if ( (*((_DWORD *)v27 + 1) & 0x80000) == 0 && !*(_WORD *)(v27[14] + 75LL) )
                v232 = ++v25;
              v28 = (_QWORD *)v27[5];
              v27 = 0LL;
              if ( NextChildScb + 58 != v28 )
                v27 = v28 - 5;
            }
            v20 += v24;
            v233 = v20;
            v21 += v25;
            v227 = v21;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v201[1] + 260LL), v20);
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v201[1] + 256LL), v21);
          v17 = v225;
          v16 = v206;
          v3 = *(_QWORD **)v198;
        }
        if ( (v191 & 0x80000) == 0 )
          goto LABEL_276;
        v29 = *((_QWORD *)FsContext + 10);
        if ( !v29 || (*(_DWORD *)(v29 + 4) & 2) != 0 )
          goto LABEL_206;
        v200 = TxfSetupTransactionContextFromCcb(
                 (__int64)v3,
                 (__int64)v4,
                 *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) == 0,
                 1,
                 0LL);
        if ( (v200 & 0x80000000) != 0 )
        {
          v216 = 0LL;
          HIBYTE(v191) = 32;
          if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
          if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
          {
            v16 = v206;
          }
          else
          {
            Next = v199[20].Next;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)&Next[8].Next + 1), 1u);
            v211 = Next;
            v52 = *((_QWORD *)&Next[1].Next + 1);
            if ( v52
              && *(_QWORD *)(v52 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
              && (HIDWORD(Next->Next) & 0x2000000) == 0 )
            {
              HIBYTE(v191) = 40;
              v53 = (volatile signed __int32 *)v206;
              if ( v206 )
              {
                v54 = *((_DWORD *)v206 + 1);
                if ( (v54 & 2) == 0 )
                {
                  if ( (v54 & 1) != 0 || (BYTE1(v206[24][4].Next) & 3) != 0 && (HIDWORD(v206[6]->Next) & 0x20) != 0 )
                  {
                    MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair(v206);
                    ++*((_WORD *)&v199[11].Next + 6);
                    ++HIDWORD(Next[1].Next);
                    if ( MatchingLcbPair && (MatchingLcbPair[1] & 1) != 0 )
                      _InterlockedAnd(MatchingLcbPair + 1, 0xFFFFFFFE);
                    if ( (v53[1] & 1) != 0 )
                      _InterlockedAnd(v53 + 1, 0xFFFFFFFE);
                    if ( (BYTE1(v206[24][4].Next) & 3) != 0 )
                      HIDWORD(v199->Next) &= ~0x20u;
                  }
                  if ( (HIDWORD(v199[20].Next->Next) & 0x800) == 0 )
                    HIBYTE(v191) = 44;
                }
              }
              v16 = 0LL;
              v206 = 0LL;
            }
            else
            {
              v16 = v206;
            }
            ExReleaseResourceLite(*((PERESOURCE *)&Next[8].Next + 1));
            v211 = 0LL;
          }
          v200 = 0;
          v211 = 0LL;
          v3 = *(_QWORD **)v198;
          goto LABEL_206;
        }
        if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        {
LABEL_206:
          v47 = v197;
LABEL_207:
          if ( (v191 & 0x100000) != 0 )
            goto LABEL_277;
          if ( NtfsIsFileStillValid((__int64)v199) )
          {
            v56 = *((_DWORD *)FsContext + 1);
            if ( (v56 & 0x40000) == 0 )
            {
LABEL_253:
              v47 = v197;
              if ( (v191 & 0x200000) != 0 )
              {
                if ( (v65 = *(_DWORD *)(v197 + 240), v65 == 128) && *(_WORD *)v197 == 1797
                  || v65 == 160
                  && *(_WORD *)(v197 + 248) == 8
                  && **(_QWORD **)(v197 + 256) == *(_QWORD *)L"$I30"
                  && (unsigned __int16)(*(_WORD *)v197 - 1795) <= 1u )
                {
                  v200 = FsRtlCheckOplockEx(
                           (POPLOCK)(v197 + 88),
                           Irp,
                           0x20u,
                           v3,
                           NtfsOplockComplete,
                           (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                  if ( v200 == 259 )
                  {
                    Irp = 0LL;
                    *(_QWORD *)v198 = 0LL;
                    v66 = 871LL;
                    v200 = 871;
                    v67 = FileObject;
                    goto LABEL_925;
                  }
                  v47 = v197;
                }
              }
              if ( *((_WORD *)&v199[11].Next + 6) || HIDWORD(v199[1].Next) != 1 )
              {
                if ( (*(_DWORD *)(v47 + 184) & 2) != 0 )
                {
                  v68 = v199[20].Next;
                  if ( v68 && (HIDWORD(v68->Next) & 1) != 0 )
                  {
                    if ( (v191 & 0x10000000) == 0
                      && (v191 & 0x2000000) != 0
                      && *(_DWORD *)(*(_QWORD *)(v47 + 512) + 36LL) == 1 )
                    {
                      BYTE1(v191) |= 4u;
                    }
                  }
                  else if ( *(_DWORD *)(v47 + 192) == 1 && (*(_DWORD *)(v47 + 496) & 0x200000) == 0 )
                  {
                    BYTE1(v191) |= 4u;
                  }
                }
              }
              else
              {
                BYTE1(v191) |= 1u;
              }
LABEL_277:
              v235 = v211;
              if ( v212 != 2 )
              {
                if ( v212 == 3 )
                  goto LABEL_329;
                if ( v212 != 4 )
                {
                  if ( v212 != 6 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41)
                      && (!v3 || (*((_DWORD *)v3 + 3) & 0x100000) == 0) )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        0xAu,
                        (__int64)&WPP_82af95fa7a4e3b53a7695548172d6b25_Traceguids,
                        v212);
                    }
                    KeBugCheckEx(0x24u, 0xAD00071194uLL, v212, 0LL, 0LL);
                  }
LABEL_329:
                  NtfsSnapshotScb((__int64)v3, v47);
                  v74 = v197;
                  v75 = *(_DWORD *)(v197 + 240);
                  if ( v75 == 128 && *(_WORD *)v197 == 1797
                    || v75 == 160
                    && *(_WORD *)(v197 + 248) == 8
                    && **(_QWORD **)(v197 + 256) == *(_QWORD *)L"$I30"
                    && (unsigned __int16)(*(_WORD *)v197 - 1795) <= 1u )
                  {
                    FsRtlCheckOplock((POPLOCK)(v197 + 88), Irp, 0LL, 0LL, 0LL);
                    v74 = v197;
                  }
                  v67 = FileObject;
                  NtfsUpdateScbFromFileObject((__int64)FileObject, v74, 1);
                  *((_DWORD *)v67 + 20) |= 0x4000u;
                  if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                  {
                    if ( v212 == 6 )
                    {
                      FsRtlNotifyCleanup(
                        *(PNOTIFY_SYNC *)(*(_QWORD *)&v201[1] + 1448LL),
                        (PLIST_ENTRY)(*(_QWORD *)&v201[1] + 1432LL),
                        FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v201[1] + 2368LL));
                    }
                    else
                    {
                      FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v197 + 736), (PLIST_ENTRY)(v197 + 720), FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v201[1] + 2364LL));
                    }
                    v3 = *(_QWORD **)v198;
                    v16 = v206;
                  }
                  if ( (v191 & 0x80000) == 0 || (v191 & 0x100000) != 0 )
                    goto LABEL_684;
                  v76 = v197;
                  if ( *(_WORD *)v197 != 1795 )
                    goto LABEL_685;
                  if ( NtfsIsFileStillValid((__int64)v199) )
                  {
                    if ( (v191 & 0x100) != 0 )
                    {
                      if ( v16 )
                      {
                        v213 = v16;
                        if ( (*((_DWORD *)v16 + 1) & 2) != 0 )
                        {
                          v213 = 0LL;
                          v206 = 0LL;
                          v78 = 0LL;
                          v205 = 0LL;
LABEL_357:
                          if ( !v78 )
                          {
                            memset(v236, 0, 0x58uLL);
                            v194 = v191 | 0x10;
                            if ( !NtfsLookupInFileRecord(
                                    (__int64)v3,
                                    (__int64)v199,
                                    (_DWORD *)&v199->Next + 2,
                                    48,
                                    0LL,
                                    0LL,
                                    0,
                                    0LL,
                                    0,
                                    (__int64)v236) )
                            {
                              NtfsAttachCorruption_BadOrOrphanFRS(
                                (_DWORD)v3,
                                2,
                                461646,
                                0,
                                (__int64)(&v199->Next + 1),
                                (__int64)v199,
                                0);
                              NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B4ELL);
                              v182 = *(_QWORD *)v198;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, 3221225730LL, 461646LL);
                              NtfsRaiseStatusInternal(v182, -1073741566, (_DWORD)v199 + 8, (int)v199, 461646LL);
                            }
                            v79 = v236[0] + *(unsigned __int16 *)(v236[0] + 20);
                            v80 = *((_DWORD *)&v199->Next + 2);
                            if ( v80 == 5
                              || (v81 = (_SLIST_ENTRY *)*((_QWORD *)&v199[19].Next + 1),
                                  *((_DWORD *)&v81[5].Next + 2) == v80) )
                            {
                              v81 = v199[6].Next[389].Next;
                            }
                            Fcb = NtfsCreateFcb(
                                    (__int64)v3,
                                    *(__int64 *)&v201[1],
                                    (volatile signed __int32 *)v81,
                                    *(_QWORD *)v79,
                                    66,
                                    0LL);
                            Scb = (__int64)NtfsCreateScb(
                                             (__int64)v3,
                                             Fcb,
                                             160,
                                             (const void **)&NtfsFileNameIndex,
                                             0,
                                             0LL,
                                             0LL);
                            v205 = Scb;
                            if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
                            {
                              NtfsSnapshotScb((__int64)v3, Scb);
                              Scb = v205;
                            }
                            v241[1] = (const void *)(v79 + 66);
                            LOWORD(v241[0]) = 2 * *(unsigned __int8 *)(v79 + 64);
                            WORD1(v241[0]) = v241[0];
                            NtfsCreateLcb((__int64)v3, Scb, (__int64)v199, v241, *(_BYTE *)(v79 + 65), 0LL);
                            LOBYTE(v201[0]) = 1;
                            NtfsCleanupAttributeContext((__int64)v3, v236);
                            LOBYTE(v191) = v194 & 0xEF;
                          }
                          NtfsDeleteFile((int)v3, 0LL, 0LL);
                          --*((_WORD *)&v199[11].Next + 7);
                          LOBYTE(v191) = v191 | 0x20;
                          v83 = v201[1];
                          if ( *(int *)(*(_QWORD *)&v201[1] + 4LL) >= 0 )
                          {
                            FsRtlDeleteKeyFromTunnelCache(
                              (TUNNEL *)(*(_QWORD *)&v201[1] + 4640LL),
                              *((_QWORD *)&v199->Next + 1));
                            v83 = v201[1];
                          }
                          v213 = 0LL;
                          if ( v200 )
                            goto LABEL_684;
                          v84 = BYTE1(v191);
                          if ( (v191 & 0x2000) == 0 )
                          {
                            NtfsReportDirNotify(
                              (_DWORD)v3,
                              *((_QWORD *)FsContext + 9),
                              v83,
                              (_DWORD)FsContext + 16,
                              *((unsigned __int16 *)FsContext + 16),
                              0LL,
                              2,
                              2,
                              Fcb,
                              0LL);
                            v84 = BYTE1(v191);
                          }
                          BYTE1(v191) = v84 | 2;
                          if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                          goto LABEL_372;
                        }
                      }
                      else
                      {
                        NextParentLcb = NtfsGetNextParentLcb((__int64)v3, (__int64)v199, 0LL);
                        v213 = (_SLIST_ENTRY **)NextParentLcb;
                        if ( NextParentLcb )
                        {
                          v78 = *(_QWORD *)(NextParentLcb + 24);
                          v205 = v78;
                          if ( v78 )
                            Fcb = *(_QWORD *)(v78 + 168);
                          goto LABEL_357;
                        }
                      }
                      v78 = v205;
                      goto LABEL_357;
                    }
                    if ( v16 )
                    {
                      v85 = *((_DWORD *)v16 + 1);
                      if ( ((v85 & 1) != 0 || (BYTE1(v16[24][4].Next) & 3) != 0 && (HIDWORD(v16[6]->Next) & 0x20) != 0)
                        && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                        && (v85 & 0x40) == 0
                        && !v3[45] )
                      {
                        v86 = *(_SLIST_ENTRY **)(*(_QWORD *)&v201[1] + 192LL);
                        if ( v16[3] != v86 )
                        {
                          if ( v86 )
                          {
                            NtfsRenameToPrivateDir(
                              (int)v3,
                              (__int64)v16,
                              v205,
                              *((_DWORD *)FsContext + 1),
                              (__int64)v201);
                            HIBYTE(v191) |= 0x80u;
                            goto LABEL_684;
                          }
                        }
                      }
                    }
                    v19 = (__int64)v199;
                    if ( *((_DWORD *)&v199[1].Next + 2) != 1
                      || (v191 & 4) == 0
                      || LODWORD(v199[6].Next[518].Next) > NtfsMaxDelayedCloseCount )
                    {
                      goto LABEL_684;
                    }
                    v76 = v197;
LABEL_387:
                    if ( (*(_DWORD *)(v76 + 184) & 0x1000000) == 0 )
                    {
                      if ( (*(_DWORD *)(v76 + 184) & 0x200000) == 0 )
                      {
                        _InterlockedOr((volatile signed __int32 *)(v76 + 184), 0x200000u);
                        v3 = *(_QWORD **)v198;
                        goto LABEL_684;
                      }
                      goto LABEL_372;
                    }
LABEL_685:
                    if ( v212 == 4 )
                      goto LABEL_818;
                    v131 = v199[12].Next;
                    Buffer[19] = v131;
                    if ( *(&v199[9].Next + 1) != v131 )
                    {
                      Next_high = HIDWORD(v199->Next);
                      if ( (Next_high & 0x10) != 0 )
                      {
                        *((_QWORD *)&v199[9].Next + 1) = v131;
                        *((_DWORD *)&v199[11].Next + 2) |= 0x20u;
                      }
                      else if ( (Next_high & 1) == 0 && NtfsCheckLastAccess((__int64)v3, (__int64)v199) )
                      {
                        HIDWORD(v199->Next) |= 0x10u;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 463285LL);
                        *((_DWORD *)&v199[11].Next + 2) |= 0x20u;
                        v3 = *(_QWORD **)v198;
                      }
                    }
                    if ( (v191 & 0x80000) == 0 || (v191 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v199) )
                    {
LABEL_756:
                      HIDWORD(v199->Next) &= ~0x10u;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 463535LL);
                      if ( !LOBYTE(v201[0]) || (v191 & 0x4000) != 0 )
                      {
                        v3 = *(_QWORD **)v198;
                      }
                      else
                      {
                        v3 = *(_QWORD **)v198;
                        NtfsReleaseFcbEx(*(__int64 *)v198, *(_QWORD *)(v205 + 168), 0);
                        LOBYTE(v201[0]) = 0;
                      }
                      v19 = (__int64)TruncateSize;
                      if ( *((_QWORD *)v67 + 6) || TruncateSize )
                        CcUninitializeCacheMap(v67, TruncateSize, 0LL);
                      if ( (v191 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext((__int64)v3, v236);
                        LOBYTE(v191) = v191 & 0xEF;
                      }
                      v146 = v199[20].Next;
                      if ( v146 )
                        v147 = *((_QWORD *)&v146[1].Next + 1);
                      else
                        v147 = 0LL;
                      if ( v147 == v3[45]
                        && (HIDWORD(v199[1].Next) == 1 && (!v146 || !*((_QWORD *)&v146[1].Next + 1))
                         || (v191 & 0x2000000) != 0 && LOWORD(v146[9].Next) == 1) )
                      {
                        v148 = v199[18].Next;
                        if ( v148 )
                        {
                          if ( *((_DWORD *)&v148[15].Next + 2) || (_SLIST_ENTRY *)v3[25] == v199 && *((_DWORD *)v3 + 54) )
                          {
                            v149 = 0LL;
                            while ( 1 )
                            {
                              v150 = NtfsGetNextChildScb((__int64)v199, v149, 1);
                              v149 = (__int64)v150;
                              if ( !v150 )
                                break;
                              if ( (*((_BYTE *)v150 + 4) & 0x20) != 0 && (v150[23] & 0x40000) != 0 )
                                goto LABEL_787;
                            }
                            NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, 0LL, 0LL, 0LL);
                          }
                        }
                      }
LABEL_787:
                      if ( v3[25] && !v200 )
                      {
                        NtfsWriteUsnJournalChanges(v3);
                        NtfsCheckpointCurrentTransaction((__int64)v3);
                      }
                      if ( v200 == -1073741608 || v200 == -1073741432 )
                      {
                        v187 = v200;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, v200, 463678LL);
                          v187 = v200;
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v198, v187, 0, 0, 463678LL);
                      }
                      if ( v200 && (v191 & 8) == 0 )
                      {
                        *(_DWORD *)(v197 + 496) |= 0x20000000u;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                          && (*((_DWORD *)v3 + 3) & 0x100000) == 0 )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xBu,
                            (__int64)&WPP_82af95fa7a4e3b53a7695548172d6b25_Traceguids,
                            v200);
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v198, 0, 0, 0, 463693LL);
                      }
                      v76 = v197;
                      if ( (*(_DWORD *)(v197 + 184) & 4) != 0 && *(_DWORD *)(v197 + 192) == 1 )
                      {
                        if ( (*(_DWORD *)(v197 + 184) & 4) != 0 )
                          _InterlockedAnd((volatile signed __int32 *)(v197 + 184), 0xFFFFFFFB);
                        v3 = *(_QWORD **)v198;
                        v76 = v197;
                      }
                      if ( (v191 & 0x10000) != 0 )
                      {
                        if ( (*(_DWORD *)(v76 + 184) & 1) != 0 )
                          _InterlockedAnd((volatile signed __int32 *)(v76 + 184), 0xFFFFFFFE);
                        v3 = *(_QWORD **)v198;
                        v76 = v197;
                      }
                      if ( (v191 & 0x2000000) != 0 )
                      {
                        ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1), 1u);
                        v151 = v199;
                        v152 = v199[20].Next;
                        v211 = v152;
                        if ( LOWORD(v152[9].Next) == 1 && (HIDWORD(v152->Next) & 0x10000) == 0 )
                        {
                          if ( *((_WORD *)&v199[11].Next + 6) > 1u )
                          {
                            ExReleaseResourceLite(*((PERESOURCE *)&v152[8].Next + 1));
                            v211 = 0LL;
                            TxfLogFcbInfoRecord((__int64)v3, v3[45], (__int64)v199, 0, 1, 0LL);
                            ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1), 1u);
                            v152 = v199[20].Next;
                            v211 = v152;
                          }
                          HIDWORD(v152->Next) |= 0x10000u;
                          v151 = v199;
                        }
                        ExReleaseResourceLite(*((PERESOURCE *)&v151[20].Next[8].Next + 1));
                        v211 = 0LL;
                        v76 = v197;
                      }
                      v211 = v235;
                      if ( HIDWORD(v199[1].Next) == 1 )
                      {
                        v19 = *((unsigned int *)&v199->Next + 2);
                        v153 = (_DWORD)v19 == 5 || *(_DWORD *)(*((_QWORD *)&v199[19].Next + 1) + 88LL) == (_DWORD)v19;
                        v154 = v235;
                        v211 = v235;
                        if ( v153 )
                        {
                          v155 = *((_QWORD *)&v199[19].Next + 1);
                          v211 = v235;
                          if ( v155 != *(_QWORD *)(*(_QWORD *)(v155 + 16) + 6224LL) )
                          {
                            v211 = v235;
                            if ( TxfMarkRmForShutdown(v155) )
                            {
                              _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)&v199[19].Next + 1) + 136LL), 4u);
                              TxfQueueDelayedRmWorkItem(*((_QWORD *)&v199[19].Next + 1));
                              v211 = v154;
                              v76 = v197;
                              v3 = *(_QWORD **)v198;
                            }
                            else
                            {
                              v76 = v197;
                            }
                          }
                        }
                      }
LABEL_818:
                      if ( v200 == -1073741608 || v200 == -1073741432 )
                      {
                        v188 = v200;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, v200, 463846LL);
                          v188 = v200;
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v198, v188, 0, 0, 463846LL);
                      }
                      if ( v200 && (v191 & 8) == 0 )
                      {
                        *(_DWORD *)(v76 + 496) |= 0x20000000u;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                          && (!v3 || (*((_DWORD *)v3 + 3) & 0x100000) == 0) )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xCu,
                            (__int64)&WPP_82af95fa7a4e3b53a7695548172d6b25_Traceguids,
                            v200);
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v198, 0, 0, 0, 463860LL);
                      }
                      if ( *((_QWORD *)FsContext + 16) && qword_1C0090428 )
                      {
                        qword_1C0090428((char *)FsContext + 128, 0LL);
                        v76 = v197;
                      }
                      if ( *(_DWORD *)(v76 + 192) == 1 && *(_QWORD *)(v76 + 520) && qword_1C0090428 )
                      {
                        LOBYTE(v19) = 1;
                        qword_1C0090428(v76 + 520, v19);
                        v76 = v197;
                      }
                      if ( !v3[45]
                        && *(_DWORD *)(v76 + 192) == 1
                        && *(_QWORD *)(v76 + 488)
                        && (*(_BYTE *)(v76 + 4) & 0x20) != 0
                        && (dword_1C0090350 & 0x10000000) != 0 )
                      {
                        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v76 + 272) + 16LL), 0LL, 0, 0LL);
                        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v197 + 272) + 16LL), 0LL, 0, 0);
                      }
                      *((_DWORD *)v3 + 2) |= 0x8000000u;
                      if ( (*((_DWORD *)FsContext + 1) & 0x8000) == 0 )
                        _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
                      if ( (v191 & 0x4000) != 0 || (v191 & 0x10000000) != 0 )
                        HIDWORD(v199->Next) &= ~0x4000u;
                      if ( ((v191 & 0x4000) == 0 || (v191 & 0x10000000) == 0) && (v191 & 0x4000) != 0 )
                        FsRtlCheckOplockEx((POPLOCK)(v205 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                      if ( (v191 & 0x100) == 0 )
                        goto LABEL_853;
                      v156 = Irp;
                      FsRtlCheckOplockEx((POPLOCK)(v205 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                      v157 = *(unsigned int *)(*(_QWORD *)&v201[1] + 8124LL);
                      if ( (v157 & 4) == 0 || (unsigned int)(v212 - 2) > 1 )
                        goto LABEL_853;
                      v247[0] = 0LL;
                      v247[1] = 0LL;
                      v247[0] = *(_QWORD *)(*(_QWORD *)(v197 + 168) + 8LL);
                      if ( v156 )
                      {
                        if ( (int)IoGetActivityIdIrp(v156, &v246) < 0 )
                        {
LABEL_851:
                          v158 = 0LL;
                          v245 = 0LL;
LABEL_852:
                          FsRtlHeatLogIo(*(_QWORD *)&v201[1] + 8120LL, Irp, v247, 0LL, v158);
LABEL_853:
                          if ( (v191 & 0x100) != 0 || (v191 & 0x4000) != 0 || (v191 & 0x10000000) != 0 )
                          {
                            v159 = v206;
                            if ( (v191 & 0x10000000) != 0 )
                              v159 = Lcb;
                            if ( (v191 & 0x100) != 0 || (BYTE1(v159[24][4].Next) & 3) != 0 )
                              HIDWORD(v199->Next) &= ~0x20u;
                          }
                          if ( (v191 & 0x100) != 0
                            || (v191 & 0x4000) != 0
                            || (v191 & 0x400) != 0
                            || v191 < 0
                            || (v191 & 0x10000000) != 0 )
                          {
                            v160 = Irp;
                            *((_QWORD *)Irp + 7) = 0LL;
                            if ( (v191 & 0x10000000) != 0 )
                            {
                              ExAcquireResourceSharedLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1), 1u);
                              v161 = 8LL;
                              if ( (HIDWORD(v199[20].Next->Next) & 0x200000) != 0 )
                                v161 = 4LL;
                              *((_QWORD *)v239 + 7) = v161;
                              ExReleaseResourceLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1));
                            }
                            else if ( (v191 & 0x100) != 0 )
                            {
                              *((_QWORD *)v160 + 7) = 4LL;
                            }
                            else if ( (v191 & 0x4000) != 0 )
                            {
                              *((_QWORD *)v160 + 7) = 8LL;
                            }
                            else if ( v191 < 0 )
                            {
                              *((_QWORD *)v160 + 7) = 36LL;
                            }
                            if ( (v191 & 0x400) != 0 )
                              *((_QWORD *)v160 + 7) |= 0x10uLL;
                          }
                          if ( *((_QWORD *)FsContext + 10) && ((v191 & 0x1000000) != 0 || (v191 & 0x4000000) != 0) )
                            --*((_DWORD *)v225 + 8);
                          if ( (v191 & 0x40000) != 0
                            && (v191 & 0x4000) == 0
                            && (*(_DWORD *)(*(_QWORD *)v198 + 396LL) & 0x80008) == 0 )
                          {
                            NtfsUpdateLcbDuplicateInfo((__int64)v199, (__int64)v216);
                            *((_DWORD *)&v199[11].Next + 2) = 0;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 464175LL);
                          }
                          if ( (*((_DWORD *)FsContext + 1) & 8) != 0 )
                          {
                            v163 = 1;
                          }
                          else
                          {
                            v163 = 0;
                            if ( *((_BYTE *)FsContext + 88) == 4 )
                              v163 = 2;
                          }
                          NtfsRemoveShareAccess((__int64)v67, v163, v197, (__int64)v225);
                          if ( *((int *)FsContext + 1) >= 0 || (v164 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
                            v164 = 0;
                          NtfsDecrementCleanupCounts(*(__int64 *)v198, v197, v225, *((_DWORD *)v67 + 20) & 8, v164);
                          v213 = 0LL;
                          v206 = 0LL;
                          v165 = *((_QWORD *)FsContext + 10);
                          if ( v165 )
                          {
                            if ( *(_DWORD *)(v165 + 36) )
                            {
                              ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1), 1u);
                              v211 = v199[20].Next;
                              --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                              v166 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                              if ( *(_DWORD *)(v166 + 12) || (*(_DWORD *)(v166 + 8) & 1) == 0 )
                              {
                                ExReleaseResourceLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1));
                                v211 = 0LL;
                              }
                              else
                              {
                                ExReleaseResourceLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1));
                                v211 = 0LL;
                                if ( !CcPurgeCacheSection(
                                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10)
                                                                                         + 8LL)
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
                            }
                            if ( (v191 & 0x2000000) != 0 || (v191 & 0x8000000) != 0 )
                            {
                              ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1), 1u);
                              --LOWORD(v199[20].Next[9].Next);
                              --*(_DWORD *)(*(_QWORD *)(v197 + 512) + 36LL);
                              ExReleaseResourceLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1));
                            }
                            v167 = *((_QWORD *)FsContext + 10);
                            v168 = *(_DWORD *)(v167 + 4);
                            if ( (v168 & 2) == 0 )
                            {
                              *(_DWORD *)(v167 + 4) = v168 | 8;
                              v169 = v3[45];
                              if ( v169 )
                                _InterlockedDecrement((volatile signed __int32 *)(v169 + 448));
                            }
                          }
                          if ( (v191 & 0x200) != 0 )
                          {
                            v170 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v197 + 272) + 16LL);
                            if ( v170->DataSectionObject )
                            {
                              if ( !MmForceSectionClosed(v170, 1u) )
                                BYTE1(v191) &= ~2u;
                            }
                          }
                          if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xF7FFFFFF);
                            *(_DWORD *)(v197 + 496) &= ~2u;
                          }
                          if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFEFFF);
                            LODWORD(v199[1].Next) &= ~2u;
                          }
                          if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFBFF);
                            --*(_DWORD *)(v197 + 204);
                          }
                          if ( v212 != 4 && *((_QWORD *)&v199[7].Next + 1) && (HIDWORD(v199->Next) & 1) != 0 )
                            NtfsDereferenceQuotaControlBlock(*(_QWORD *)&v201[1], &v199[7].Next + 1, 0LL);
                          v66 = v200;
                          if ( v200 )
                          {
                            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                              && (*(_DWORD *)(*(_QWORD *)v198 + 12LL) & 0x100000) == 0 )
                            {
                              WPP_SF_d(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                0xDu,
                                (__int64)&WPP_82af95fa7a4e3b53a7695548172d6b25_Traceguids,
                                v200);
                            }
                            *(_DWORD *)(*(_QWORD *)v198 + 16LL) = 0;
                            NtfsRaiseStatusInternal(*(__int64 *)v198, 0, 0, 0, 464455LL);
                          }
LABEL_925:
                          if ( (_DWORD)v66 != 871 )
                          {
                            if ( (v191 & 0x200) != 0 && (HIDWORD(v199->Next) & 0x40) != 0 )
                            {
                              v171 = 0;
                              ExAcquirePushLockExclusiveEx(*(_QWORD *)&v201[1] + 640LL, 0LL);
                              if ( (HIDWORD(v199->Next) & 0x40) != 0 )
                              {
                                Buffer[0] = *((_QWORD *)&v199->Next + 1);
                                RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)&v199[6].Next[83], Buffer);
                                HIDWORD(v199->Next) &= ~0x40u;
                                v171 = 1;
                              }
                              ExReleasePushLockEx(*(_QWORD *)&v201[1] + 640LL, 0LL);
                              if ( v171 )
                              {
                                LOBYTE(v172) = 1;
                                NtfsDereferenceMftView(v199[6].Next, &v199->Next + 1, v172);
                              }
                            }
                            v173 = *((_QWORD *)FsContext + 10);
                            if ( v173 )
                              *(_DWORD *)(v173 + 4) &= ~0x40u;
                            if ( v211 )
                              ExReleaseResourceLite(*((PERESOURCE *)&v211[8].Next + 1));
                            if ( (v191 & 0x1000) != 0 )
                            {
                              ExReleasePushLockEx(*(_QWORD *)&v201[1] + 640LL, 0LL);
                              BYTE1(v191) &= ~0x10u;
                            }
                            if ( (v191 & 2) != 0 )
                              NtfsReleaseFcbEx(
                                *(__int64 *)v198,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v201[1] + 160LL) + 168LL),
                                0);
                            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)&v201[1] + 2152LL));
                            if ( (v191 & 1) != 0 )
                            {
                              NtfsReleaseCheckpointSynchronization(*(__int64 *)v198, *(__int64 *)&v201[1], 18);
                              LOBYTE(v191) = v191 & 0xFE;
                            }
                            if ( (v191 & 0x10) != 0 )
                              NtfsCleanupAttributeContext(*(__int64 *)v198, v236);
                            if ( (v191 & 0x20000) != 0 )
                            {
                              NtfsReleaseFcbEx(*(__int64 *)v198, *(_QWORD *)(v197 + 168), 0);
                              FsRtlNotifyVolumeEvent(v67, 5u);
                            }
                            v66 = v200;
                          }
                          if ( (__int64 *)v244[3] != &v244[7] )
                          {
                            ExFreePoolWithTag((PVOID)v244[3], 0);
                            v66 = v200;
                          }
                          if ( (v191 & 0x80u) != 0 )
                          {
                            NtfsDecrementScbCloseCount(v218);
                            v66 = v200;
                          }
                          if ( (v191 & 0x800) != 0 && (int)v66 >= 0 )
                          {
                            if ( (_DWORD)v66 == 871 )
                              return (unsigned int)v66;
                            if ( v212 != 4
                              && (v191 & 0x80000) != 0
                              && (v191 & 0x100000) == 0
                              && ((v191 & 0x100) != 0
                               || (v191 & 0x400) != 0
                               || (v191 & 0x4000) != 0
                               || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                            {
                              v174 = v200;
                              if ( NtfsStatusDebugFlags && v200 )
                              {
                                NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, v200, 464810LL);
                                v174 = v200;
                              }
                              LOBYTE(v66) = 1;
                              NtfsExtendedCompleteRequestInternal(*(__int64 *)v198, 0LL, v174, v66, 1);
                              LOBYTE(v175) = 9;
                              v176 = NtfsIoCallSelf(
                                       0LL,
                                       (__int64)v67,
                                       v175,
                                       (*(_DWORD *)(*(_QWORD *)&v201[1] + 24LL) & 0x100) != 0 ? 3 : 0);
                              v177 = v176;
                              if ( v176 != -1073741533 && v176 < 0 )
                              {
                                if ( (unsigned int)(v176 + 1073741662) > 1
                                  && v176 != -1073741643
                                  && (unsigned int)(v176 + 1073741806) > 2
                                  && v176 != -2147483626 )
                                {
                                  v177 = -1073700734;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 3221266562LL, 464847LL);
                                }
                                ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)&v199[6].Next + 1) + 8LL));
                                IoRaiseInformationalHardError(
                                  v177,
                                  (PUNICODE_STRING)FsContext + 1,
                                  *((PKTHREAD *)Irp + 19));
                                ExReleaseFastMutex((PFAST_MUTEX)(*((_QWORD *)&v199[6].Next + 1) + 8LL));
                              }
                              LODWORD(v66) = v200;
                            }
                          }
                          if ( (_DWORD)v66 != 871 )
                          {
                            NtfsCompleteCleanupRequest(*(_QWORD *)v198, Irp, (unsigned int)v66);
                            LODWORD(v66) = v200;
                          }
                          return (unsigned int)v66;
                        }
                      }
                      else
                      {
                        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v157);
                        if ( !ActivityIdThread )
                          goto LABEL_851;
                        v246 = *ActivityIdThread;
                      }
                      v245 = &v246;
                      v158 = &v246;
                      goto LABEL_852;
                    }
                    if ( (HIDWORD(v199->Next) & 0x10) != 0 && !v200 && (v191 & 0x20000000) == 0 )
                      NtfsUpdateStandardInformation((__int64)v3, (__int64)v199, 0LL);
                    v133 = (__int64)v216;
                    if ( ((*(_DWORD *)(&v199[11].Next + 1) & 0xD00000FC) != 0
                       || v216
                       && (*((_DWORD *)v216 + 45) & 0xD00000FC) != 0
                       && ((*((_DWORD *)v216 + 1) & 0x40) == 0 || v191 >= 0))
                      && !v200 )
                    {
                      v134 = HIDWORD(v199->Next);
                      if ( (v134 & 0x100) == 0 )
                      {
                        v135 = 0;
                        v203 = 0;
                        if ( (v134 & 0x20000) == 0 )
                        {
                          v136 = v205;
                          if ( !v205
                            || (v137 = *(_QWORD *)(v205 + 168), (*(_DWORD *)(v137 + 4) & 0x20000) == 0)
                            && *(int *)(v137 + 176) >= 0 )
                          {
                            if ( (v191 & 0x4000) != 0 )
                              goto LABEL_723;
                            updated = 0;
                            v207 = 0;
                            if ( (v191 & 0x40000000) == 0 )
                            {
                              updated = NtfsPrepareForUpdateDuplicate(
                                          (__int64)v3,
                                          (__int64)v199,
                                          (__int64 *)&v216,
                                          &v205,
                                          1,
                                          1);
                              v207 = updated;
                              v133 = (__int64)v216;
                              if ( v216 && (*((_DWORD *)v216 + 1) & 0x40) != 0 )
                              {
                                if ( v191 < 0 )
                                  updated = 0;
                                v207 = updated;
                              }
                              v136 = v205;
                            }
                            if ( updated && (v191 & 0x40000000) == 0 )
                            {
                              v135 = NtfsUpdateDuplicateInfo((__int64)v3, (__int64)v199, v133, v136);
                              v203 = v135;
                              v133 = (__int64)v216;
LABEL_723:
                              if ( !v135 )
                                BYTE2(v191) |= 4u;
                              goto LABEL_726;
                            }
                          }
                        }
                        v203 = 1;
                      }
                    }
LABEL_726:
                    if ( (v191 & 0x2000) == 0 && !v200 )
                    {
                      if ( (v191 & 0x40000) != 0 && (v191 & 0x4000) == 0
                        || (*(_DWORD *)(&v199[11].Next + 1) & 0x100) != 0 )
                      {
                        v139 = v133 ? *(_DWORD *)(v133 + 180) : 0;
                        v140 = *((_DWORD *)&v199[11].Next + 2);
                        if ( ((v140 | v139) & 0x40000000) != 0 )
                        {
                          v141 = v133
                               ? ((unsigned __int16)v140 | (unsigned __int16)*(_DWORD *)(v133 + 180)) & 0x1F4 | 8
                               : *(_DWORD *)(&v199[11].Next + 1) & 0x1F4 | 8;
                        }
                        else
                        {
                          if ( v133 )
                            v142 = *(_DWORD *)(v133 + 180);
                          else
                            LOWORD(v142) = 0;
                          v141 = ((unsigned __int16)v140 | (unsigned __int16)v142) & 0x1FC;
                        }
                        v217 = v141;
                        if ( v141 )
                          NtfsReportDirNotify(
                            (_DWORD)v3,
                            *((_QWORD *)FsContext + 9),
                            v201[1],
                            (_DWORD)FsContext + 16,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            v141,
                            3,
                            Fcb,
                            0LL);
                      }
                      *((_DWORD *)&v199[11].Next + 2) &= ~0x100u;
                      v143 = v197;
                      if ( *(_WORD *)(v197 + 248) && *(_DWORD *)(v197 + 240) == 128 )
                      {
                        v144 = *(_DWORD *)(v197 + 496);
                        if ( (v144 & 0x1C00) != 0 )
                        {
                          v217 = 0;
                          if ( (v144 & 0x400) != 0 )
                          {
                            v217 = 512;
                            v145 = 7;
                          }
                          else
                          {
                            v10 = 0;
                            if ( (v144 & 0x800) != 0 )
                              v10 = 1024;
                            v217 = v10;
                            if ( (v144 & 0x1000) != 0 )
                            {
                              v10 |= 0x800u;
                              v217 = v10;
                            }
                            v145 = 8;
                          }
                          NtfsReportDirNotify(
                            (_DWORD)v3,
                            *((_QWORD *)FsContext + 9),
                            v201[1],
                            (_DWORD)FsContext + 16,
                            *((unsigned __int16 *)FsContext + 16),
                            v197 + 248,
                            v10,
                            v145,
                            Fcb,
                            0LL);
                          v143 = v197;
                        }
                        *(_DWORD *)(v143 + 496) &= 0xFFFFE1FF;
                      }
                    }
                    goto LABEL_756;
                  }
LABEL_684:
                  v76 = v197;
                  goto LABEL_685;
                }
                v67 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                {
                  v210 = 0;
                  v209 = 0;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)&v201[1] + 6728LL), 1u);
                  v210 = 1;
                  ExAcquireResourceExclusiveLite(&stru_1C0090060, 1u);
                  v209 = 1;
                  if ( (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
                  *(_DWORD *)(*(_QWORD *)&v201[1] + 6832LL) &= ~2u;
                  *(_QWORD *)(*(_QWORD *)&v201[1] + 6856LL) = 0LL;
                  v96 = dword_1C00900F0-- == 1;
                  v3 = *(_QWORD **)v198;
                  if ( v96 )
                    NtfsSendGlobalCorruptionActionEvent(*(_QWORD *)v198);
                  ExReleaseResourceLite(&stru_1C0090060);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)&v201[1] + 6728LL));
                }
                v69 = *(_QWORD *)&v201[1];
                if ( *(PFILE_OBJECT *)(*(_QWORD *)&v201[1] + 1464LL) == v67 )
                {
                  v19 = *(_QWORD *)(*(_QWORD *)&v201[1] + 72LL);
                  if ( v19 )
                  {
                    NtfsAcquireExclusiveFcb(
                      (__int64)v3,
                      *(_QWORD *)(v19 + 168),
                      *(_QWORD *)(*(_QWORD *)&v201[1] + 72LL),
                      0);
                    *(_OWORD *)(*(_QWORD *)&v201[1] + 5328LL) = 0x7FFFFFFFFFFFFFFFuLL;
                    *(_QWORD *)(*(_QWORD *)&v201[1] + 1464LL) = 0LL;
                    NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v201[1] + 72LL) + 168LL), 0);
                    v69 = *(_QWORD *)&v201[1];
                    v67 = FileObject;
                  }
                }
                if ( (*(_DWORD *)(v69 + 4) & 2) == 0
                  || (PFILE_OBJECT)(*(_QWORD *)(v69 + 1456) & 0xFFFFFFFFFFFFFFFEuLL) != v67 )
                {
                  goto LABEL_684;
                }
                v70 = *((_DWORD *)v3 + 2);
                if ( (v70 & 0x200) == 0 )
                {
                  *((_DWORD *)v3 + 2) = v70 | 0x200;
                  v181 = *(_QWORD *)v198;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, 3221225688LL, 461353LL);
                  NtfsRaiseStatusInternal(v181, -1073741608, 0, 0, 461353LL);
                }
                if ( *(PFILE_OBJECT *)(v69 + 1456) == (PFILE_OBJECT)((char *)v67 + 1) )
                {
                  if ( (*(_DWORD *)(v69 + 24) & 0x40000) != 0 )
                  {
                    v71 = *(_QWORD *)(v69 + 64);
                    if ( !v71 || (*(_DWORD *)(v71 + 184) & 0x20000) != 0 )
                      NtfsPurgeLogFile(v69, v3);
                  }
                }
                else
                {
                  if ( (*((_DWORD *)v67 + 20) & 0x1000) == 0 )
                    goto LABEL_316;
                  if ( (v191 & 0x80000) != 0 && (v191 & 0x100000) == 0 )
                  {
                    if ( NtfsIsFileStillValid((__int64)v199) )
                    {
                      NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v197 + 168), 0);
                      NtfsFlushVolume(v3, *(_QWORD *)&v201[1], 6LL);
                      NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v197 + 168), v197, 8);
                    }
                    v69 = *(_QWORD *)&v201[1];
                  }
                  if ( *(_DWORD *)(v69 + 248) != 1 || *(_DWORD *)(v69 + 252) - *(_DWORD *)(v69 + 260) != 1 )
                  {
LABEL_316:
                    if ( (*(_DWORD *)(v69 + 4) & 0x8002) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)(v69 + 4), 0xFFFF7FFD);
                    *(_QWORD *)(*(_QWORD *)&v201[1] + 1456LL) = 0LL;
                    v72 = BYTE2(v191) | 2;
                    BYTE2(v191) = v72;
                    if ( (v72 & 8) != 0 && (v72 & 0x10) == 0 && NtfsIsFileStillValid((__int64)v199) )
                    {
                      if ( v200 || *(_DWORD *)(*(_QWORD *)&v201[1] + 2148LL) != -1073741202 )
                      {
                        v3 = *(_QWORD **)v198;
                      }
                      else
                      {
                        *(_DWORD *)(*(_QWORD *)&v201[1] + 2148LL) = 0;
                        v3 = *(_QWORD **)v198;
                        NtfsPostSpecial(v198[0], v201[1], (unsigned int)NtfsDeleteUsnSpecial, v201[1] + 2128, 13);
                      }
                      if ( !v200 )
                      {
                        v19 = *(_QWORD *)&v201[1];
                        v73 = *(_DWORD *)(*(_QWORD *)&v201[1] + 4432LL);
                        if ( (v73 & 0x40) != 0 && (v73 & 0xE00) != 0 )
                          NtfsPostRepairQuotaIndex(v3);
                      }
                      goto LABEL_684;
                    }
LABEL_372:
                    v3 = *(_QWORD **)v198;
                    goto LABEL_684;
                  }
                }
                NtfsPerformDismountOnVcb(v3, 0LL);
                v69 = *(_QWORD *)&v201[1];
                goto LABEL_316;
              }
              if ( (*(_DWORD *)(v47 + 184) & 0x20) == 0 && (v191 & 0x80000) != 0 && (v191 & 0x100000) == 0 )
              {
                if ( NtfsIsFileStillValid(*(_QWORD *)(v47 + 168)) )
                  NtfsUpdateScbFromAttribute(v3, v197, 0LL);
                v47 = v197;
              }
              CompletionRoutine = (POPLOCK_WAIT_COMPLETE_ROUTINE)v47;
              v87 = FileObject;
              NtfsClearSfioReservation(
                (__int64)v3,
                (__int64)Irp,
                (__int64)FileObject,
                *(__int64 *)&v201[1],
                CompletionRoutine,
                (__int64)FsContext);
              NtfsSnapshotScb((__int64)v3, v197);
              v19 = v197;
              v88 = *(_DWORD *)(v197 + 240);
              if ( v88 == 128 && *(_WORD *)v197 == 1797
                || v88 == 160
                && *(_WORD *)(v197 + 248) == 8
                && **(_QWORD **)(v197 + 256) == *(_QWORD *)L"$I30"
                && (unsigned __int16)(*(_WORD *)v197 - 1795) <= 1u )
              {
                FsRtlCheckOplock((POPLOCK)(v197 + 88), Irp, 0LL, 0LL, 0LL);
                v19 = v197;
              }
              if ( *(_WORD *)v19 == 1797 && *(_QWORD *)(v19 + 552) )
              {
                RequestorProcess = IoGetRequestorProcess(Irp);
                FsRtlFastUnlockAll(*(PFILE_LOCK *)(v197 + 552), v87, RequestorProcess, 0LL);
                v19 = v197;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v19 + 176) + 4LL) & 0x4000005) == 1
                && *(_WORD *)v19 == 1797
                && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v19 + 88)), v19 = v197, IsFastIoPossible) )
              {
                if ( *(_DWORD *)(v197 + 436)
                  || (v91 = *(_QWORD *)(v197 + 552)) != 0 && *(_BYTE *)(v91 + 16)
                  || (v92 = *(_QWORD *)(v197 + 176), (*(_DWORD *)(v92 + 4) & 0x2000000) != 0)
                  || (*(_DWORD *)(v197 + 496) & 0x4000000) != 0
                  || *(_QWORD *)(v197 + 512)
                  || *(_QWORD *)(v92 + 40) )
                {
                  v93 = 2;
                }
                else
                {
                  v93 = 1;
                }
              }
              else
              {
                v93 = 0;
              }
              *(_BYTE *)(v19 + 5) = v93;
              if ( (v191 & 0x80000) == 0 || (v191 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v199) )
              {
                v67 = v87;
                *((_DWORD *)v87 + 20) |= 0x4000u;
                if ( (v191 & 0x80000) == 0 || !NtfsIsFileStillValid((__int64)v199) )
                  TruncateSize = &NtfsLarge0;
                goto LABEL_684;
              }
              v67 = v87;
              NtfsUpdateScbFromFileObject((__int64)v87, v197, 1);
              *((_DWORD *)v87 + 20) |= 0x4000u;
              if ( v200 )
                goto LABEL_684;
              if ( v16 )
              {
                if ( (v94 = *((_DWORD *)v16 + 1), (v94 & 1) == 0)
                  && ((BYTE1(v16[24][4].Next) & 3) == 0 || (HIDWORD(v16[6]->Next) & 0x20) == 0)
                  || *((_DWORD *)v16 + 47) != 1 )
                {
                  if ( (*((_DWORD *)v16 + 1) & 1) == 0
                    && ((BYTE1(v16[24][4].Next) & 3) == 0 || (HIDWORD(v16[6]->Next) & 0x20) == 0) )
                  {
                    goto LABEL_521;
                  }
                  v95 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_521;
                  v96 = (v94 & 0x40) == 0;
                  goto LABEL_516;
                }
              }
              if ( (v191 & 0x100) != 0 && (HIDWORD(v199->Next) & 0x8000) != 0 )
              {
                NtfsPostSpecial((_DWORD)v3, v201[1], (unsigned int)NtfsDeleteUsnSpecial, v201[1] + 2128, 13);
                BYTE1(v191) &= ~1u;
                ++*((_WORD *)&v199[11].Next + 6);
                HIDWORD(v199->Next) &= ~0x20u;
                if ( v16 )
                {
                  if ( (*((_DWORD *)v16 + 1) & 1) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)v16 + 1, 0xFFFFFFFE);
                  v3 = *(_QWORD **)v198;
                }
                else
                {
                  while ( 1 )
                  {
                    v97 = NtfsGetNextParentLcb((__int64)v3, (__int64)v199, (__int64)v16);
                    v206 = (_SLIST_ENTRY **)v97;
                    if ( !v97 )
                      break;
                    if ( (*(_DWORD *)(v97 + 4) & 1) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)(v97 + 4), 0xFFFFFFFE);
                    v16 = v206;
                    v3 = *(_QWORD **)v198;
                  }
                }
              }
              else if ( (v191 & 0x100) != 0 )
              {
                if ( v16 )
                {
                  v213 = v16;
                }
                else
                {
                  for ( k = v199[3].Next; ; k = k->Next )
                  {
                    v236[12] = (__int64)k;
                    if ( k == &v199[3] )
                      break;
                    v213 = &k[-4].Next + 1;
                    if ( (*((_DWORD *)&k[-4].Next + 3) & 2) == 0 )
                    {
                      v99 = (__int64)k[-2].Next;
                      v205 = v99;
                      if ( v99 )
                        Fcb = *(_QWORD *)(v99 + 168);
                      goto LABEL_455;
                    }
                  }
                }
                v99 = v205;
LABEL_455:
                if ( v99 )
                {
                  v104 = v191;
                }
                else
                {
                  memset(v236, 0, 0x58uLL);
                  v195 = v191 | 0x10;
                  v213 = 0LL;
                  if ( !NtfsLookupInFileRecord(
                          (__int64)v3,
                          (__int64)v199,
                          (_DWORD *)&v199->Next + 2,
                          48,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v236) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      (_DWORD)v3,
                      2,
                      462112,
                      0,
                      (__int64)(&v199->Next + 1),
                      (__int64)v199,
                      0);
                    NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D20LL);
                    v183 = *(_QWORD *)v198;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, 3221225730LL, 462112LL);
                    NtfsRaiseStatusInternal(v183, -1073741566, (_DWORD)v199 + 8, (int)v199, 462112LL);
                  }
                  v100 = v236[0] + *(unsigned __int16 *)(v236[0] + 20);
                  v101 = *((_DWORD *)&v199->Next + 2);
                  if ( v101 == 5
                    || (v102 = (_SLIST_ENTRY *)*((_QWORD *)&v199[19].Next + 1), *((_DWORD *)&v102[5].Next + 2) == v101) )
                  {
                    v102 = v199[6].Next[389].Next;
                  }
                  Fcb = NtfsCreateFcb(
                          (__int64)v3,
                          *(__int64 *)&v201[1],
                          (volatile signed __int32 *)v102,
                          *(_QWORD *)v100,
                          66,
                          0LL);
                  v103 = (__int64)NtfsCreateScb((__int64)v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v205 = v103;
                  if ( (*(_DWORD *)(v103 + 184) & 0x200) != 0 )
                  {
                    NtfsSnapshotScb((__int64)v3, v103);
                    v103 = v205;
                  }
                  v242[1] = (const void *)(v100 + 66);
                  LOWORD(v242[0]) = 2 * *(unsigned __int8 *)(v100 + 64);
                  WORD1(v242[0]) = v242[0];
                  NtfsCreateLcb((__int64)v3, v103, (__int64)v199, v242, *(_BYTE *)(v100 + 65), 0LL);
                  LOBYTE(v201[0]) = 1;
                  NtfsCleanupAttributeContext((__int64)v3, v236);
                  v104 = v195 & 0xEF;
                  v99 = v205;
                }
                LOBYTE(v191) = v104 & 0xFB;
                LOBYTE(v244[23]) = 0;
                if ( (v191 & 0x2000) != 0
                  || !v99
                  || !*((_QWORD *)FsContext + 9)
                  || *(int *)(*(_QWORD *)&v201[1] + 4LL) < 0
                  || (*((_DWORD *)v67 + 20) & 0x20000) != 0 )
                {
                  NtfsDeleteFile((int)v3, (__int64)v244, 0LL);
                }
                else
                {
                  NtfsDeleteFile((int)v3, (__int64)v244, (__int64)&v244[14]);
                  NtfsGetTunneledData(
                    (__int64)v3,
                    (__int64)v199,
                    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                    (__int64)&v244[14]);
                  FsRtlAddToTunnelCacheEx(
                    *(_QWORD *)&v201[1] + 4640LL,
                    *(_QWORD *)(*(_QWORD *)(v205 + 168) + 8LL),
                    v244,
                    &v244[2],
                    (BYTE1(v244[23]) != 0 ? 2 : 0) | (*(_DWORD *)(*(_QWORD *)(v205 + 168) + 16LL) >> 10) & 1,
                    80,
                    &v244[14]);
                }
                --*((_WORD *)&v199[11].Next + 7);
                LOBYTE(v191) = v191 | 0x20;
                v213 = 0LL;
                if ( !v200 )
                {
                  v105 = BYTE1(v191);
                  if ( (v191 & 0x2000) == 0 )
                  {
                    NtfsReportDirNotify(
                      (_DWORD)v3,
                      *((_QWORD *)FsContext + 9),
                      v201[1],
                      (_DWORD)FsContext + 16,
                      *((unsigned __int16 *)FsContext + 16),
                      0LL,
                      1,
                      2,
                      Fcb,
                      0LL);
                    v105 = BYTE1(v191);
                  }
                  BYTE1(v191) = v105 | 2;
                  if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                  TruncateSize = &NtfsLarge0;
                  v3 = *(_QWORD **)v198;
                }
              }
              else
              {
                if ( !v16 )
                  goto LABEL_521;
                BYTE1(v191) |= 0x40u;
                if ( (v191 & 0x10000000) == 0 )
                {
                  v106 = (_SLIST_ENTRY **)NtfsFindMatchingLcbPair(v16);
                  v213 = v106;
                  if ( v106 )
                  {
                    if ( *((_DWORD *)v106 + 47) )
                      BYTE1(v191) &= ~0x40u;
                  }
                }
                if ( (v191 & 0x4000) == 0 || *((_WORD *)&v199[11].Next + 7) <= 1u )
                {
                  if ( (v191 & 0x4000) == 0 )
                    goto LABEL_521;
                  BYTE1(v191) &= ~0x40u;
                  v95 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_521;
                  v96 = (*((_DWORD *)v16 + 1) & 0x40) == 0;
LABEL_516:
                  if ( v96 && !v3[45] )
                  {
                    v111 = *(_SLIST_ENTRY **)(*(_QWORD *)&v201[1] + 192LL);
                    if ( v16[3] != v111 )
                    {
                      if ( v111 )
                      {
                        NtfsRenameToPrivateDir((int)v3, (__int64)v16, v205, v95[1], (__int64)v201);
                        HIBYTE(v191) |= 0x80u;
                      }
                    }
                  }
                  goto LABEL_521;
                }
                NtfsAcquireExclusiveScbEx(v3, v205, 0);
                LOBYTE(v201[0]) = 1;
                if ( *((_QWORD *)&v199[7].Next + 1) )
                {
                  NtfsAcquireSharedFcb(
                    (__int64)v3,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v201[1] + 160LL) + 168LL),
                    *(_QWORD *)(*(_QWORD *)&v201[1] + 160LL),
                    0);
                  LOBYTE(v191) = v191 | 2;
                  NtfsAcquireQuotaControl(v3);
                }
                LOBYTE(v191) = v191 & 0xFB;
                if ( (v191 & 0x10000000) != 0 )
                {
                  NtfsCheckpointCurrentTransaction((__int64)v3);
                  LOBYTE(v191) = v191 | 0x20;
                }
                else
                {
                  v107 = 0LL;
                  if ( (BYTE1(v16[24][4].Next) & 3) != 2 )
                    v107 = (__int64)v16[24];
                  NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, 0LL, 0LL, v107);
                  LOBYTE(v244[23]) = 0;
                  if ( (v191 & 0x2000) != 0
                    || *(int *)(*(_QWORD *)&v201[1] + 4LL) < 0
                    || (*((_DWORD *)v87 + 20) & 0x20000) != 0 )
                  {
                    NtfsRemoveLink((__int64)v3, (__int64)v199, v205, (const void **)v16 + 9, (__int64)v244, 0LL);
                  }
                  else
                  {
                    NtfsRemoveLink(
                      (__int64)v3,
                      (__int64)v199,
                      v205,
                      (const void **)v16 + 9,
                      (__int64)v244,
                      (__int64)&v244[14]);
                    NtfsGetTunneledData((__int64)v3, (__int64)v199, BYTE1(v16[24][4].Next), (__int64)&v244[14]);
                    FsRtlAddToTunnelCacheEx(
                      *(_QWORD *)&v201[1] + 4640LL,
                      *(_QWORD *)(*(_QWORD *)(v205 + 168) + 8LL),
                      v244,
                      &v244[2],
                      (*(_DWORD *)(*(_QWORD *)(v205 + 168) + 16LL) >> 10) & 1 | BYTE1(v16[24][4].Next) & 2,
                      80,
                      &v244[14]);
                  }
                  NtfsCheckpointCurrentTransaction((__int64)v3);
                  LOBYTE(v191) = v191 | 0x20;
                  --*((_WORD *)&v199[11].Next + 7);
                  NtfsRemovePrefix((__int64)v16);
                  if ( (*((_DWORD *)v16 + 1) & 0x20) != 0 )
                  {
                    NtfsRemoveHashEntry((_DWORD *)&v16[6][6].Next[305].Next + 2, *((_DWORD *)v16 + 46), (__int64)v16);
                    *((_DWORD *)v16 + 46) = 0;
                    if ( (*((_DWORD *)v16 + 1) & 0x20) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v16 + 1, 0xFFFFFFDF);
                  }
                  if ( (*((_DWORD *)v16 + 1) & 2) == 0 )
                    _InterlockedOr((volatile signed __int32 *)v16 + 1, 2u);
                  v108 = v206;
                  *((_DWORD *)v206 + 45) = 0;
                  *((_DWORD *)v108 + 39) = 0;
                  v109 = (__int64)v213;
                  if ( v213 )
                  {
                    NtfsRemovePrefix((__int64)v213);
                    if ( (*(_DWORD *)(v109 + 4) & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v109 + 48) + 96LL) + 4888LL),
                        *(_DWORD *)(v109 + 184),
                        v109);
                      *(_DWORD *)(v109 + 184) = 0;
                      if ( (*(_DWORD *)(v109 + 4) & 0x20) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)(v109 + 4), 0xFFFFFFDF);
                    }
                    if ( (*(_DWORD *)(v109 + 4) & 2) == 0 )
                      _InterlockedOr((volatile signed __int32 *)(v109 + 4), 2u);
                    v110 = (__int64)v213;
                    *((_DWORD *)v213 + 45) = 0;
                    *(_DWORD *)(v110 + 156) = 0;
                  }
                  v3 = *(_QWORD **)v198;
                  v67 = FileObject;
                }
                NtfsUpdateFcbTimestamps(Fcb, 2684354576LL);
                if ( (v191 & 0x2000) == 0 && !v200 && (v191 & 0x10000000) == 0 )
                  NtfsReportDirNotify(
                    (_DWORD)v3,
                    *((_QWORD *)FsContext + 9),
                    v201[1],
                    (_DWORD)FsContext + 16,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    1,
                    2,
                    Fcb,
                    0LL);
                v216 = 0LL;
                NtfsUpdateFileTimestampsForChange((__int64)v199, (__int64)FsContext);
                *((_DWORD *)v67 + 20) &= ~0x4000u;
                NtfsUpdateScbFromFileObject((__int64)v67, v197, 1);
                *((_DWORD *)v67 + 20) |= 0x4000u;
              }
LABEL_521:
              v76 = v197;
              if ( *(_DWORD *)(v197 + 192) != 1 && (v191 & 0x800000) == 0 || !*((_WORD *)&v199[11].Next + 6) || v200 )
              {
LABEL_634:
                v125 = FileObject;
                goto LABEL_635;
              }
              if ( (v191 & 0x400) == 0 && (v191 & 0x800000) == 0 )
              {
                if ( *(_DWORD *)(v197 + 240) && (*(_DWORD *)(v197 + 184) & 4) != 0 )
                {
                  if ( (v191 & 0x40000000) == 0 && (v191 & 0x4000) == 0 && (HIDWORD(v199->Next) & 0x100) == 0 )
                  {
                    NtfsPrepareForUpdateDuplicate((__int64)v3, (__int64)v199, (__int64 *)&v216, &v205, 1, 0);
                    v76 = v197;
                  }
                  if ( (*(_DWORD *)(v76 + 184) & 8) != 0 )
                  {
                    memset(v236, 0, 0x58uLL);
                    LOBYTE(v191) = v191 | 0x10;
                    if ( !NtfsLookupInFileRecord(
                            (__int64)v3,
                            *(_QWORD *)(v76 + 168),
                            (_DWORD *)(*(_QWORD *)(v76 + 168) + 8LL),
                            *(_DWORD *)(v76 + 240),
                            (PCUNICODE_STRING)(v76 + 248),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v236)
                      && (*(_DWORD *)(v197 + 496) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        (_DWORD)v3,
                        2,
                        462904,
                        0,
                        *(_QWORD *)(v197 + 168) + 8LL,
                        *(_QWORD *)(v197 + 168),
                        0);
                      NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900071038LL);
                      v184 = *(_QWORD *)v198;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, 3221225730LL, 462904LL);
                      NtfsRaiseStatusInternal(
                        v184,
                        -1073741566,
                        *(_QWORD *)(v197 + 168) + 8,
                        *(_QWORD *)(v197 + 168),
                        462904LL);
                    }
                    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                      (__int64)v3,
                      (__int64)v199,
                      *(_DWORD *)(v197 + 32),
                      0LL,
                      0,
                      1,
                      1,
                      0,
                      0,
                      v236);
                    v112 = (*(_DWORD *)(v197 + 32) + 7) & 0xFFFFFFF8;
                    if ( v112 != *(_DWORD *)(v197 + 24) )
                      *(_DWORD *)(v197 + 24) = v112;
                  }
                  else
                  {
                    NtfsWriteFileSizes((__int64)v3, v76, 0LL, 0, 1, 1);
                  }
                  NtfsUpdateScbFromFileObject((__int64)v67, v197, 1);
                  v76 = v197;
                }
                goto LABEL_634;
              }
              if ( (v191 & 0x40000000) == 0
                && *((_QWORD *)&v199[7].Next + 1)
                && (v191 & 0x4000) == 0
                && (HIDWORD(v199->Next) & 0x100) == 0 )
              {
                NtfsPrepareForUpdateDuplicate((__int64)v3, (__int64)v199, (__int64 *)&v216, &v205, 1, 0);
                v76 = v197;
              }
              if ( *(_DWORD *)(v76 + 240) )
              {
                if ( (v191 & 0x10) != 0 )
                {
                  NtfsCleanupAttributeContext((__int64)v3, v236);
                  v76 = v197;
                }
                if ( *(_DWORD *)(v76 + 240) == 128
                  && ((*(_DWORD *)(v76 + 184) & 0x6000000) != 0 || *(_QWORD *)(v76 + 592) == -1LL)
                  && qword_1C0090448 )
                {
                  qword_1C0090448(v3, v199);
                  v76 = v197;
                }
                memset(v236, 0, 0x58uLL);
                v196 = v191 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        (__int64)v3,
                        *(_QWORD *)(v76 + 168),
                        (_DWORD *)(*(_QWORD *)(v76 + 168) + 8LL),
                        *(_DWORD *)(v76 + 240),
                        (PCUNICODE_STRING)(v76 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v236)
                  && (*(_DWORD *)(v197 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)v3,
                    2,
                    462652,
                    0,
                    *(_QWORD *)(v197 + 168) + 8LL,
                    *(_QWORD *)(v197 + 168),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F3CLL);
                  v185 = *(_QWORD *)v198;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, 3221225730LL, 462652LL);
                  NtfsRaiseStatusInternal(
                    v185,
                    -1073741566,
                    *(_QWORD *)(v197 + 168) + 8,
                    *(_QWORD *)(v197 + 168),
                    462652LL);
                }
                do
                {
                  NtfsDeleteAttributeRecord((int)v3);
                  if ( v236[5] )
                  {
                    LODWORD(Size) = 0;
                    v113 = NtfsLookupExternalAttribute(
                             (__int64)v3,
                             *(_QWORD *)(v197 + 168),
                             *(_DWORD *)(v197 + 240),
                             (const UNICODE_STRING *)(v197 + 248),
                             0LL,
                             0,
                             0LL,
                             Size,
                             (__int64)v236);
                  }
                  else
                  {
                    v113 = NtfsLookupInFileRecord(
                             (__int64)v3,
                             *(_QWORD *)(v197 + 168),
                             0LL,
                             *(_DWORD *)(v197 + 240),
                             (PCUNICODE_STRING)(v197 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v236);
                  }
                }
                while ( v113 );
                NtfsCleanupAttributeContext((__int64)v3, v236);
                LOBYTE(v191) = v196 & 0xEF;
                if ( *(__int16 *)(v197 + 444) < 0 && !NtfsIsSparseStreamRemaining((__int64)v3, (__int64)v199) )
                {
                  v114 = NtfsAddStructToRollbackList((__int64)v3, 1827, v199, 1);
                  v115 = ~*((_DWORD *)&v114[2].Next + 3) & 0x200;
                  *((_DWORD *)&v114[2].Next + 3) |= v115;
                  *((_DWORD *)&v114[2].Next + 2) |= v115 & (__int64)v199[11].Next;
                  HIDWORD(v114->Next) |= 0x10u;
                  LODWORD(v199[11].Next) &= ~0x200u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 462681LL);
                  *((_DWORD *)&v199[11].Next + 2) |= 4u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 462681LL);
                  HIDWORD(v199->Next) |= 0x10u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 462681LL);
                  v3 = *(_QWORD **)v198;
                  *(_DWORD *)(*(_QWORD *)v198 + 12LL) |= 4u;
                }
                NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, 0LL, 0LL, 0LL);
                v76 = v197;
              }
              if ( !v200 )
              {
                if ( (v191 & 0x800000) != 0 )
                {
                  v237 = TxfWriteAttributeLogRecord(
                           (_DWORD)v3,
                           (_DWORD)v199,
                           *(_DWORD *)(v76 + 240),
                           (int)v76 + 248,
                           0LL,
                           0,
                           0,
                           0,
                           16);
                  TxfUpdateTxfDataAttributeMembers(
                    (_DWORD)v3,
                    (_DWORD)v199,
                    0,
                    0,
                    0,
                    0,
                    (HIDWORD(v199->Next) & 0x100000) == 0,
                    (__int64)&v237,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                NtfsCheckpointCurrentTransaction((__int64)v3);
                LOBYTE(v191) = v191 | 0x40;
                v76 = v197;
              }
              if ( *(_BYTE *)(v76 + 444) || (*(_DWORD *)(v76 + 496) & 1) != 0 )
              {
                *(_QWORD *)(v76 + 448) = 0LL;
                v76 = v197;
              }
              *(_QWORD *)(v76 + 24) = 0LL;
              v116 = *(_DWORD *)(v197 + 184);
              if ( (v116 & 0x20000) != 0 && *(__int64 *)(v197 + 32) < 0 )
              {
                v117 = 0LL;
                if ( *(__int64 *)(v197 + 448) <= 0 )
                  v117 = *(_QWORD *)(v197 + 448);
                if ( v117 > *(_QWORD *)(v197 + 40) )
                {
                  if ( (v116 & 0x200) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462775LL);
                    v3 = *(_QWORD **)v198;
                  }
                  v118 = *(_DWORD *)(v197 + 184);
                  if ( (v118 & 0x20000) == 0 )
                    goto LABEL_611;
                  v119 = *(_QWORD *)(v197 + 448);
                  if ( v119 < v117 )
                  {
                    v120 = (*(_DWORD *)(v197 + 184) & 0x200) == 0;
                    goto LABEL_606;
                  }
                  if ( *(_QWORD *)(v197 + 40) <= v117 )
                    goto LABEL_611;
                  if ( !*(_QWORD *)(*(_QWORD *)(v197 + 272) + 16LL) )
                  {
                    if ( (v118 & 0x200) == 0 )
                    {
LABEL_610:
                      *(_QWORD *)(v197 + 448) = v117;
                      goto LABEL_611;
                    }
                    v120 = v119 == v117;
LABEL_606:
                    if ( !v120 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462775LL);
                      v3 = *(_QWORD **)v198;
                    }
                    goto LABEL_610;
                  }
                  if ( v117 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v121 = (v117 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v121 < v119 )
                    {
                      if ( (v118 & 0x200) != 0 && v119 != v121 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462775LL);
                        v3 = *(_QWORD **)v198;
                      }
                      *(_QWORD *)(v197 + 448) = v121;
                      *(_QWORD *)(v197 + 40) = v117;
                      goto LABEL_612;
                    }
LABEL_611:
                    *(_QWORD *)(v197 + 40) = v117;
                    goto LABEL_612;
                  }
                  if ( (v118 & 0x200) != 0 && v119 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462775LL);
                    v3 = *(_QWORD **)v198;
                  }
                  *(_QWORD *)(v197 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                  *(_QWORD *)(v197 + 40) = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
LABEL_612:
              *(_QWORD *)(v197 + 32) = 0LL;
              if ( (*(_DWORD *)(v197 + 184) & 0x200) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462776LL);
                v3 = *(_QWORD **)v198;
              }
              v122 = *(_DWORD *)(v197 + 184);
              if ( (v122 & 0x20000) == 0 )
                goto LABEL_629;
              v123 = *(_QWORD *)(v197 + 448);
              if ( v123 >= 0 )
              {
                if ( *(__int64 *)(v197 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v197 + 272) + 16LL) && v123 <= 0 )
                  goto LABEL_629;
                if ( (v122 & 0x200) == 0 )
                {
LABEL_628:
                  *(_QWORD *)(v197 + 448) = 0LL;
LABEL_629:
                  *(_QWORD *)(v197 + 40) = 0LL;
                  *(_DWORD *)(v197 + 240) = 0;
                  if ( (v191 & 0x800000) == 0 || (*(_DWORD *)(*(_QWORD *)(v197 + 512) + 24LL) & 1) != 0 )
                  {
                    *(_DWORD *)(v197 + 496) |= 0x440u;
                    TruncateSize = &NtfsLarge0;
                  }
                  else
                  {
                    *(_DWORD *)(v197 + 496) |= 0x200000u;
                    *(_DWORD *)(*(_QWORD *)(v197 + 512) + 24LL) |= 2u;
                  }
                  *(_DWORD *)(v197 + 496) &= 0xFFFFE5FF;
                  NtfsUpdateFileTimestampsForChange((__int64)v199, (__int64)FsContext);
                  v125 = FileObject;
                  *((_DWORD *)FileObject + 20) &= ~0x4000u;
                  NtfsUpdateScbFromFileObject((__int64)v125, v197, 1);
                  *((_DWORD *)v125 + 20) |= 0x4000u;
                  v76 = v197;
LABEL_635:
                  if ( !v200
                    && *(_DWORD *)(v76 + 192) == 1
                    && *((_WORD *)&v199[11].Next + 6)
                    && (v191 & 0x400) == 0
                    && *((_QWORD *)v125 + 5) == *(_QWORD *)(v76 + 272) + 16LL
                    && (v126 = *(_DWORD *)(v76 + 240)) != 0
                    && (v126 != 32
                     || *(_QWORD *)(v76 + 168) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v201[1] + 48LL) + 168LL))
                    && (*(_DWORD *)(v76 + 184) & 1) != 0 )
                  {
                    BYTE2(v191) |= 1u;
                    if ( (v191 & 0x40000000) == 0 && (v191 & 0x4000) == 0 && (HIDWORD(v199->Next) & 0x100) == 0 )
                    {
                      NtfsPrepareForUpdateDuplicate((__int64)v3, (__int64)v199, (__int64 *)&v216, &v205, 1, 0);
                      v76 = v197;
                    }
                    if ( (*(_DWORD *)(v76 + 184) & 8) != 0 )
                    {
                      if ( ((*(_DWORD *)(v76 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v76 + 24) )
                      {
                        if ( (v191 & 0x10) != 0 )
                        {
                          NtfsCleanupAttributeContext((__int64)v3, v236);
                          v76 = v197;
                        }
                        memset(v236, 0, 0x58uLL);
                        LOBYTE(v191) = v191 | 0x10;
                        if ( !NtfsLookupInFileRecord(
                                (__int64)v3,
                                *(_QWORD *)(v76 + 168),
                                (_DWORD *)(*(_QWORD *)(v76 + 168) + 8LL),
                                *(_DWORD *)(v76 + 240),
                                (PCUNICODE_STRING)(v76 + 248),
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v236)
                          && (*(_DWORD *)(v197 + 496) & 4) == 0 )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS(
                            (_DWORD)v3,
                            2,
                            463091,
                            0,
                            *(_QWORD *)(v197 + 168) + 8LL,
                            *(_QWORD *)(v197 + 168),
                            0);
                          NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA9000710F3LL);
                          v186 = *(_QWORD *)v198;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, 3221225730LL, 463091LL);
                          NtfsRaiseStatusInternal(
                            v186,
                            -1073741566,
                            *(_QWORD *)(v197 + 168) + 8,
                            *(_QWORD *)(v197 + 168),
                            463091LL);
                        }
                        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                          (__int64)v3,
                          (__int64)v199,
                          *(_DWORD *)(v197 + 32),
                          0LL,
                          0,
                          1,
                          1,
                          0,
                          0,
                          v236);
                        *(_DWORD *)(v197 + 24) = (*(_DWORD *)(v197 + 32) + 7) & 0xFFFFFFF8;
                        *(_QWORD *)(v197 + 456) = *(_QWORD *)(v197 + 24);
                        v76 = v197;
                      }
                    }
                    else
                    {
                      v127 = *(_QWORD *)(v76 + 24);
                      if ( v127 )
                      {
                        if ( (*(unsigned int *)(*(_QWORD *)&v201[1] + 472LL) + v127) >> *(_BYTE *)(*(_QWORD *)&v201[1]
                                                                                                 + 480LL) != (__int64)(*(unsigned int *)(*(_QWORD *)&v201[1] + 472LL) + *(_QWORD *)(v76 + 32)) >> *(_BYTE *)(*(_QWORD *)&v201[1] + 480LL) )
                        {
                          NtfsDeleteAllocation((_DWORD)v3, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
                          v76 = v197;
                        }
                        v238 = *(_QWORD *)(v76 + 32);
                        TruncateSize = (PLARGE_INTEGER)&v238;
                      }
                    }
                    v67 = FileObject;
                    NtfsUpdateScbFromFileObject((__int64)FileObject, v76, 1);
                    v76 = v197;
                  }
                  else
                  {
                    v67 = FileObject;
                  }
                  v128 = *(_DWORD *)(v76 + 188);
                  if ( v128 )
                  {
                    if ( *(_DWORD *)(v76 + 192) == v128 + 1
                      && !*(_DWORD *)(v76 + 436)
                      && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                    {
                      v129 = *(_QWORD *)(v76 + 272);
                      if ( *(_QWORD *)(v129 + 16) )
                      {
                        if ( !*(_QWORD *)(v129 + 32) && (*((_DWORD *)v67 + 20) & 8) == 0 && !v200 )
                        {
                          CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v129 + 16), 0LL);
                          v76 = v197;
                          if ( CanFileBeTruncated )
                          {
                            if ( (*(_DWORD *)(*(_QWORD *)(v197 + 168) + 4LL) & 0x100) == 0 && (v191 & 0x4000) == 0 )
                            {
                              NtfsCheckpointCurrentTransaction((__int64)v3);
                              if ( LOBYTE(v201[0]) )
                              {
                                NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v205 + 168), 0);
                                LOBYTE(v201[0]) = 0;
                              }
                              NtfsReleaseSharedResources((__int64)v3);
                              NtfsFlushAndPurgeScb(v3, v197);
                              *((_DWORD *)v3 + 4) = 0;
                              v76 = v197;
                            }
                          }
                        }
                      }
                    }
                  }
                  v19 = (__int64)v199;
                  if ( *((_DWORD *)&v199[1].Next + 2) != 1
                    || (v191 & 4) == 0
                    || LODWORD(v199[6].Next[518].Next) > NtfsMaxDelayedCloseCount
                    || v200
                    || (HIDWORD(v199->Next) & 4) != 0 )
                  {
                    goto LABEL_685;
                  }
                  goto LABEL_387;
                }
                v124 = v123 == 0;
              }
              else
              {
                v124 = (*(_DWORD *)(v197 + 184) & 0x200) == 0;
              }
              if ( !v124 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462776LL);
                v3 = *(_QWORD **)v198;
              }
              goto LABEL_628;
            }
            if ( (v56 & 2) != 0 )
            {
              if ( (*((_DWORD *)v16 + 1) & 1) != 0
                || (BYTE1(v16[24][4].Next) & 3) != 0 && (HIDWORD(v16[6]->Next) & 0x20) != 0 )
              {
                v62 = *((_DWORD *)FsContext + 2);
                if ( (v62 & 0x20000) != 0 )
                {
                  if ( (v62 & 0x10000) == 0 )
                    _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                }
                else if ( (v62 & 0x10000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                }
              }
              else
              {
                v57 = v199;
                if ( ((__int64)v199[11].Next & 0x10000000) == 0 )
                  goto LABEL_217;
                if ( NtfsIsLinkDeleteable((__int64)v3, (__int64)v199, (__int64)v222, &v221) )
                {
                  v57 = v199;
LABEL_217:
                  v58 = 0LL;
                  v218 = 0LL;
                  while ( 1 )
                  {
                    v59 = (volatile signed __int32 *)NtfsGetNextChildScb((__int64)v57, (__int64)v58, 0);
                    v58 = v59;
                    v218 = v59;
                    if ( !v59 )
                      break;
                    _InterlockedIncrement(v59 + 49);
                    v192 = v191 | 0x80;
                    v58 = v218;
                    if ( *((_DWORD *)v218 + 60) == 128 && (v218[124] & 0x1000040) == 0 )
                    {
                      if ( TxfCantFlushDefaultReaderImageSection((__int64)v218, MmFlushForDelete)
                        || (v60 = *((_QWORD *)v58 + 34), *(_QWORD *)(v60 + 32))
                        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v60 + 16), MmFlushForDelete) )
                      {
                        NtfsDecrementScbCloseCount(v58);
                        LOBYTE(v191) = v192 & 0x7F;
                        v16 = v206;
                        break;
                      }
                    }
                    NtfsDecrementScbCloseCount(v58);
                    LOBYTE(v191) = v192 & 0x7F;
                    v57 = v199;
                    v16 = v206;
                  }
                  if ( !v58 )
                  {
                    if ( (BYTE1(v16[24][4].Next) & 3) != 0 )
                      HIDWORD(v199->Next) |= 0x20u;
                    --*((_WORD *)&v199[11].Next + 6);
                    if ( (*((_DWORD *)v16 + 1) & 1) == 0 )
                      _InterlockedOr((volatile signed __int32 *)v16 + 1, 1u);
                    v61 = *((_DWORD *)FsContext + 2);
                    if ( (v61 & 0x20000) != 0 )
                    {
                      if ( (v61 & 0x10000) == 0 )
                        _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                    }
                    else if ( (v61 & 0x10000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                    }
                    BYTE2(v191) |= 0x20u;
                    if ( ((__int64)v199[11].Next & 0x10000000) != 0 )
                      FsRtlNotifyFilterChangeDirectoryLite(v197 + 736, v197 + 720, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                  }
                }
              }
            }
            else
            {
              v218 = (volatile signed __int32 *)v197;
              _InterlockedIncrement((volatile signed __int32 *)(v197 + 196));
              v193 = v191 | 0x80;
              v63 = v218;
              if ( !TxfCantFlushDefaultReaderImageSection((__int64)v218, MmFlushForDelete) )
              {
                v64 = *((_QWORD *)v63 + 34);
                if ( !*(_QWORD *)(v64 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v64 + 16), MmFlushForDelete) )
                {
                  if ( (*(_DWORD *)(v197 + 184) & 2) == 0 )
                    _InterlockedOr((volatile signed __int32 *)(v197 + 184), 2u);
                  BYTE2(v191) |= 0x20u;
                  v63 = v218;
                }
              }
              NtfsDecrementScbCloseCount(v63);
              LOBYTE(v191) = v193 & 0x7F;
            }
            if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v3 = *(_QWORD **)v198;
            v16 = v206;
            goto LABEL_253;
          }
LABEL_276:
          v47 = v197;
          goto LABEL_277;
        }
        HIBYTE(v191) = 2;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1), 1u);
        v30 = v199[20].Next;
        v211 = v30;
        if ( !v17 )
        {
          if ( LOWORD(v30[9].Next) == 1 && (HIDWORD(v30->Next) & 0x800) != 0 )
          {
            HIBYTE(v191) = 18;
            memset(v236, 0, 0x58uLL);
            LOBYTE(v191) = v191 | 0x10;
            if ( !NtfsLookupInFileRecord(
                    (__int64)v3,
                    (__int64)v199,
                    (_DWORD *)&v199->Next + 2,
                    48,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v236) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)v3,
                2,
                460141,
                0,
                (__int64)(&v199->Next + 1),
                (__int64)v199,
                0);
              NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFB0007056DLL);
              v179 = *(_QWORD *)v198;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, 3221225730LL, 460141LL);
              NtfsRaiseStatusInternal(v179, -1073741566, (_DWORD)v199 + 8, (int)v199, 460141LL);
            }
            v31 = v236[0] + *(unsigned __int16 *)(v236[0] + 20);
            ExReleaseResourceLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1));
            v211 = 0LL;
            v32 = *((_DWORD *)&v199->Next + 2);
            if ( v32 == 5
              || (v33 = (_SLIST_ENTRY *)*((_QWORD *)&v199[19].Next + 1), *((_DWORD *)&v33[5].Next + 2) == v32) )
            {
              v33 = v199[6].Next[389].Next;
            }
            Fcb = NtfsCreateFcb(
                    (__int64)v3,
                    *(__int64 *)&v201[1],
                    (volatile signed __int32 *)v33,
                    *(_QWORD *)v31,
                    66,
                    0LL);
            v34 = (__int64)NtfsCreateScb((__int64)v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v205 = v34;
            if ( (*(_DWORD *)(v34 + 184) & 0x200) != 0 )
            {
              NtfsSnapshotScb((__int64)v3, v34);
              v34 = v205;
            }
            v240[1] = (const void *)(v31 + 66);
            LOWORD(v240[0]) = 2 * *(unsigned __int8 *)(v31 + 64);
            WORD1(v240[0]) = v240[0];
            Lcb = (_SLIST_ENTRY **)NtfsCreateLcb((__int64)v3, v34, (__int64)v199, v240, *(_BYTE *)(v31 + 65), 0LL);
            LOBYTE(v201[0]) = 1;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1), 1u);
            v211 = v199[20].Next;
          }
          goto LABEL_131;
        }
        if ( (*((_DWORD *)v17 + 1) & 2) != 0 )
        {
          Lcb = v17;
          HIBYTE(v191) = 3;
          goto LABEL_131;
        }
        Lcb = v16;
        v35 = *((_DWORD *)FsContext + 1);
        if ( (v35 & 0x40000) != 0 && (v35 & 2) != 0 )
        {
          if ( (*((_DWORD *)v16 + 1) & 1) != 0
            || (BYTE1(v16[24][4].Next) & 3) != 0 && (HIDWORD(v16[6]->Next) & 0x20) != 0 )
          {
            v37 = *((_DWORD *)FsContext + 2);
            if ( (v37 & 0x20000) != 0 )
            {
              if ( (v37 & 0x10000) == 0 )
                _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
            }
            else if ( (v37 & 0x10000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
            }
            goto LABEL_119;
          }
          if ( ((__int64)v199[11].Next & 0x10000000) == 0
            || NtfsIsLinkDeleteable((__int64)v3, (__int64)v199, (__int64)&v220, &v219) )
          {
            --*((_WORD *)&v199[11].Next + 6);
            if ( (*((_DWORD *)v16 + 1) & 1) == 0 )
              _InterlockedOr((volatile signed __int32 *)v16 + 1, 1u);
            v36 = *((_DWORD *)FsContext + 2);
            if ( (v36 & 0x20000) != 0 )
            {
              if ( (v36 & 0x10000) == 0 )
                _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
            }
            else if ( (v36 & 0x10000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
            }
            BYTE2(v191) |= 0x20u;
            --HIDWORD(v199[20].Next[1].Next);
            v4 = FileObject;
            if ( (BYTE1(v16[24][4].Next) & 3) != 0 )
              HIDWORD(v199->Next) |= 0x20u;
LABEL_119:
            v3 = *(_QWORD **)v198;
            v16 = v206;
          }
        }
        HIBYTE(v191) = 19;
        if ( (*((_DWORD *)v16 + 1) & 1) == 0
          && ((BYTE1(v16[24][4].Next) & 3) == 0 || (HIDWORD(v16[6]->Next) & 0x20) == 0) )
        {
          goto LABEL_126;
        }
        v38 = NtfsFindMatchingLcbPair(v16);
        v39 = *((_DWORD *)v16 + 8);
        v228 = v39;
        if ( v38 )
        {
          v39 += *((_DWORD *)v38 + 8);
          v228 = v39;
        }
        v40 = 19;
        if ( v39 > 1 )
        {
LABEL_126:
          v40 = 3;
          HIBYTE(v191) = 3;
        }
        if ( (v40 & 0x10) != 0 && *((_WORD *)&v199[11].Next + 7) == 1 && LOWORD(v199[20].Next[9].Next) > 1u )
        {
          HIBYTE(v191) = v40 & 0xEF;
          HIDWORD(v199[20].Next->Next) |= 0x800u;
        }
LABEL_131:
        ExReleaseResourceLite(*((PERESOURCE *)&v199[20].Next[8].Next + 1));
        v211 = 0LL;
        if ( (v191 & 0x10000000) != 0 )
        {
          v226 = 18;
          Buffer[2] = 0LL;
          v41 = 18;
          if ( LOBYTE(v201[0]) )
            v41 = 22;
          v226 = v41;
          if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
            v226 = v41 | 1;
          LOBYTE(v244[23]) = 0;
          if ( *(_WORD *)(*(_QWORD *)(v197 + 168) + 190LL) == 1 )
          {
            NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, 0LL, 0LL, 0LL);
          }
          else
          {
            v42 = 0LL;
            if ( (BYTE1(Lcb[24][4].Next) & 3) != 2 )
              v42 = (__int64)Lcb[24];
            NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, 0LL, 0LL, v42);
            NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v197 + 168), (__int64)FsContext);
          }
          if ( *(int *)(*(_QWORD *)&v201[1] + 4LL) < 0 || (v43 = &v244[14], (*((_DWORD *)v4 + 20) & 0x20000) != 0) )
            v43 = 0LL;
          TxfDeleteFile((_DWORD)v3, 0LL, (__int64)v244, (__int64)v43);
          HIDWORD(v199[20].Next->Next) &= ~0x800u;
          v44 = FileObject;
          v45 = v200;
          if ( v200 )
          {
            if ( v200 == -1073741608 )
            {
              if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                v45 = -1072037844;
              v200 = v45;
            }
            TxfRaiseAndAbortAtTopLevelPriv(
              (__int64)v3,
              0LL,
              0,
              0,
              0,
              v45,
              (__int64)"NtfsCommonCleanup",
              (__int64)"Cleanup.c",
              4);
          }
          NtfsUpdateFcbTimestamps(Fcb, 2684354576LL);
          if ( !v200 )
          {
            if ( *(int *)(*(_QWORD *)&v201[1] + 4LL) >= 0 && (*((_DWORD *)v44 + 20) & 0x20000) == 0 )
            {
              v46 = Lcb;
              NtfsGetTunneledData((__int64)v3, (__int64)v199, BYTE1(Lcb[24][4].Next), (__int64)&v244[14]);
              FsRtlAddToTunnelCacheEx(
                *(_QWORD *)&v201[1] + 4640LL,
                *(_QWORD *)(*(_QWORD *)(v205 + 168) + 8LL),
                v244,
                &v244[2],
                (*(_DWORD *)(*(_QWORD *)(v205 + 168) + 16LL) >> 10) & 1 | BYTE1(v46[24][4].Next) & 2,
                80,
                &v244[14]);
            }
            v47 = v197;
            if ( (v191 & 0x2000) != 0 || *(_WORD *)v197 == 1796 )
            {
LABEL_159:
              v19 = (__int64)FsContext;
              if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                && ((HIDWORD(v199[20].Next->Next) & 0x800) != 0 || (v191 & 0x10000000) != 0) )
              {
                if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                v16 = v206;
                v3 = *(_QWORD **)v198;
              }
              else
              {
                if ( *(_DWORD *)(v47 + 240) != 128 )
                  goto LABEL_179;
                if ( !*(_WORD *)(v47 + 248) )
                  goto LABEL_179;
                v48 = *(_QWORD *)(v47 + 512);
                if ( *(_DWORD *)(v48 + 36) != 1 )
                  goto LABEL_179;
                v49 = (_DWORD *)TxfCurrentWritableVersion(v48, 0, 1);
                v234 = v49;
                if ( v49 && (v49[2] & 4) == 0 )
                {
                  v47 = v197;
                  if ( (*(_DWORD *)(*(_QWORD *)(v197 + 512) + 24LL) & 1) != 0
                    || (*(_DWORD *)(v197 + 184) & 2) == 0 && (*((_DWORD *)FsContext + 1) & 0x40000) == 0 )
                  {
                    goto LABEL_179;
                  }
                  v50 = v191;
                  if ( (v191 & 0x10) != 0 )
                  {
                    NtfsCleanupAttributeContext((__int64)v3, v236);
                    v50 = v191;
                    v47 = v197;
                  }
                  memset(v236, 0, 0x58uLL);
                  LOBYTE(v191) = v50 | 0x10;
                  if ( !NtfsLookupInFileRecord(
                          (__int64)v3,
                          *(_QWORD *)(v47 + 168),
                          (_DWORD *)(*(_QWORD *)(v47 + 168) + 8LL),
                          *(_DWORD *)(v47 + 240),
                          (PCUNICODE_STRING)(v47 + 248),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v236)
                    && (*(_DWORD *)(v197 + 496) & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      (_DWORD)v3,
                      2,
                      460715,
                      0,
                      *(_QWORD *)(v197 + 168) + 8LL,
                      *(_QWORD *)(v197 + 168),
                      0);
                    NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA9000707ABLL);
                    v180 = *(_QWORD *)v198;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v198, 3221225730LL, 460715LL);
                    NtfsRaiseStatusInternal(
                      v180,
                      -1073741566,
                      *(_QWORD *)(v197 + 168) + 8,
                      *(_QWORD *)(v197 + 168),
                      460715LL);
                  }
                  TxfOverwriteAttribute((__int64)v3, v197, v236, 1);
                  BYTE2(v191) |= 0x80u;
                }
              }
              v47 = v197;
LABEL_179:
              if ( !v234 )
                goto LABEL_207;
              TxfDereferenceTxfVscb(v234);
              goto LABEL_206;
            }
            NtfsReportDirNotify(
              (_DWORD)v3,
              *((_QWORD *)FsContext + 9),
              v201[1],
              (_DWORD)FsContext + 16,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              (*(_WORD *)v197 == 1795) + 1,
              2,
              Fcb,
              0LL);
          }
        }
        v47 = v197;
        goto LABEL_159;
      }
    }
    else if ( (v3[1] & 0x100) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsAcquireExclusiveVcb(v3, *(_QWORD *)&v201[1], v5);
LABEL_22:
      v10 = 512;
      goto LABEL_23;
    }
    NtfsAcquireSharedVcb((__int64)v3, *(__int64 *)&v201[1], 1);
    goto LABEL_22;
  }
  *((_DWORD *)v4 + 20) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, v200);
  return v200;
}
