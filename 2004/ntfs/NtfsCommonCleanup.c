/*
 * XREFs of NtfsCommonCleanup @ 0x1C00EE3F0
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C00E5230 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanupCallout @ 0x1C0111950 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C00022E8 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0005C80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0006C00 (NtfsDecrementCleanupCounts.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0007160 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsIsLinkDeleteable @ 0x1C000A3E0 (NtfsIsLinkDeleteable.c)
 *     NtfsCheckLastAccess @ 0x1C000EC2C (NtfsCheckLastAccess.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0012BF8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0012D2C (NtfsFindMatchingLcbPair.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0012E94 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C002164C (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     TxfLogFcbInfoRecord @ 0x1C002A3A8 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C002A60C (TxfCurrentWritableVersion.c)
 *     TxfMarkRmForShutdown @ 0x1C002B1D8 (TxfMarkRmForShutdown.c)
 *     NtfsIoCallSelf @ 0x1C002BE70 (NtfsIoCallSelf.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002DF70 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_d @ 0x1C0044260 (WPP_SF_d.c)
 *     NtfsPurgeLogFile @ 0x1C004B5DC (NtfsPurgeLogFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0055CE4 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0056264 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00C9504 (NtfsPersistStorageReserveChanges.c)
 *     NtfsRemoveShareAccess @ 0x1C00D2E40 (NtfsRemoveShareAccess.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1B20 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsIsFileStillValid @ 0x1C00EE390 (NtfsIsFileStillValid.c)
 *     NtfsCompleteCleanupRequest @ 0x1C0100C10 (NtfsCompleteCleanupRequest.c)
 *     NtfsDereferenceMftView @ 0x1C010483C (NtfsDereferenceMftView.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsGetTunneledData @ 0x1C0117674 (NtfsGetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C0117694 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A888 (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C011BBF0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012D244 (NtfsFlushAndPurgeScb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C012F358 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C013960C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C0149020 (NtfsReportDirNotify.c)
 *     NtfsRemoveHashEntry @ 0x1C014FDC0 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0150120 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C01515B0 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C0152610 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C015D9DC (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C017BC24 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostSpecial @ 0x1C01A0600 (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01A95B8 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01FA16C (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01FA240 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0236168 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02377E0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C02387BC (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025D928 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(_DWORD *Context, _IRP *a2)
{
  _DWORD *v3; // rdi
  PFILE_OBJECT v4; // r12
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  int v10; // r13d
  int v11; // ecx
  __int64 v12; // r15
  __int64 v13; // r14
  BOOLEAN v14; // bl
  unsigned int i; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r14
  BOOLEAN v20; // bl
  unsigned int j; // eax
  __int64 v22; // rcx
  PVOID v23; // rcx
  _QWORD *v24; // r14
  _QWORD *v25; // rbx
  __int64 v26; // rax
  unsigned int v27; // ebx
  unsigned int v28; // edi
  __int64 v29; // r11
  _QWORD *NextChildScb; // rax
  int v31; // r8d
  int v32; // r9d
  _QWORD *v33; // rcx
  _QWORD *v34; // rdx
  _QWORD *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rbx
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rdx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  _QWORD *v44; // rax
  unsigned int v45; // ecx
  char v46; // dl
  int v47; // ebx
  __int64 v48; // r10
  __int64 v49; // rcx
  __int64 *v50; // rax
  __int64 v51; // r8
  int v52; // edx
  int v53; // r8d
  _QWORD *v54; // rbx
  int v55; // eax
  int v56; // eax
  __int64 v57; // r9
  __int64 v58; // rcx
  _DWORD *v59; // rax
  char v60; // al
  __int64 v61; // rdi
  __int64 v62; // rdx
  volatile signed __int32 *v63; // rbx
  int v64; // eax
  volatile signed __int32 *MatchingLcbPair; // rax
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rdx
  volatile signed __int32 *v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rdi
  __int64 v72; // rcx
  int v73; // eax
  int v74; // eax
  __int64 v75; // rbx
  __int64 v76; // rdi
  __int64 v77; // rcx
  int v78; // eax
  __int64 v79; // r9
  _DWORD *v80; // rbx
  __int64 v81; // r8
  PFILE_OBJECT v82; // r13
  __int64 v83; // rax
  PFILE_OBJECT v84; // r14
  __int64 v85; // r10
  int v86; // eax
  __int64 v87; // rax
  char v88; // al
  int v89; // eax
  __int64 v90; // rdx
  int v91; // eax
  PFILE_OBJECT v92; // rbx
  __int64 v93; // r10
  __int64 NextParentLcb; // rax
  __int64 v95; // r8
  __int64 v96; // rbx
  int v97; // ecx
  __int64 v98; // r8
  __int64 Scb; // rdx
  int v100; // r8d
  char v101; // al
  int v102; // edx
  __int64 v103; // rcx
  int v104; // eax
  struct _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  __int64 v107; // rax
  __int64 v108; // rcx
  char v109; // al
  PFILE_OBJECT v110; // r15
  int v111; // r9d
  _DWORD *v112; // r8
  bool v113; // zf
  __int64 v114; // rax
  _QWORD *k; // rcx
  __int64 v116; // r8
  __int64 v117; // rbx
  int v118; // ecx
  __int64 v119; // r8
  __int64 v120; // rdx
  char v121; // al
  int v122; // eax
  char v123; // al
  _QWORD *v124; // rax
  int v125; // edx
  __int64 v126; // rcx
  int v127; // eax
  __int64 v128; // r8
  _QWORD *v129; // rax
  _QWORD *v130; // rbx
  _QWORD *v131; // rax
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  int v135; // eax
  __int16 v136; // r14
  char v137; // al
  _DWORD *v138; // rax
  int v139; // r8d
  int v140; // r8d
  int v141; // eax
  _QWORD *v142; // rcx
  int v143; // r8d
  signed __int64 *v144; // r11
  signed __int64 v145; // rdx
  signed __int64 v146; // r10
  bool v147; // zf
  signed __int64 v148; // r9
  __int64 *v149; // rcx
  int v150; // edx
  __int64 v151; // r8
  bool v152; // zf
  int v153; // eax
  int v154; // r9d
  __int64 v155; // r8
  __int64 v156; // rdx
  __int64 v157; // rcx
  int v158; // eax
  int v159; // eax
  __int64 v160; // rax
  BOOLEAN CanFileBeTruncated; // al
  __int64 v162; // rax
  int v163; // ecx
  _QWORD *v164; // rdx
  int v165; // r8d
  char v166; // cl
  __int64 v167; // r8
  char updated; // al
  int v169; // ecx
  int v170; // r8d
  int v171; // r8d
  int v172; // eax
  __int64 v173; // rax
  int v174; // ecx
  int v175; // r8d
  __int64 v176; // rcx
  __int64 v177; // rax
  __int64 v178; // rcx
  __int64 v179; // rcx
  _QWORD *v180; // rax
  __int64 v181; // rdx
  __int64 v182; // rcx
  BOOL v183; // eax
  __int64 v184; // rbx
  __int64 v185; // rcx
  PIRP v186; // rbx
  __int64 v187; // rcx
  __int64 *v188; // rax
  _QWORD *v189; // rax
  PIRP v190; // rbx
  __int64 v191; // rcx
  _OWORD *ActivityIdThread; // rax
  _BYTE *v193; // rcx
  __int64 v194; // r14
  char v195; // dl
  int v196; // eax
  __int64 v197; // rcx
  __int64 v198; // rax
  __int64 v199; // rcx
  int v200; // eax
  __int64 v201; // rax
  SECTION_OBJECT_POINTERS *v202; // rcx
  char v203; // di
  __int64 v204; // r8
  __int64 v205; // rcx
  int v206; // ecx
  __int64 v207; // r8
  int v208; // eax
  NTSTATUS v209; // edi
  __int64 v211; // rbx
  __int64 v212; // rbx
  __int64 v213; // rbx
  __int64 v214; // rbx
  __int64 v215; // rbx
  __int64 v216; // rbx
  __int64 v217; // rbx
  int v218; // edx
  int v219; // edx
  int PostIrpRoutine; // [rsp+28h] [rbp-480h]
  int PostIrpRoutinea; // [rsp+28h] [rbp-480h]
  int v222; // [rsp+30h] [rbp-478h]
  int v223; // [rsp+30h] [rbp-478h]
  int v224; // [rsp+38h] [rbp-470h]
  size_t v225; // [rsp+38h] [rbp-470h]
  int v226; // [rsp+38h] [rbp-470h]
  int v227; // [rsp+40h] [rbp-468h]
  int v228; // [rsp+40h] [rbp-468h]
  int v229; // [rsp+70h] [rbp-438h]
  char v230; // [rsp+70h] [rbp-438h]
  char v231; // [rsp+70h] [rbp-438h]
  char v232; // [rsp+70h] [rbp-438h]
  char v233; // [rsp+70h] [rbp-438h]
  char v234; // [rsp+70h] [rbp-438h]
  _QWORD *v235; // [rsp+78h] [rbp-430h] BYREF
  __int64 v236; // [rsp+80h] [rbp-428h] BYREF
  _DWORD *v237; // [rsp+88h] [rbp-420h]
  unsigned int v238; // [rsp+90h] [rbp-418h]
  _BYTE v239[4]; // [rsp+94h] [rbp-414h] BYREF
  __int64 v240; // [rsp+98h] [rbp-410h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-408h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-400h]
  char v243; // [rsp+B0h] [rbp-3F8h]
  __int64 v244; // [rsp+B8h] [rbp-3F0h] BYREF
  _QWORD *v245; // [rsp+C0h] [rbp-3E8h]
  char v246; // [rsp+C8h] [rbp-3E0h]
  PFILE_OBJECT v247; // [rsp+D0h] [rbp-3D8h]
  BOOLEAN v248; // [rsp+D8h] [rbp-3D0h]
  BOOLEAN v249; // [rsp+D9h] [rbp-3CFh]
  char v250; // [rsp+DAh] [rbp-3CEh]
  char v251; // [rsp+DBh] [rbp-3CDh]
  __int64 v252; // [rsp+E0h] [rbp-3C8h]
  int v253; // [rsp+E8h] [rbp-3C0h]
  _QWORD *v254; // [rsp+F0h] [rbp-3B8h]
  bool v255; // [rsp+F8h] [rbp-3B0h] BYREF
  char v256; // [rsp+F9h] [rbp-3AFh] BYREF
  bool v257; // [rsp+FAh] [rbp-3AEh] BYREF
  char v258[5]; // [rsp+FBh] [rbp-3ADh] BYREF
  _QWORD *v259; // [rsp+100h] [rbp-3A8h] BYREF
  PIRP Irp; // [rsp+108h] [rbp-3A0h]
  __int64 Fcb; // [rsp+110h] [rbp-398h]
  int v262; // [rsp+118h] [rbp-390h]
  int v263; // [rsp+11Ch] [rbp-38Ch]
  volatile signed __int32 *m; // [rsp+120h] [rbp-388h]
  _QWORD *Lcb; // [rsp+128h] [rbp-380h]
  PLARGE_INTEGER TruncateSize; // [rsp+138h] [rbp-370h]
  _QWORD *v267; // [rsp+140h] [rbp-368h]
  __int128 v268; // [rsp+150h] [rbp-358h] BYREF
  __int128 v269; // [rsp+160h] [rbp-348h]
  __int128 v270; // [rsp+170h] [rbp-338h]
  __int128 v271; // [rsp+180h] [rbp-328h]
  __int128 v272; // [rsp+190h] [rbp-318h]
  __int64 v273; // [rsp+1A0h] [rbp-308h]
  int v274; // [rsp+1B0h] [rbp-2F8h]
  int v275; // [rsp+1B4h] [rbp-2F4h]
  int v276; // [rsp+1B8h] [rbp-2F0h]
  unsigned int v277; // [rsp+1BCh] [rbp-2ECh]
  unsigned int v278; // [rsp+1C0h] [rbp-2E8h]
  unsigned int v279; // [rsp+1C4h] [rbp-2E4h]
  unsigned int v280; // [rsp+1C8h] [rbp-2E0h]
  PVOID v281; // [rsp+1D0h] [rbp-2D8h]
  unsigned int v282; // [rsp+1D8h] [rbp-2D0h]
  __int64 v283; // [rsp+1E0h] [rbp-2C8h] BYREF
  __int64 v284; // [rsp+1E8h] [rbp-2C0h]
  _QWORD Buffer[2]; // [rsp+1F0h] [rbp-2B8h] BYREF
  __int64 v286; // [rsp+200h] [rbp-2A8h] BYREF
  __int128 v287; // [rsp+208h] [rbp-2A0h] BYREF
  __int128 v288; // [rsp+218h] [rbp-290h] BYREF
  __int128 v289; // [rsp+228h] [rbp-280h] BYREF
  __int64 v290; // [rsp+238h] [rbp-270h]
  _QWORD *v291; // [rsp+240h] [rbp-268h]
  _IRP *v292; // [rsp+248h] [rbp-260h]
  _QWORD v293[5]; // [rsp+250h] [rbp-258h] BYREF
  _QWORD v294[30]; // [rsp+278h] [rbp-230h] BYREF
  __int128 v295; // [rsp+368h] [rbp-140h] BYREF
  __int64 v296[27]; // [rsp+390h] [rbp-118h] BYREF
  __int128 v297; // [rsp+468h] [rbp-40h] BYREF

  v3 = Context;
  v237 = Context;
  Irp = a2;
  v292 = a2;
  v238 = 0;
  v263 = 0;
  v240 = 0LL;
  v236 = 0LL;
  v235 = 0LL;
  FsContext = 0LL;
  v259 = 0LL;
  v244 = 0LL;
  Fcb = 0LL;
  v252 = 0LL;
  v281 = 0LL;
  Lcb = 0LL;
  m = 0LL;
  v254 = 0LL;
  v268 = 0LL;
  v269 = 0LL;
  v270 = 0LL;
  v271 = 0LL;
  v272 = 0LL;
  v273 = 0LL;
  TruncateSize = 0LL;
  v283 = 0LL;
  v239[0] = 0;
  memset(v296, 0, 0xC0uLL);
  v229 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  v296[1] = (__int64)&v296[4];
  v296[3] = (__int64)&v296[7];
  LODWORD(v296[0]) = 1572864;
  LODWORD(v296[2]) = 3407872;
  v4 = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = v4;
  v247 = v4;
  v253 = NtfsDecodeFileObject((__int64)v3, (__int64)v4, (__int64)&v240, &v236, (__int64)&v235, (__int64)&FsContext, 0);
  if ( ((v253 - 1) & 0xFFFFFFFB) != 0 )
  {
    v6 = *((_QWORD *)v4 + 5);
    if ( v6 != v235[34] + 16LL
      && *((_DWORD *)v235 + 60) == 128
      && (*(_QWORD *)(v6 + 40) || (v7 = v235[64]) != 0 && (v8 = *(_QWORD **)(v7 + 112)) != 0LL && v6 == *v8 + 16LL) )
    {
      BYTE2(v229) = 64;
    }
    BYTE1(v229) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    v3[66] = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C0095350 & 0x10000000) != 0 )
    {
      LOBYTE(v229) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v229) = 0;
    }
    v9 = v240;
    if ( v253 == 4 )
    {
      if ( (*(_DWORD *)(v240 + 4) & 2) != 0 && (PFILE_OBJECT)(*(_QWORD *)(v240 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) == v4 )
      {
        v10 = 512;
        if ( (v3[3] & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization((__int64)v3, v240, 18);
          LOBYTE(v229) = v229 | 1;
          v9 = v240;
        }
        LOBYTE(v5) = 1;
        NtfsAcquireExclusiveVcb(v3, v9, v5);
LABEL_23:
        v11 = *(_DWORD *)(v240 + 4);
        v12 = v236;
        if ( (v11 & 0x8000823) == 1 && (*(_DWORD *)(v236 + 4) & 0x80u) == 0 )
        {
          BYTE2(v229) |= 8u;
          v11 = *(_DWORD *)(v240 + 4);
        }
        if ( (v11 & 0x2000020) != 0 || (*(_DWORD *)(v236 + 4) & 0x8000000) != 0 )
        {
          BYTE2(v229) |= 0x10u;
          v11 = *(_DWORD *)(v240 + 4);
        }
        if ( (v11 & 0x4000000) != 0 )
          BYTE1(v229) |= 8u;
        if ( *(_QWORD *)(v236 + 112) )
        {
          v13 = 0LL;
          v14 = 0;
          v248 = 0;
          if ( *(_WORD *)v236 == 1794 )
          {
            v13 = v236;
          }
          else if ( *(_QWORD *)(v236 + 16) )
          {
            v13 = *(_QWORD *)(v236 + 168);
          }
          while ( 1 )
          {
            if ( (*(_DWORD *)(v13 + 16) & 0x200) == 0
              || (v3[4] & 0x40000000) != 0
              || (*(_DWORD *)(*((_QWORD *)v3 + 17) + 16LL) & 0x40000000) != 0
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 2168LL)) )
            {
              if ( v14 )
              {
                v278 = 0;
                for ( i = 0; ; ++i )
                {
                  v278 = i;
                  if ( i >= 2 )
                    break;
                  v16 = i;
                  v17 = *(_QWORD *)&v3[2 * i + 10];
                  if ( !v17 || v17 == v12 )
                    goto LABEL_71;
                }
                goto LABEL_72;
              }
            }
            else
            {
              if ( v14 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
                v248 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v13 + 96) + 9712LL), Executive, 0, 0, 0LL);
            }
            v14 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 112), 1u);
            v248 = v14;
            if ( !v14 )
              goto LABEL_72;
          }
        }
        NtfsAcquireExclusiveFcb((__int64)v3, v235[21], (__int64)v235, 8);
        if ( *(_QWORD *)(v236 + 112) )
        {
          NtfsReleaseFcbEx((__int64)v3, v235[21], 0);
          v12 = v236;
          v19 = 0LL;
          v20 = 0;
          v249 = 0;
          if ( *(_WORD *)v236 == 1794 )
          {
            v19 = v236;
          }
          else if ( *(_QWORD *)(v236 + 16) )
          {
            v19 = *(_QWORD *)(v236 + 168);
          }
          while ( 1 )
          {
            if ( (*(_DWORD *)(v19 + 16) & 0x200) == 0
              || (v3[4] & 0x40000000) != 0
              || (*(_DWORD *)(*((_QWORD *)v3 + 17) + 16LL) & 0x40000000) != 0
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 2168LL)) )
            {
              if ( v20 )
              {
                v277 = 0;
                for ( j = 0; ; ++j )
                {
                  v277 = j;
                  if ( j >= 2 )
                    goto LABEL_72;
                  v16 = j;
                  v22 = *(_QWORD *)&v3[2 * j + 10];
                  if ( !v22 || v22 == v12 )
                    break;
                }
LABEL_71:
                *(_QWORD *)&v3[2 * v16 + 10] = v12;
LABEL_72:
                NtfsAcquireExclusiveFcb((__int64)v3, v235[21], (__int64)v235, 8);
                break;
              }
            }
            else
            {
              if ( v20 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
                v249 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v19 + 96) + 9712LL), Executive, 0, 0, 0LL);
            }
            v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 112), 1u);
            v249 = v20;
            if ( !v20 )
              goto LABEL_72;
          }
        }
        v23 = FsContext;
        if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
          --*((_DWORD *)v235 + 108);
          v23 = FsContext;
          v3 = v237;
        }
        if ( (*((_DWORD *)v23 + 2) & 0x8000) != 0 )
        {
          --*((_DWORD *)v235 + 132);
          if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFF7FFF);
          v3 = v237;
          v23 = FsContext;
        }
        v24 = (_QWORD *)*((_QWORD *)v23 + 9);
        v245 = v24;
        v25 = v24;
        v267 = v24;
        v259 = v24;
        if ( v24 )
        {
          if ( (*((_DWORD *)v24 + 1) & 2) != 0 )
          {
            v245 = 0LL;
            v259 = 0LL;
            if ( (*((_DWORD *)v23 + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)v23 + 1, 0xFFFBFFFF);
            v23 = FsContext;
            v24 = v245;
            v25 = v267;
            v3 = v237;
          }
          else
          {
            v26 = v24[3];
            v244 = v26;
            if ( v26 )
              Fcb = *(_QWORD *)(v26 + 168);
          }
        }
        if ( (*((_DWORD *)v23 + 1) & 0x100) != 0 && v253 == 2 )
        {
          TxfUnmarkObjectAsClfsLog(v235, v23);
          v23 = FsContext;
        }
        if ( (*((_DWORD *)v23 + 2) & 0x200) != 0 )
        {
          v27 = 0;
          v282 = 0;
          v276 = 0;
          v28 = 0;
          v279 = 0;
          v275 = 0;
          v29 = 0LL;
          *(_DWORD *)(v236 + 4) &= ~0x40000000u;
          if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFDFF);
          _InterlockedDecrement((volatile signed __int32 *)(v240 + 272));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v236, v29, 1);
            v29 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v31 = 0;
            v276 = 0;
            v32 = 0;
            v275 = 0;
            v33 = (_QWORD *)NextChildScb[58];
            v34 = 0LL;
            if ( v33 != NextChildScb + 58 )
              v34 = v33 - 5;
            while ( v34 )
            {
              if ( (v34[1] & 4) == 0 )
                v276 = --v31;
              if ( (*((_DWORD *)v34 + 1) & 0x80000) == 0 && !*(_WORD *)(v34[14] + 75LL) )
                v275 = ++v32;
              v35 = (_QWORD *)v34[5];
              v34 = 0LL;
              if ( NextChildScb + 58 != v35 )
                v34 = v35 - 5;
            }
            v27 += v31;
            v282 = v27;
            v28 += v32;
            v279 = v28;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(v240 + 268), v27);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v240 + 264), v28);
          v23 = FsContext;
          v24 = v245;
          v25 = v267;
          v3 = v237;
        }
        if ( (v229 & 0x80000) == 0 )
          goto LABEL_308;
        v18 = *((_QWORD *)v23 + 10);
        if ( !v18 || (*(_DWORD *)(v18 + 4) & 2) != 0 )
          goto LABEL_238;
        v238 = TxfSetupTransactionContextFromCcb(
                 (__int64)v3,
                 (__int64)v4,
                 *(_DWORD *)(*((_QWORD *)v23 + 10) + 36LL) == 0,
                 1,
                 0LL);
        if ( (v238 & 0x80000000) != 0 )
        {
          v259 = 0LL;
          HIBYTE(v229) = 32;
          if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
          if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
          {
            v24 = v245;
          }
          else
          {
            v61 = *(_QWORD *)(v236 + 320);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v61 + 136), 1u);
            v252 = v61;
            v62 = *(_QWORD *)(v61 + 24);
            if ( v62
              && *(_QWORD *)(v62 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
              && (*(_DWORD *)(v61 + 4) & 0x2000000) == 0 )
            {
              HIBYTE(v229) = 40;
              v63 = (volatile signed __int32 *)v245;
              if ( v245 )
              {
                v64 = *((_DWORD *)v245 + 1);
                if ( (v64 & 2) == 0 )
                {
                  if ( (v64 & 1) != 0
                    || (*(_BYTE *)(v245[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v245[6] + 4LL) & 0x20) != 0 )
                  {
                    MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair(v245);
                    ++*(_WORD *)(v236 + 188);
                    ++*(_DWORD *)(v61 + 20);
                    if ( MatchingLcbPair && (MatchingLcbPair[1] & 1) != 0 )
                      _InterlockedAnd(MatchingLcbPair + 1, 0xFFFFFFFE);
                    if ( (v63[1] & 1) != 0 )
                      _InterlockedAnd(v63 + 1, 0xFFFFFFFE);
                    if ( (*(_BYTE *)(v245[24] + 65LL) & 3) != 0 )
                      *(_DWORD *)(v236 + 4) &= ~0x20u;
                  }
                  if ( (*(_DWORD *)(*(_QWORD *)(v236 + 320) + 4LL) & 0x800) == 0 )
                    HIBYTE(v229) = 44;
                }
              }
              v24 = 0LL;
              v245 = 0LL;
            }
            else
            {
              v24 = v245;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v61 + 136));
            v252 = 0LL;
          }
          v238 = 0;
          v252 = 0LL;
          v3 = v237;
          goto LABEL_238;
        }
        if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        {
LABEL_238:
          v57 = (__int64)v235;
LABEL_239:
          if ( (v229 & 0x100000) != 0 )
            goto LABEL_309;
          if ( NtfsIsFileStillValid(v236) )
          {
            v18 = (__int64)FsContext;
            v66 = *((_DWORD *)FsContext + 1);
            if ( (v66 & 0x40000) == 0 )
            {
LABEL_285:
              v57 = (__int64)v235;
              if ( (v229 & 0x200000) != 0 )
              {
                if ( (v78 = *((_DWORD *)v235 + 60), v78 == 128) && *(_WORD *)v235 == 1797
                  || v78 == 160
                  && *((_WORD *)v235 + 124) == 8
                  && *(_QWORD *)v235[32] == 0x30003300490024LL
                  && (unsigned __int16)(*(_WORD *)v235 - 1795) <= 1u )
                {
                  v238 = FsRtlCheckOplockEx(
                           (POPLOCK)v235 + 11,
                           Irp,
                           0x20u,
                           v3,
                           NtfsOplockComplete,
                           (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                  if ( v238 == 259 )
                  {
                    Irp = 0LL;
                    v80 = 0LL;
                    v237 = 0LL;
                    v81 = 871LL;
                    v238 = 871;
                    v82 = FileObject;
                    goto LABEL_972;
                  }
                  v57 = (__int64)v235;
                }
              }
              if ( *(_WORD *)(v236 + 188) || *(_DWORD *)(v236 + 20) != 1 )
              {
                if ( (*(_DWORD *)(v57 + 184) & 2) != 0 )
                {
                  v83 = *(_QWORD *)(v236 + 320);
                  if ( v83 && (*(_DWORD *)(v83 + 4) & 1) != 0 )
                  {
                    if ( (v229 & 0x10000000) == 0
                      && (v229 & 0x2000000) != 0
                      && *(_DWORD *)(*(_QWORD *)(v57 + 512) + 36LL) == 1 )
                    {
                      BYTE1(v229) |= 4u;
                    }
                  }
                  else if ( *(_DWORD *)(v57 + 192) == 1 && (*(_DWORD *)(v57 + 496) & 0x200000) == 0 )
                  {
                    BYTE1(v229) |= 4u;
                  }
                }
              }
              else
              {
                BYTE1(v229) |= 1u;
              }
LABEL_309:
              v284 = v252;
              if ( v253 != 2 )
              {
                if ( v253 == 3 )
                  goto LABEL_362;
                if ( v253 != 4 )
                {
                  if ( v253 != 6 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41)
                      && (!v3 || (v3[4] & 0x100000) == 0) )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        0xAu,
                        (__int64)&WPP_105afc8d1c373707c17f7f8bf4575736_Traceguids,
                        v253);
                    }
                    KeBugCheckEx(0x24u, 0xAD000711ADuLL, v253, 0LL, 0LL);
                  }
LABEL_362:
                  NtfsSnapshotScb((__int64)v3, v57);
                  v90 = (__int64)v235;
                  v91 = *((_DWORD *)v235 + 60);
                  if ( v91 == 128 && *(_WORD *)v235 == 1797
                    || v91 == 160
                    && *((_WORD *)v235 + 124) == 8
                    && *(_QWORD *)v235[32] == 0x30003300490024LL
                    && (unsigned __int16)(*(_WORD *)v235 - 1795) <= 1u )
                  {
                    v293[0] = v3;
                    v293[1] = Irp;
                    v293[2] = v235 + 11;
                    v293[3] = v235;
                    v293[4] = 8LL;
                    FsRtlCheckOplockEx2(
                      v235 + 11,
                      Irp,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      -2400000000LL,
                      v293,
                      NtfsFsRtlOplockNotifyCallback);
                    v90 = (__int64)v235;
                  }
                  v92 = FileObject;
                  NtfsUpdateScbFromFileObject((__int64)FileObject, v90, 1);
                  *((_DWORD *)v92 + 20) |= 0x4000u;
                  if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                  {
                    if ( v253 == 6 )
                    {
                      FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v240 + 1464), (PLIST_ENTRY)(v240 + 1448), FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(v240 + 2448));
                    }
                    else
                    {
                      FsRtlNotifyCleanup((PNOTIFY_SYNC)v235[92], (PLIST_ENTRY)v235 + 45, FsContext);
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                      _InterlockedDecrement((volatile signed __int32 *)(v240 + 2444));
                    }
                    v3 = v237;
                    v24 = v245;
                  }
                  if ( (v229 & 0x80000) == 0 || (v229 & 0x100000) != 0 )
                    goto LABEL_416;
                  v93 = (__int64)v235;
                  if ( *(_WORD *)v235 != 1795 )
                    goto LABEL_424;
                  if ( !NtfsIsFileStillValid(v236) )
                  {
LABEL_416:
                    v84 = v92;
                    goto LABEL_735;
                  }
                  if ( (v229 & 0x100) != 0 )
                  {
                    if ( v24 )
                    {
                      v254 = v24;
                      if ( (*((_DWORD *)v24 + 1) & 2) != 0 )
                      {
                        v254 = 0LL;
                        v245 = 0LL;
                        v95 = 0LL;
                        v244 = 0LL;
LABEL_390:
                        if ( !v95 )
                        {
                          v288 = 0LL;
                          v268 = 0LL;
                          v269 = 0LL;
                          v270 = 0LL;
                          v271 = 0LL;
                          v272 = 0LL;
                          v273 = 0LL;
                          v232 = v229 | 0x10;
                          if ( !NtfsLookupInFileRecord(
                                  (__int64)v3,
                                  v236,
                                  (_DWORD *)(v236 + 8),
                                  0x30u,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)&v268) )
                          {
                            NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 461639, 0, v236 + 8, v236, 0);
                            NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B47LL);
                            v213 = (__int64)v237;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal((__int64)v237, 3221225730LL, 461639LL);
                            NtfsRaiseStatusInternal(v213, -1073741566, v236 + 8, v236, 461639LL);
                          }
                          v96 = v268 + *(unsigned __int16 *)(v268 + 20);
                          v97 = *(_DWORD *)(v236 + 8);
                          if ( v97 == 5 || (v98 = *(_QWORD *)(v236 + 312), *(_DWORD *)(v98 + 88) == v97) )
                            v98 = *(_QWORD *)(*(_QWORD *)(v236 + 96) + 6296LL);
                          Fcb = NtfsCreateFcb((_DWORD)v3, v240, v98, *(_QWORD *)v96, 66, 0LL);
                          Scb = NtfsCreateScb((_DWORD)v3, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                          v244 = Scb;
                          if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
                          {
                            NtfsSnapshotScb((__int64)v3, Scb);
                            Scb = v244;
                          }
                          *((_QWORD *)&v288 + 1) = v96 + 66;
                          LOWORD(v288) = 2 * *(unsigned __int8 *)(v96 + 64);
                          WORD1(v288) = v288;
                          NtfsCreateLcb((__int64)v3, Scb, v236, (const void **)&v288, *(_BYTE *)(v96 + 65), 0LL);
                          v239[0] = 1;
                          NtfsCleanupAttributeContext(v3, &v268);
                          LOBYTE(v229) = v232 & 0xEF;
                        }
                        NtfsDeleteFile((int)v3, 0LL, 0LL);
                        --*(_WORD *)(v236 + 190);
                        LOBYTE(v229) = v229 | 0x20;
                        v100 = v240;
                        if ( *(int *)(v240 + 4) >= 0 )
                        {
                          FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v240 + 4728), *(_QWORD *)(v236 + 8));
                          v100 = v240;
                        }
                        v84 = FileObject;
                        v254 = 0LL;
                        if ( v238 )
                          goto LABEL_735;
                        v101 = BYTE1(v229);
                        if ( (v229 & 0x2000) == 0 )
                        {
                          NtfsReportDirNotify(
                            (_DWORD)v3,
                            *((_QWORD *)FsContext + 9),
                            v100,
                            (_DWORD)FsContext + 16,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            2,
                            2,
                            Fcb,
                            0LL);
                          v101 = BYTE1(v229);
                        }
                        BYTE1(v229) = v101 | 2;
                        if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
LABEL_405:
                        v3 = v237;
LABEL_735:
                        v93 = (__int64)v235;
                        goto LABEL_736;
                      }
                    }
                    else
                    {
                      NextParentLcb = NtfsGetNextParentLcb((__int64)v3, v236, 0LL);
                      v254 = (_QWORD *)NextParentLcb;
                      if ( NextParentLcb )
                      {
                        v95 = *(_QWORD *)(NextParentLcb + 24);
                        v244 = v95;
                        if ( v95 )
                          Fcb = *(_QWORD *)(v95 + 168);
                        goto LABEL_390;
                      }
                    }
                    v95 = v244;
                    goto LABEL_390;
                  }
                  if ( v24 )
                  {
                    v102 = *((_DWORD *)v24 + 1);
                    if ( ((v102 & 1) != 0
                       || (*(_BYTE *)(v24[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v24[6] + 4LL) & 0x20) != 0)
                      && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                      && (v102 & 0x40) == 0
                      && !*((_QWORD *)v3 + 49) )
                    {
                      v103 = *(_QWORD *)(v240 + 200);
                      if ( v24[3] != v103 )
                      {
                        if ( v103 )
                        {
                          NtfsRenameToPrivateDir(
                            (_DWORD)v3,
                            (__int64)v24,
                            v244,
                            *((_DWORD *)FsContext + 1),
                            (__int64)v239);
                          HIBYTE(v229) |= 0x80u;
                          goto LABEL_416;
                        }
                      }
                    }
                  }
                  v18 = v236;
                  if ( *(_DWORD *)(v236 + 24) != 1
                    || (v229 & 4) == 0
                    || *(_DWORD *)(*(_QWORD *)(v236 + 96) + 8412LL) > (unsigned int)NtfsMaxDelayCloseCount )
                  {
                    goto LABEL_416;
                  }
                  v93 = (__int64)v235;
                  if ( (v235[23] & 0x1000000) != 0 )
                  {
LABEL_424:
                    v84 = v92;
                    goto LABEL_736;
                  }
                  v84 = v92;
LABEL_422:
                  if ( (*(_DWORD *)(v93 + 184) & 0x200000) == 0 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v93 + 184), 0x200000u);
                    v3 = v237;
                    goto LABEL_735;
                  }
                  goto LABEL_405;
                }
                v84 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                {
                  v251 = 0;
                  v250 = 0;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v240 + 6848), 1u);
                  v251 = 1;
                  ExAcquireResourceExclusiveLite(&stru_1C0095060, 1u);
                  v250 = 1;
                  if ( (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
                  *(_DWORD *)(v240 + 6952) &= ~2u;
                  *(_QWORD *)(v240 + 6976) = 0LL;
                  v113 = dword_1C00950F0-- == 1;
                  v3 = v237;
                  if ( v113 )
                    NtfsSendGlobalCorruptionActionEvent(v237);
                  ExReleaseResourceLite(&stru_1C0095060);
                  ExReleaseResourceLite((PERESOURCE)(v240 + 6848));
                }
                v85 = v240;
                if ( *(PFILE_OBJECT *)(v240 + 1480) == v84 )
                {
                  v18 = *(_QWORD *)(v240 + 72);
                  if ( v18 )
                  {
                    NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v18 + 168), *(_QWORD *)(v240 + 72), 0);
                    *(_QWORD *)(v240 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
                    *(_QWORD *)(v240 + 5424) = 0LL;
                    *(_QWORD *)(v240 + 1480) = 0LL;
                    NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)(v240 + 72) + 168LL), 0);
                    v85 = v240;
                    v84 = FileObject;
                  }
                }
                if ( (*(_DWORD *)(v85 + 4) & 2) == 0
                  || (PFILE_OBJECT)(*(_QWORD *)(v85 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != v84 )
                {
                  goto LABEL_735;
                }
                v86 = v3[3];
                if ( (v86 & 0x200) == 0 )
                {
                  v3[3] = v86 | 0x200;
                  NtfsRaiseStatusInternal((__int64)v237, -1073741608, 0, 0, 461340LL);
                }
                if ( *(PFILE_OBJECT *)(v85 + 1472) == (PFILE_OBJECT)((char *)v84 + 1) )
                {
                  if ( (*(_DWORD *)(v85 + 24) & 0x40000) != 0 )
                  {
                    v87 = *(_QWORD *)(v85 + 64);
                    if ( !v87 || (*(_DWORD *)(v87 + 184) & 0x20000) != 0 )
                      NtfsPurgeLogFile(v85, (__int64)v3);
                  }
                }
                else
                {
                  if ( (*((_DWORD *)v84 + 20) & 0x1000) == 0 )
                    goto LABEL_348;
                  if ( (v229 & 0x80000) != 0 && (v229 & 0x100000) == 0 )
                  {
                    if ( NtfsIsFileStillValid(v236) )
                    {
                      NtfsReleaseFcbEx((__int64)v3, v235[21], 0);
                      NtfsFlushVolume(v3, v240, 6LL);
                      NtfsAcquireExclusiveFcb((__int64)v3, v235[21], (__int64)v235, 8);
                    }
                    v85 = v240;
                  }
                  if ( *(_DWORD *)(v85 + 256) != 1 || *(_DWORD *)(v85 + 260) - *(_DWORD *)(v85 + 268) != 1 )
                    goto LABEL_348;
                }
                NtfsPerformDismountOnVcb((int)v3, 0LL);
                v85 = v240;
LABEL_348:
                if ( (*(_DWORD *)(v85 + 4) & 0x8002) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v85 + 4), 0xFFFF7FFD);
                *(_QWORD *)(v240 + 1472) = 0LL;
                v88 = BYTE2(v229) | 2;
                BYTE2(v229) = v88;
                if ( (v88 & 8) != 0 && (v88 & 0x10) == 0 && NtfsIsFileStillValid(v236) )
                {
                  if ( v238 || *(_DWORD *)(v240 + 2164) != -1073741202 )
                  {
                    v3 = v237;
                  }
                  else
                  {
                    *(_DWORD *)(v240 + 2164) = 0;
                    v3 = v237;
                    NtfsPostSpecial((_DWORD)v237, v240, (unsigned int)NtfsDeleteUsnSpecial, v240 + 2144, 13);
                  }
                  if ( !v238 )
                  {
                    v18 = v240;
                    v89 = *(_DWORD *)(v240 + 4512);
                    if ( (v89 & 0x40) != 0 && (v89 & 0xE00) != 0 )
                      NtfsPostRepairQuotaIndex(v3);
                  }
                }
                else
                {
                  v3 = v237;
                }
                goto LABEL_735;
              }
              if ( (*(_DWORD *)(v57 + 184) & 0x20) == 0 && (v229 & 0x80000) != 0 && (v229 & 0x100000) == 0 )
              {
                if ( NtfsIsFileStillValid(*(_QWORD *)(v57 + 168)) )
                  NtfsUpdateScbFromAttribute(v3, v235, 0LL);
                v57 = (__int64)v235;
              }
              NtfsSnapshotScb((__int64)v3, v57);
              v18 = (__int64)v235;
              v104 = *((_DWORD *)v235 + 60);
              if ( v104 == 128 && *(_WORD *)v235 == 1797
                || v104 == 160
                && *((_WORD *)v235 + 124) == 8
                && *(_QWORD *)v235[32] == 0x30003300490024LL
                && (unsigned __int16)(*(_WORD *)v235 - 1795) <= 1u )
              {
                v294[0] = v3;
                v294[1] = Irp;
                v294[2] = v235 + 11;
                v294[3] = v235;
                v294[4] = 9LL;
                FsRtlCheckOplockEx2(
                  v235 + 11,
                  Irp,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  -2400000000LL,
                  v294,
                  NtfsFsRtlOplockNotifyCallback);
                v18 = (__int64)v235;
              }
              if ( *(_WORD *)v18 == 1797 && *(_QWORD *)(v18 + 552) )
              {
                RequestorProcess = IoGetRequestorProcess(Irp);
                FsRtlFastUnlockAll((PFILE_LOCK)v235[69], FileObject, RequestorProcess, 0LL);
                v18 = (__int64)v235;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v18 + 176) + 4LL) & 0x4000005) == 1
                && *(_WORD *)v18 == 1797
                && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v18 + 88)),
                    v18 = (__int64)v235,
                    IsFastIoPossible) )
              {
                if ( *((_DWORD *)v235 + 109)
                  || (v107 = v235[69]) != 0 && *(_BYTE *)(v107 + 16)
                  || (v108 = v235[22], (*(_DWORD *)(v108 + 4) & 0x2000000) != 0)
                  || (v235[62] & 0x4000000) != 0
                  || v235[64]
                  || *(_QWORD *)(v108 + 40) )
                {
                  v109 = 2;
                }
                else
                {
                  v109 = 1;
                }
              }
              else
              {
                v109 = 0;
              }
              *(_BYTE *)(v18 + 5) = v109;
              if ( (v229 & 0x80000) == 0 || (v229 & 0x100000) != 0 || !NtfsIsFileStillValid(v236) )
              {
                v84 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( (v229 & 0x80000) == 0 || !NtfsIsFileStillValid(v236) )
                  TruncateSize = &NtfsLarge0;
                goto LABEL_735;
              }
              v110 = FileObject;
              NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v235, 1);
              *((_DWORD *)v110 + 20) |= 0x4000u;
              if ( v238 )
              {
                v84 = FileObject;
                goto LABEL_735;
              }
              if ( v24 )
              {
                if ( (v111 = *((_DWORD *)v24 + 1), (v111 & 1) == 0)
                  && ((*(_BYTE *)(v24[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v24[6] + 4LL) & 0x20) == 0)
                  || *((_DWORD *)v24 + 47) != 1 )
                {
                  if ( (*((_DWORD *)v24 + 1) & 1) == 0
                    && ((*(_BYTE *)(v24[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v24[6] + 4LL) & 0x20) == 0) )
                  {
                    goto LABEL_563;
                  }
                  v112 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_563;
                  v113 = (v111 & 0x40) == 0;
                  goto LABEL_558;
                }
              }
              if ( (v229 & 0x100) != 0 && (*(_DWORD *)(v236 + 4) & 0x8000) != 0 )
              {
                NtfsPostSpecial((_DWORD)v3, v240, (unsigned int)NtfsDeleteUsnSpecial, v240 + 2144, 13);
                BYTE1(v229) &= ~1u;
                ++*(_WORD *)(v236 + 188);
                *(_DWORD *)(v236 + 4) &= ~0x20u;
                if ( v24 )
                {
                  if ( (*((_DWORD *)v24 + 1) & 1) != 0 )
                  {
                    _InterlockedAnd((volatile signed __int32 *)v24 + 1, 0xFFFFFFFE);
                    v3 = v237;
                    goto LABEL_563;
                  }
                  goto LABEL_513;
                }
                while ( 1 )
                {
                  v114 = NtfsGetNextParentLcb((__int64)v3, v236, (__int64)v24);
                  v245 = (_QWORD *)v114;
                  if ( !v114 )
                    break;
                  if ( (*(_DWORD *)(v114 + 4) & 1) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v114 + 4), 0xFFFFFFFE);
                  v24 = v245;
                  v3 = v237;
                }
              }
              else if ( (v229 & 0x100) != 0 )
              {
                if ( v24 )
                {
                  v254 = v24;
                }
                else
                {
                  for ( k = *(_QWORD **)(v236 + 48); ; k = (_QWORD *)*k )
                  {
                    v291 = k;
                    if ( k == (_QWORD *)(v236 + 48) )
                      break;
                    v254 = k - 7;
                    if ( (*((_DWORD *)k - 13) & 2) == 0 )
                    {
                      v116 = *(k - 4);
                      v244 = v116;
                      if ( v116 )
                        Fcb = *(_QWORD *)(v116 + 168);
                      goto LABEL_488;
                    }
                  }
                }
                v116 = v244;
LABEL_488:
                if ( v116 )
                {
                  v121 = v229;
                }
                else
                {
                  v289 = 0LL;
                  v268 = 0LL;
                  v269 = 0LL;
                  v270 = 0LL;
                  v271 = 0LL;
                  v272 = 0LL;
                  v273 = 0LL;
                  v233 = v229 | 0x10;
                  v254 = 0LL;
                  if ( !NtfsLookupInFileRecord(
                          (__int64)v3,
                          v236,
                          (_DWORD *)(v236 + 8),
                          0x30u,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)&v268) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 462100, 0, v236 + 8, v236, 0);
                    NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D14LL);
                    v214 = (__int64)v237;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v237, 3221225730LL, 462100LL);
                    NtfsRaiseStatusInternal(v214, -1073741566, v236 + 8, v236, 462100LL);
                  }
                  v117 = v268 + *(unsigned __int16 *)(v268 + 20);
                  v118 = *(_DWORD *)(v236 + 8);
                  if ( v118 == 5 || (v119 = *(_QWORD *)(v236 + 312), *(_DWORD *)(v119 + 88) == v118) )
                    v119 = *(_QWORD *)(*(_QWORD *)(v236 + 96) + 6296LL);
                  Fcb = NtfsCreateFcb((_DWORD)v3, v240, v119, *(_QWORD *)v117, 66, 0LL);
                  v120 = NtfsCreateScb((_DWORD)v3, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v244 = v120;
                  if ( (*(_DWORD *)(v120 + 184) & 0x200) != 0 )
                  {
                    NtfsSnapshotScb((__int64)v3, v120);
                    v120 = v244;
                  }
                  *((_QWORD *)&v289 + 1) = v117 + 66;
                  LOWORD(v289) = 2 * *(unsigned __int8 *)(v117 + 64);
                  WORD1(v289) = v289;
                  NtfsCreateLcb((__int64)v3, v120, v236, (const void **)&v289, *(_BYTE *)(v117 + 65), 0LL);
                  v239[0] = 1;
                  NtfsCleanupAttributeContext(v3, &v268);
                  v121 = v233 & 0xEF;
                  v116 = v244;
                }
                LOBYTE(v229) = v121 & 0xFB;
                LOBYTE(v296[23]) = 0;
                if ( (v229 & 0x2000) != 0
                  || !v116
                  || !*((_QWORD *)FsContext + 9)
                  || *(int *)(v240 + 4) < 0
                  || (*((_DWORD *)v110 + 20) & 0x20000) != 0 )
                {
                  NtfsDeleteFile((int)v3, (__int64)v296, 0LL);
                }
                else
                {
                  NtfsDeleteFile((int)v3, (__int64)v296, (__int64)&v296[14]);
                  NtfsGetTunneledData(
                    v3,
                    v236,
                    *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                    &v296[14]);
                  if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                    || (v122 = 1, (*(_DWORD *)(*(_QWORD *)(v244 + 168) + 16LL) & 0x400) == 0) )
                  {
                    v122 = 0;
                  }
                  FsRtlAddToTunnelCacheEx(
                    v240 + 4728,
                    *(_QWORD *)(*(_QWORD *)(v244 + 168) + 8LL),
                    v296,
                    &v296[2],
                    (BYTE1(v296[23]) != 0 ? 2 : 0) | v122,
                    80,
                    &v296[14]);
                }
                --*(_WORD *)(v236 + 190);
                LOBYTE(v229) = v229 | 0x20;
                v254 = 0LL;
                if ( !v238 )
                {
                  v123 = BYTE1(v229);
                  if ( (v229 & 0x2000) == 0 )
                  {
                    NtfsReportDirNotify(
                      (_DWORD)v3,
                      *((_QWORD *)FsContext + 9),
                      v240,
                      (_DWORD)FsContext + 16,
                      *((unsigned __int16 *)FsContext + 16),
                      0LL,
                      1,
                      2,
                      Fcb,
                      0LL);
                    v123 = BYTE1(v229);
                  }
                  BYTE1(v229) = v123 | 2;
                  if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                  TruncateSize = &NtfsLarge0;
LABEL_513:
                  v3 = v237;
                }
              }
              else
              {
                if ( !v24 )
                  goto LABEL_563;
                BYTE1(v229) |= 0x40u;
                if ( (v229 & 0x10000000) == 0 )
                {
                  v124 = NtfsFindMatchingLcbPair(v24);
                  v254 = v124;
                  if ( v124 )
                  {
                    if ( *((_DWORD *)v124 + 47) )
                      BYTE1(v229) &= ~0x40u;
                  }
                }
                if ( (v229 & 0x4000) == 0 || *(_WORD *)(v236 + 190) <= 1u )
                {
                  if ( (v229 & 0x4000) == 0 )
                    goto LABEL_563;
                  BYTE1(v229) &= ~0x40u;
                  v112 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                    goto LABEL_563;
                  v113 = (*((_DWORD *)v24 + 1) & 0x40) == 0;
LABEL_558:
                  if ( v113 && !*((_QWORD *)v3 + 49) )
                  {
                    v132 = *(_QWORD *)(v240 + 200);
                    if ( v24[3] != v132 )
                    {
                      if ( v132 )
                      {
                        NtfsRenameToPrivateDir((_DWORD)v3, (__int64)v24, v244, v112[1], (__int64)v239);
                        HIBYTE(v229) |= 0x80u;
                      }
                    }
                  }
                  goto LABEL_563;
                }
                NtfsAcquireExclusiveScbEx((__int64)v3, v244, 0);
                v239[0] = 1;
                v125 = v236;
                if ( *(_QWORD *)(v236 + 120) )
                {
                  NtfsAcquireSharedFcb(
                    (__int64)v3,
                    *(_QWORD *)(*(_QWORD *)(v240 + 160) + 168LL),
                    *(_QWORD *)(v240 + 160),
                    0);
                  LOBYTE(v229) = v229 | 2;
                  NtfsAcquireQuotaControl(v3);
                  v125 = v236;
                }
                LOBYTE(v229) = v229 & 0xFB;
                if ( (v229 & 0x10000000) != 0 )
                {
                  NtfsCheckpointCurrentTransaction(v3);
                  LOBYTE(v229) = v229 | 0x20;
                }
                else
                {
                  v126 = 0LL;
                  if ( (*(_BYTE *)(v24[24] + 65LL) & 3) != 2 )
                    v126 = v24[24];
                  NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v125, -2147418112, 0, 0LL, 0LL, v126);
                  LOBYTE(v296[23]) = 0;
                  if ( (v229 & 0x2000) != 0 || *(int *)(v240 + 4) < 0 || (*((_DWORD *)v110 + 20) & 0x20000) != 0 )
                  {
                    NtfsRemoveLink((_DWORD)v3, (__int64)v296, 0LL);
                  }
                  else
                  {
                    NtfsRemoveLink((_DWORD)v3, (__int64)v296, (__int64)&v296[14]);
                    NtfsGetTunneledData(v3, v236, *(unsigned __int8 *)(v24[24] + 65LL), &v296[14]);
                    if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                      || (v127 = 1, (*(_DWORD *)(*(_QWORD *)(v244 + 168) + 16LL) & 0x400) == 0) )
                    {
                      v127 = 0;
                    }
                    FsRtlAddToTunnelCacheEx(
                      v240 + 4728,
                      *(_QWORD *)(*(_QWORD *)(v244 + 168) + 8LL),
                      v296,
                      &v296[2],
                      v127 | *(_BYTE *)(v24[24] + 65LL) & 2,
                      80,
                      &v296[14]);
                  }
                  NtfsCheckpointCurrentTransaction(v3);
                  LOBYTE(v229) = v229 | 0x20;
                  --*(_WORD *)(v236 + 190);
                  NtfsRemovePrefix(v3, v24);
                  if ( (*((_DWORD *)v24 + 1) & 0x20) != 0 )
                  {
                    NtfsRemoveHashEntry(v3, *(_QWORD *)(v24[6] + 96LL) + 4976LL, *((unsigned int *)v24 + 46), v24);
                    *((_DWORD *)v24 + 46) = 0;
                    if ( (*((_DWORD *)v24 + 1) & 0x20) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v24 + 1, 0xFFFFFFDF);
                  }
                  if ( (*((_DWORD *)v24 + 1) & 2) == 0 )
                    _InterlockedOr((volatile signed __int32 *)v24 + 1, 2u);
                  v129 = v245;
                  *((_DWORD *)v245 + 45) = 0;
                  *((_DWORD *)v129 + 39) = 0;
                  v130 = v254;
                  v3 = v237;
                  if ( v254 )
                  {
                    NtfsRemovePrefix(v237, v254);
                    if ( (*((_DWORD *)v130 + 1) & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(v3, *(_QWORD *)(v130[6] + 96LL) + 4976LL, *((unsigned int *)v130 + 46), v130);
                      *((_DWORD *)v130 + 46) = 0;
                      if ( (*((_DWORD *)v130 + 1) & 0x20) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)v130 + 1, 0xFFFFFFDF);
                    }
                    if ( (*((_DWORD *)v130 + 1) & 2) == 0 )
                      _InterlockedOr((volatile signed __int32 *)v130 + 1, 2u);
                    v131 = v254;
                    *((_DWORD *)v254 + 45) = 0;
                    *((_DWORD *)v131 + 39) = 0;
                    v3 = v237;
                  }
                  v110 = FileObject;
                }
                NtfsUpdateFcbTimestamps(Fcb, 2684354576LL, v128);
                if ( (v229 & 0x2000) == 0 && (v238 & 0x80000000) == 0 && (v229 & 0x10000000) == 0 )
                  NtfsReportDirNotify(
                    (_DWORD)v3,
                    *((_QWORD *)FsContext + 9),
                    v240,
                    (_DWORD)FsContext + 16,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    1,
                    2,
                    Fcb,
                    0LL);
                v259 = 0LL;
                if ( (v238 & 0x80000000) == 0 )
                  NtfsUpdateFileTimestampsForChange(v236, FsContext, 0LL);
                *((_DWORD *)v110 + 20) &= ~0x4000u;
                NtfsUpdateScbFromFileObject((__int64)v110, (__int64)v235, 1);
                *((_DWORD *)v110 + 20) |= 0x4000u;
              }
LABEL_563:
              v93 = (__int64)v235;
              if ( *((_DWORD *)v235 + 48) != 1 && (v229 & 0x800000) == 0 || !*(_WORD *)(v236 + 188) || v238 )
                goto LABEL_673;
              if ( (v229 & 0x400) == 0 && (v229 & 0x800000) == 0 )
              {
                if ( *((_DWORD *)v235 + 60) && (v235[23] & 4) != 0 )
                {
                  if ( (v229 & 0x40000000) == 0 && (v229 & 0x4000) == 0 && (*(_DWORD *)(v236 + 4) & 0x100) == 0 )
                  {
                    NtfsPrepareForUpdateDuplicate((_DWORD)v3, v236, (unsigned int)&v259, (unsigned int)&v244, 1, 0);
                    v93 = (__int64)v235;
                  }
                  if ( (*(_DWORD *)(v93 + 184) & 8) != 0 )
                  {
                    v268 = 0LL;
                    v269 = 0LL;
                    v270 = 0LL;
                    v271 = 0LL;
                    v272 = 0LL;
                    v273 = 0LL;
                    LOBYTE(v229) = v229 | 0x10;
                    if ( !NtfsLookupInFileRecord(
                            (__int64)v3,
                            *(_QWORD *)(v93 + 168),
                            (_DWORD *)(*(_QWORD *)(v93 + 168) + 8LL),
                            *(_DWORD *)(v93 + 240),
                            (PCUNICODE_STRING)(v93 + 248),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)&v268)
                      && (v235[62] & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 462913, 0, v235[21] + 8LL, v235[21], 0);
                      NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900071041LL);
                      v215 = (__int64)v237;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)v237, 3221225730LL, 462913LL);
                      NtfsRaiseStatusInternal(v215, -1073741566, v235[21] + 8, v235[21], 462913LL);
                    }
                    LOBYTE(v227) = 0;
                    LOBYTE(v224) = 0;
                    LOBYTE(v222) = 1;
                    LOBYTE(PostIrpRoutine) = 1;
                    NtfsChangeAttributeValue(
                      v3,
                      v236,
                      *((unsigned int *)v235 + 8),
                      0LL,
                      0,
                      PostIrpRoutine,
                      v222,
                      v224,
                      v227,
                      &v268);
                    v133 = (__int64)v235;
                    if ( ((*((_DWORD *)v235 + 8) + 7) & 0xFFFFFFF8) != *((_DWORD *)v235 + 6) )
                    {
                      v134 = (*((_DWORD *)v235 + 8) + 7) & 0xFFFFFFF8;
                      v135 = *((_DWORD *)v235 + 46);
                      if ( (v135 & 0x20000) != 0 && v235[3] > v134 && v235[56] > v134 )
                      {
                        if ( (v135 & 0x200) != 0 )
                          v3 = v237;
                        v235[56] = v134;
                        v133 = (__int64)v235;
                      }
                      *(_QWORD *)(v133 + 24) = v134;
                      v133 = (__int64)v235;
                    }
                  }
                  else
                  {
                    NtfsWriteFileSizes((_DWORD)v3, v93, 0, 0, 1, 1);
                    v133 = (__int64)v235;
                  }
                  NtfsUpdateScbFromFileObject((__int64)v110, v133, 1);
                  v93 = (__int64)v235;
                }
LABEL_673:
                if ( !v238 && *(_DWORD *)(v93 + 192) == 1 )
                {
                  if ( *(_WORD *)(v236 + 188) )
                  {
                    if ( (v229 & 0x400) == 0 && *((_QWORD *)v110 + 5) == *(_QWORD *)(v93 + 272) + 16LL )
                    {
                      v153 = *(_DWORD *)(v93 + 240);
                      if ( v153 )
                      {
                        if ( (v153 != 32 || *(_QWORD *)(v93 + 168) != *(_QWORD *)(*(_QWORD *)(v240 + 48) + 168LL))
                          && (*(_DWORD *)(v93 + 184) & 1) != 0 )
                        {
                          BYTE2(v229) |= 1u;
                          if ( (v229 & 0x40000000) == 0 && (v229 & 0x4000) == 0 && (*(_DWORD *)(v236 + 4) & 0x100) == 0 )
                          {
                            NtfsPrepareForUpdateDuplicate(
                              (_DWORD)v3,
                              v236,
                              (unsigned int)&v259,
                              (unsigned int)&v244,
                              1,
                              0);
                            v93 = (__int64)v235;
                          }
                          v154 = *(_DWORD *)(v93 + 184);
                          if ( (v154 & 8) != 0 )
                          {
                            if ( ((*(_DWORD *)(v93 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v93 + 24) )
                            {
                              if ( (v229 & 0x10) != 0 )
                              {
                                NtfsCleanupAttributeContext(v3, &v268);
                                v93 = (__int64)v235;
                              }
                              v268 = 0LL;
                              v269 = 0LL;
                              v270 = 0LL;
                              v271 = 0LL;
                              v272 = 0LL;
                              v273 = 0LL;
                              LOBYTE(v229) = v229 | 0x10;
                              if ( !NtfsLookupInFileRecord(
                                      (__int64)v3,
                                      *(_QWORD *)(v93 + 168),
                                      (_DWORD *)(*(_QWORD *)(v93 + 168) + 8LL),
                                      *(_DWORD *)(v93 + 240),
                                      (PCUNICODE_STRING)(v93 + 248),
                                      0LL,
                                      0,
                                      0LL,
                                      0,
                                      (__int64)&v268)
                                && (v235[62] & 4) == 0 )
                              {
                                NtfsAttachCorruption_BadOrOrphanFRS(
                                  (_DWORD)v3,
                                  2,
                                  463116,
                                  0,
                                  v235[21] + 8LL,
                                  v235[21],
                                  0);
                                NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA90007110CLL);
                                v217 = (__int64)v237;
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal((__int64)v237, 3221225730LL, 463116LL);
                                NtfsRaiseStatusInternal(v217, -1073741566, v235[21] + 8, v235[21], 463116LL);
                              }
                              LOBYTE(v228) = 0;
                              LOBYTE(v226) = 0;
                              LOBYTE(v223) = 1;
                              LOBYTE(PostIrpRoutinea) = 1;
                              NtfsChangeAttributeValue(
                                v3,
                                v236,
                                *((unsigned int *)v235 + 8),
                                0LL,
                                0,
                                PostIrpRoutinea,
                                v223,
                                v226,
                                v228,
                                &v268);
                              v156 = (__int64)v235;
                              v157 = (*((_DWORD *)v235 + 8) + 7) & 0xFFFFFFF8;
                              v158 = *((_DWORD *)v235 + 46);
                              if ( (v158 & 0x20000) != 0 && v235[3] > v157 && v235[56] > v157 )
                              {
                                if ( (v158 & 0x200) != 0 )
                                  v3 = v237;
                                v235[56] = v157;
                                v156 = (__int64)v235;
                              }
                              *(_QWORD *)(v156 + 24) = v157;
                              v235[57] = v157;
                              v93 = (__int64)v235;
                            }
                          }
                          else
                          {
                            v155 = *(_QWORD *)(v93 + 24);
                            if ( v155 )
                            {
                              if ( (*(unsigned int *)(v240 + 480) + v155) >> *(_BYTE *)(v240 + 488) != (__int64)(*(unsigned int *)(v240 + 480) + *(_QWORD *)(v93 + 32)) >> *(_BYTE *)(v240 + 488) )
                              {
                                if ( (v154 & 0x20000) == 0
                                  || MmCanFileBeTruncated(
                                       *((PSECTION_OBJECT_POINTERS *)v110 + 5),
                                       (PLARGE_INTEGER)(v93 + 32)) )
                                {
                                  NtfsDeleteAllocation((_DWORD)v3, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
                                }
                                else if ( (v229 & 8) != 0 )
                                {
                                  *((_DWORD *)v235 + 46) &= ~1u;
                                  BYTE2(v229) &= ~1u;
                                }
                                v93 = (__int64)v235;
                              }
                              v283 = *(_QWORD *)(v93 + 32);
                              TruncateSize = (PLARGE_INTEGER)&v283;
                            }
                          }
                          NtfsUpdateScbFromFileObject((__int64)v110, v93, 1);
                          v93 = (__int64)v235;
                        }
                      }
                    }
                  }
                }
                v159 = *(_DWORD *)(v93 + 188);
                if ( !v159
                  || *(_DWORD *)(v93 + 192) != v159 + 1
                  || *(_DWORD *)(v93 + 436)
                  || (*((_BYTE *)FsContext + 104) & 7) == 0
                  || (v160 = *(_QWORD *)(v93 + 272), !*(_QWORD *)(v160 + 16))
                  || *(_QWORD *)(v160 + 32)
                  || (*((_DWORD *)v110 + 20) & 8) != 0
                  || v238
                  || (CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v160 + 16), 0LL),
                      v93 = (__int64)v235,
                      !CanFileBeTruncated)
                  || (*(_DWORD *)(v235[21] + 4LL) & 0x100) != 0
                  || (v229 & 0x4000) != 0 )
                {
                  v84 = FileObject;
                }
                else
                {
                  NtfsCheckpointCurrentTransaction(v3);
                  v84 = FileObject;
                  if ( v239[0] )
                  {
                    NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v244 + 168), 0);
                    v239[0] = 0;
                  }
                  NtfsReleaseSharedResources((__int64)v3);
                  NtfsFlushAndPurgeScb(v3, v235, 0LL);
                  v3[5] = 0;
                  v93 = (__int64)v235;
                }
                v18 = v236;
                if ( *(_DWORD *)(v236 + 24) != 1
                  || (v229 & 4) == 0
                  || *(_DWORD *)(*(_QWORD *)(v236 + 96) + 8412LL) > (unsigned int)NtfsMaxDelayCloseCount
                  || v238
                  || (*(_DWORD *)(v236 + 4) & 4) != 0
                  || (*(_DWORD *)(v93 + 184) & 0x1000000) != 0 )
                {
LABEL_736:
                  if ( v253 == 4 )
                    goto LABEL_862;
                  v162 = *(_QWORD *)(v236 + 192);
                  v294[19] = v162;
                  if ( *(_QWORD *)(v236 + 152) != v162 )
                  {
                    v163 = *(_DWORD *)(v236 + 4);
                    if ( (v163 & 0x10) != 0 )
                    {
                      *(_QWORD *)(v236 + 152) = v162;
                      *(_DWORD *)(v236 + 184) |= 0x20u;
                    }
                    else if ( (v163 & 1) == 0 && NtfsCheckLastAccess((__int64)v3, v236) )
                    {
                      *(_DWORD *)(v236 + 4) |= 0x10u;
                      *(_DWORD *)(v236 + 184) |= 0x20u;
                      v3 = v237;
                    }
                  }
                  if ( (v229 & 0x80000) == 0 || (v229 & 0x100000) != 0 || !NtfsIsFileStillValid(v236) )
                  {
LABEL_804:
                    *(_DWORD *)(v236 + 4) &= ~0x10u;
                    if ( !v239[0] || (v229 & 0x4000) != 0 )
                    {
                      v3 = v237;
                    }
                    else
                    {
                      v3 = v237;
                      NtfsReleaseFcbEx((__int64)v237, *(_QWORD *)(v244 + 168), 0);
                      v239[0] = 0;
                    }
                    v18 = (__int64)TruncateSize;
                    if ( *((_QWORD *)v84 + 6) || TruncateSize )
                      CcUninitializeCacheMap(v84, TruncateSize, 0LL);
                    if ( (v229 & 0x10) != 0 )
                    {
                      NtfsCleanupAttributeContext(v3, &v268);
                      LOBYTE(v229) = v229 & 0xEF;
                    }
                    v176 = *(_QWORD *)(v236 + 320);
                    if ( v176 )
                      v177 = *(_QWORD *)(v176 + 24);
                    else
                      v177 = 0LL;
                    if ( v177 == *((_QWORD *)v3 + 49)
                      && (*(_DWORD *)(v236 + 20) == 1 && (!v176 || !*(_QWORD *)(v176 + 24))
                       || (v229 & 0x2000000) != 0 && *(_WORD *)(v176 + 144) == 1) )
                    {
                      v178 = *(_QWORD *)(v236 + 288);
                      if ( v178 )
                      {
                        if ( *(_DWORD *)(v178 + 248) || *((_QWORD *)v3 + 29) == v236 && v3[62] )
                        {
                          v179 = 0LL;
                          while ( 1 )
                          {
                            v180 = NtfsGetNextChildScb(v236, v179, 1);
                            v179 = (__int64)v180;
                            if ( !v180 )
                              break;
                            if ( (*((_BYTE *)v180 + 4) & 0x20) != 0 && (v180[23] & 0x40000) != 0 )
                              goto LABEL_833;
                          }
                          NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v236, 0x80000000, 0, 0LL, 0LL, 0LL);
                        }
                      }
                    }
LABEL_833:
                    if ( *((_QWORD *)v3 + 29) && !v238 )
                    {
                      NtfsWriteUsnJournalChanges(v3);
                      NtfsCheckpointCurrentTransaction(v3);
                    }
                    if ( v238 == -1073741608 || v238 == -1073741432 )
                    {
                      v218 = v238;
                      if ( NtfsStatusDebugFlags && v238 - 298 > 1 && v238 + 2147483643 > 1 && v238 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal((__int64)v237, v238, 463703LL);
                        v218 = v238;
                      }
                      NtfsRaiseStatusInternal((__int64)v237, v218, 0, 0, 463703LL);
                    }
                    if ( v238 && (v229 & 8) == 0 )
                    {
                      *((_DWORD *)v235 + 124) |= 0x20000000u;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                        && (v3[4] & 0x100000) == 0 )
                      {
                        WPP_SF_d(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          0xBu,
                          (__int64)&WPP_105afc8d1c373707c17f7f8bf4575736_Traceguids,
                          v238);
                      }
                      NtfsRaiseStatusInternal((__int64)v237, 0, 0, 0, 463718LL);
                    }
                    v93 = (__int64)v235;
                    if ( (v235[23] & 4) != 0 && *((_DWORD *)v235 + 48) == 1 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v235 + 46, 0xFFFFFFFB);
                      v93 = (__int64)v235;
                      v3 = v237;
                    }
                    if ( (v229 & 0x10000) != 0 )
                    {
                      if ( (*(_DWORD *)(v93 + 184) & 1) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)(v93 + 184), 0xFFFFFFFE);
                      v3 = v237;
                      v93 = (__int64)v235;
                    }
                    if ( (v229 & 0x2000000) != 0 )
                    {
                      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL), 1u);
                      v181 = v236;
                      v182 = *(_QWORD *)(v236 + 320);
                      v252 = v182;
                      if ( *(_WORD *)(v182 + 144) == 1 && (*(_DWORD *)(v182 + 4) & 0x10000) == 0 )
                      {
                        if ( *(_WORD *)(v236 + 188) > 1u )
                        {
                          ExReleaseResourceLite(*(PERESOURCE *)(v182 + 136));
                          v252 = 0LL;
                          TxfLogFcbInfoRecord((__int64)v3, *((_QWORD *)v3 + 49), v236, 0, 1, 0LL);
                          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL), 1u);
                          v182 = *(_QWORD *)(v236 + 320);
                          v252 = v182;
                        }
                        *(_DWORD *)(v182 + 4) |= 0x10000u;
                        v181 = v236;
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v181 + 320) + 136LL));
                      v252 = 0LL;
                      v93 = (__int64)v235;
                    }
                    v252 = v284;
                    if ( *(_DWORD *)(v236 + 20) == 1 )
                    {
                      v18 = *(unsigned int *)(v236 + 8);
                      v183 = (_DWORD)v18 == 5 || *(_DWORD *)(*(_QWORD *)(v236 + 312) + 88LL) == (_DWORD)v18;
                      v184 = v284;
                      v252 = v284;
                      if ( v183 )
                      {
                        v185 = *(_QWORD *)(v236 + 312);
                        v252 = v284;
                        if ( v185 != *(_QWORD *)(*(_QWORD *)(v185 + 16) + 6296LL) )
                        {
                          v252 = v284;
                          if ( TxfMarkRmForShutdown(v185) )
                          {
                            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v236 + 312) + 136LL), 4u);
                            TxfQueueDelayedRmWorkItem(*(_QWORD *)(v236 + 312));
                            v252 = v184;
                            v93 = (__int64)v235;
                            v3 = v237;
                          }
                          else
                          {
                            v93 = (__int64)v235;
                          }
                        }
                      }
                    }
LABEL_862:
                    if ( v238 == -1073741608 || v238 == -1073741432 )
                    {
                      v219 = v238;
                      if ( NtfsStatusDebugFlags && v238 - 298 > 1 && v238 + 2147483643 > 1 && v238 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal((__int64)v237, v238, 463871LL);
                        v219 = v238;
                      }
                      NtfsRaiseStatusInternal((__int64)v237, v219, 0, 0, 463871LL);
                    }
                    if ( v238 && (v229 & 8) == 0 )
                    {
                      *(_DWORD *)(v93 + 496) |= 0x20000000u;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                        && (!v3 || (v3[4] & 0x100000) == 0) )
                      {
                        WPP_SF_d(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          0xCu,
                          (__int64)&WPP_105afc8d1c373707c17f7f8bf4575736_Traceguids,
                          v238);
                      }
                      NtfsRaiseStatusInternal((__int64)v237, 0, 0, 0, 463885LL);
                    }
                    if ( *((_QWORD *)FsContext + 16) && qword_1C0095420 )
                    {
                      qword_1C0095420((char *)FsContext + 128, 0LL);
                      v93 = (__int64)v235;
                    }
                    if ( *(_DWORD *)(v93 + 192) == 1 && *(_QWORD *)(v93 + 520) && qword_1C0095420 )
                    {
                      LOBYTE(v18) = 1;
                      qword_1C0095420(v93 + 520, v18);
                      v93 = (__int64)v235;
                    }
                    if ( !*((_QWORD *)v3 + 49)
                      && *(_DWORD *)(v93 + 192) == 1
                      && *(_QWORD *)(v93 + 488)
                      && (*(_BYTE *)(v93 + 4) & 0x20) != 0
                      && (dword_1C0095350 & 0x10000000) != 0 )
                    {
                      v295 = 0LL;
                      NtfsCoherencyFlushAndPurgeCache(v3, v93, 0LL, 0LL, &v295, 0);
                    }
                    if ( (v3[2] & 1) != 0 )
                      NtfsPersistStorageReserveChanges((__int64)v3);
                    v3[3] |= 0x8000000u;
                    if ( (*((_DWORD *)FsContext + 1) & 0x8000) == 0 )
                      _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
                    if ( (v229 & 0x4000) != 0 || (v229 & 0x10000000) != 0 )
                      *(_DWORD *)(v236 + 4) &= ~0x4000u;
                    if ( ((v229 & 0x4000) == 0 || (v229 & 0x10000000) == 0) && (v229 & 0x4000) != 0 )
                      FsRtlCheckOplockEx((POPLOCK)(v244 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                    if ( (v229 & 0x100) == 0
                      || (v186 = Irp,
                          FsRtlCheckOplockEx((POPLOCK)(v244 + 88), Irp, 0x50u, 0LL, 0LL, 0LL),
                          v187 = *(unsigned int *)(v240 + 8244),
                          (v187 & 4) == 0)
                      || (unsigned int)(v253 - 2) > 1 )
                    {
LABEL_899:
                      if ( (v229 & 0x100) != 0 || (v229 & 0x4000) != 0 || (v229 & 0x10000000) != 0 )
                      {
                        v189 = v245;
                        if ( (v229 & 0x10000000) != 0 )
                          v189 = Lcb;
                        if ( (v229 & 0x100) != 0 || (*(_BYTE *)(v189[24] + 65LL) & 3) != 0 )
                          *(_DWORD *)(v236 + 4) &= ~0x20u;
                      }
                      if ( (v229 & 0x100) != 0
                        || (v229 & 0x4000) != 0
                        || (v229 & 0x400) != 0
                        || v229 < 0
                        || (v229 & 0x10000000) != 0 )
                      {
                        v190 = Irp;
                        *((_QWORD *)Irp + 7) = 0LL;
                        if ( (v229 & 0x10000000) != 0 )
                        {
                          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL), 1u);
                          v191 = 8LL;
                          if ( (*(_DWORD *)(*(_QWORD *)(v236 + 320) + 4LL) & 0x200000) != 0 )
                            v191 = 4LL;
                          *((_QWORD *)v292 + 7) = v191;
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL));
                        }
                        else if ( (v229 & 0x100) != 0 )
                        {
                          *((_QWORD *)v190 + 7) = 4LL;
                        }
                        else if ( (v229 & 0x4000) != 0 )
                        {
                          *((_QWORD *)v190 + 7) = 8LL;
                        }
                        else if ( v229 < 0 )
                        {
                          *((_QWORD *)v190 + 7) = 36LL;
                        }
                        if ( (v229 & 0x400) != 0 )
                          *((_QWORD *)v190 + 7) |= 0x10uLL;
                      }
                      v193 = FsContext;
                      if ( *((_QWORD *)FsContext + 10) && ((v229 & 0x1000000) != 0 || (v229 & 0x4000000) != 0) )
                      {
                        v194 = (__int64)v267;
                        --*((_DWORD *)v267 + 8);
                        v193 = FsContext;
                      }
                      else
                      {
                        v194 = (__int64)v267;
                      }
                      if ( (v229 & 0x40000) != 0 && (v229 & 0x4000) == 0 )
                      {
                        v80 = v237;
                        if ( (v237[107] & 0x80008) != 0 )
                        {
LABEL_937:
                          if ( (*((_DWORD *)v193 + 1) & 8) != 0 )
                          {
                            v195 = 1;
                          }
                          else
                          {
                            v195 = 0;
                            if ( v193[88] == 4 )
                              v195 = 2;
                          }
                          v82 = FileObject;
                          NtfsRemoveShareAccess((__int64)FileObject, v195, (__int64)v235, v194);
                          if ( *((int *)FsContext + 1) >= 0 || (v196 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
                            v196 = 0;
                          NtfsDecrementCleanupCounts((__int64)v80, (__int64)v235, v194, *((_DWORD *)v82 + 20) & 8, v196);
                          v254 = 0LL;
                          v245 = 0LL;
                          v197 = *((_QWORD *)FsContext + 10);
                          if ( v197 )
                          {
                            if ( *(_DWORD *)(v197 + 36) )
                            {
                              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL), 1u);
                              v252 = *(_QWORD *)(v236 + 320);
                              --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                              v198 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                              if ( *(_DWORD *)(v198 + 12) || (*(_DWORD *)(v198 + 8) & 1) == 0 )
                              {
                                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL));
                                v252 = 0LL;
                              }
                              else
                              {
                                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL));
                                v252 = 0LL;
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
                            if ( (v229 & 0x2000000) != 0 || (v229 & 0x8000000) != 0 )
                            {
                              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL), 1u);
                              --*(_WORD *)(*(_QWORD *)(v236 + 320) + 144LL);
                              --*(_DWORD *)(v235[64] + 36LL);
                              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL));
                            }
                            v199 = *((_QWORD *)FsContext + 10);
                            v200 = *(_DWORD *)(v199 + 4);
                            if ( (v200 & 2) == 0 )
                            {
                              *(_DWORD *)(v199 + 4) = v200 | 8;
                              v201 = *((_QWORD *)v3 + 49);
                              if ( v201 )
                              {
                                _InterlockedDecrement((volatile signed __int32 *)(v201 + 448));
                                v80 = v237;
                              }
                            }
                          }
                          if ( (v229 & 0x200) != 0 )
                          {
                            v202 = (SECTION_OBJECT_POINTERS *)(v235[34] + 16LL);
                            if ( v202->DataSectionObject )
                            {
                              if ( !MmForceSectionClosed(v202, 1u) )
                                BYTE1(v229) &= ~2u;
                            }
                          }
                          if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xF7FFFFFF);
                            *((_DWORD *)v235 + 124) &= ~2u;
                            v80 = v237;
                          }
                          if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFEFFF);
                            *(_DWORD *)(v236 + 16) &= ~2u;
                            v80 = v237;
                          }
                          if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFBFF);
                            --*((_DWORD *)v235 + 51);
                            v80 = v237;
                          }
                          if ( v253 != 4 && *(_QWORD *)(v236 + 120) && (*(_DWORD *)(v236 + 4) & 1) != 0 )
                            NtfsDereferenceQuotaControlBlock(v240, v236 + 120, 0LL);
                          v81 = v238;
                          if ( v238 )
                          {
                            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                              && (v80[4] & 0x100000) == 0 )
                            {
                              WPP_SF_d(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                0xDu,
                                (__int64)&WPP_105afc8d1c373707c17f7f8bf4575736_Traceguids,
                                v238);
                            }
                            v80[5] = 0;
                            NtfsRaiseStatusInternal((__int64)v237, 0, 0, 0, 464495LL);
                          }
LABEL_972:
                          if ( (_DWORD)v81 != 871 )
                          {
                            if ( (v229 & 0x200) != 0 && (*(_DWORD *)(v236 + 4) & 0x40) != 0 )
                            {
                              v203 = 0;
                              ExAcquirePushLockExclusiveEx(v240 + 656, 0LL);
                              if ( (*(_DWORD *)(v236 + 4) & 0x40) != 0 )
                              {
                                Buffer[1] = 0LL;
                                Buffer[0] = *(_QWORD *)(v236 + 8);
                                RtlDeleteElementGenericTableAvl(
                                  (PRTL_AVL_TABLE)(*(_QWORD *)(v236 + 96) + 1344LL),
                                  Buffer);
                                *(_DWORD *)(v236 + 4) &= ~0x40u;
                                v203 = 1;
                              }
                              ExReleasePushLockEx(v240 + 656, 0LL);
                              if ( v203 )
                              {
                                LOBYTE(v204) = 1;
                                NtfsDereferenceMftView(*(_QWORD *)(v236 + 96), v236 + 8, v204);
                              }
                            }
                            v205 = *((_QWORD *)FsContext + 10);
                            if ( v205 )
                              *(_DWORD *)(v205 + 4) &= ~0x40u;
                            if ( v252 )
                              ExReleaseResourceLite(*(PERESOURCE *)(v252 + 136));
                            if ( (v229 & 0x1000) != 0 )
                            {
                              ExReleasePushLockEx(v240 + 656, 0LL);
                              BYTE1(v229) &= ~0x10u;
                            }
                            if ( (v229 & 2) != 0 )
                              NtfsReleaseFcbEx((__int64)v80, *(_QWORD *)(*(_QWORD *)(v240 + 160) + 168LL), 0);
                            NtfsReleaseVcb((__int64)v80, v240);
                            if ( (v229 & 1) != 0 )
                            {
                              NtfsReleaseCheckpointSynchronization((__int64)v80, v240, 18);
                              LOBYTE(v229) = v229 & 0xFE;
                            }
                            if ( (v229 & 0x10) != 0 )
                              NtfsCleanupAttributeContext(v80, &v268);
                            if ( (v229 & 0x20000) != 0 )
                            {
                              NtfsReleaseFcbEx((__int64)v80, v235[21], 0);
                              FsRtlNotifyVolumeEvent(v82, 5u);
                            }
                            v81 = v238;
                          }
                          if ( (__int64 *)v296[3] != &v296[7] )
                          {
                            ExFreePoolWithTag((PVOID)v296[3], 0);
                            v81 = v238;
                          }
                          if ( (v229 & 0x80u) != 0 )
                          {
                            _InterlockedDecrement(m + 49);
                            v81 = v238;
                            v80 = v237;
                          }
                          if ( (v229 & 0x800) != 0 && (int)v81 >= 0 )
                          {
                            if ( (_DWORD)v81 == 871 )
                              return (unsigned int)v81;
                            if ( v253 != 4
                              && (v229 & 0x80000) != 0
                              && (v229 & 0x100000) == 0
                              && ((v229 & 0x100) != 0
                               || (v229 & 0x400) != 0
                               || (v229 & 0x4000) != 0
                               || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                            {
                              v206 = v238;
                              if ( !NtfsStatusDebugFlags
                                || !v238
                                || v238 == 294
                                || v238 - 298 <= 1
                                || v238 >= 0xFFFFFFED
                                || v238 == -1073741802
                                || v238 + 2147483643 <= 1
                                || v238 == 259
                                || v238 == -1073741608 )
                              {
                                v80 = v237;
                              }
                              else
                              {
                                v80 = v237;
                                NtfsStatusTraceAndDebugInternal((__int64)v237, v238, 464852LL);
                                v206 = v238;
                              }
                              LOBYTE(v79) = 1;
                              NtfsExtendedCompleteRequestInternal((__int64)v80, 0LL, v206, v79, 1);
                              LOBYTE(v207) = 9;
                              v208 = NtfsIoCallSelf(
                                       0LL,
                                       (__int64)v82,
                                       v207,
                                       (*(_DWORD *)(v240 + 24) & 0x100) != 0 ? 3 : 0);
                              v209 = v208;
                              if ( v208 != -1073741533 && v208 < 0 )
                              {
                                if ( (unsigned int)(v208 + 1073741662) > 1
                                  && v208 != -1073741643
                                  && (unsigned int)(v208 + 1073741806) > 2
                                  && v208 != -2147483626 )
                                {
                                  v209 = -1073700734;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 3221266562LL, 464889LL);
                                  v80 = v237;
                                }
                                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v236 + 104) + 8LL));
                                IoRaiseInformationalHardError(
                                  v209,
                                  (PUNICODE_STRING)FsContext + 1,
                                  *((PKTHREAD *)Irp + 19));
                                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v236 + 104) + 8LL));
                              }
                              v81 = v238;
                            }
                          }
                          if ( (_DWORD)v81 != 871 )
                          {
                            NtfsCompleteCleanupRequest(v80, Irp, v81);
                            LODWORD(v81) = v238;
                          }
                          return (unsigned int)v81;
                        }
                        NtfsUpdateLcbDuplicateInfo(v236, v259);
                        *(_DWORD *)(v236 + 184) = 0;
                        v193 = FsContext;
                        v194 = (__int64)v267;
                      }
                      v80 = v237;
                      goto LABEL_937;
                    }
                    v297 = 0uLL;
                    memset(&v296[24], 0, 24);
                    *(_QWORD *)&v297 = *(_QWORD *)(v235[21] + 8LL);
                    if ( v186 )
                    {
                      if ( (int)IoGetActivityIdIrp(v186, &v296[25]) < 0 )
                      {
LABEL_897:
                        v188 = 0LL;
                        v296[24] = 0LL;
LABEL_898:
                        FsRtlHeatLogIo(v240 + 8240, Irp, &v297, 0LL, v188);
                        goto LABEL_899;
                      }
                    }
                    else
                    {
                      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v187);
                      if ( !ActivityIdThread )
                        goto LABEL_897;
                      *(_OWORD *)&v296[25] = *ActivityIdThread;
                    }
                    v296[24] = (__int64)&v296[25];
                    v188 = &v296[25];
                    goto LABEL_898;
                  }
                  if ( (*(_DWORD *)(v236 + 4) & 0x10) != 0 && !v238 && (v229 & 0x20000000) == 0 )
                    NtfsUpdateStandardInformation(v3, v236, 0LL);
                  v164 = v259;
                  if ( ((*(_DWORD *)(v236 + 184) & 0xD00000FC) != 0
                     || v259
                     && (*((_DWORD *)v259 + 45) & 0xD00000FC) != 0
                     && ((*((_DWORD *)v259 + 1) & 0x40) == 0 || v229 >= 0))
                    && !v238 )
                  {
                    v165 = *(_DWORD *)(v236 + 4);
                    if ( (v165 & 0x100) == 0 )
                    {
                      v166 = 0;
                      v243 = 0;
                      if ( (v165 & 0x20000) == 0 )
                      {
                        if ( !v244
                          || (v167 = *(_QWORD *)(v244 + 168), (*(_DWORD *)(v167 + 4) & 0x20000) == 0)
                          && *(int *)(v167 + 176) >= 0 )
                        {
                          if ( (v229 & 0x4000) != 0 )
                            goto LABEL_771;
                          updated = 0;
                          v246 = 0;
                          if ( (v229 & 0x40000000) == 0 )
                          {
                            updated = NtfsPrepareForUpdateDuplicate(
                                        (_DWORD)v3,
                                        v236,
                                        (unsigned int)&v259,
                                        (unsigned int)&v244,
                                        1,
                                        1);
                            v246 = updated;
                            v164 = v259;
                            if ( v259 )
                            {
                              if ( (*((_DWORD *)v259 + 1) & 0x40) != 0 )
                              {
                                if ( v229 < 0 )
                                  updated = 0;
                                v246 = updated;
                              }
                            }
                          }
                          if ( updated && (v229 & 0x40000000) == 0 )
                          {
                            v166 = NtfsUpdateDuplicateInfo(v3, v236, v164);
                            v243 = v166;
                            v164 = v259;
LABEL_771:
                            if ( !v166 )
                              BYTE2(v229) |= 4u;
                            goto LABEL_774;
                          }
                        }
                      }
                      v243 = 1;
                    }
                  }
LABEL_774:
                  if ( (v229 & 0x2000) == 0 && !v238 )
                  {
                    v262 = 0;
                    if ( (v229 & 0x40000) != 0 && (v229 & 0x4000) == 0 || (*(_DWORD *)(v236 + 184) & 0x100) != 0 )
                    {
                      v169 = v164 ? *((_DWORD *)v164 + 45) : 0;
                      v170 = *(_DWORD *)(v236 + 184);
                      if ( ((v169 | v170) & 0x40000000) != 0 )
                      {
                        v171 = v164
                             ? ((unsigned __int16)*((_DWORD *)v164 + 45) | (unsigned __int16)v170) & 0x1F4 | 8
                             : v170 & 0x1F4 | 8;
                      }
                      else
                      {
                        if ( v164 )
                          v172 = *((_DWORD *)v164 + 45);
                        else
                          LOWORD(v172) = 0;
                        v171 = ((unsigned __int16)v172 | (unsigned __int16)v170) & 0x1FC;
                      }
                      v262 = v171;
                      if ( v171 )
                        NtfsReportDirNotify(
                          (_DWORD)v3,
                          *((_QWORD *)FsContext + 9),
                          v240,
                          (_DWORD)FsContext + 16,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          v171,
                          3,
                          Fcb,
                          0LL);
                    }
                    *(_DWORD *)(v236 + 184) &= ~0x100u;
                    v173 = (__int64)v235;
                    if ( *((_WORD *)v235 + 124) && *((_DWORD *)v235 + 60) == 128 )
                    {
                      v174 = *((_DWORD *)v235 + 124);
                      if ( (v174 & 0x1C00) != 0 )
                      {
                        v262 = 0;
                        if ( (v174 & 0x400) != 0 )
                        {
                          v262 = 512;
                          v175 = 7;
                        }
                        else
                        {
                          v10 = 0;
                          if ( (v174 & 0x800) != 0 )
                            v10 = 1024;
                          v262 = v10;
                          if ( (v174 & 0x1000) != 0 )
                          {
                            v10 |= 0x800u;
                            v262 = v10;
                          }
                          v175 = 8;
                        }
                        NtfsReportDirNotify(
                          (_DWORD)v3,
                          *((_QWORD *)FsContext + 9),
                          v240,
                          (_DWORD)FsContext + 16,
                          *((unsigned __int16 *)FsContext + 16),
                          (__int64)(v235 + 31),
                          v10,
                          v175,
                          Fcb,
                          0LL);
                        v173 = (__int64)v235;
                      }
                      *(_DWORD *)(v173 + 496) &= 0xFFFFE1FF;
                    }
                  }
                  goto LABEL_804;
                }
                goto LABEL_422;
              }
              if ( (v229 & 0x40000000) == 0
                && *(_QWORD *)(v236 + 120)
                && (v229 & 0x4000) == 0
                && (*(_DWORD *)(v236 + 4) & 0x100) == 0 )
              {
                NtfsPrepareForUpdateDuplicate((_DWORD)v3, v236, (unsigned int)&v259, (unsigned int)&v244, 1, 0);
                v93 = (__int64)v235;
              }
              if ( *(_DWORD *)(v93 + 240) )
              {
                if ( (v229 & 0x10) != 0 )
                {
                  NtfsCleanupAttributeContext(v3, &v268);
                  v93 = (__int64)v235;
                }
                if ( *(_DWORD *)(v93 + 240) == 128
                  && ((*(_DWORD *)(v93 + 184) & 0x6000000) != 0 || *(_QWORD *)(v93 + 600) == -1LL)
                  && qword_1C0095440 )
                {
                  qword_1C0095440(v3, v236);
                  v93 = (__int64)v235;
                }
                v268 = 0LL;
                v269 = 0LL;
                v270 = 0LL;
                v271 = 0LL;
                v272 = 0LL;
                v273 = 0LL;
                v234 = v229 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        (__int64)v3,
                        *(_QWORD *)(v93 + 168),
                        (_DWORD *)(*(_QWORD *)(v93 + 168) + 8LL),
                        *(_DWORD *)(v93 + 240),
                        (PCUNICODE_STRING)(v93 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)&v268)
                  && (v235[62] & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 462648, 0, v235[21] + 8LL, v235[21], 0);
                  NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F38LL);
                  v216 = (__int64)v237;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v237, 3221225730LL, 462648LL);
                  NtfsRaiseStatusInternal(v216, -1073741566, v235[21] + 8, v235[21], 462648LL);
                }
                v136 = *(_WORD *)(v268 + 12);
                do
                {
                  NtfsDeleteAttributeRecord(v3, v236, 15LL, &v268);
                  if ( *((_QWORD *)&v270 + 1) )
                  {
                    LODWORD(v225) = 0;
                    v137 = NtfsLookupExternalAttribute(
                             (__int64)v3,
                             v235[21],
                             *((_DWORD *)v235 + 60),
                             (PCUNICODE_STRING)(v235 + 31),
                             0LL,
                             0,
                             0LL,
                             v225,
                             (__int64)&v268);
                  }
                  else
                  {
                    v137 = NtfsLookupInFileRecord(
                             (__int64)v3,
                             v235[21],
                             0LL,
                             *((_DWORD *)v235 + 60),
                             (PCUNICODE_STRING)(v235 + 31),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)&v268);
                  }
                }
                while ( v137 );
                NtfsCleanupAttributeContext(v3, &v268);
                LOBYTE(v229) = v234 & 0xEF;
                if ( v136 >= 0 && *((__int16 *)v235 + 222) >= 0
                  || (unsigned __int8)NtfsIsSparseStreamRemaining(v3, v236) )
                {
                  v140 = 0x200000;
                }
                else
                {
                  v138 = (_DWORD *)NtfsAddStructToRollbackList(v3, 1827LL, v236, 1LL);
                  v139 = ~v138[11] & 0x200;
                  v138[11] |= v139;
                  v138[10] |= v139 & *(_DWORD *)(v236 + 176);
                  v138[1] |= 0x10u;
                  *(_DWORD *)(v236 + 176) &= ~0x200u;
                  *(_DWORD *)(v236 + 184) |= 4u;
                  *(_DWORD *)(v236 + 4) |= 0x10u;
                  v3 = v237;
                  v237[4] |= 4u;
                  v140 = 2129920;
                }
                NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v236, v140, 0, 0LL, 0LL, 0LL);
                v93 = (__int64)v235;
              }
              if ( !v238 )
              {
                if ( (v229 & 0x800000) != 0 )
                {
                  v286 = 0LL;
                  v286 = TxfWriteAttributeLogRecord(
                           (_DWORD)v3,
                           v236,
                           *(_DWORD *)(v93 + 240),
                           (int)v93 + 248,
                           0LL,
                           0,
                           0,
                           0,
                           16);
                  TxfUpdateTxfDataAttributeMembers(
                    (_DWORD)v3,
                    v236,
                    0,
                    0,
                    0,
                    0,
                    (*(_DWORD *)(v236 + 4) & 0x100000) == 0,
                    (__int64)&v286,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                NtfsCheckpointCurrentTransaction(v3);
                LOBYTE(v229) = v229 | 0x40;
                v93 = (__int64)v235;
              }
              if ( *(_BYTE *)(v93 + 444) || (*(_DWORD *)(v93 + 496) & 1) != 0 )
              {
                *(_QWORD *)(v93 + 448) = 0LL;
                v93 = (__int64)v235;
              }
              v141 = *(_DWORD *)(v93 + 184);
              if ( (v141 & 0x20000) != 0 && *(__int64 *)(v93 + 24) > 0 && *(__int64 *)(v93 + 448) > 0 )
              {
                if ( (v141 & 0x200) != 0 )
                  v3 = v237;
                *(_QWORD *)(v93 + 448) = 0LL;
                v93 = (__int64)v235;
              }
              *(_QWORD *)(v93 + 24) = 0LL;
              v142 = v235;
              v143 = *((_DWORD *)v235 + 46);
              if ( (v143 & 0x20000) != 0 && (__int64)v235[4] < 0 )
              {
                v144 = v235 + 56;
                v145 = 0LL;
                if ( (__int64)v235[56] <= 0 )
                  v145 = v235[56];
                if ( v145 > v235[5] )
                {
                  if ( (v143 & 0x200) != 0 )
                  {
                    v143 = *((_DWORD *)v235 + 46);
                    v142 = v235;
                    v3 = v237;
                  }
                  if ( (v143 & 0x20000) == 0 )
                    goto LABEL_653;
                  v146 = *v144;
                  if ( *v144 < v145 )
                  {
                    v147 = (v143 & 0x200) == 0;
                    goto LABEL_650;
                  }
                  if ( v235[5] <= v145 )
                    goto LABEL_653;
                  if ( !*(_QWORD *)(v142[34] + 16LL) )
                  {
                    if ( (v143 & 0x200) == 0 )
                    {
LABEL_652:
                      *v144 = v145;
                      v142 = v235;
                      goto LABEL_653;
                    }
                    v147 = v146 == v145;
LABEL_650:
                    if ( !v147 )
                      v3 = v237;
                    goto LABEL_652;
                  }
                  if ( v145 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v148 = (v145 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v148 < v146 )
                    {
                      if ( (v143 & 0x200) != 0 )
                        v3 = v237;
                      *v144 = v148;
                      v235[5] = v145;
                      v142 = v235;
                      goto LABEL_654;
                    }
LABEL_653:
                    v142[5] = v145;
                    v142 = v235;
                    goto LABEL_654;
                  }
                  if ( (v143 & 0x200) != 0 && v146 != 0x7FFFFFFFFFFFFFFFLL )
                    v3 = v237;
                  *v144 = 0x7FFFFFFFFFFFFFFFLL;
                  v235[5] = 0x7FFFFFFFFFFFFFFFLL;
                  v142 = v235;
                }
              }
LABEL_654:
              v142[4] = 0LL;
              v149 = v235;
              v150 = *((_DWORD *)v235 + 46);
              if ( (v150 & 0x200) != 0 )
              {
                v150 = *((_DWORD *)v235 + 46);
                v149 = v235;
                v3 = v237;
              }
              if ( (v150 & 0x20000) == 0 )
                goto LABEL_668;
              v151 = v149[56];
              if ( v151 >= 0 )
              {
                if ( v149[5] <= 0 )
                  goto LABEL_668;
                if ( *(_QWORD *)(v149[34] + 16) )
                {
                  if ( v151 <= 0 )
                    goto LABEL_668;
                  v152 = (v150 & 0x200) == 0;
                }
                else
                {
                  if ( (v150 & 0x200) == 0 )
                  {
LABEL_667:
                    v149[56] = 0LL;
                    v149 = v235;
LABEL_668:
                    v149[5] = 0LL;
                    *((_DWORD *)v235 + 60) = 0;
                    if ( (v229 & 0x800000) == 0 || (*(_DWORD *)(v235[64] + 24LL) & 1) != 0 )
                    {
                      *((_DWORD *)v235 + 124) |= 0x440u;
                      TruncateSize = &NtfsLarge0;
                    }
                    else
                    {
                      *((_DWORD *)v235 + 124) |= 0x200000u;
                      *(_DWORD *)(v235[64] + 24LL) |= 2u;
                    }
                    *((_DWORD *)v235 + 124) &= 0xFFFFE5FF;
                    NtfsUpdateFileTimestampsForChange(v236, FsContext, 0x400000LL);
                    *((_DWORD *)v110 + 20) &= ~0x4000u;
                    NtfsUpdateScbFromFileObject((__int64)v110, (__int64)v235, 1);
                    *((_DWORD *)v110 + 20) |= 0x4000u;
                    v93 = (__int64)v235;
                    goto LABEL_673;
                  }
                  v152 = v151 == 0;
                }
              }
              else
              {
                v152 = (v150 & 0x200) == 0;
              }
              if ( !v152 )
                v3 = v237;
              goto LABEL_667;
            }
            if ( (v66 & 2) != 0 )
            {
              v257 = 0;
              v256 = 0;
              if ( (*((_DWORD *)v24 + 1) & 1) != 0
                || (*(_BYTE *)(v24[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v24[6] + 4LL) & 0x20) != 0 )
              {
                v74 = *((_DWORD *)FsContext + 2);
                if ( (v74 & 0x20000) != 0 )
                {
                  if ( (v74 & 0x10000) == 0 )
                    _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                }
                else if ( (v74 & 0x10000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                }
              }
              else
              {
                v67 = v236;
                if ( (*(_DWORD *)(v236 + 176) & 0x10000000) == 0 )
                  goto LABEL_249;
                if ( NtfsIsLinkDeleteable((__int64)v3, v236, (__int64)&v256, &v257) )
                {
                  v67 = v236;
LABEL_249:
                  v68 = 0LL;
                  for ( m = 0LL; ; v68 = (__int64)m )
                  {
                    v69 = (volatile signed __int32 *)NtfsGetNextChildScb(v67, v68, 0);
                    v70 = (__int64)v69;
                    m = v69;
                    if ( !v69 )
                      break;
                    _InterlockedIncrement(v69 + 49);
                    v230 = v229 | 0x80;
                    v71 = (__int64)m;
                    if ( *((_DWORD *)m + 60) == 128 && (m[124] & 0x1000040) == 0 )
                    {
                      if ( TxfCantFlushDefaultReaderImageSection((__int64)m, MmFlushForDelete)
                        || (v72 = *(_QWORD *)(v71 + 272), *(_QWORD *)(v72 + 32))
                        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v72 + 16), MmFlushForDelete) )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v70 + 196));
                        LOBYTE(v229) = v230 & 0x7F;
                        v24 = v245;
                        v70 = (__int64)m;
                        break;
                      }
                    }
                    _InterlockedDecrement((volatile signed __int32 *)(v70 + 196));
                    LOBYTE(v229) = v230 & 0x7F;
                    v67 = v236;
                    v24 = v245;
                  }
                  if ( !v70 )
                  {
                    if ( (*(_BYTE *)(v24[24] + 65LL) & 3) != 0 )
                      *(_DWORD *)(v236 + 4) |= 0x20u;
                    --*(_WORD *)(v236 + 188);
                    if ( (*((_DWORD *)v24 + 1) & 1) == 0 )
                      _InterlockedOr((volatile signed __int32 *)v24 + 1, 1u);
                    v73 = *((_DWORD *)FsContext + 2);
                    if ( (v73 & 0x20000) != 0 )
                    {
                      if ( (v73 & 0x10000) == 0 )
                        _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                    }
                    else if ( (v73 & 0x10000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                    }
                    BYTE2(v229) |= 0x20u;
                    if ( (*(_DWORD *)(v236 + 176) & 0x10000000) != 0 )
                      FsRtlNotifyFilterChangeDirectoryLite(v235 + 92, v235 + 90, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                  }
                }
              }
            }
            else
            {
              v75 = (__int64)v235;
              m = (volatile signed __int32 *)v235;
              _InterlockedIncrement((volatile signed __int32 *)v235 + 49);
              v231 = v229 | 0x80;
              v76 = (__int64)m;
              if ( !TxfCantFlushDefaultReaderImageSection((__int64)m, MmFlushForDelete) )
              {
                v77 = *(_QWORD *)(v76 + 272);
                if ( !*(_QWORD *)(v77 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v77 + 16), MmFlushForDelete) )
                {
                  if ( (v235[23] & 2) == 0 )
                    _InterlockedOr((volatile signed __int32 *)v235 + 46, 2u);
                  BYTE2(v229) |= 0x20u;
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v75 + 196));
              LOBYTE(v229) = v231 & 0x7F;
            }
            if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v3 = v237;
            v24 = v245;
            goto LABEL_285;
          }
LABEL_308:
          v57 = (__int64)v235;
          goto LABEL_309;
        }
        HIBYTE(v229) = 2;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL), 1u);
        v36 = *(_QWORD *)(v236 + 320);
        v252 = v36;
        if ( !v25 )
        {
          if ( *(_WORD *)(v36 + 144) == 1 && (*(_DWORD *)(v36 + 4) & 0x800) != 0 )
          {
            v287 = 0LL;
            HIBYTE(v229) = 18;
            v268 = 0LL;
            v269 = 0LL;
            v270 = 0LL;
            v271 = 0LL;
            v272 = 0LL;
            v273 = 0LL;
            LOBYTE(v229) = v229 | 0x10;
            if ( !NtfsLookupInFileRecord(
                    (__int64)v3,
                    v236,
                    (_DWORD *)(v236 + 8),
                    0x30u,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)&v268) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 460128, 0, v236 + 8, v236, 0);
              NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070560LL);
              v211 = (__int64)v237;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v237, 3221225730LL, 460128LL);
              NtfsRaiseStatusInternal(v211, -1073741566, v236 + 8, v236, 460128LL);
            }
            v37 = v268 + *(unsigned __int16 *)(v268 + 20);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL));
            v252 = 0LL;
            v38 = *(_DWORD *)(v236 + 8);
            if ( v38 == 5 || (v39 = *(_QWORD *)(v236 + 312), *(_DWORD *)(v39 + 88) == v38) )
              v39 = *(_QWORD *)(*(_QWORD *)(v236 + 96) + 6296LL);
            Fcb = NtfsCreateFcb((_DWORD)v3, v240, v39, *(_QWORD *)v37, 66, 0LL);
            v40 = NtfsCreateScb((_DWORD)v3, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v244 = v40;
            if ( (*(_DWORD *)(v40 + 184) & 0x200) != 0 )
            {
              NtfsSnapshotScb((__int64)v3, v40);
              v40 = v244;
            }
            *((_QWORD *)&v287 + 1) = v37 + 66;
            LOWORD(v287) = 2 * *(unsigned __int8 *)(v37 + 64);
            WORD1(v287) = v287;
            Lcb = NtfsCreateLcb((__int64)v3, v40, v236, (const void **)&v287, *(_BYTE *)(v37 + 65), 0LL);
            v239[0] = 1;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL), 1u);
            v252 = *(_QWORD *)(v236 + 320);
          }
          goto LABEL_158;
        }
        if ( (*((_DWORD *)v25 + 1) & 2) != 0 )
        {
          Lcb = v25;
          HIBYTE(v229) = 3;
          goto LABEL_158;
        }
        Lcb = v24;
        v41 = *((_DWORD *)FsContext + 1);
        if ( (v41 & 0x40000) == 0 || (v41 & 2) == 0 )
        {
          v4 = FileObject;
          goto LABEL_147;
        }
        v255 = 0;
        v258[0] = 0;
        if ( (*((_DWORD *)v24 + 1) & 1) != 0
          || (*(_BYTE *)(v24[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v24[6] + 4LL) & 0x20) != 0 )
        {
          v43 = *((_DWORD *)FsContext + 2);
          if ( (v43 & 0x20000) != 0 )
          {
            if ( (v43 & 0x10000) == 0 )
              _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
          }
          else
          {
            v4 = FileObject;
            if ( (v43 & 0x10000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
              v24 = v245;
              v3 = v237;
              goto LABEL_147;
            }
          }
        }
        else
        {
          if ( (*(_DWORD *)(v236 + 176) & 0x10000000) != 0
            && !NtfsIsLinkDeleteable((__int64)v3, v236, (__int64)v258, &v255) )
          {
LABEL_147:
            HIBYTE(v229) = 19;
            if ( (*((_DWORD *)v24 + 1) & 1) == 0
              && ((*(_BYTE *)(v24[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v24[6] + 4LL) & 0x20) == 0) )
            {
              goto LABEL_153;
            }
            v44 = NtfsFindMatchingLcbPair(v24);
            v45 = *((_DWORD *)v24 + 8);
            v280 = v45;
            if ( v44 )
            {
              v45 += *((_DWORD *)v44 + 8);
              v280 = v45;
            }
            v46 = 19;
            if ( v45 > 1 )
            {
LABEL_153:
              v46 = 3;
              HIBYTE(v229) = 3;
            }
            if ( (v46 & 0x10) != 0 && *(_WORD *)(v236 + 190) == 1 && *(_WORD *)(*(_QWORD *)(v236 + 320) + 144LL) > 1u )
            {
              HIBYTE(v229) = v46 & 0xEF;
              *(_DWORD *)(*(_QWORD *)(v236 + 320) + 4LL) |= 0x800u;
            }
LABEL_158:
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v236 + 320) + 136LL));
            v252 = 0LL;
            if ( (v229 & 0x10000000) != 0 )
            {
              v274 = 18;
              v290 = 0LL;
              v47 = 18;
              if ( v239[0] )
                v47 = 22;
              v274 = v47;
              if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
              {
                v47 |= 1u;
                v274 = v47;
              }
              LOBYTE(v296[23]) = 0;
              v48 = v235[21];
              if ( *(_WORD *)(v48 + 190) == 1 )
              {
                NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v48, -2147483136, 0, 0LL, 0LL, 0LL);
              }
              else
              {
                v49 = 0LL;
                if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
                  v49 = Lcb[24];
                NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v48, -2147418112, 0, 0LL, 0LL, v49);
                NtfsUpdateFileTimestampsForChange(v235[21], FsContext, 0LL);
              }
              if ( *(int *)(v240 + 4) < 0 || (v50 = &v296[14], (*((_DWORD *)v4 + 20) & 0x20000) != 0) )
                v50 = 0LL;
              TxfDeleteFile((_DWORD)v3, v235[21], (_DWORD)Lcb, v47, 0LL, (__int64)v296, (__int64)v50);
              *(_DWORD *)(*(_QWORD *)(v236 + 320) + 4LL) &= ~0x800u;
              v52 = v238;
              if ( v238 )
              {
                if ( v238 == -1073741608 )
                {
                  if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                    v52 = -1072037844;
                  v238 = v52;
                }
                TxfRaiseAndAbortAtTopLevelPriv(
                  (__int64)v3,
                  0LL,
                  0,
                  0,
                  0,
                  v52,
                  (__int64)"NtfsCommonCleanup",
                  (__int64)"Cleanup.c",
                  247);
              }
              NtfsUpdateFcbTimestamps(Fcb, 2684354576LL, v51);
              if ( !v238 )
              {
                v53 = v240;
                if ( *(int *)(v240 + 4) >= 0 && (*((_DWORD *)v4 + 20) & 0x20000) == 0 )
                {
                  v54 = Lcb;
                  NtfsGetTunneledData(v3, v236, *(unsigned __int8 *)(Lcb[24] + 65LL), &v296[14]);
                  if ( FsContext )
                    v55 = *((_DWORD *)FsContext + 1);
                  else
                    v55 = 0;
                  if ( (v55 & 0x4000000) != 0 || (v56 = 1, (*(_DWORD *)(*(_QWORD *)(v244 + 168) + 16LL) & 0x400) == 0) )
                    v56 = 0;
                  FsRtlAddToTunnelCacheEx(
                    v240 + 4728,
                    *(_QWORD *)(*(_QWORD *)(v244 + 168) + 8LL),
                    v296,
                    &v296[2],
                    v56 | *(_BYTE *)(v54[24] + 65LL) & 2,
                    80,
                    &v296[14]);
                  v53 = v240;
                }
                v57 = (__int64)v235;
                if ( (v229 & 0x2000) != 0 || *(_WORD *)v235 == 1796 )
                {
LABEL_191:
                  v18 = (__int64)FsContext;
                  if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                    && ((*(_DWORD *)(*(_QWORD *)(v236 + 320) + 4LL) & 0x800) != 0 || (v229 & 0x10000000) != 0) )
                  {
                    if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                    v24 = v245;
                    v3 = v237;
                  }
                  else
                  {
                    if ( *(_DWORD *)(v57 + 240) != 128 )
                      goto LABEL_211;
                    if ( !*(_WORD *)(v57 + 248) )
                      goto LABEL_211;
                    v58 = *(_QWORD *)(v57 + 512);
                    if ( *(_DWORD *)(v58 + 36) != 1 )
                      goto LABEL_211;
                    v59 = (_DWORD *)TxfCurrentWritableVersion(v58, 0, 1);
                    v281 = v59;
                    if ( v59 && (v59[2] & 4) == 0 )
                    {
                      v57 = (__int64)v235;
                      if ( (*(_DWORD *)(v235[64] + 24LL) & 1) != 0
                        || (v235[23] & 2) == 0 && (*((_DWORD *)FsContext + 1) & 0x40000) == 0 )
                      {
                        goto LABEL_211;
                      }
                      v60 = v229;
                      if ( (v229 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext(v3, &v268);
                        v60 = v229;
                        v57 = (__int64)v235;
                      }
                      v268 = 0LL;
                      v269 = 0LL;
                      v270 = 0LL;
                      v271 = 0LL;
                      v272 = 0LL;
                      v273 = 0LL;
                      LOBYTE(v229) = v60 | 0x10;
                      if ( !NtfsLookupInFileRecord(
                              (__int64)v3,
                              *(_QWORD *)(v57 + 168),
                              (_DWORD *)(*(_QWORD *)(v57 + 168) + 8LL),
                              *(_DWORD *)(v57 + 240),
                              (PCUNICODE_STRING)(v57 + 248),
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)&v268)
                        && (v235[62] & 4) == 0 )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 460702, 0, v235[21] + 8LL, v235[21], 0);
                        NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA90007079ELL);
                        v212 = (__int64)v237;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal((__int64)v237, 3221225730LL, 460702LL);
                        NtfsRaiseStatusInternal(v212, -1073741566, v235[21] + 8, v235[21], 460702LL);
                      }
                      TxfOverwriteAttribute((__int64)v3, (__int64)v235, &v268, 1);
                      BYTE2(v229) |= 0x80u;
                    }
                  }
                  v57 = (__int64)v235;
LABEL_211:
                  if ( !v281 )
                    goto LABEL_239;
                  TxfDereferenceTxfVscb(v281);
                  goto LABEL_238;
                }
                NtfsReportDirNotify(
                  (_DWORD)v3,
                  *((_QWORD *)FsContext + 9),
                  v53,
                  (_DWORD)FsContext + 16,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  (*(_WORD *)v235 == 1795) + 1,
                  2,
                  Fcb,
                  0LL);
              }
            }
            v57 = (__int64)v235;
            goto LABEL_191;
          }
          --*(_WORD *)(v236 + 188);
          if ( (*((_DWORD *)v24 + 1) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)v24 + 1, 1u);
          v42 = *((_DWORD *)FsContext + 2);
          if ( (v42 & 0x20000) != 0 )
          {
            if ( (v42 & 0x10000) == 0 )
              _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
          }
          else if ( (v42 & 0x10000) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
          }
          BYTE2(v229) |= 0x20u;
          --*(_DWORD *)(*(_QWORD *)(v236 + 320) + 20LL);
          v4 = FileObject;
          if ( (*(_BYTE *)(v24[24] + 65LL) & 3) != 0 )
          {
            *(_DWORD *)(v236 + 4) |= 0x20u;
            v24 = v245;
            v3 = v237;
            goto LABEL_147;
          }
        }
        v24 = v245;
        v3 = v237;
        goto LABEL_147;
      }
    }
    else if ( (v3[3] & 0x100) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsAcquireExclusiveVcb(v3, v240, v5);
LABEL_22:
      v10 = 512;
      goto LABEL_23;
    }
    LOBYTE(v5) = 1;
    NtfsAcquireSharedVcb(v3, v240, v5);
    goto LABEL_22;
  }
  *((_DWORD *)v4 + 20) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, v238);
  return v238;
}
