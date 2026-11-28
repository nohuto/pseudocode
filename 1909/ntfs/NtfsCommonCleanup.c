/*
 * XREFs of NtfsCommonCleanup @ 0x1C012DD40
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C012D720 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanupCallout @ 0x1C018BA60 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00021F8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIsLinkDeleteable @ 0x1C000EB18 (NtfsIsLinkDeleteable.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00161F0 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00162A0 (NtfsFindMatchingLcbPair.c)
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     TxfLogFcbInfoRecord @ 0x1C00166F0 (TxfLogFcbInfoRecord.c)
 *     NtfsIoCallSelf @ 0x1C0017578 (NtfsIoCallSelf.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C001A260 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsGetNextParentLcb @ 0x1C001B11C (NtfsGetNextParentLcb.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0020E10 (NtfsDecrementCleanupCounts.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0021130 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckLastAccess @ 0x1C0024B5C (NtfsCheckLastAccess.c)
 *     TxfMarkRmForShutdown @ 0x1C0029E28 (TxfMarkRmForShutdown.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D4F8 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_d @ 0x1C0041C44 (WPP_SF_d.c)
 *     NtfsPurgeLogFile @ 0x1C00488B4 (NtfsPurgeLogFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0051110 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051664 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00AD170 (NtfsPersistStorageReserveChanges.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00B146C (NtfsCleanupExceptionFilter.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00D7E2C (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F7364 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0106934 (NtfsUpdateFcbTimestamps.c)
 *     NtfsGetTunneledData @ 0x1C0106F90 (NtfsGetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveShareAccess @ 0x1C012DA20 (NtfsRemoveShareAccess.c)
 *     NtfsCompleteCleanupRequest @ 0x1C012DBC0 (NtfsCompleteCleanupRequest.c)
 *     NtfsIsFileStillValid @ 0x1C012DCE0 (NtfsIsFileStillValid.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsDereferenceMftView @ 0x1C0140768 (NtfsDereferenceMftView.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0143180 (NtfsFlushAndPurgeScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0159D88 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0185D28 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01D1A04 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020EB08 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0210260 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C02112A4 (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02330EC (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(__int64 a1, _IRP *a2)
{
  __int64 v3; // rdi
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
  __int64 v14; // rdx
  unsigned int j; // eax
  _SLIST_ENTRY *v16; // rcx
  PVOID v17; // rcx
  _SLIST_ENTRY **v18; // rsi
  _SLIST_ENTRY **v19; // r15
  __int64 v20; // rax
  unsigned int v21; // ebx
  unsigned int v22; // edi
  __int64 v23; // r11
  _QWORD *NextChildScb; // rax
  int v25; // r8d
  int v26; // r9d
  _QWORD *v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // rcx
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
  __int64 v42; // r10
  _SLIST_ENTRY *v43; // rcx
  __int64 *v44; // rax
  int v45; // edx
  __int64 v46; // r8
  _SLIST_ENTRY **v47; // rbx
  __int64 v48; // rbx
  __int64 v49; // rcx
  _DWORD *v50; // rax
  char v51; // r15
  _SLIST_ENTRY *Next; // rdi
  __int64 v53; // rdx
  _SLIST_ENTRY **v54; // rbx
  int v55; // eax
  _QWORD *MatchingLcbPair; // rax
  int v57; // eax
  _SLIST_ENTRY *v58; // rcx
  __int64 v59; // rdx
  volatile signed __int32 *v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rdi
  __int64 v63; // rcx
  int v64; // eax
  int v65; // eax
  __int64 v66; // rbx
  __int64 v67; // rdi
  __int64 v68; // rcx
  int v69; // eax
  int v70; // r9d
  PFILE_OBJECT v71; // r15
  _SLIST_ENTRY *v72; // rax
  __int64 v73; // r10
  int v74; // eax
  __int64 v75; // rax
  char v76; // al
  int v77; // eax
  __int64 v78; // rdx
  int v79; // eax
  __int64 v80; // rbx
  __int64 NextParentLcb; // rax
  __int64 v82; // r8
  __int64 v83; // rbx
  int v84; // ecx
  _SLIST_ENTRY *v85; // r8
  __int64 Scb; // rdx
  __int64 v87; // r8
  char v88; // al
  int v89; // edx
  _SLIST_ENTRY *v90; // rcx
  int v91; // eax
  struct _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  __int64 v94; // rax
  __int64 v95; // rcx
  char v96; // al
  int v97; // r9d
  _DWORD *v98; // r8
  bool v99; // zf
  __int64 v100; // rax
  _SLIST_ENTRY *k; // rcx
  __int64 v102; // r8
  __int64 v103; // rbx
  int v104; // ecx
  _SLIST_ENTRY *v105; // r8
  __int64 v106; // rdx
  char v107; // al
  char v108; // al
  _SLIST_ENTRY **v109; // rax
  _SLIST_ENTRY *v110; // rdx
  _SLIST_ENTRY *v111; // rcx
  int v112; // eax
  __int64 v113; // rbx
  int v114; // eax
  __int64 v115; // rbx
  _SLIST_ENTRY *v116; // rcx
  unsigned int v117; // eax
  char v118; // al
  PSLIST_ENTRY v119; // rax
  int v120; // r8d
  unsigned int v121; // r8d
  int v122; // eax
  int v123; // edx
  signed __int64 v124; // rbx
  int v125; // edx
  signed __int64 v126; // r9
  bool v127; // zf
  signed __int64 v128; // rsi
  int v129; // r8d
  __int64 v130; // rcx
  bool v131; // zf
  PFILE_OBJECT v132; // rsi
  int v133; // eax
  __int64 v134; // r8
  __int64 v135; // rdx
  __int64 v136; // r9
  int v137; // eax
  __int64 v138; // rax
  BOOLEAN CanFileBeTruncated; // al
  _SLIST_ENTRY *v140; // rax
  int Next_high; // ecx
  __int64 v142; // rdx
  int v143; // r8d
  char v144; // cl
  __int64 v145; // r9
  __int64 v146; // r8
  char updated; // al
  int v148; // ecx
  int v149; // r9d
  int v150; // r8d
  int v151; // r8d
  __int64 v152; // rax
  int v153; // ecx
  int v154; // r8d
  _SLIST_ENTRY *v155; // rcx
  __int64 v156; // rax
  _SLIST_ENTRY *v157; // rcx
  __int64 v158; // rcx
  _QWORD *v159; // rax
  _SLIST_ENTRY *v160; // rdx
  _SLIST_ENTRY *v161; // rcx
  BOOL v162; // eax
  _SLIST_ENTRY *v163; // rsi
  __int64 v164; // rcx
  PIRP v165; // rbx
  __int64 v166; // rcx
  __int128 *v167; // rax
  _SLIST_ENTRY **v168; // rax
  PIRP v169; // rbx
  __int64 v170; // rcx
  __int128 *ActivityIdThread; // rax
  char v172; // dl
  int v173; // eax
  __int64 v174; // rcx
  __int64 v175; // rax
  __int64 v176; // rcx
  int v177; // eax
  __int64 v178; // rax
  SECTION_OBJECT_POINTERS *v179; // rcx
  char v180; // bl
  __int64 v181; // r8
  __int64 v182; // rcx
  int v183; // eax
  __int64 v184; // r8
  int v185; // eax
  NTSTATUS v186; // ebx
  __int64 v188; // rbx
  __int64 v189; // rbx
  __int64 v190; // rbx
  __int64 v191; // rbx
  __int64 v192; // rbx
  __int64 v193; // rbx
  __int64 v194; // rbx
  __int64 v195; // rbx
  int v196; // edx
  int v197; // edx
  size_t Size; // [rsp+38h] [rbp-400h]
  int v199; // [rsp+70h] [rbp-3C8h]
  char v200; // [rsp+70h] [rbp-3C8h]
  char v201; // [rsp+70h] [rbp-3C8h]
  char v202; // [rsp+70h] [rbp-3C8h]
  char v203; // [rsp+70h] [rbp-3C8h]
  char v204; // [rsp+70h] [rbp-3C8h]
  _QWORD *v205; // [rsp+78h] [rbp-3C0h] BYREF
  int v206[2]; // [rsp+80h] [rbp-3B8h]
  _SLIST_ENTRY *v207; // [rsp+88h] [rbp-3B0h] BYREF
  unsigned int v208; // [rsp+90h] [rbp-3A8h]
  _DWORD v209[3]; // [rsp+94h] [rbp-3A4h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-398h] BYREF
  char v211; // [rsp+A8h] [rbp-390h]
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-388h]
  __int64 v213; // [rsp+B8h] [rbp-380h] BYREF
  _SLIST_ENTRY **v214; // [rsp+C0h] [rbp-378h]
  char v215; // [rsp+C8h] [rbp-370h]
  PFILE_OBJECT v216; // [rsp+D0h] [rbp-368h]
  char v217; // [rsp+D8h] [rbp-360h]
  char v218; // [rsp+D9h] [rbp-35Fh]
  _SLIST_ENTRY *v219; // [rsp+E0h] [rbp-358h]
  int v220; // [rsp+E8h] [rbp-350h]
  _SLIST_ENTRY **v221; // [rsp+F0h] [rbp-348h]
  PIRP Irp; // [rsp+F8h] [rbp-340h]
  __int64 Fcb; // [rsp+100h] [rbp-338h]
  _SLIST_ENTRY **v224; // [rsp+108h] [rbp-330h] BYREF
  volatile signed __int32 *v225; // [rsp+110h] [rbp-328h]
  int v226; // [rsp+118h] [rbp-320h]
  bool v227; // [rsp+11Ch] [rbp-31Ch] BYREF
  char v228[3]; // [rsp+11Dh] [rbp-31Bh] BYREF
  _SLIST_ENTRY **v229; // [rsp+120h] [rbp-318h]
  char v230; // [rsp+12Eh] [rbp-30Ah] BYREF
  bool v231; // [rsp+12Fh] [rbp-309h] BYREF
  PLARGE_INTEGER TruncateSize; // [rsp+138h] [rbp-300h]
  _SLIST_ENTRY **v233; // [rsp+140h] [rbp-2F8h]
  int v234; // [rsp+148h] [rbp-2F0h]
  unsigned int v235; // [rsp+14Ch] [rbp-2ECh]
  unsigned int v236; // [rsp+150h] [rbp-2E8h]
  int v237; // [rsp+154h] [rbp-2E4h]
  int v238; // [rsp+158h] [rbp-2E0h]
  unsigned int v239; // [rsp+15Ch] [rbp-2DCh]
  unsigned int v240; // [rsp+160h] [rbp-2D8h]
  unsigned int v241; // [rsp+164h] [rbp-2D4h]
  PVOID v242; // [rsp+168h] [rbp-2D0h]
  _QWORD Buffer[2]; // [rsp+170h] [rbp-2C8h] BYREF
  __int64 v244[12]; // [rsp+180h] [rbp-2B8h] BYREF
  __int64 v245; // [rsp+1E0h] [rbp-258h] BYREF
  _SLIST_ENTRY *v246; // [rsp+1E8h] [rbp-250h]
  const void *v247; // [rsp+1F0h] [rbp-248h] BYREF
  __int64 v248; // [rsp+1F8h] [rbp-240h]
  const void *v249; // [rsp+200h] [rbp-238h] BYREF
  __int64 v250; // [rsp+208h] [rbp-230h]
  const void *v251; // [rsp+210h] [rbp-228h] BYREF
  __int64 v252; // [rsp+218h] [rbp-220h]
  __int64 v253; // [rsp+220h] [rbp-218h]
  _SLIST_ENTRY *v254; // [rsp+228h] [rbp-210h]
  _QWORD v255[30]; // [rsp+230h] [rbp-208h] BYREF
  __int64 v256[24]; // [rsp+320h] [rbp-118h] BYREF
  __int128 *v257; // [rsp+3E0h] [rbp-58h]
  __int128 v258; // [rsp+3E8h] [rbp-50h] BYREF
  _QWORD v259[2]; // [rsp+3F8h] [rbp-40h] BYREF

  v3 = a1;
  *(_QWORD *)v206 = a1;
  Irp = a2;
  v208 = 0;
  v213 = 0LL;
  Fcb = 0LL;
  v219 = 0LL;
  v242 = 0LL;
  v229 = 0LL;
  v225 = 0LL;
  v221 = 0LL;
  memset(v244, 0, 0x58uLL);
  TruncateSize = 0LL;
  LOBYTE(v209[0]) = 0;
  memset(v256, 0, sizeof(v256));
  v199 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  v256[1] = (__int64)&v256[4];
  v256[3] = (__int64)&v256[7];
  LODWORD(v256[0]) = 1572864;
  LODWORD(v256[2]) = 3407872;
  v4 = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = v4;
  v216 = v4;
  v220 = NtfsDecodeFileObject(v3, (__int64)v4, (__int64)&v209[1], &v207, (__int64)&v205, (__int64)&FsContext, 0);
  if ( ((v220 - 1) & 0xFFFFFFFB) != 0 )
  {
    v6 = *((_QWORD *)v4 + 5);
    if ( v6 != v205[34] + 16LL
      && *((_DWORD *)v205 + 60) == 128
      && (*(_QWORD *)(v6 + 40) || (v7 = v205[64]) != 0 && (v8 = *(_QWORD **)(v7 + 112)) != 0LL && v6 == *v8 + 16LL) )
    {
      BYTE2(v199) = 64;
    }
    BYTE1(v199) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    *(_DWORD *)(v3 + 264) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C008F250 & 0x10000000) != 0 )
    {
      LOBYTE(v199) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v199) = 0;
    }
    v9 = *(_QWORD *)&v209[1];
    if ( v220 == 4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)&v209[1] + 4LL) & 2) != 0
        && (PFILE_OBJECT)(*(_QWORD *)(*(_QWORD *)&v209[1] + 1464LL) & 0xFFFFFFFFFFFFFFFEuLL) == v4 )
      {
        v10 = 512;
        if ( (*(_DWORD *)(v3 + 12) & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization(v3, *(__int64 *)&v209[1], 18);
          LOBYTE(v199) = v199 | 1;
          v9 = *(_QWORD *)&v209[1];
        }
        LOBYTE(v5) = 1;
        NtfsAcquireExclusiveVcb(v3, v9, v5);
LABEL_23:
        v11 = *(_DWORD *)(*(_QWORD *)&v209[1] + 4LL);
        if ( (v11 & 0x8000823) == 1 && (HIDWORD(v207->Next) & 0x80u) == 0 )
        {
          BYTE2(v199) |= 8u;
          v11 = *(_DWORD *)(*(_QWORD *)&v209[1] + 4LL);
        }
        if ( (v11 & 0x2000020) != 0 || (HIDWORD(v207->Next) & 0x8000000) != 0 )
        {
          BYTE2(v199) |= 0x10u;
          v11 = *(_DWORD *)(*(_QWORD *)&v209[1] + 4LL);
        }
        if ( (v11 & 0x4000000) != 0 )
          BYTE1(v199) |= 8u;
        if ( v207[7].Next )
        {
          NtfsAcquirePagingResourceExclusive(v3, (__int64)v207, 1u);
          for ( i = 0; ; ++i )
          {
            v235 = i;
            if ( i >= 2 )
              break;
            v13 = *(_SLIST_ENTRY **)(v3 + 8LL * i + 40);
            if ( !v13 || v13 == v207 )
            {
              *(_QWORD *)(v3 + 8LL * i + 40) = v207;
              break;
            }
          }
        }
        else
        {
          NtfsAcquireExclusiveFcb(v3, v205[21], (__int64)v205, 8);
          if ( !v207[7].Next )
            goto LABEL_47;
          NtfsReleaseFcbEx(v3, v205[21], 0);
          NtfsAcquirePagingResourceExclusive(v3, (__int64)v207, 1u);
          for ( j = 0; ; ++j )
          {
            v236 = j;
            if ( j >= 2 )
              break;
            v16 = *(_SLIST_ENTRY **)(v3 + 8LL * j + 40);
            if ( !v16 || v16 == v207 )
            {
              *(_QWORD *)(v3 + 8LL * j + 40) = v207;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(v3, v205[21], (__int64)v205, 8);
LABEL_47:
        v17 = FsContext;
        if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
          --*((_DWORD *)v205 + 108);
          v17 = FsContext;
          v3 = *(_QWORD *)v206;
        }
        if ( (*((_DWORD *)v17 + 2) & 0x8000) != 0 )
        {
          --*((_DWORD *)v205 + 132);
          if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFF7FFF);
          v3 = *(_QWORD *)v206;
          v17 = FsContext;
        }
        v18 = (_SLIST_ENTRY **)*((_QWORD *)v17 + 9);
        v214 = v18;
        v19 = v18;
        v233 = v18;
        v224 = v18;
        if ( v18 )
        {
          if ( (*((_DWORD *)v18 + 1) & 2) != 0 )
          {
            v214 = 0LL;
            v224 = 0LL;
            if ( (*((_DWORD *)v17 + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)v17 + 1, 0xFFFBFFFF);
            v17 = FsContext;
            v19 = v233;
            v18 = v214;
            v3 = *(_QWORD *)v206;
          }
          else
          {
            v20 = (__int64)v18[3];
            v213 = v20;
            if ( v20 )
              Fcb = *(_QWORD *)(v20 + 168);
          }
        }
        if ( (*((_DWORD *)v17 + 1) & 0x100) != 0 && v220 == 2 )
        {
          TxfUnmarkObjectAsClfsLog(v205, v17);
          v17 = FsContext;
        }
        if ( (*((_DWORD *)v17 + 2) & 0x200) != 0 )
        {
          v21 = 0;
          v239 = 0;
          v22 = 0;
          v240 = 0;
          v23 = 0LL;
          HIDWORD(v207->Next) &= ~0x40000000u;
          if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFDFF);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v209[1] + 272LL));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb((__int64)v207, v23, 1);
            v23 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v25 = 0;
            v237 = 0;
            v26 = 0;
            v238 = 0;
            v27 = (_QWORD *)NextChildScb[58];
            v28 = 0LL;
            if ( v27 != NextChildScb + 58 )
              v28 = v27 - 5;
            while ( v28 )
            {
              if ( (v28[1] & 4) == 0 )
                v237 = --v25;
              if ( (*((_DWORD *)v28 + 1) & 0x80000) == 0 && !*(_WORD *)(v28[14] + 75LL) )
                v238 = ++v26;
              v29 = (_QWORD *)v28[5];
              v28 = 0LL;
              if ( NextChildScb + 58 != v29 )
                v28 = v29 - 5;
            }
            v21 += v25;
            v239 = v21;
            v22 += v26;
            v240 = v22;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v209[1] + 268LL), v21);
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v209[1] + 264LL), v22);
          v17 = FsContext;
          v19 = v233;
          v18 = v214;
          v3 = *(_QWORD *)v206;
        }
        if ( (v199 & 0x80000) == 0 )
          goto LABEL_268;
        v14 = *((_QWORD *)v17 + 10);
        if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) != 0 )
          goto LABEL_200;
        v208 = TxfSetupTransactionContextFromCcb(
                 v3,
                 (__int64)v4,
                 *(_DWORD *)(*((_QWORD *)v17 + 10) + 36LL) == 0,
                 1,
                 0LL);
        if ( (v208 & 0x80000000) != 0 )
        {
          v224 = 0LL;
          HIBYTE(v199) = 32;
          if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
          if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
          {
            v18 = v214;
          }
          else
          {
            Next = v207[20].Next;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)&Next[8].Next + 1), 1u);
            v219 = Next;
            v53 = *((_QWORD *)&Next[1].Next + 1);
            if ( v53
              && *(_QWORD *)(v53 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
              && (HIDWORD(Next->Next) & 0x2000000) == 0 )
            {
              HIBYTE(v199) = 40;
              v54 = v214;
              if ( v214 )
              {
                v55 = *((_DWORD *)v214 + 1);
                if ( (v55 & 2) == 0 )
                {
                  if ( (v55 & 1) != 0 || (BYTE1(v214[24][4].Next) & 3) != 0 && (HIDWORD(v214[6]->Next) & 0x20) != 0 )
                  {
                    MatchingLcbPair = NtfsFindMatchingLcbPair(v214);
                    ++*((_WORD *)&v207[11].Next + 6);
                    ++HIDWORD(Next[1].Next);
                    if ( MatchingLcbPair )
                      *((_DWORD *)MatchingLcbPair + 1) &= ~1u;
                    *((_DWORD *)v54 + 1) &= ~1u;
                    if ( (BYTE1(v54[24][4].Next) & 3) != 0 )
                      HIDWORD(v207->Next) &= ~0x20u;
                  }
                  if ( (HIDWORD(v207[20].Next->Next) & 0x800) == 0 )
                    HIBYTE(v199) = 44;
                }
              }
              v18 = 0LL;
              v214 = 0LL;
            }
            else
            {
              v18 = v214;
            }
            ExReleaseResourceLite(*((PERESOURCE *)&Next[8].Next + 1));
            v219 = 0LL;
          }
          v208 = 0;
          v219 = 0LL;
          v3 = *(_QWORD *)v206;
          goto LABEL_200;
        }
        if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        {
LABEL_200:
          v48 = (__int64)v205;
LABEL_201:
          if ( (v199 & 0x100000) != 0 )
            goto LABEL_269;
          if ( NtfsIsFileStillValid((__int64)v207) )
          {
            v14 = (__int64)FsContext;
            v57 = *((_DWORD *)FsContext + 1);
            if ( (v57 & 0x40000) == 0 )
            {
LABEL_245:
              v48 = (__int64)v205;
              if ( (v199 & 0x200000) != 0 )
              {
                if ( (v69 = *((_DWORD *)v205 + 60), v69 == 128) && *(_WORD *)v205 == 1797
                  || v69 == 160
                  && *((_WORD *)v205 + 124) == 8
                  && *(_QWORD *)v205[32] == *(_QWORD *)L"$I30"
                  && (unsigned __int16)(*(_WORD *)v205 - 1795) <= 1u )
                {
                  v208 = FsRtlCheckOplockEx(
                           (POPLOCK)v205 + 11,
                           Irp,
                           0x20u,
                           (PVOID)v3,
                           NtfsOplockComplete,
                           (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                  if ( v208 == 259 )
                  {
                    Irp = 0LL;
                    *(_QWORD *)v206 = 0LL;
                    v70 = 871;
                    v208 = 871;
                    v71 = FileObject;
                    goto LABEL_918;
                  }
                  v48 = (__int64)v205;
                }
              }
              if ( *((_WORD *)&v207[11].Next + 6) || HIDWORD(v207[1].Next) != 1 )
              {
                if ( (*(_DWORD *)(v48 + 184) & 2) != 0 )
                {
                  v72 = v207[20].Next;
                  if ( v72 && (HIDWORD(v72->Next) & 1) != 0 )
                  {
                    if ( (v199 & 0x10000000) == 0
                      && (v199 & 0x2000000) != 0
                      && *(_DWORD *)(*(_QWORD *)(v48 + 512) + 36LL) == 1 )
                    {
                      BYTE1(v199) |= 4u;
                    }
                  }
                  else if ( *(_DWORD *)(v48 + 192) == 1 && (*(_DWORD *)(v48 + 496) & 0x200000) == 0 )
                  {
                    BYTE1(v199) |= 4u;
                  }
                }
              }
              else
              {
                BYTE1(v199) |= 1u;
              }
LABEL_269:
              v246 = v219;
              if ( v220 != 2 )
              {
                if ( v220 == 3 )
                  goto LABEL_321;
                if ( v220 != 4 )
                {
                  if ( v220 != 6 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41)
                      && (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0) )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        0xAu,
                        (__int64)&WPP_2fc17d1671ce3b70423c1e8af0c7c4c6_Traceguids,
                        v220);
                    }
                    KeBugCheckEx(0x24u, 0xAD00071176uLL, v220, 0LL, 0LL);
                  }
LABEL_321:
                  NtfsSnapshotScb(v3, v48);
                  v78 = (__int64)v205;
                  v79 = *((_DWORD *)v205 + 60);
                  if ( v79 == 128 && *(_WORD *)v205 == 1797
                    || v79 == 160
                    && *((_WORD *)v205 + 124) == 8
                    && *(_QWORD *)v205[32] == *(_QWORD *)L"$I30"
                    && (unsigned __int16)(*(_WORD *)v205 - 1795) <= 1u )
                  {
                    FsRtlCheckOplock((POPLOCK)v205 + 11, Irp, 0LL, 0LL, 0LL);
                    v78 = (__int64)v205;
                  }
                  v71 = FileObject;
                  NtfsUpdateScbFromFileObject((__int64)FileObject, v78, 1);
                  *((_DWORD *)v71 + 20) |= 0x4000u;
                  if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                  {
                    if ( v220 == 6 )
                    {
                      FsRtlNotifyCleanup(
                        *(PNOTIFY_SYNC *)(*(_QWORD *)&v209[1] + 1456LL),
                        (PLIST_ENTRY)(*(_QWORD *)&v209[1] + 1440LL),
                        FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v209[1] + 2376LL));
                    }
                    else
                    {
                      FsRtlNotifyCleanup((PNOTIFY_SYNC)v205[92], (PLIST_ENTRY)v205 + 45, FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v209[1] + 2372LL));
                    }
                    v3 = *(_QWORD *)v206;
                    v18 = v214;
                  }
                  if ( (v199 & 0x80000) == 0 || (v199 & 0x100000) != 0 )
                    goto LABEL_675;
                  v80 = (__int64)v205;
                  if ( *(_WORD *)v205 != 1795 )
                    goto LABEL_676;
                  if ( NtfsIsFileStillValid((__int64)v207) )
                  {
                    if ( (v199 & 0x100) != 0 )
                    {
                      if ( v18 )
                      {
                        v221 = v18;
                        if ( (*((_DWORD *)v18 + 1) & 2) != 0 )
                        {
                          v221 = 0LL;
                          v214 = 0LL;
                          v82 = 0LL;
                          v213 = 0LL;
LABEL_349:
                          if ( !v82 )
                          {
                            v249 = 0LL;
                            v250 = 0LL;
                            memset(v244, 0, 0x58uLL);
                            v202 = v199 | 0x10;
                            if ( !NtfsLookupInFileRecord(
                                    v3,
                                    (__int64)v207,
                                    (_DWORD *)&v207->Next + 2,
                                    48,
                                    0LL,
                                    0LL,
                                    0,
                                    0LL,
                                    0,
                                    (__int64)v244) )
                            {
                              NtfsAttachCorruption_BadOrOrphanFRS(
                                v3,
                                2,
                                461627,
                                0,
                                (__int64)(&v207->Next + 1),
                                (__int64)v207,
                                0);
                              NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B3BLL);
                              v191 = *(_QWORD *)v206;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, 3221225730LL, 461627LL);
                              NtfsRaiseStatusInternal(v191, -1073741566, (_DWORD)v207 + 8, (int)v207, 461627LL);
                            }
                            v83 = v244[0] + *(unsigned __int16 *)(v244[0] + 20);
                            v84 = *((_DWORD *)&v207->Next + 2);
                            if ( v84 == 5
                              || (v85 = (_SLIST_ENTRY *)*((_QWORD *)&v207[19].Next + 1),
                                  *((_DWORD *)&v85[5].Next + 2) == v84) )
                            {
                              v85 = v207[6].Next[389].Next;
                            }
                            Fcb = NtfsCreateFcb(
                                    v3,
                                    *(__int64 *)&v209[1],
                                    (volatile signed __int32 *)v85,
                                    *(_QWORD *)v83,
                                    66,
                                    0LL);
                            Scb = (__int64)NtfsCreateScb(v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                            v213 = Scb;
                            if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
                            {
                              NtfsSnapshotScb(v3, Scb);
                              Scb = v213;
                            }
                            v250 = v83 + 66;
                            LOWORD(v249) = 2 * *(unsigned __int8 *)(v83 + 64);
                            WORD1(v249) = (_WORD)v249;
                            NtfsCreateLcb(v3, Scb, (__int64)v207, &v249, *(_BYTE *)(v83 + 65), 0LL);
                            LOBYTE(v209[0]) = 1;
                            NtfsCleanupAttributeContext(v3, v244);
                            LOBYTE(v199) = v202 & 0xEF;
                            v82 = v213;
                          }
                          NtfsDeleteFile(v3, (__int64)v207, v82, v209, 0LL, 0LL);
                          --*((_WORD *)&v207[11].Next + 7);
                          LOBYTE(v199) = v199 | 0x20;
                          v87 = *(_QWORD *)&v209[1];
                          if ( *(int *)(*(_QWORD *)&v209[1] + 4LL) >= 0 )
                          {
                            FsRtlDeleteKeyFromTunnelCache(
                              (TUNNEL *)(*(_QWORD *)&v209[1] + 4656LL),
                              *((_QWORD *)&v207->Next + 1));
                            v87 = *(_QWORD *)&v209[1];
                          }
                          v221 = 0LL;
                          if ( v208 )
                            goto LABEL_675;
                          v88 = BYTE1(v199);
                          if ( (v199 & 0x2000) == 0 )
                          {
                            NtfsReportDirNotify(
                              v3,
                              *((_QWORD *)FsContext + 9),
                              v87,
                              (unsigned __int16 *)FsContext + 8,
                              *((unsigned __int16 *)FsContext + 16),
                              0LL,
                              2,
                              2,
                              Fcb,
                              0LL);
                            v88 = BYTE1(v199);
                          }
                          BYTE1(v199) = v88 | 2;
                          if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                          goto LABEL_364;
                        }
                      }
                      else
                      {
                        NextParentLcb = NtfsGetNextParentLcb(v3, (__int64)v207, 0LL);
                        v221 = (_SLIST_ENTRY **)NextParentLcb;
                        if ( NextParentLcb )
                        {
                          v82 = *(_QWORD *)(NextParentLcb + 24);
                          v213 = v82;
                          if ( v82 )
                            Fcb = *(_QWORD *)(v82 + 168);
                          goto LABEL_349;
                        }
                      }
                      v82 = v213;
                      goto LABEL_349;
                    }
                    if ( v18 )
                    {
                      v89 = *((_DWORD *)v18 + 1);
                      if ( ((v89 & 1) != 0 || (BYTE1(v18[24][4].Next) & 3) != 0 && (HIDWORD(v18[6]->Next) & 0x20) != 0)
                        && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                        && (v89 & 0x40) == 0
                        && !*(_QWORD *)(v3 + 392) )
                      {
                        v90 = *(_SLIST_ENTRY **)(*(_QWORD *)&v209[1] + 200LL);
                        if ( v18[3] != v90 )
                        {
                          if ( v90 )
                          {
                            NtfsRenameToPrivateDir(v3, (__int64)v18, v213, *((_DWORD *)FsContext + 1), (__int64)v209);
                            HIBYTE(v199) |= 0x80u;
                            goto LABEL_675;
                          }
                        }
                      }
                    }
                    v14 = (__int64)v207;
                    if ( *((_DWORD *)&v207[1].Next + 2) != 1
                      || (v199 & 4) == 0
                      || HIDWORD(v207[6].Next[518].Next) > NtfsMaxDelayCloseCount )
                    {
                      goto LABEL_675;
                    }
                    v80 = (__int64)v205;
LABEL_379:
                    if ( (*(_DWORD *)(v80 + 184) & 0x1000000) == 0 )
                    {
                      if ( (*(_DWORD *)(v80 + 184) & 0x200000) == 0 )
                      {
                        _InterlockedOr((volatile signed __int32 *)(v80 + 184), 0x200000u);
                        v3 = *(_QWORD *)v206;
                        goto LABEL_675;
                      }
                      goto LABEL_364;
                    }
LABEL_676:
                    if ( v220 == 4 )
                      goto LABEL_809;
                    v140 = v207[12].Next;
                    v255[17] = v140;
                    if ( *(&v207[9].Next + 1) != v140 )
                    {
                      Next_high = HIDWORD(v207->Next);
                      if ( (Next_high & 0x10) != 0 )
                      {
                        *((_QWORD *)&v207[9].Next + 1) = v140;
                        *((_DWORD *)&v207[11].Next + 2) |= 0x20u;
                      }
                      else if ( (Next_high & 1) == 0 && NtfsCheckLastAccess(v3, (__int64)v207) )
                      {
                        HIDWORD(v207->Next) |= 0x10u;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 463255LL);
                        *((_DWORD *)&v207[11].Next + 2) |= 0x20u;
                        v3 = *(_QWORD *)v206;
                      }
                    }
                    if ( (v199 & 0x80000) == 0 || (v199 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v207) )
                    {
LABEL_747:
                      HIDWORD(v207->Next) &= ~0x10u;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 463505LL);
                      if ( !LOBYTE(v209[0]) || (v199 & 0x4000) != 0 )
                      {
                        v3 = *(_QWORD *)v206;
                      }
                      else
                      {
                        v3 = *(_QWORD *)v206;
                        NtfsReleaseFcbEx(*(__int64 *)v206, *(_QWORD *)(v213 + 168), 0);
                        LOBYTE(v209[0]) = 0;
                      }
                      v14 = (__int64)TruncateSize;
                      if ( *((_QWORD *)v71 + 6) || TruncateSize )
                        CcUninitializeCacheMap(v71, TruncateSize, 0LL);
                      if ( (v199 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext(v3, v244);
                        LOBYTE(v199) = v199 & 0xEF;
                      }
                      v155 = v207[20].Next;
                      if ( v155 )
                        v156 = *((_QWORD *)&v155[1].Next + 1);
                      else
                        v156 = 0LL;
                      if ( v156 == *(_QWORD *)(v3 + 392)
                        && (HIDWORD(v207[1].Next) == 1 && (!v155 || !*((_QWORD *)&v155[1].Next + 1))
                         || (v199 & 0x2000000) != 0 && LOWORD(v155[9].Next) == 1) )
                      {
                        v157 = v207[18].Next;
                        if ( v157 )
                        {
                          if ( *((_DWORD *)&v157[15].Next + 2)
                            || *(_SLIST_ENTRY **)(v3 + 232) == v207 && *(_DWORD *)(v3 + 248) )
                          {
                            v158 = 0LL;
                            while ( 1 )
                            {
                              v159 = NtfsGetNextChildScb((__int64)v207, v158, 1);
                              v158 = (__int64)v159;
                              if ( !v159 )
                                break;
                              if ( (*((_BYTE *)v159 + 4) & 0x20) != 0 && (v159[23] & 0x40000) != 0 )
                                goto LABEL_778;
                            }
                            NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v207, 0x80000000, 0, 0LL, 0LL, 0LL);
                          }
                        }
                      }
LABEL_778:
                      if ( *(_QWORD *)(v3 + 232) && !v208 )
                      {
                        NtfsWriteUsnJournalChanges(v3);
                        NtfsCheckpointCurrentTransaction(v3);
                      }
                      if ( v208 == -1073741608 || v208 == -1073741432 )
                      {
                        v196 = v208;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, v208, 463648LL);
                          v196 = v208;
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v206, v196, 0, 0, 463648LL);
                      }
                      if ( v208 && (v199 & 8) == 0 )
                      {
                        *((_DWORD *)v205 + 124) |= 0x20000000u;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                          && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xBu,
                            (__int64)&WPP_2fc17d1671ce3b70423c1e8af0c7c4c6_Traceguids,
                            v208);
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v206, 0, 0, 0, 463663LL);
                      }
                      v80 = (__int64)v205;
                      if ( (v205[23] & 4) != 0 && *((_DWORD *)v205 + 48) == 1 )
                      {
                        if ( (v205[23] & 4) != 0 )
                          _InterlockedAnd((volatile signed __int32 *)v205 + 46, 0xFFFFFFFB);
                        v3 = *(_QWORD *)v206;
                        v80 = (__int64)v205;
                      }
                      if ( (v199 & 0x10000) != 0 )
                      {
                        if ( (*(_DWORD *)(v80 + 184) & 1) != 0 )
                          _InterlockedAnd((volatile signed __int32 *)(v80 + 184), 0xFFFFFFFE);
                        v3 = *(_QWORD *)v206;
                        v80 = (__int64)v205;
                      }
                      if ( (v199 & 0x2000000) != 0 )
                      {
                        ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
                        v160 = v207;
                        v161 = v207[20].Next;
                        v219 = v161;
                        if ( LOWORD(v161[9].Next) == 1 && (HIDWORD(v161->Next) & 0x10000) == 0 )
                        {
                          if ( *((_WORD *)&v207[11].Next + 6) > 1u )
                          {
                            ExReleaseResourceLite(*((PERESOURCE *)&v161[8].Next + 1));
                            v219 = 0LL;
                            TxfLogFcbInfoRecord(v3, *(_QWORD *)(v3 + 392), (__int64)v207, 0, 1, 0LL);
                            ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
                            v161 = v207[20].Next;
                            v219 = v161;
                          }
                          HIDWORD(v161->Next) |= 0x10000u;
                          v160 = v207;
                        }
                        ExReleaseResourceLite(*((PERESOURCE *)&v160[20].Next[8].Next + 1));
                        v219 = 0LL;
                        v80 = (__int64)v205;
                      }
                      v219 = v246;
                      if ( HIDWORD(v207[1].Next) == 1 )
                      {
                        v14 = *((unsigned int *)&v207->Next + 2);
                        v162 = (_DWORD)v14 == 5 || *(_DWORD *)(*((_QWORD *)&v207[19].Next + 1) + 88LL) == (_DWORD)v14;
                        v163 = v246;
                        v219 = v246;
                        if ( v162 )
                        {
                          v164 = *((_QWORD *)&v207[19].Next + 1);
                          v219 = v246;
                          if ( v164 != *(_QWORD *)(*(_QWORD *)(v164 + 16) + 6224LL) )
                          {
                            v219 = v246;
                            if ( TxfMarkRmForShutdown(v164) )
                            {
                              _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)&v207[19].Next + 1) + 136LL), 4u);
                              TxfQueueDelayedRmWorkItem(*((_QWORD *)&v207[19].Next + 1));
                              v219 = v163;
                              v80 = (__int64)v205;
                              v3 = *(_QWORD *)v206;
                            }
                            else
                            {
                              v80 = (__int64)v205;
                            }
                          }
                        }
                      }
LABEL_809:
                      if ( v208 == -1073741608 || v208 == -1073741432 )
                      {
                        v197 = v208;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, v208, 463816LL);
                          v197 = v208;
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v206, v197, 0, 0, 463816LL);
                      }
                      if ( v208 && (v199 & 8) == 0 )
                      {
                        *(_DWORD *)(v80 + 496) |= 0x20000000u;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                          && (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0) )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xCu,
                            (__int64)&WPP_2fc17d1671ce3b70423c1e8af0c7c4c6_Traceguids,
                            v208);
                        }
                        NtfsRaiseStatusInternal(*(__int64 *)v206, 0, 0, 0, 463830LL);
                      }
                      if ( *((_QWORD *)FsContext + 16) && qword_1C008F320 )
                      {
                        qword_1C008F320((char *)FsContext + 128, 0LL);
                        v80 = (__int64)v205;
                      }
                      if ( *(_DWORD *)(v80 + 192) == 1 && *(_QWORD *)(v80 + 520) && qword_1C008F320 )
                      {
                        LOBYTE(v14) = 1;
                        qword_1C008F320(v80 + 520, v14);
                        v80 = (__int64)v205;
                      }
                      if ( !*(_QWORD *)(v3 + 392)
                        && *(_DWORD *)(v80 + 192) == 1
                        && *(_QWORD *)(v80 + 488)
                        && (*(_BYTE *)(v80 + 4) & 0x20) != 0
                        && (dword_1C008F250 & 0x10000000) != 0 )
                      {
                        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v80 + 272) + 16LL), 0LL, 0, 0LL);
                        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v205[34] + 16LL), 0LL, 0, 0);
                      }
                      if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
                        NtfsPersistStorageReserveChanges(v3);
                      *(_DWORD *)(v3 + 12) |= 0x8000000u;
                      if ( (*((_DWORD *)FsContext + 1) & 0x8000) == 0 )
                        _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
                      if ( (v199 & 0x4000) != 0 || (v199 & 0x10000000) != 0 )
                        HIDWORD(v207->Next) &= ~0x4000u;
                      if ( ((v199 & 0x4000) == 0 || (v199 & 0x10000000) == 0) && (v199 & 0x4000) != 0 )
                        FsRtlCheckOplockEx((POPLOCK)(v213 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                      if ( (v199 & 0x100) == 0 )
                        goto LABEL_846;
                      v165 = Irp;
                      FsRtlCheckOplockEx((POPLOCK)(v213 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                      v166 = *(unsigned int *)(*(_QWORD *)&v209[1] + 8124LL);
                      if ( (v166 & 4) == 0 || (unsigned int)(v220 - 2) > 1 )
                        goto LABEL_846;
                      v259[0] = 0LL;
                      v257 = 0LL;
                      v258 = 0uLL;
                      v259[1] = 0LL;
                      v259[0] = *(_QWORD *)(v205[21] + 8LL);
                      if ( v165 )
                      {
                        if ( (int)IoGetActivityIdIrp(v165, &v258) < 0 )
                        {
LABEL_844:
                          v167 = 0LL;
                          v257 = 0LL;
LABEL_845:
                          FsRtlHeatLogIo(*(_QWORD *)&v209[1] + 8120LL, Irp, v259, 0LL, v167);
LABEL_846:
                          if ( (v199 & 0x100) != 0 || (v199 & 0x4000) != 0 || (v199 & 0x10000000) != 0 )
                          {
                            v168 = v214;
                            if ( (v199 & 0x10000000) != 0 )
                              v168 = v229;
                            if ( (v199 & 0x100) != 0 || (BYTE1(v168[24][4].Next) & 3) != 0 )
                              HIDWORD(v207->Next) &= ~0x20u;
                          }
                          if ( (v199 & 0x100) != 0
                            || (v199 & 0x4000) != 0
                            || (v199 & 0x400) != 0
                            || v199 < 0
                            || (v199 & 0x10000000) != 0 )
                          {
                            v169 = Irp;
                            *((_QWORD *)Irp + 7) = 0LL;
                            if ( (v199 & 0x10000000) != 0 )
                            {
                              ExAcquireResourceSharedLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
                              v170 = 8LL;
                              if ( (HIDWORD(v207[20].Next->Next) & 0x200000) != 0 )
                                v170 = 4LL;
                              *((_QWORD *)v169 + 7) = v170;
                              ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
                            }
                            else if ( (v199 & 0x100) != 0 )
                            {
                              *((_QWORD *)v169 + 7) = 4LL;
                            }
                            else if ( (v199 & 0x4000) != 0 )
                            {
                              *((_QWORD *)v169 + 7) = 8LL;
                            }
                            else if ( v199 < 0 )
                            {
                              *((_QWORD *)v169 + 7) = 36LL;
                            }
                            if ( (v199 & 0x400) != 0 )
                              *((_QWORD *)v169 + 7) |= 0x10uLL;
                          }
                          if ( *((_QWORD *)FsContext + 10) && ((v199 & 0x1000000) != 0 || (v199 & 0x4000000) != 0) )
                            --*((_DWORD *)v233 + 8);
                          if ( (v199 & 0x40000) != 0
                            && (v199 & 0x4000) == 0
                            && (*(_DWORD *)(*(_QWORD *)v206 + 428LL) & 0x80008) == 0 )
                          {
                            NtfsUpdateLcbDuplicateInfo((__int64)v207, (__int64)v224);
                            *((_DWORD *)&v207[11].Next + 2) = 0;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 464155LL);
                          }
                          if ( (*((_DWORD *)FsContext + 1) & 8) != 0 )
                          {
                            v172 = 1;
                          }
                          else
                          {
                            v172 = 0;
                            if ( *((_BYTE *)FsContext + 88) == 4 )
                              v172 = 2;
                          }
                          NtfsRemoveShareAccess((__int64)v71, v172, (__int64)v205, (__int64)v233);
                          if ( *((int *)FsContext + 1) >= 0 || (v173 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
                            v173 = 0;
                          NtfsDecrementCleanupCounts(
                            *(__int64 *)v206,
                            (__int64)v205,
                            (__int64)v233,
                            *((_DWORD *)v71 + 20) & 8,
                            v173);
                          v221 = 0LL;
                          v214 = 0LL;
                          v174 = *((_QWORD *)FsContext + 10);
                          if ( v174 )
                          {
                            if ( *(_DWORD *)(v174 + 36) )
                            {
                              ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
                              v219 = v207[20].Next;
                              --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                              v175 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                              if ( *(_DWORD *)(v175 + 12) || (*(_DWORD *)(v175 + 8) & 1) == 0 )
                              {
                                ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
                                v219 = 0LL;
                              }
                              else
                              {
                                ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
                                v219 = 0LL;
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
                            if ( (v199 & 0x2000000) != 0 || (v199 & 0x8000000) != 0 )
                            {
                              ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
                              --LOWORD(v207[20].Next[9].Next);
                              --*(_DWORD *)(v205[64] + 36LL);
                              ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
                            }
                            v176 = *((_QWORD *)FsContext + 10);
                            v177 = *(_DWORD *)(v176 + 4);
                            if ( (v177 & 2) == 0 )
                            {
                              *(_DWORD *)(v176 + 4) = v177 | 8;
                              v178 = *(_QWORD *)(v3 + 392);
                              if ( v178 )
                                _InterlockedDecrement((volatile signed __int32 *)(v178 + 448));
                            }
                          }
                          if ( (v199 & 0x200) != 0 )
                          {
                            v179 = (SECTION_OBJECT_POINTERS *)(v205[34] + 16LL);
                            if ( v179->DataSectionObject )
                            {
                              if ( !MmForceSectionClosed(v179, 1u) )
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
                          if ( v220 != 4 && *((_QWORD *)&v207[7].Next + 1) && (HIDWORD(v207->Next) & 1) != 0 )
                            NtfsDereferenceQuotaControlBlock(*(_QWORD *)&v209[1], &v207[7].Next + 1, 0LL);
                          v70 = v208;
                          if ( v208 )
                          {
                            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                              && (*(_DWORD *)(*(_QWORD *)v206 + 16LL) & 0x100000) == 0 )
                            {
                              WPP_SF_d(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                0xDu,
                                (__int64)&WPP_2fc17d1671ce3b70423c1e8af0c7c4c6_Traceguids,
                                v208);
                            }
                            *(_DWORD *)(*(_QWORD *)v206 + 20LL) = 0;
                            NtfsRaiseStatusInternal(*(__int64 *)v206, 0, 0, 0, 464435LL);
                          }
LABEL_918:
                          if ( v70 != 871 )
                          {
                            if ( (v199 & 0x200) != 0 && (HIDWORD(v207->Next) & 0x40) != 0 )
                            {
                              v180 = 0;
                              ExAcquirePushLockExclusiveEx(*(_QWORD *)&v209[1] + 648LL, 0LL);
                              if ( (HIDWORD(v207->Next) & 0x40) != 0 )
                              {
                                Buffer[0] = 0LL;
                                Buffer[1] = 0LL;
                                Buffer[0] = *((_QWORD *)&v207->Next + 1);
                                RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(&v207[6].Next[83].Next + 1), Buffer);
                                HIDWORD(v207->Next) &= ~0x40u;
                                v180 = 1;
                              }
                              ExReleasePushLockEx(*(_QWORD *)&v209[1] + 648LL, 0LL);
                              if ( v180 )
                              {
                                LOBYTE(v181) = 1;
                                NtfsDereferenceMftView(v207[6].Next, &v207->Next + 1, v181);
                              }
                            }
                            v182 = *((_QWORD *)FsContext + 10);
                            if ( v182 )
                              *(_DWORD *)(v182 + 4) &= ~0x40u;
                            if ( v219 )
                              ExReleaseResourceLite(*((PERESOURCE *)&v219[8].Next + 1));
                            if ( (v199 & 0x1000) != 0 )
                            {
                              ExReleasePushLockEx(*(_QWORD *)&v209[1] + 648LL, 0LL);
                              BYTE1(v199) &= ~0x10u;
                            }
                            if ( (v199 & 2) != 0 )
                              NtfsReleaseFcbEx(
                                *(__int64 *)v206,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v209[1] + 160LL) + 168LL),
                                0);
                            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)&v209[1] + 2160LL));
                            if ( (v199 & 1) != 0 )
                            {
                              NtfsReleaseCheckpointSynchronization(*(__int64 *)v206, *(__int64 *)&v209[1], 18);
                              LOBYTE(v199) = v199 & 0xFE;
                            }
                            if ( (v199 & 0x10) != 0 )
                              NtfsCleanupAttributeContext(*(__int64 *)v206, v244);
                            if ( (v199 & 0x20000) != 0 )
                            {
                              NtfsReleaseFcbEx(*(__int64 *)v206, v205[21], 0);
                              FsRtlNotifyVolumeEvent(v71, 5u);
                            }
                            v70 = v208;
                          }
                          if ( (__int64 *)v256[3] != &v256[7] )
                          {
                            ExFreePoolWithTag((PVOID)v256[3], 0);
                            v70 = v208;
                          }
                          if ( (v199 & 0x80u) != 0 )
                          {
                            _InterlockedDecrement(v225 + 49);
                            v70 = v208;
                          }
                          if ( (v199 & 0x800) != 0 && v70 >= 0 )
                          {
                            if ( v70 == 871 )
                              return (unsigned int)v70;
                            if ( v220 != 4
                              && (v199 & 0x80000) != 0
                              && (v199 & 0x100000) == 0
                              && ((v199 & 0x100) != 0
                               || (v199 & 0x400) != 0
                               || (v199 & 0x4000) != 0
                               || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                            {
                              v183 = v208;
                              if ( NtfsStatusDebugFlags && v208 )
                              {
                                NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, v208, 464790LL);
                                v183 = v208;
                              }
                              NtfsExtendedCompleteRequestInternal(*(__int64 *)v206, 0LL, v183, 1u, 1);
                              LOBYTE(v184) = 9;
                              v185 = NtfsIoCallSelf(
                                       0LL,
                                       (__int64)v71,
                                       v184,
                                       (*(_DWORD *)(*(_QWORD *)&v209[1] + 24LL) & 0x100) != 0 ? 3 : 0);
                              v186 = v185;
                              if ( v185 != -1073741533 && v185 < 0 )
                              {
                                if ( (unsigned int)(v185 + 1073741662) > 1
                                  && v185 != -1073741643
                                  && (unsigned int)(v185 + 1073741806) > 2
                                  && v185 != -2147483626 )
                                {
                                  v186 = -1073700734;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 3221266562LL, 464827LL);
                                }
                                ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)&v207[6].Next + 1) + 8LL));
                                IoRaiseInformationalHardError(
                                  v186,
                                  (PUNICODE_STRING)FsContext + 1,
                                  *((PKTHREAD *)Irp + 19));
                                ExReleaseFastMutex((PFAST_MUTEX)(*((_QWORD *)&v207[6].Next + 1) + 8LL));
                              }
                              v70 = v208;
                            }
                          }
                          if ( v70 != 871 )
                          {
                            NtfsCompleteCleanupRequest(*(__int64 *)v206, Irp, v70);
                            return v208;
                          }
                          return (unsigned int)v70;
                        }
                      }
                      else
                      {
                        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v166);
                        if ( !ActivityIdThread )
                          goto LABEL_844;
                        v258 = *ActivityIdThread;
                      }
                      v257 = &v258;
                      v167 = &v258;
                      goto LABEL_845;
                    }
                    if ( (HIDWORD(v207->Next) & 0x10) != 0 && !v208 && (v199 & 0x20000000) == 0 )
                      NtfsUpdateStandardInformation(v3, (__int64)v207, 0LL);
                    v142 = (__int64)v224;
                    if ( ((*(_DWORD *)(&v207[11].Next + 1) & 0xD00000FC) != 0
                       || v224
                       && (*((_DWORD *)v224 + 45) & 0xD00000FC) != 0
                       && ((*((_DWORD *)v224 + 1) & 0x40) == 0 || v199 >= 0))
                      && !v208 )
                    {
                      v143 = HIDWORD(v207->Next);
                      if ( (v143 & 0x100) == 0 )
                      {
                        v144 = 0;
                        v211 = 0;
                        if ( (v143 & 0x20000) == 0 )
                        {
                          v145 = v213;
                          if ( !v213
                            || (v146 = *(_QWORD *)(v213 + 168), (*(_DWORD *)(v146 + 4) & 0x20000) == 0)
                            && *(int *)(v146 + 176) >= 0 )
                          {
                            if ( (v199 & 0x4000) != 0 )
                              goto LABEL_714;
                            updated = 0;
                            v215 = 0;
                            if ( (v199 & 0x40000000) == 0 )
                            {
                              updated = NtfsPrepareForUpdateDuplicate(v3, (__int64)v207, (__int64 *)&v224, &v213, 1, 1);
                              v215 = updated;
                              v142 = (__int64)v224;
                              if ( v224 && (*((_DWORD *)v224 + 1) & 0x40) != 0 )
                              {
                                if ( v199 < 0 )
                                  updated = 0;
                                v215 = updated;
                              }
                              v145 = v213;
                            }
                            if ( updated && (v199 & 0x40000000) == 0 )
                            {
                              v144 = NtfsUpdateDuplicateInfo(v3, (__int64)v207, v142, v145);
                              v211 = v144;
                              v142 = (__int64)v224;
LABEL_714:
                              if ( !v144 )
                                BYTE2(v199) |= 4u;
                              goto LABEL_717;
                            }
                          }
                        }
                        v211 = 1;
                      }
                    }
LABEL_717:
                    if ( (v199 & 0x2000) == 0 && !v208 )
                    {
                      if ( (v199 & 0x40000) != 0 && (v199 & 0x4000) == 0
                        || (*(_DWORD *)(&v207[11].Next + 1) & 0x100) != 0 )
                      {
                        v148 = v142 ? *(_DWORD *)(v142 + 180) : 0;
                        v149 = *((_DWORD *)&v207[11].Next + 2);
                        if ( ((v149 | v148) & 0x40000000) != 0 )
                        {
                          v150 = v142
                               ? ((unsigned __int16)v149 | (unsigned __int16)*(_DWORD *)(v142 + 180)) & 0x1F4 | 8
                               : *(_DWORD *)(&v207[11].Next + 1) & 0x1F4 | 8;
                        }
                        else
                        {
                          if ( v142 )
                            v151 = *(_DWORD *)(v142 + 180);
                          else
                            LOWORD(v151) = 0;
                          v150 = ((unsigned __int16)v149 | (unsigned __int16)v151) & 0x1FC;
                        }
                        v226 = v150;
                        if ( v150 )
                          NtfsReportDirNotify(
                            v3,
                            *((_QWORD *)FsContext + 9),
                            *(__int64 *)&v209[1],
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            v150,
                            3,
                            Fcb,
                            0LL);
                      }
                      *((_DWORD *)&v207[11].Next + 2) &= ~0x100u;
                      v152 = (__int64)v205;
                      if ( *((_WORD *)v205 + 124) && *((_DWORD *)v205 + 60) == 128 )
                      {
                        v153 = *((_DWORD *)v205 + 124);
                        if ( (v153 & 0x1C00) != 0 )
                        {
                          v226 = 0;
                          if ( (v153 & 0x400) != 0 )
                          {
                            v226 = 512;
                            v154 = 7;
                          }
                          else
                          {
                            v10 = 0;
                            if ( (v153 & 0x800) != 0 )
                              v10 = 1024;
                            v226 = v10;
                            if ( (v153 & 0x1000) != 0 )
                            {
                              v10 |= 0x800u;
                              v226 = v10;
                            }
                            v154 = 8;
                          }
                          NtfsReportDirNotify(
                            v3,
                            *((_QWORD *)FsContext + 9),
                            *(__int64 *)&v209[1],
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            (__int64)(v205 + 31),
                            v10,
                            v154,
                            Fcb,
                            0LL);
                          v152 = (__int64)v205;
                        }
                        *(_DWORD *)(v152 + 496) &= 0xFFFFE1FF;
                      }
                    }
                    goto LABEL_747;
                  }
LABEL_675:
                  v80 = (__int64)v205;
                  goto LABEL_676;
                }
                v71 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                {
                  v218 = 0;
                  v217 = 0;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)&v209[1] + 6728LL), 1u);
                  v218 = 1;
                  ExAcquireResourceExclusiveLite(&stru_1C008EF60, 1u);
                  v217 = 1;
                  if ( (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
                  *(_DWORD *)(*(_QWORD *)&v209[1] + 6832LL) &= ~2u;
                  *(_QWORD *)(*(_QWORD *)&v209[1] + 6856LL) = 0LL;
                  v99 = dword_1C008EFF0-- == 1;
                  v3 = *(_QWORD *)v206;
                  if ( v99 )
                    NtfsSendGlobalCorruptionActionEvent(*(_QWORD *)v206);
                  ExReleaseResourceLite(&stru_1C008EF60);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)&v209[1] + 6728LL));
                }
                v73 = *(_QWORD *)&v209[1];
                if ( *(PFILE_OBJECT *)(*(_QWORD *)&v209[1] + 1472LL) == v71 )
                {
                  v14 = *(_QWORD *)(*(_QWORD *)&v209[1] + 72LL);
                  if ( v14 )
                  {
                    NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v14 + 168), *(_QWORD *)(*(_QWORD *)&v209[1] + 72LL), 0);
                    *(_OWORD *)(*(_QWORD *)&v209[1] + 5344LL) = 0x7FFFFFFFFFFFFFFFuLL;
                    *(_QWORD *)(*(_QWORD *)&v209[1] + 1472LL) = 0LL;
                    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v209[1] + 72LL) + 168LL), 0);
                    v73 = *(_QWORD *)&v209[1];
                    v71 = FileObject;
                  }
                }
                if ( (*(_DWORD *)(v73 + 4) & 2) == 0
                  || (PFILE_OBJECT)(*(_QWORD *)(v73 + 1464) & 0xFFFFFFFFFFFFFFFEuLL) != v71 )
                {
                  goto LABEL_675;
                }
                v74 = *(_DWORD *)(v3 + 12);
                if ( (v74 & 0x200) == 0 )
                {
                  *(_DWORD *)(v3 + 12) = v74 | 0x200;
                  v190 = *(_QWORD *)v206;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, 3221225688LL, 461334LL);
                  NtfsRaiseStatusInternal(v190, -1073741608, 0, 0, 461334LL);
                }
                if ( *(PFILE_OBJECT *)(v73 + 1464) == (PFILE_OBJECT)((char *)v71 + 1) )
                {
                  if ( (*(_DWORD *)(v73 + 24) & 0x40000) != 0 )
                  {
                    v75 = *(_QWORD *)(v73 + 64);
                    if ( !v75 || (*(_DWORD *)(v75 + 184) & 0x20000) != 0 )
                      NtfsPurgeLogFile(v73, (void *)v3);
                  }
                }
                else
                {
                  if ( (*((_DWORD *)v71 + 20) & 0x1000) == 0 )
                    goto LABEL_308;
                  if ( (v199 & 0x80000) != 0 && (v199 & 0x100000) == 0 )
                  {
                    if ( NtfsIsFileStillValid((__int64)v207) )
                    {
                      NtfsReleaseFcbEx(v3, v205[21], 0);
                      NtfsFlushVolume(v3, *(_QWORD *)&v209[1], 6LL);
                      NtfsAcquireExclusiveFcb(v3, v205[21], (__int64)v205, 8);
                    }
                    v73 = *(_QWORD *)&v209[1];
                  }
                  if ( *(_DWORD *)(v73 + 256) != 1 || *(_DWORD *)(v73 + 260) - *(_DWORD *)(v73 + 268) != 1 )
                  {
LABEL_308:
                    if ( (*(_DWORD *)(v73 + 4) & 0x8002) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)(v73 + 4), 0xFFFF7FFD);
                    *(_QWORD *)(*(_QWORD *)&v209[1] + 1464LL) = 0LL;
                    v76 = BYTE2(v199) | 2;
                    BYTE2(v199) = v76;
                    if ( (v76 & 8) != 0 && (v76 & 0x10) == 0 && NtfsIsFileStillValid((__int64)v207) )
                    {
                      if ( v208 || *(_DWORD *)(*(_QWORD *)&v209[1] + 2156LL) != -1073741202 )
                      {
                        v3 = *(_QWORD *)v206;
                      }
                      else
                      {
                        *(_DWORD *)(*(_QWORD *)&v209[1] + 2156LL) = 0;
                        v3 = *(_QWORD *)v206;
                        NtfsPostSpecial(v206[0], v209[1], (unsigned int)NtfsDeleteUsnSpecial, v209[1] + 2136, 13);
                      }
                      if ( !v208 )
                      {
                        v14 = *(_QWORD *)&v209[1];
                        v77 = *(_DWORD *)(*(_QWORD *)&v209[1] + 4440LL);
                        if ( (v77 & 0x40) != 0 && (v77 & 0xE00) != 0 )
                          NtfsPostRepairQuotaIndex(v3);
                      }
                      goto LABEL_675;
                    }
LABEL_364:
                    v3 = *(_QWORD *)v206;
                    goto LABEL_675;
                  }
                }
                NtfsPerformDismountOnVcb((PVOID)v3, 0LL);
                v73 = *(_QWORD *)&v209[1];
                goto LABEL_308;
              }
              if ( (*(_DWORD *)(v48 + 184) & 0x20) == 0 && (v199 & 0x80000) != 0 && (v199 & 0x100000) == 0 )
              {
                if ( NtfsIsFileStillValid(*(_QWORD *)(v48 + 168)) )
                  NtfsUpdateScbFromAttribute(v3, (__int64)v205, 0LL);
                v48 = (__int64)v205;
              }
              NtfsSnapshotScb(v3, v48);
              v14 = (__int64)v205;
              v91 = *((_DWORD *)v205 + 60);
              if ( v91 == 128 && *(_WORD *)v205 == 1797
                || v91 == 160
                && *((_WORD *)v205 + 124) == 8
                && *(_QWORD *)v205[32] == *(_QWORD *)L"$I30"
                && (unsigned __int16)(*(_WORD *)v205 - 1795) <= 1u )
              {
                FsRtlCheckOplock((POPLOCK)v205 + 11, Irp, 0LL, 0LL, 0LL);
                v14 = (__int64)v205;
              }
              if ( *(_WORD *)v14 == 1797 && *(_QWORD *)(v14 + 552) )
              {
                RequestorProcess = IoGetRequestorProcess(Irp);
                FsRtlFastUnlockAll((PFILE_LOCK)v205[69], FileObject, RequestorProcess, 0LL);
                v14 = (__int64)v205;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v14 + 176) + 4LL) & 0x4000005) == 1
                && *(_WORD *)v14 == 1797
                && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v14 + 88)),
                    v14 = (__int64)v205,
                    IsFastIoPossible) )
              {
                if ( *((_DWORD *)v205 + 109)
                  || (v94 = v205[69]) != 0 && *(_BYTE *)(v94 + 16)
                  || (v95 = v205[22], (*(_DWORD *)(v95 + 4) & 0x2000000) != 0)
                  || (v205[62] & 0x4000000) != 0
                  || v205[64]
                  || *(_QWORD *)(v95 + 40) )
                {
                  v96 = 2;
                }
                else
                {
                  v96 = 1;
                }
              }
              else
              {
                v96 = 0;
              }
              *(_BYTE *)(v14 + 5) = v96;
              if ( (v199 & 0x80000) == 0 || (v199 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v207) )
              {
                v71 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( (v199 & 0x80000) == 0 || !NtfsIsFileStillValid((__int64)v207) )
                  TruncateSize = &NtfsLarge0;
                goto LABEL_675;
              }
              v71 = FileObject;
              NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v205, 1);
              *((_DWORD *)v71 + 20) |= 0x4000u;
              if ( v208 )
                goto LABEL_675;
              if ( v18 )
              {
                if ( (v97 = *((_DWORD *)v18 + 1), (v97 & 1) == 0)
                  && ((BYTE1(v18[24][4].Next) & 3) == 0 || (HIDWORD(v18[6]->Next) & 0x20) == 0)
                  || *((_DWORD *)v18 + 47) != 1 )
                {
                  if ( (*((_DWORD *)v18 + 1) & 1) == 0
                    && ((BYTE1(v18[24][4].Next) & 3) == 0 || (HIDWORD(v18[6]->Next) & 0x20) == 0) )
                  {
                    goto LABEL_503;
                  }
                  v98 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_503;
                  v99 = (v97 & 0x40) == 0;
                  goto LABEL_498;
                }
              }
              if ( (v199 & 0x100) != 0 && (HIDWORD(v207->Next) & 0x8000) != 0 )
              {
                NtfsPostSpecial(v3, v209[1], (unsigned int)NtfsDeleteUsnSpecial, v209[1] + 2136, 13);
                BYTE1(v199) &= ~1u;
                ++*((_WORD *)&v207[11].Next + 6);
                HIDWORD(v207->Next) &= ~0x20u;
                if ( v18 )
                {
                  *((_DWORD *)v18 + 1) &= ~1u;
                }
                else
                {
                  while ( 1 )
                  {
                    v100 = NtfsGetNextParentLcb(v3, (__int64)v207, (__int64)v18);
                    v18 = (_SLIST_ENTRY **)v100;
                    v214 = (_SLIST_ENTRY **)v100;
                    if ( !v100 )
                      break;
                    *(_DWORD *)(v100 + 4) &= ~1u;
                  }
                }
                goto LABEL_503;
              }
              if ( (v199 & 0x100) != 0 )
              {
                if ( v18 )
                {
                  v221 = v18;
                }
                else
                {
                  for ( k = v207[3].Next; ; k = k->Next )
                  {
                    v254 = k;
                    if ( k == &v207[3] )
                      break;
                    v221 = &k[-4].Next + 1;
                    if ( (*((_DWORD *)&k[-4].Next + 3) & 2) == 0 )
                    {
                      v102 = (__int64)k[-2].Next;
                      v213 = v102;
                      if ( v102 )
                        Fcb = *(_QWORD *)(v102 + 168);
                      goto LABEL_443;
                    }
                  }
                }
                v102 = v213;
LABEL_443:
                if ( v102 )
                {
                  v107 = v199;
                }
                else
                {
                  v251 = 0LL;
                  v252 = 0LL;
                  memset(v244, 0, 0x58uLL);
                  v203 = v199 | 0x10;
                  v221 = 0LL;
                  if ( !NtfsLookupInFileRecord(
                          v3,
                          (__int64)v207,
                          (_DWORD *)&v207->Next + 2,
                          48,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v244) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462082, 0, (__int64)(&v207->Next + 1), (__int64)v207, 0);
                    NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D02LL);
                    v192 = *(_QWORD *)v206;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, 3221225730LL, 462082LL);
                    NtfsRaiseStatusInternal(v192, -1073741566, (_DWORD)v207 + 8, (int)v207, 462082LL);
                  }
                  v103 = v244[0] + *(unsigned __int16 *)(v244[0] + 20);
                  v104 = *((_DWORD *)&v207->Next + 2);
                  if ( v104 == 5
                    || (v105 = (_SLIST_ENTRY *)*((_QWORD *)&v207[19].Next + 1), *((_DWORD *)&v105[5].Next + 2) == v104) )
                  {
                    v105 = v207[6].Next[389].Next;
                  }
                  Fcb = NtfsCreateFcb(
                          v3,
                          *(__int64 *)&v209[1],
                          (volatile signed __int32 *)v105,
                          *(_QWORD *)v103,
                          66,
                          0LL);
                  v106 = (__int64)NtfsCreateScb(v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v213 = v106;
                  if ( (*(_DWORD *)(v106 + 184) & 0x200) != 0 )
                  {
                    NtfsSnapshotScb(v3, v106);
                    v106 = v213;
                  }
                  v252 = v103 + 66;
                  LOWORD(v251) = 2 * *(unsigned __int8 *)(v103 + 64);
                  WORD1(v251) = (_WORD)v251;
                  NtfsCreateLcb(v3, v106, (__int64)v207, &v251, *(_BYTE *)(v103 + 65), 0LL);
                  LOBYTE(v209[0]) = 1;
                  NtfsCleanupAttributeContext(v3, v244);
                  v107 = v203 & 0xEF;
                  v102 = v213;
                }
                LOBYTE(v199) = v107 & 0xFB;
                LOBYTE(v256[23]) = 0;
                if ( (v199 & 0x2000) != 0
                  || !v102
                  || !*((_QWORD *)FsContext + 9)
                  || *(int *)(*(_QWORD *)&v209[1] + 4LL) < 0
                  || (*((_DWORD *)v71 + 20) & 0x20000) != 0 )
                {
                  NtfsDeleteFile(v3, (__int64)v207, v102, v209, (__int64)v256, 0LL);
                }
                else
                {
                  NtfsDeleteFile(v3, (__int64)v207, v102, v209, (__int64)v256, (__int64)&v256[14]);
                  NtfsGetTunneledData(
                    v3,
                    (__int64)v207,
                    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                    (__int64)&v256[14]);
                  FsRtlAddToTunnelCacheEx(
                    *(_QWORD *)&v209[1] + 4656LL,
                    *(_QWORD *)(*(_QWORD *)(v213 + 168) + 8LL),
                    v256,
                    &v256[2],
                    (BYTE1(v256[23]) != 0 ? 2 : 0) | (*(_DWORD *)(*(_QWORD *)(v213 + 168) + 16LL) >> 10) & 1,
                    80,
                    &v256[14]);
                }
                --*((_WORD *)&v207[11].Next + 7);
                LOBYTE(v199) = v199 | 0x20;
                v221 = 0LL;
                if ( !v208 )
                {
                  v108 = BYTE1(v199);
                  if ( (v199 & 0x2000) == 0 )
                  {
                    NtfsReportDirNotify(
                      v3,
                      *((_QWORD *)FsContext + 9),
                      *(__int64 *)&v209[1],
                      (unsigned __int16 *)FsContext + 8,
                      *((unsigned __int16 *)FsContext + 16),
                      0LL,
                      1,
                      2,
                      Fcb,
                      0LL);
                    v108 = BYTE1(v199);
                  }
                  BYTE1(v199) = v108 | 2;
                  if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                  TruncateSize = &NtfsLarge0;
                  v3 = *(_QWORD *)v206;
                }
              }
              else
              {
                if ( !v18 )
                  goto LABEL_503;
                BYTE1(v199) |= 0x40u;
                if ( (v199 & 0x10000000) == 0 )
                {
                  v109 = (_SLIST_ENTRY **)NtfsFindMatchingLcbPair(v18);
                  v221 = v109;
                  if ( v109 )
                  {
                    if ( *((_DWORD *)v109 + 47) )
                      BYTE1(v199) &= ~0x40u;
                  }
                }
                if ( (v199 & 0x4000) == 0 || *((_WORD *)&v207[11].Next + 7) <= 1u )
                {
                  if ( (v199 & 0x4000) == 0 )
                    goto LABEL_503;
                  BYTE1(v199) &= ~0x40u;
                  v98 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_503;
                  v99 = (*((_DWORD *)v18 + 1) & 0x40) == 0;
LABEL_498:
                  if ( v99 && !*(_QWORD *)(v3 + 392) )
                  {
                    v116 = *(_SLIST_ENTRY **)(*(_QWORD *)&v209[1] + 200LL);
                    if ( v18[3] != v116 )
                    {
                      if ( v116 )
                      {
                        NtfsRenameToPrivateDir(v3, (__int64)v18, v213, v98[1], (__int64)v209);
                        HIBYTE(v199) |= 0x80u;
                      }
                    }
                  }
                  goto LABEL_503;
                }
                NtfsAcquireExclusiveScbEx(v3, v213, 0);
                LOBYTE(v209[0]) = 1;
                v110 = v207;
                if ( *((_QWORD *)&v207[7].Next + 1) )
                {
                  NtfsAcquireSharedFcb(
                    v3,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v209[1] + 160LL) + 168LL),
                    *(_QWORD *)(*(_QWORD *)&v209[1] + 160LL),
                    0);
                  LOBYTE(v199) = v199 | 2;
                  NtfsAcquireQuotaControl(v3);
                  v110 = v207;
                }
                LOBYTE(v199) = v199 & 0xFB;
                if ( (v199 & 0x10000000) != 0 )
                {
                  NtfsCheckpointCurrentTransaction(v3);
                  LOBYTE(v199) = v199 | 0x20;
                }
                else
                {
                  v111 = 0LL;
                  if ( (BYTE1(v18[24][4].Next) & 3) != 2 )
                    v111 = v18[24];
                  NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v110, 0x80010000, 0, 0LL, 0LL, v111);
                  LOBYTE(v256[23]) = 0;
                  if ( (v199 & 0x2000) != 0
                    || *(int *)(*(_QWORD *)&v209[1] + 4LL) < 0
                    || (*((_DWORD *)v71 + 20) & 0x20000) != 0 )
                  {
                    NtfsRemoveLink(v3, (__int64)v207, v213, (const void **)v18 + 9, (__int64)v256, 0LL);
                  }
                  else
                  {
                    NtfsRemoveLink(v3, (__int64)v207, v213, (const void **)v18 + 9, (__int64)v256, (__int64)&v256[14]);
                    NtfsGetTunneledData(v3, (__int64)v207, BYTE1(v18[24][4].Next), (__int64)&v256[14]);
                    FsRtlAddToTunnelCacheEx(
                      *(_QWORD *)&v209[1] + 4656LL,
                      *(_QWORD *)(*(_QWORD *)(v213 + 168) + 8LL),
                      v256,
                      &v256[2],
                      (*(_DWORD *)(*(_QWORD *)(v213 + 168) + 16LL) >> 10) & 1 | BYTE1(v18[24][4].Next) & 2,
                      80,
                      &v256[14]);
                  }
                  NtfsCheckpointCurrentTransaction(v3);
                  LOBYTE(v199) = v199 | 0x20;
                  --*((_WORD *)&v207[11].Next + 7);
                  NtfsRemovePrefix((__int64)v18);
                  v112 = *((_DWORD *)v18 + 1);
                  if ( (v112 & 0x20) != 0 )
                  {
                    NtfsRemoveHashEntry(
                      v3,
                      (_DWORD *)&v18[6][6].Next[306].Next + 2,
                      *((_DWORD *)v18 + 46),
                      (__int64)v18);
                    *((_DWORD *)v18 + 46) = 0;
                    *((_DWORD *)v18 + 1) &= ~0x20u;
                    v112 = *((_DWORD *)v18 + 1);
                  }
                  *((_DWORD *)v18 + 1) = v112 | 2;
                  *((_DWORD *)v18 + 45) = 0;
                  *((_DWORD *)v18 + 39) = 0;
                  v113 = (__int64)v221;
                  if ( v221 )
                  {
                    NtfsRemovePrefix((__int64)v221);
                    v114 = *(_DWORD *)(v113 + 4);
                    if ( (v114 & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        v3,
                        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v113 + 48) + 96LL) + 4904LL),
                        *(_DWORD *)(v113 + 184),
                        v113);
                      *(_DWORD *)(v113 + 184) = 0;
                      *(_DWORD *)(v113 + 4) &= ~0x20u;
                      v114 = *(_DWORD *)(v113 + 4);
                    }
                    *(_DWORD *)(v113 + 4) = v114 | 2;
                    v115 = (__int64)v221;
                    *((_DWORD *)v221 + 45) = 0;
                    *(_DWORD *)(v115 + 156) = 0;
                  }
                  v71 = FileObject;
                }
                NtfsUpdateFcbTimestamps(Fcb, -1610612720);
                if ( (v199 & 0x2000) == 0 && !v208 && (v199 & 0x10000000) == 0 )
                  NtfsReportDirNotify(
                    v3,
                    *((_QWORD *)FsContext + 9),
                    *(__int64 *)&v209[1],
                    (unsigned __int16 *)FsContext + 8,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    1,
                    2,
                    Fcb,
                    0LL);
                v224 = 0LL;
                NtfsUpdateFileTimestampsForChange((__int64)v207, (__int64)FsContext);
                *((_DWORD *)v71 + 20) &= ~0x4000u;
                NtfsUpdateScbFromFileObject((__int64)v71, (__int64)v205, 1);
                *((_DWORD *)v71 + 20) |= 0x4000u;
              }
LABEL_503:
              v80 = (__int64)v205;
              if ( *((_DWORD *)v205 + 48) != 1 && (v199 & 0x800000) == 0 || !*((_WORD *)&v207[11].Next + 6) || v208 )
              {
LABEL_625:
                v132 = FileObject;
                goto LABEL_626;
              }
              if ( (v199 & 0x400) == 0 && (v199 & 0x800000) == 0 )
              {
                if ( *((_DWORD *)v205 + 60) && (v205[23] & 4) != 0 )
                {
                  if ( (v199 & 0x40000000) == 0 && (v199 & 0x4000) == 0 && (HIDWORD(v207->Next) & 0x100) == 0 )
                  {
                    NtfsPrepareForUpdateDuplicate(v3, (__int64)v207, (__int64 *)&v224, &v213, 1, 0);
                    v80 = (__int64)v205;
                  }
                  if ( (*(_DWORD *)(v80 + 184) & 8) != 0 )
                  {
                    memset(v244, 0, 0x58uLL);
                    LOBYTE(v199) = v199 | 0x10;
                    if ( !NtfsLookupInFileRecord(
                            v3,
                            *(_QWORD *)(v80 + 168),
                            (_DWORD *)(*(_QWORD *)(v80 + 168) + 8LL),
                            *(_DWORD *)(v80 + 240),
                            (PCUNICODE_STRING)(v80 + 248),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v244)
                      && (v205[62] & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462874, 0, v205[21] + 8LL, v205[21], 0);
                      NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA90007101ALL);
                      v193 = *(_QWORD *)v206;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, 3221225730LL, 462874LL);
                      NtfsRaiseStatusInternal(v193, -1073741566, v205[21] + 8, v205[21], 462874LL);
                    }
                    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                      v3,
                      (__int64)v207,
                      *((_DWORD *)v205 + 8),
                      0LL,
                      0,
                      1,
                      1u,
                      0,
                      0,
                      v244);
                    v117 = (*((_DWORD *)v205 + 8) + 7) & 0xFFFFFFF8;
                    if ( v117 != *((_DWORD *)v205 + 6) )
                      *((_DWORD *)v205 + 6) = v117;
                  }
                  else
                  {
                    NtfsWriteFileSizes(v3, v80, 0LL, 0, 1, 1);
                  }
                  NtfsUpdateScbFromFileObject((__int64)v71, (__int64)v205, 1);
                  v80 = (__int64)v205;
                }
                goto LABEL_625;
              }
              if ( (v199 & 0x40000000) == 0
                && *((_QWORD *)&v207[7].Next + 1)
                && (v199 & 0x4000) == 0
                && (HIDWORD(v207->Next) & 0x100) == 0 )
              {
                NtfsPrepareForUpdateDuplicate(v3, (__int64)v207, (__int64 *)&v224, &v213, 1, 0);
                v80 = (__int64)v205;
              }
              if ( *(_DWORD *)(v80 + 240) )
              {
                if ( (v199 & 0x10) != 0 )
                {
                  NtfsCleanupAttributeContext(v3, v244);
                  v80 = (__int64)v205;
                }
                if ( *(_DWORD *)(v80 + 240) == 128
                  && ((*(_DWORD *)(v80 + 184) & 0x6000000) != 0 || *(_QWORD *)(v80 + 592) == -1LL)
                  && qword_1C008F340 )
                {
                  qword_1C008F340(v3, v207);
                  v80 = (__int64)v205;
                }
                memset(v244, 0, 0x58uLL);
                v204 = v199 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        v3,
                        *(_QWORD *)(v80 + 168),
                        (_DWORD *)(*(_QWORD *)(v80 + 168) + 8LL),
                        *(_DWORD *)(v80 + 240),
                        (PCUNICODE_STRING)(v80 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v244)
                  && (v205[62] & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462622, 0, v205[21] + 8LL, v205[21], 0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F1ELL);
                  v194 = *(_QWORD *)v206;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, 3221225730LL, 462622LL);
                  NtfsRaiseStatusInternal(v194, -1073741566, v205[21] + 8, v205[21], 462622LL);
                }
                do
                {
                  NtfsDeleteAttributeRecord(v3, (__int64)v207, 15, (PVOID *)v244);
                  if ( v244[5] )
                  {
                    LODWORD(Size) = 0;
                    v118 = NtfsLookupExternalAttribute(
                             v3,
                             v205[21],
                             *((_DWORD *)v205 + 60),
                             0LL,
                             0,
                             0LL,
                             Size,
                             (__int64)v244);
                  }
                  else
                  {
                    v118 = NtfsLookupInFileRecord(
                             v3,
                             v205[21],
                             0LL,
                             *((_DWORD *)v205 + 60),
                             (PCUNICODE_STRING)(v205 + 31),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v244);
                  }
                }
                while ( v118 );
                NtfsCleanupAttributeContext(v3, v244);
                LOBYTE(v199) = v204 & 0xEF;
                if ( *((__int16 *)v205 + 222) >= 0 || NtfsIsSparseStreamRemaining(v3, (int)v207) )
                {
                  v121 = 0x200000;
                }
                else
                {
                  v119 = NtfsAddStructToRollbackList(v3, 1827, v207, 1);
                  v120 = ~*((_DWORD *)&v119[2].Next + 3) & 0x200;
                  *((_DWORD *)&v119[2].Next + 3) |= v120;
                  *((_DWORD *)&v119[2].Next + 2) |= v120 & (__int64)v207[11].Next;
                  HIDWORD(v119->Next) |= 0x10u;
                  LODWORD(v207[11].Next) &= ~0x200u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 462651LL);
                  *((_DWORD *)&v207[11].Next + 2) |= 4u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 462651LL);
                  HIDWORD(v207->Next) |= 0x10u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 462651LL);
                  v3 = *(_QWORD *)v206;
                  *(_DWORD *)(*(_QWORD *)v206 + 16LL) |= 4u;
                  v121 = 2129920;
                }
                NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v207, v121, 0, 0LL, 0LL, 0LL);
                v80 = (__int64)v205;
              }
              if ( !v208 )
              {
                if ( (v199 & 0x800000) != 0 )
                {
                  v245 = 0LL;
                  v245 = TxfWriteAttributeLogRecord(
                           v3,
                           (_DWORD)v207,
                           *(_DWORD *)(v80 + 240),
                           (int)v80 + 248,
                           0LL,
                           0,
                           0,
                           0,
                           16);
                  TxfUpdateTxfDataAttributeMembers(
                    v3,
                    (__int64)v207,
                    0LL,
                    0LL,
                    0,
                    0,
                    (HIDWORD(v207->Next) & 0x100000) == 0,
                    &v245,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                NtfsCheckpointCurrentTransaction(v3);
                LOBYTE(v199) = v199 | 0x40;
                v80 = (__int64)v205;
              }
              if ( *(_BYTE *)(v80 + 444) || (*(_DWORD *)(v80 + 496) & 1) != 0 )
              {
                *(_QWORD *)(v80 + 448) = 0LL;
                v80 = (__int64)v205;
              }
              v122 = *(_DWORD *)(v80 + 184);
              if ( (v122 & 0x20000) != 0 && *(__int64 *)(v80 + 24) > 0 && *(__int64 *)(v80 + 448) > 0 )
              {
                if ( (v122 & 0x200) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462744LL);
                  v3 = *(_QWORD *)v206;
                  v80 = (__int64)v205;
                }
                *(_QWORD *)(v80 + 448) = 0LL;
                v80 = (__int64)v205;
              }
              *(_QWORD *)(v80 + 24) = 0LL;
              v123 = *((_DWORD *)v205 + 46);
              if ( (v123 & 0x20000) != 0 && (__int64)v205[4] < 0 )
              {
                v124 = 0LL;
                if ( (__int64)v205[56] <= 0 )
                  v124 = v205[56];
                if ( v124 > v205[5] )
                {
                  if ( (v123 & 0x200) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462745LL);
                    v3 = *(_QWORD *)v206;
                  }
                  v125 = *((_DWORD *)v205 + 46);
                  if ( (v125 & 0x20000) == 0 )
                    goto LABEL_602;
                  v126 = v205[56];
                  if ( v126 < v124 )
                  {
                    v127 = (v205[23] & 0x200) == 0;
                    goto LABEL_597;
                  }
                  if ( v205[5] <= v124 )
                    goto LABEL_602;
                  if ( !*(_QWORD *)(v205[34] + 16LL) )
                  {
                    if ( (v125 & 0x200) == 0 )
                    {
LABEL_601:
                      v205[56] = v124;
                      goto LABEL_602;
                    }
                    v127 = v126 == v124;
LABEL_597:
                    if ( !v127 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462745LL);
                      v3 = *(_QWORD *)v206;
                    }
                    goto LABEL_601;
                  }
                  if ( v124 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v128 = (v124 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v128 < v126 )
                    {
                      if ( (v125 & 0x200) != 0 && v126 != v128 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462745LL);
                        v3 = *(_QWORD *)v206;
                      }
                      v205[56] = v128;
                      v205[5] = v124;
                      goto LABEL_603;
                    }
LABEL_602:
                    v205[5] = v124;
                    goto LABEL_603;
                  }
                  if ( (v125 & 0x200) != 0 && v126 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462745LL);
                    v3 = *(_QWORD *)v206;
                  }
                  v205[56] = 0x7FFFFFFFFFFFFFFFLL;
                  v205[5] = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
LABEL_603:
              v205[4] = 0LL;
              if ( (v205[23] & 0x200) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462746LL);
                v3 = *(_QWORD *)v206;
              }
              v129 = *((_DWORD *)v205 + 46);
              if ( (v129 & 0x20000) == 0 )
                goto LABEL_620;
              v130 = v205[56];
              if ( v130 >= 0 )
              {
                if ( (__int64)v205[5] <= 0 || *(_QWORD *)(v205[34] + 16LL) && v130 <= 0 )
                  goto LABEL_620;
                if ( (v129 & 0x200) == 0 )
                {
LABEL_619:
                  v205[56] = 0LL;
LABEL_620:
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
                  v132 = FileObject;
                  *((_DWORD *)FileObject + 20) &= ~0x4000u;
                  NtfsUpdateScbFromFileObject((__int64)v132, (__int64)v205, 1);
                  *((_DWORD *)v132 + 20) |= 0x4000u;
                  v80 = (__int64)v205;
LABEL_626:
                  if ( !v208
                    && *(_DWORD *)(v80 + 192) == 1
                    && *((_WORD *)&v207[11].Next + 6)
                    && (v199 & 0x400) == 0
                    && *((_QWORD *)v132 + 5) == *(_QWORD *)(v80 + 272) + 16LL
                    && (v133 = *(_DWORD *)(v80 + 240)) != 0
                    && (v133 != 32
                     || *(_QWORD *)(v80 + 168) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v209[1] + 48LL) + 168LL))
                    && (*(_DWORD *)(v80 + 184) & 1) != 0 )
                  {
                    BYTE2(v199) |= 1u;
                    if ( (v199 & 0x40000000) == 0 && (v199 & 0x4000) == 0 && (HIDWORD(v207->Next) & 0x100) == 0 )
                    {
                      NtfsPrepareForUpdateDuplicate(v3, (__int64)v207, (__int64 *)&v224, &v213, 1, 0);
                      v80 = (__int64)v205;
                    }
                    if ( (*(_DWORD *)(v80 + 184) & 8) != 0 )
                    {
                      if ( ((*(_DWORD *)(v80 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v80 + 24) )
                      {
                        if ( (v199 & 0x10) != 0 )
                        {
                          NtfsCleanupAttributeContext(v3, v244);
                          v80 = (__int64)v205;
                        }
                        memset(v244, 0, 0x58uLL);
                        LOBYTE(v199) = v199 | 0x10;
                        if ( !NtfsLookupInFileRecord(
                                v3,
                                *(_QWORD *)(v80 + 168),
                                (_DWORD *)(*(_QWORD *)(v80 + 168) + 8LL),
                                *(_DWORD *)(v80 + 240),
                                (PCUNICODE_STRING)(v80 + 248),
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v244)
                          && (v205[62] & 4) == 0 )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 463061, 0, v205[21] + 8LL, v205[21], 0);
                          NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA9000710D5LL);
                          v195 = *(_QWORD *)v206;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, 3221225730LL, 463061LL);
                          NtfsRaiseStatusInternal(v195, -1073741566, v205[21] + 8, v205[21], 463061LL);
                        }
                        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                          v3,
                          (__int64)v207,
                          *((_DWORD *)v205 + 8),
                          0LL,
                          0,
                          1,
                          1u,
                          0,
                          0,
                          v244);
                        *((_DWORD *)v205 + 6) = (*((_DWORD *)v205 + 8) + 7) & 0xFFFFFFF8;
                        v205[57] = v205[3];
                        v80 = (__int64)v205;
                      }
                    }
                    else
                    {
                      v134 = *(_QWORD *)(v80 + 24);
                      if ( v134 )
                      {
                        v135 = *(unsigned int *)(*(_QWORD *)&v209[1] + 480LL);
                        v136 = (v135 + *(_QWORD *)(v80 + 32)) >> *(_BYTE *)(*(_QWORD *)&v209[1] + 488LL);
                        if ( (v135 + v134) >> *(_BYTE *)(*(_QWORD *)&v209[1] + 488LL) != v136 )
                        {
                          NtfsDeleteAllocation(
                            v3,
                            v132,
                            (struct _CC_FILE_SIZES *)v80,
                            v136,
                            0x7FFFFFFFFFFFFFFFLL,
                            1u,
                            1);
                          v80 = (__int64)v205;
                        }
                        v255[0] = *(_QWORD *)(v80 + 32);
                        TruncateSize = (PLARGE_INTEGER)v255;
                      }
                    }
                    v71 = FileObject;
                    NtfsUpdateScbFromFileObject((__int64)FileObject, v80, 1);
                    v80 = (__int64)v205;
                  }
                  else
                  {
                    v71 = FileObject;
                  }
                  v137 = *(_DWORD *)(v80 + 188);
                  if ( v137 )
                  {
                    if ( *(_DWORD *)(v80 + 192) == v137 + 1
                      && !*(_DWORD *)(v80 + 436)
                      && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                    {
                      v138 = *(_QWORD *)(v80 + 272);
                      if ( *(_QWORD *)(v138 + 16) )
                      {
                        if ( !*(_QWORD *)(v138 + 32) && (*((_DWORD *)v71 + 20) & 8) == 0 && !v208 )
                        {
                          CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v138 + 16), 0LL);
                          v80 = (__int64)v205;
                          if ( CanFileBeTruncated )
                          {
                            if ( (*(_DWORD *)(v205[21] + 4LL) & 0x100) == 0 && (v199 & 0x4000) == 0 )
                            {
                              NtfsCheckpointCurrentTransaction(v3);
                              if ( LOBYTE(v209[0]) )
                              {
                                NtfsReleaseFcbEx(v3, *(_QWORD *)(v213 + 168), 0);
                                LOBYTE(v209[0]) = 0;
                              }
                              NtfsReleaseSharedResources(v3);
                              NtfsFlushAndPurgeScb(v3, v205);
                              *(_DWORD *)(v3 + 20) = 0;
                              v80 = (__int64)v205;
                            }
                          }
                        }
                      }
                    }
                  }
                  v14 = (__int64)v207;
                  if ( *((_DWORD *)&v207[1].Next + 2) != 1
                    || (v199 & 4) == 0
                    || HIDWORD(v207[6].Next[518].Next) > NtfsMaxDelayCloseCount
                    || v208
                    || (HIDWORD(v207->Next) & 4) != 0 )
                  {
                    goto LABEL_676;
                  }
                  goto LABEL_379;
                }
                v131 = v130 == 0;
              }
              else
              {
                v131 = (v205[23] & 0x200) == 0;
              }
              if ( !v131 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462746LL);
                v3 = *(_QWORD *)v206;
              }
              goto LABEL_619;
            }
            if ( (v57 & 2) != 0 )
            {
              if ( (*((_DWORD *)v18 + 1) & 1) != 0
                || (BYTE1(v18[24][4].Next) & 3) != 0 && (HIDWORD(v18[6]->Next) & 0x20) != 0 )
              {
                v65 = *((_DWORD *)FsContext + 2);
                if ( (v65 & 0x20000) != 0 )
                {
                  if ( (v65 & 0x10000) == 0 )
                    _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                }
                else if ( (v65 & 0x10000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                }
              }
              else
              {
                v58 = v207;
                if ( ((__int64)v207[11].Next & 0x10000000) == 0 )
                  goto LABEL_211;
                if ( NtfsIsLinkDeleteable(v3, (__int64)v207, (__int64)&v230, &v231) )
                {
                  v58 = v207;
LABEL_211:
                  v59 = 0LL;
                  v225 = 0LL;
                  while ( 1 )
                  {
                    v60 = (volatile signed __int32 *)NtfsGetNextChildScb((__int64)v58, v59, 0);
                    v61 = (__int64)v60;
                    v225 = v60;
                    if ( !v60 )
                      break;
                    _InterlockedIncrement(v60 + 49);
                    v200 = v199 | 0x80;
                    v62 = (__int64)v225;
                    if ( *((_DWORD *)v225 + 60) == 128 && (v225[124] & 0x1000040) == 0 )
                    {
                      if ( TxfCantFlushDefaultReaderImageSection((__int64)v225, MmFlushForDelete)
                        || (v63 = *(_QWORD *)(v62 + 272), *(_QWORD *)(v63 + 32))
                        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v63 + 16), MmFlushForDelete) )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v61 + 196));
                        LOBYTE(v199) = v200 & 0x7F;
                        v61 = (__int64)v225;
                        v18 = v214;
                        break;
                      }
                    }
                    _InterlockedDecrement((volatile signed __int32 *)(v61 + 196));
                    LOBYTE(v199) = v200 & 0x7F;
                    v59 = (__int64)v225;
                    v58 = v207;
                    v18 = v214;
                  }
                  if ( !v61 )
                  {
                    if ( (BYTE1(v18[24][4].Next) & 3) != 0 )
                      HIDWORD(v207->Next) |= 0x20u;
                    --*((_WORD *)&v207[11].Next + 6);
                    *((_DWORD *)v18 + 1) |= 1u;
                    v64 = *((_DWORD *)FsContext + 2);
                    if ( (v64 & 0x20000) != 0 )
                    {
                      if ( (v64 & 0x10000) == 0 )
                        _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                    }
                    else if ( (v64 & 0x10000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                    }
                    BYTE2(v199) |= 0x20u;
                    if ( ((__int64)v207[11].Next & 0x10000000) != 0 )
                      FsRtlNotifyFilterChangeDirectoryLite(v205 + 92, v205 + 90, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                  }
                }
              }
            }
            else
            {
              v66 = (__int64)v205;
              v225 = (volatile signed __int32 *)v205;
              _InterlockedIncrement((volatile signed __int32 *)v205 + 49);
              v201 = v199 | 0x80;
              v67 = (__int64)v225;
              if ( !TxfCantFlushDefaultReaderImageSection((__int64)v225, MmFlushForDelete) )
              {
                v68 = *(_QWORD *)(v67 + 272);
                if ( !*(_QWORD *)(v68 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v68 + 16), MmFlushForDelete) )
                {
                  if ( (v205[23] & 2) == 0 )
                    _InterlockedOr((volatile signed __int32 *)v205 + 46, 2u);
                  BYTE2(v199) |= 0x20u;
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v66 + 196));
              LOBYTE(v199) = v201 & 0x7F;
            }
            if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v3 = *(_QWORD *)v206;
            v18 = v214;
            goto LABEL_245;
          }
LABEL_268:
          v48 = (__int64)v205;
          goto LABEL_269;
        }
        HIBYTE(v199) = 2;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
        v30 = v207[20].Next;
        v219 = v30;
        if ( !v19 )
        {
          if ( LOWORD(v30[9].Next) == 1 && (HIDWORD(v30->Next) & 0x800) != 0 )
          {
            v247 = 0LL;
            v248 = 0LL;
            HIBYTE(v199) = 18;
            memset(v244, 0, 0x58uLL);
            LOBYTE(v199) = v199 | 0x10;
            if ( !NtfsLookupInFileRecord(
                    v3,
                    (__int64)v207,
                    (_DWORD *)&v207->Next + 2,
                    48,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v244) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 460122, 0, (__int64)(&v207->Next + 1), (__int64)v207, 0);
              NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFB0007055ALL);
              v188 = *(_QWORD *)v206;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, 3221225730LL, 460122LL);
              NtfsRaiseStatusInternal(v188, -1073741566, (_DWORD)v207 + 8, (int)v207, 460122LL);
            }
            v31 = v244[0] + *(unsigned __int16 *)(v244[0] + 20);
            ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
            v219 = 0LL;
            v32 = *((_DWORD *)&v207->Next + 2);
            if ( v32 == 5
              || (v33 = (_SLIST_ENTRY *)*((_QWORD *)&v207[19].Next + 1), *((_DWORD *)&v33[5].Next + 2) == v32) )
            {
              v33 = v207[6].Next[389].Next;
            }
            Fcb = NtfsCreateFcb(v3, *(__int64 *)&v209[1], (volatile signed __int32 *)v33, *(_QWORD *)v31, 66, 0LL);
            v34 = (__int64)NtfsCreateScb(v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v213 = v34;
            if ( (*(_DWORD *)(v34 + 184) & 0x200) != 0 )
            {
              NtfsSnapshotScb(v3, v34);
              v34 = v213;
            }
            v248 = v31 + 66;
            LOWORD(v247) = 2 * *(unsigned __int8 *)(v31 + 64);
            WORD1(v247) = (_WORD)v247;
            v229 = (_SLIST_ENTRY **)NtfsCreateLcb(v3, v34, (__int64)v207, &v247, *(_BYTE *)(v31 + 65), 0LL);
            LOBYTE(v209[0]) = 1;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1), 1u);
            v219 = v207[20].Next;
          }
          goto LABEL_129;
        }
        if ( (*((_DWORD *)v19 + 1) & 2) != 0 )
        {
          v229 = v19;
          HIBYTE(v199) = 3;
          goto LABEL_129;
        }
        v229 = v18;
        v35 = *((_DWORD *)FsContext + 1);
        if ( (v35 & 0x40000) != 0 && (v35 & 2) != 0 )
        {
          if ( (*((_DWORD *)v18 + 1) & 1) != 0
            || (BYTE1(v18[24][4].Next) & 3) != 0 && (HIDWORD(v18[6]->Next) & 0x20) != 0 )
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
            goto LABEL_117;
          }
          if ( ((__int64)v207[11].Next & 0x10000000) == 0
            || NtfsIsLinkDeleteable(v3, (__int64)v207, (__int64)v228, &v227) )
          {
            --*((_WORD *)&v207[11].Next + 6);
            *((_DWORD *)v18 + 1) |= 1u;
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
            BYTE2(v199) |= 0x20u;
            --HIDWORD(v207[20].Next[1].Next);
            v4 = FileObject;
            if ( (BYTE1(v18[24][4].Next) & 3) != 0 )
              HIDWORD(v207->Next) |= 0x20u;
LABEL_117:
            v3 = *(_QWORD *)v206;
            v18 = v214;
          }
        }
        HIBYTE(v199) = 19;
        if ( (*((_DWORD *)v18 + 1) & 1) == 0
          && ((BYTE1(v18[24][4].Next) & 3) == 0 || (HIDWORD(v18[6]->Next) & 0x20) == 0) )
        {
          goto LABEL_124;
        }
        v38 = NtfsFindMatchingLcbPair(v18);
        v39 = *((_DWORD *)v18 + 8);
        v241 = v39;
        if ( v38 )
        {
          v39 += *((_DWORD *)v38 + 8);
          v241 = v39;
        }
        v40 = 19;
        if ( v39 > 1 )
        {
LABEL_124:
          v40 = 3;
          HIBYTE(v199) = 3;
        }
        if ( (v40 & 0x10) != 0 && *((_WORD *)&v207[11].Next + 7) == 1 && LOWORD(v207[20].Next[9].Next) > 1u )
        {
          HIBYTE(v199) = v40 & 0xEF;
          HIDWORD(v207[20].Next->Next) |= 0x800u;
        }
LABEL_129:
        ExReleaseResourceLite(*((PERESOURCE *)&v207[20].Next[8].Next + 1));
        v219 = 0LL;
        if ( (v199 & 0x10000000) != 0 )
        {
          v234 = 18;
          v253 = 0LL;
          v41 = 18;
          if ( LOBYTE(v209[0]) )
            v41 = 22;
          v234 = v41;
          if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
          {
            v41 |= 1u;
            v234 = v41;
          }
          LOBYTE(v256[23]) = 0;
          v42 = v205[21];
          if ( *(_WORD *)(v42 + 190) == 1 )
          {
            NtfsPostUsnChangeWithOverrideOption(v3, v42, 0x80000200, 0, 0LL, 0LL, 0LL);
          }
          else
          {
            v43 = 0LL;
            if ( (BYTE1(v229[24][4].Next) & 3) != 2 )
              v43 = v229[24];
            NtfsPostUsnChangeWithOverrideOption(v3, v42, 0x80010000, 0, 0LL, 0LL, v43);
            NtfsUpdateFileTimestampsForChange(v205[21], (__int64)FsContext);
          }
          if ( *(int *)(*(_QWORD *)&v209[1] + 4LL) < 0 || (v44 = &v256[14], (*((_DWORD *)v4 + 20) & 0x20000) != 0) )
            v44 = 0LL;
          TxfDeleteFile(v3, v205[21], (__int64)v229, v41, 0LL, v256, (__int64)v44);
          HIDWORD(v207[20].Next->Next) &= ~0x800u;
          v45 = v208;
          if ( v208 )
          {
            if ( v208 == -1073741608 )
            {
              if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                v45 = -1072037844;
              v208 = v45;
            }
            TxfRaiseAndAbortAtTopLevelPriv(
              v3,
              0LL,
              0,
              0,
              0,
              v45,
              (__int64)"NtfsCommonCleanup",
              (__int64)"Cleanup.c",
              241);
          }
          NtfsUpdateFcbTimestamps(Fcb, -1610612720);
          if ( !v208 )
          {
            v46 = *(_QWORD *)&v209[1];
            if ( *(int *)(*(_QWORD *)&v209[1] + 4LL) >= 0 && (*((_DWORD *)v4 + 20) & 0x20000) == 0 )
            {
              v47 = v229;
              NtfsGetTunneledData(v3, (__int64)v207, BYTE1(v229[24][4].Next), (__int64)&v256[14]);
              FsRtlAddToTunnelCacheEx(
                *(_QWORD *)&v209[1] + 4656LL,
                *(_QWORD *)(*(_QWORD *)(v213 + 168) + 8LL),
                v256,
                &v256[2],
                BYTE1(v47[24][4].Next) & 2 | (*(_DWORD *)(*(_QWORD *)(v213 + 168) + 16LL) >> 10) & 1,
                80,
                &v256[14]);
              v46 = *(_QWORD *)&v209[1];
            }
            v48 = (__int64)v205;
            if ( (v199 & 0x2000) != 0 || *(_WORD *)v205 == 1796 )
            {
LABEL_156:
              v14 = (__int64)FsContext;
              if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                && ((HIDWORD(v207[20].Next->Next) & 0x800) != 0 || (v199 & 0x10000000) != 0) )
              {
                if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                v18 = v214;
                v3 = *(_QWORD *)v206;
              }
              else
              {
                if ( *(_DWORD *)(v48 + 240) != 128 )
                  goto LABEL_176;
                if ( !*(_WORD *)(v48 + 248) )
                  goto LABEL_176;
                v49 = *(_QWORD *)(v48 + 512);
                if ( *(_DWORD *)(v49 + 36) != 1 )
                  goto LABEL_176;
                v50 = (_DWORD *)TxfCurrentWritableVersion(v49, 0, 1);
                v242 = v50;
                if ( v50 && (v50[2] & 4) == 0 )
                {
                  v48 = (__int64)v205;
                  if ( (*(_DWORD *)(v205[64] + 24LL) & 1) != 0
                    || (v205[23] & 2) == 0 && (*((_DWORD *)FsContext + 1) & 0x40000) == 0 )
                  {
                    goto LABEL_176;
                  }
                  v51 = v199;
                  if ( (v199 & 0x10) != 0 )
                  {
                    NtfsCleanupAttributeContext(v3, v244);
                    v51 = v199;
                    v48 = (__int64)v205;
                  }
                  memset(v244, 0, 0x58uLL);
                  LOBYTE(v199) = v51 | 0x10;
                  if ( !NtfsLookupInFileRecord(
                          v3,
                          *(_QWORD *)(v48 + 168),
                          (_DWORD *)(*(_QWORD *)(v48 + 168) + 8LL),
                          *(_DWORD *)(v48 + 240),
                          (PCUNICODE_STRING)(v48 + 248),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v244)
                    && (v205[62] & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 460696, 0, v205[21] + 8LL, v205[21], 0);
                    NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070798LL);
                    v189 = *(_QWORD *)v206;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v206, 3221225730LL, 460696LL);
                    NtfsRaiseStatusInternal(v189, -1073741566, v205[21] + 8, v205[21], 460696LL);
                  }
                  TxfOverwriteAttribute(v3, (__int64)v205, v244, 1);
                  BYTE2(v199) |= 0x80u;
                }
              }
              v48 = (__int64)v205;
LABEL_176:
              if ( !v242 )
                goto LABEL_201;
              TxfDereferenceTxfVscb(v242);
              goto LABEL_200;
            }
            NtfsReportDirNotify(
              v3,
              *((_QWORD *)FsContext + 9),
              v46,
              (unsigned __int16 *)FsContext + 8,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              (*(_WORD *)v205 == 1795) + 1,
              2,
              Fcb,
              0LL);
          }
        }
        v48 = (__int64)v205;
        goto LABEL_156;
      }
    }
    else if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsAcquireExclusiveVcb(v3, *(_QWORD *)&v209[1], v5);
LABEL_22:
      v10 = 512;
      goto LABEL_23;
    }
    NtfsAcquireSharedVcb(v3, *(__int64 *)&v209[1], 1);
    goto LABEL_22;
  }
  *((_DWORD *)v4 + 20) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, v208);
  return v208;
}
