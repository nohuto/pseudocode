/*
 * XREFs of NtfsCommonCleanup @ 0x1C00EF2F0
 * Callers:
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C00E5D70 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanupCallout @ 0x1C015BDB0 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C00022E8 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0005DE0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C001BB20 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0021BE0 (NtfsDecrementCleanupCounts.c)
 *     NtfsIsLinkDeleteable @ 0x1C0022DE0 (NtfsIsLinkDeleteable.c)
 *     NtfsCheckLastAccess @ 0x1C002514C (NtfsCheckLastAccess.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0028590 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0029018 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002914C (NtfsFindMatchingLcbPair.c)
 *     TxfLogFcbInfoRecord @ 0x1C002A978 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C002ABDC (TxfCurrentWritableVersion.c)
 *     TxfMarkRmForShutdown @ 0x1C002B7A8 (TxfMarkRmForShutdown.c)
 *     NtfsIoCallSelf @ 0x1C002C440 (NtfsIoCallSelf.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002E9BC (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_d @ 0x1C00449C0 (WPP_SF_d.c)
 *     NtfsPurgeLogFile @ 0x1C004BD3C (NtfsPurgeLogFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0056444 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C00569C4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsRemoveShareAccess @ 0x1C00D3860 (NtfsRemoveShareAccess.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E2660 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsIsFileStillValid @ 0x1C00EF290 (NtfsIsFileStillValid.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FD2F4 (NtfsFlushAndPurgeScb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00FF418 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C01099B0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0109A38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsRemoveHashEntry @ 0x1C0120160 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01204C0 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C012DA98 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0146224 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsGetTunneledData @ 0x1C01471C4 (NtfsGetTunneledData.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     NtfsCompleteCleanupRequest @ 0x1C014C270 (NtfsCompleteCleanupRequest.c)
 *     NtfsDereferenceMftView @ 0x1C014F42C (NtfsDereferenceMftView.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C01707A0 (TxfDereferenceTxfVscb.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C017B5A0 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01A9608 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01FBB2C (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01FBC00 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0237A78 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02390F0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023A0CC (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025F238 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(_DWORD *Context, _IRP *a2)
{
  _DWORD *v3; // r15
  __int64 v4; // r13
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // r14
  __int64 v10; // rsi
  BOOLEAN v11; // di
  unsigned int v12; // eax
  __int64 v13; // rdx
  PVOID v14; // rcx
  _QWORD *v15; // rsi
  _QWORD *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  PFILE_OBJECT v23; // r13
  BOOLEAN IsFastIoPossible; // al
  __int64 v25; // rax
  __int64 v26; // rcx
  char v27; // al
  int v28; // r8d
  __int64 v29; // rdi
  int v30; // eax
  int v31; // eax
  __int64 v32; // rax
  int v33; // edi
  _QWORD *v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  BOOL v39; // eax
  __int64 v40; // rsi
  _BYTE *v41; // rcx
  __int64 v42; // rsi
  _DWORD *v43; // rdi
  BOOL v44; // eax
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // ecx
  __int64 v49; // rdx
  int v50; // eax
  PFILE_OBJECT v51; // rdi
  int v52; // edx
  int v53; // ecx
  __int64 v54; // rcx
  _QWORD *v55; // rax
  __int64 v56; // r8
  char v57; // al
  _DWORD *v58; // r9
  __int64 v59; // rcx
  int v60; // r9d
  __int64 v61; // r8
  BOOL v62; // eax
  __int64 v63; // rbx
  __int64 v64; // rdi
  int v65; // ecx
  __int64 v66; // r8
  __int64 v67; // rdx
  char v68; // al
  __int64 v69; // rbx
  PIRP v70; // rdi
  _QWORD *v71; // rax
  PIRP v72; // rdi
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 *v75; // rax
  SECTION_OBJECT_POINTERS *v76; // rcx
  int v77; // r8d
  char v78; // cl
  __int64 v79; // r9
  __int64 v80; // r8
  char updated; // al
  int v82; // ecx
  int v83; // r9d
  int v84; // r8d
  int v85; // r8d
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // r10
  int v90; // eax
  int v91; // r8d
  struct _KPROCESS *RequestorProcess; // rax
  __int64 v93; // rbx
  __int64 v94; // rcx
  int v95; // eax
  __int64 v96; // rax
  BOOLEAN CanFileBeTruncated; // al
  __int64 v98; // r8
  int v99; // r8d
  __int64 v100; // rbx
  __int64 v101; // rdi
  int v102; // ecx
  __int64 v103; // r8
  __int64 v104; // rdx
  char v105; // al
  __int64 v106; // rcx
  __int64 v107; // rdx
  volatile signed __int32 *v108; // rax
  __int64 v109; // rdi
  __int64 v110; // rsi
  __int64 v111; // rcx
  int v112; // eax
  int v113; // eax
  __int64 v114; // rcx
  __int64 v115; // rax
  int v116; // eax
  char v117; // dl
  __int64 v118; // rcx
  _DWORD *v119; // rax
  char v120; // r14
  __int64 v121; // rbx
  __int64 v122; // rcx
  int v123; // eax
  __int64 v124; // rax
  __int64 v125; // rdx
  __int64 v126; // rcx
  _QWORD *v127; // rax
  unsigned int v128; // ecx
  int v129; // edi
  __int64 v130; // r10
  __int64 *v131; // rax
  __int64 v132; // rcx
  __int64 v133; // r8
  int v134; // edx
  int v135; // r10d
  _QWORD *v136; // rdi
  int v137; // eax
  BOOL v138; // eax
  int v139; // r8d
  _QWORD *v140; // rax
  int v141; // edx
  __int64 v142; // rcx
  int v143; // r8d
  BOOL v144; // eax
  __int64 v145; // r8
  _QWORD *v146; // rax
  _QWORD *v147; // rdi
  PVOID v148; // rsi
  _QWORD *v149; // rax
  __int64 v150; // rax
  __int64 v151; // r14
  __int64 v152; // rdi
  BOOLEAN v153; // si
  unsigned int v154; // eax
  __int64 v155; // rcx
  unsigned int v156; // edi
  unsigned int v157; // esi
  __int64 v158; // r10
  _QWORD *NextChildScb; // rax
  int v160; // r8d
  int v161; // r9d
  _QWORD *v162; // rcx
  _QWORD *v163; // rdx
  _QWORD *v164; // rcx
  __int64 v165; // rdi
  int v166; // ecx
  __int64 v167; // r8
  __int64 Scb; // rdx
  __int64 v169; // rbx
  int v170; // eax
  int v171; // eax
  __int64 v172; // r14
  __int64 v173; // rdx
  volatile signed __int32 *v174; // rdi
  int v175; // eax
  volatile signed __int32 *MatchingLcbPair; // rax
  int v177; // eax
  __int64 v178; // rdi
  __int64 v179; // rsi
  __int64 v180; // rcx
  __int64 v181; // rax
  bool v182; // zf
  __int64 v183; // rax
  char v184; // al
  int v185; // eax
  __int64 v186; // rax
  __int64 NextParentLcb; // rax
  _QWORD *j; // rcx
  __int64 v189; // rbx
  __int16 v190; // di
  char v191; // al
  _DWORD *v192; // rax
  int v193; // r8d
  int v194; // r8d
  int v195; // eax
  _QWORD *v196; // rcx
  int v197; // r8d
  signed __int64 *v198; // r11
  signed __int64 v199; // rdx
  signed __int64 v200; // r10
  signed __int64 v201; // r9
  __int64 *v202; // rcx
  int v203; // edx
  __int64 v204; // r8
  __int64 v205; // rdx
  __int64 v206; // rcx
  int v207; // eax
  int v208; // r10d
  int v209; // edx
  _OWORD *ActivityIdThread; // rax
  int v211; // edx
  __int64 v212; // rcx
  char v214; // si
  __int64 v215; // r8
  __int64 v216; // rax
  _QWORD *v217; // rax
  int v218; // ecx
  __int64 v219; // r8
  int v220; // eax
  NTSTATUS v221; // ebx
  int PostIrpRoutine; // [rsp+28h] [rbp-480h]
  int PostIrpRoutinea; // [rsp+28h] [rbp-480h]
  int v224; // [rsp+30h] [rbp-478h]
  int v225; // [rsp+30h] [rbp-478h]
  int v226; // [rsp+38h] [rbp-470h]
  int v227; // [rsp+38h] [rbp-470h]
  size_t v228; // [rsp+38h] [rbp-470h]
  int v229; // [rsp+40h] [rbp-468h]
  int v230; // [rsp+40h] [rbp-468h]
  int v231; // [rsp+70h] [rbp-438h]
  char v232; // [rsp+70h] [rbp-438h]
  char v233; // [rsp+70h] [rbp-438h]
  char v234; // [rsp+70h] [rbp-438h]
  char v235; // [rsp+70h] [rbp-438h]
  char v236; // [rsp+70h] [rbp-438h]
  _QWORD *v237; // [rsp+78h] [rbp-430h] BYREF
  __int64 v238; // [rsp+80h] [rbp-428h] BYREF
  _DWORD *v239; // [rsp+88h] [rbp-420h]
  unsigned int v240; // [rsp+90h] [rbp-418h]
  _DWORD v241[3]; // [rsp+94h] [rbp-414h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-408h] BYREF
  char v243; // [rsp+A8h] [rbp-400h]
  __int64 v244; // [rsp+B0h] [rbp-3F8h] BYREF
  _QWORD *v245; // [rsp+B8h] [rbp-3F0h]
  char v246; // [rsp+C0h] [rbp-3E8h]
  __int64 v247; // [rsp+C8h] [rbp-3E0h]
  __int64 v248; // [rsp+D0h] [rbp-3D8h]
  BOOLEAN v249; // [rsp+D8h] [rbp-3D0h]
  BOOLEAN v250; // [rsp+D9h] [rbp-3CFh]
  char v251; // [rsp+DAh] [rbp-3CEh]
  char v252; // [rsp+DBh] [rbp-3CDh]
  __int64 v253; // [rsp+E0h] [rbp-3C8h]
  int v254; // [rsp+E8h] [rbp-3C0h]
  PFILE_OBJECT FileObject; // [rsp+F0h] [rbp-3B8h]
  _QWORD *v256; // [rsp+F8h] [rbp-3B0h]
  bool v257; // [rsp+100h] [rbp-3A8h] BYREF
  char v258; // [rsp+101h] [rbp-3A7h] BYREF
  bool v259; // [rsp+102h] [rbp-3A6h] BYREF
  char v260[5]; // [rsp+103h] [rbp-3A5h] BYREF
  _QWORD *v261; // [rsp+108h] [rbp-3A0h] BYREF
  PIRP Irp; // [rsp+110h] [rbp-398h]
  __int64 Fcb; // [rsp+118h] [rbp-390h]
  int v264; // [rsp+120h] [rbp-388h]
  int v265; // [rsp+124h] [rbp-384h]
  volatile signed __int32 *k; // [rsp+128h] [rbp-380h]
  _QWORD *Lcb; // [rsp+130h] [rbp-378h]
  PLARGE_INTEGER TruncateSize; // [rsp+140h] [rbp-368h]
  _QWORD *v269; // [rsp+148h] [rbp-360h]
  int v270; // [rsp+150h] [rbp-358h]
  int v271; // [rsp+154h] [rbp-354h]
  int v272; // [rsp+158h] [rbp-350h]
  unsigned int i; // [rsp+15Ch] [rbp-34Ch]
  unsigned int v274; // [rsp+160h] [rbp-348h]
  unsigned int v275; // [rsp+164h] [rbp-344h]
  unsigned int v276; // [rsp+168h] [rbp-340h]
  unsigned int v277; // [rsp+16Ch] [rbp-33Ch]
  PVOID v278; // [rsp+170h] [rbp-338h]
  _OWORD v279[6]; // [rsp+180h] [rbp-328h] BYREF
  __int64 v280; // [rsp+1E0h] [rbp-2C8h] BYREF
  __int64 v281; // [rsp+1E8h] [rbp-2C0h] BYREF
  __int64 v282; // [rsp+1F0h] [rbp-2B8h]
  _QWORD Buffer[2]; // [rsp+1F8h] [rbp-2B0h] BYREF
  __int128 v284; // [rsp+208h] [rbp-2A0h] BYREF
  __int128 v285; // [rsp+218h] [rbp-290h] BYREF
  __int128 v286; // [rsp+228h] [rbp-280h] BYREF
  __int64 v287; // [rsp+238h] [rbp-270h]
  _QWORD *v288; // [rsp+240h] [rbp-268h]
  _IRP *v289; // [rsp+248h] [rbp-260h]
  _QWORD v290[5]; // [rsp+250h] [rbp-258h] BYREF
  _QWORD v291[30]; // [rsp+278h] [rbp-230h] BYREF
  __int128 v292; // [rsp+368h] [rbp-140h] BYREF
  __int64 v293[27]; // [rsp+390h] [rbp-118h] BYREF
  __int128 v294; // [rsp+468h] [rbp-40h] BYREF

  v3 = Context;
  v239 = Context;
  Irp = a2;
  v289 = a2;
  v240 = 0;
  v265 = 0;
  *(_QWORD *)&v241[1] = 0LL;
  v238 = 0LL;
  v237 = 0LL;
  FsContext = 0LL;
  v261 = 0LL;
  v244 = 0LL;
  Fcb = 0LL;
  v253 = 0LL;
  v278 = 0LL;
  Lcb = 0LL;
  k = 0LL;
  v256 = 0LL;
  memset(v279, 0, 88);
  TruncateSize = 0LL;
  v281 = 0LL;
  LOBYTE(v241[0]) = 0;
  memset(v293, 0, 0xC0uLL);
  v231 = 12;
  v247 = 2LL;
  *((_QWORD *)a2 + 7) = 2LL;
  v293[1] = (__int64)&v293[4];
  v293[3] = (__int64)&v293[7];
  LODWORD(v293[0]) = 1572864;
  LODWORD(v293[2]) = 3407872;
  v4 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = (PFILE_OBJECT)v4;
  v248 = v4;
  v254 = NtfsDecodeFileObject((int)v3, v4, (__int64)&v241[1], &v238, (__int64)&v237, (__int64)&FsContext, 0);
  if ( ((v254 - 1) & 0xFFFFFFFB) != 0 )
  {
    v6 = *(_QWORD *)(v4 + 40);
    if ( v6 != v237[34] + 16LL
      && *((_DWORD *)v237 + 60) == 128
      && (*(_QWORD *)(v6 + 40)
       || (v216 = v237[64]) != 0 && (v217 = *(_QWORD **)(v216 + 112)) != 0LL && v6 == *v217 + 16LL) )
    {
      BYTE2(v231) = 64;
    }
    BYTE1(v231) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    v3[66] = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C0096350 & 0x10000000) != 0 )
    {
      LOBYTE(v231) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v231) = 0;
    }
    v7 = *(_QWORD *)&v241[1];
    if ( v254 == 4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)&v241[1] + 4LL) & 2) == 0
        || (*(_QWORD *)(*(_QWORD *)&v241[1] + 1472LL) & 0xFFFFFFFFFFFFFFFEuLL) != v4 )
      {
        goto LABEL_7;
      }
      if ( (v3[2] & 0x200) != 0 )
      {
        NtfsAcquireCheckpointSynchronization((__int64)v3, *(__int64 *)&v241[1], 18);
        LOBYTE(v231) = v231 | 1;
        v7 = *(_QWORD *)&v241[1];
      }
    }
    else if ( (v3[2] & 0x100) == 0 )
    {
LABEL_7:
      LOBYTE(v5) = 1;
      NtfsAcquireSharedVcb(v3, *(_QWORD *)&v241[1], v5);
LABEL_8:
      v8 = *(_DWORD *)(*(_QWORD *)&v241[1] + 4LL);
      v9 = v238;
      if ( (v8 & 0x8000823) == 1 && (*(_DWORD *)(v238 + 4) & 0x80u) == 0 )
      {
        BYTE2(v231) |= 8u;
        v8 = *(_DWORD *)(*(_QWORD *)&v241[1] + 4LL);
      }
      if ( (v8 & 0x2000020) != 0 || (*(_DWORD *)(v238 + 4) & 0x8000000) != 0 )
      {
        BYTE2(v231) |= 0x10u;
        v8 = *(_DWORD *)(*(_QWORD *)&v241[1] + 4LL);
      }
      if ( (v8 & 0x4000000) != 0 )
        BYTE1(v231) |= 8u;
      if ( *(_QWORD *)(v238 + 112) )
      {
        v10 = 0LL;
        v11 = 0;
        v249 = 0;
        if ( *(_WORD *)v238 == 1794 )
        {
          v10 = v238;
        }
        else if ( *(_QWORD *)(v238 + 16) )
        {
          v10 = *(_QWORD *)(v238 + 168);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v10 + 16) & 0x200) == 0
            || (v3[3] & 0x40000000) != 0
            || (*(_DWORD *)(*((_QWORD *)v3 + 17) + 12LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 96) + 2168LL)) )
          {
            if ( v11 )
            {
              v12 = 0;
              v274 = 0;
              while ( v12 < 2 )
              {
                v13 = *(_QWORD *)&v3[2 * v12 + 10];
                if ( !v13 || v13 == v9 )
                {
                  *(_QWORD *)&v3[2 * v12 + 10] = v9;
                  goto LABEL_24;
                }
                v274 = ++v12;
              }
              goto LABEL_24;
            }
          }
          else
          {
            if ( v11 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
              v249 = 0;
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v10 + 96) + 9712LL), Executive, 0, 0, 0LL);
          }
          v11 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 112), 1u);
          v249 = v11;
          if ( !v11 )
            goto LABEL_24;
        }
      }
      NtfsAcquireExclusiveFcb((__int64)v3, v237[21], (__int64)v237, 8);
      if ( *(_QWORD *)(v238 + 112) )
      {
        NtfsReleaseFcbEx((__int64)v3, v237[21], 0);
        v151 = v238;
        v152 = 0LL;
        v153 = 0;
        v250 = 0;
        if ( *(_WORD *)v238 == 1794 )
        {
          v152 = v238;
        }
        else if ( *(_QWORD *)(v238 + 16) )
        {
          v152 = *(_QWORD *)(v238 + 168);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v152 + 16) & 0x200) == 0
            || (v3[3] & 0x40000000) != 0
            || (*(_DWORD *)(*((_QWORD *)v3 + 17) + 12LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v152 + 96) + 2168LL)) )
          {
            if ( v153 )
            {
              v154 = 0;
              for ( i = 0; ; i = v154 )
              {
                if ( v154 >= 2 )
                  goto LABEL_24;
                v155 = *(_QWORD *)&v3[2 * v154 + 10];
                if ( !v155 || v155 == v151 )
                  break;
                ++v154;
              }
              *(_QWORD *)&v3[2 * v154 + 10] = v151;
LABEL_24:
              NtfsAcquireExclusiveFcb((__int64)v3, v237[21], (__int64)v237, 8);
              break;
            }
          }
          else
          {
            if ( v153 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v152 + 112));
              v250 = 0;
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v152 + 96) + 9712LL), Executive, 0, 0, 0LL);
          }
          v153 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v152 + 112), 1u);
          v250 = v153;
          if ( !v153 )
            goto LABEL_24;
        }
      }
      v14 = FsContext;
      if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
        --*((_DWORD *)v237 + 108);
        v14 = FsContext;
        v3 = v239;
      }
      if ( (*((_DWORD *)v14 + 2) & 0x8000) != 0 )
      {
        --*((_DWORD *)v237 + 132);
        if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFF7FFF);
        v3 = v239;
        v14 = FsContext;
      }
      v15 = (_QWORD *)*((_QWORD *)v14 + 9);
      v245 = v15;
      v16 = v15;
      v269 = v15;
      v261 = v15;
      if ( v15 )
      {
        if ( (*((_DWORD *)v15 + 1) & 2) != 0 )
        {
          v245 = 0LL;
          v261 = 0LL;
          if ( (*((_DWORD *)v14 + 1) & 0x40000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)v14 + 1, 0xFFFBFFFF);
          v14 = FsContext;
          v15 = v245;
          v16 = v269;
          v3 = v239;
        }
        else
        {
          v17 = v15[3];
          v244 = v17;
          if ( v17 )
            Fcb = *(_QWORD *)(v17 + 168);
        }
      }
      if ( (*((_DWORD *)v14 + 1) & 0x100) != 0 && v254 == 2 )
      {
        TxfUnmarkObjectAsClfsLog(v237, v14);
        v14 = FsContext;
      }
      if ( (*((_DWORD *)v14 + 2) & 0x200) != 0 )
      {
        v156 = 0;
        v275 = 0;
        v272 = 0;
        v157 = 0;
        v276 = 0;
        v271 = 0;
        v158 = 0LL;
        *(_DWORD *)(v238 + 4) &= ~0x40000000u;
        if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFDFF);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v241[1] + 272LL));
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v238, v158, 1);
          v158 = (__int64)NextChildScb;
          if ( !NextChildScb )
            break;
          v160 = 0;
          v272 = 0;
          v161 = 0;
          v271 = 0;
          v162 = (_QWORD *)NextChildScb[58];
          v163 = 0LL;
          if ( v162 != NextChildScb + 58 )
            v163 = v162 - 5;
          while ( v163 )
          {
            if ( (v163[1] & 4) == 0 )
              v272 = --v160;
            if ( (*((_DWORD *)v163 + 1) & 0x80000) == 0 && !*(_WORD *)(v163[14] + 75LL) )
              v271 = ++v161;
            v164 = (_QWORD *)v163[5];
            v163 = 0LL;
            if ( NextChildScb + 58 != v164 )
              v163 = v164 - 5;
          }
          v156 += v160;
          v275 = v156;
          v157 += v161;
          v276 = v157;
        }
        _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v241[1] + 268LL), v156);
        _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v241[1] + 264LL), v157);
        v14 = FsContext;
        v15 = v245;
        v16 = v269;
        v3 = v239;
      }
      if ( (v231 & 0x80000) == 0 )
        goto LABEL_652;
      v18 = *((_QWORD *)v14 + 10);
      if ( !v18 || (*(_DWORD *)(v18 + 4) & 2) != 0 )
        goto LABEL_36;
      v240 = TxfSetupTransactionContextFromCcb((__int64)v3, v4, *(_DWORD *)(*((_QWORD *)v14 + 10) + 36LL) == 0, 1, 0LL);
      if ( (v240 & 0x80000000) != 0 )
      {
        v261 = 0LL;
        HIBYTE(v231) = 32;
        if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
        if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        {
          v15 = v245;
        }
        else
        {
          v172 = *(_QWORD *)(v238 + 320);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v172 + 136), 1u);
          v253 = v172;
          v173 = *(_QWORD *)(v172 + 24);
          if ( v173
            && *(_QWORD *)(v173 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
            && (*(_DWORD *)(v172 + 4) & 0x2000000) == 0 )
          {
            HIBYTE(v231) = 40;
            v174 = (volatile signed __int32 *)v245;
            if ( v245 )
            {
              v175 = *((_DWORD *)v245 + 1);
              if ( (v175 & 2) == 0 )
              {
                if ( (v175 & 1) != 0
                  || (*(_BYTE *)(v245[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v245[6] + 4LL) & 0x20) != 0 )
                {
                  MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair(v245);
                  ++*(_WORD *)(v238 + 188);
                  ++*(_DWORD *)(v172 + 20);
                  if ( MatchingLcbPair && (MatchingLcbPair[1] & 1) != 0 )
                    _InterlockedAnd(MatchingLcbPair + 1, 0xFFFFFFFE);
                  if ( (v174[1] & 1) != 0 )
                    _InterlockedAnd(v174 + 1, 0xFFFFFFFE);
                  if ( (*(_BYTE *)(v245[24] + 65LL) & 3) != 0 )
                    *(_DWORD *)(v238 + 4) &= ~0x20u;
                }
                if ( (*(_DWORD *)(*(_QWORD *)(v238 + 320) + 4LL) & 0x800) == 0 )
                  HIBYTE(v231) = 44;
              }
            }
            v15 = 0LL;
            v245 = 0LL;
          }
          else
          {
            v15 = v245;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v172 + 136));
          v253 = 0LL;
        }
        v240 = 0;
        v253 = 0LL;
        v3 = v239;
        goto LABEL_36;
      }
      if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
      {
LABEL_36:
        v19 = (__int64)v237;
        goto LABEL_37;
      }
      HIBYTE(v231) = 2;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL), 1u);
      v115 = *(_QWORD *)(v238 + 320);
      v253 = v115;
      if ( !v16 )
      {
        if ( *(_WORD *)(v115 + 144) == 1 && (*(_DWORD *)(v115 + 4) & 0x800) != 0 )
        {
          v284 = 0LL;
          HIBYTE(v231) = 18;
          memset(v279, 0, 0x58uLL);
          LOBYTE(v231) = v231 | 0x10;
          if ( !NtfsLookupInFileRecord(
                  (__int64)v3,
                  v238,
                  (_DWORD *)(v238 + 8),
                  0x30u,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v279) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 460128, 0, v238 + 8, v238, 0);
            NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070560LL);
            v169 = (__int64)v239;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v239, 3221225730LL, 460128LL);
            NtfsRaiseStatusInternal(v169, -1073741566, v238 + 8, v238, 460128LL);
          }
          v165 = *(_QWORD *)&v279[0] + *(unsigned __int16 *)(*(_QWORD *)&v279[0] + 20LL);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL));
          v253 = 0LL;
          v166 = *(_DWORD *)(v238 + 8);
          if ( v166 == 5 || (v167 = *(_QWORD *)(v238 + 312), *(_DWORD *)(v167 + 88) == v166) )
            v167 = *(_QWORD *)(*(_QWORD *)(v238 + 96) + 6296LL);
          Fcb = NtfsCreateFcb((_DWORD)v3, v241[1], v167, *(_QWORD *)v165, 66, 0LL);
          Scb = NtfsCreateScb((_DWORD)v3, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
          v244 = Scb;
          if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
          {
            NtfsSnapshotScb((__int64)v3, Scb);
            Scb = v244;
          }
          *((_QWORD *)&v284 + 1) = v165 + 66;
          LOWORD(v284) = 2 * *(unsigned __int8 *)(v165 + 64);
          WORD1(v284) = v284;
          Lcb = NtfsCreateLcb((__int64)v3, Scb, v238, (const void **)&v284, *(_BYTE *)(v165 + 65), 0LL);
          LOBYTE(v241[0]) = 1;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL), 1u);
          v253 = *(_QWORD *)(v238 + 320);
        }
LABEL_512:
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL));
        v253 = 0LL;
        if ( (v231 & 0x10000000) != 0 )
        {
          v129 = 18;
          v270 = 18;
          v287 = 0LL;
          if ( LOBYTE(v241[0]) )
          {
            v129 = 22;
            v270 = 22;
          }
          if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
            v270 = v129 | 1;
          LOBYTE(v293[23]) = 0;
          v130 = v237[21];
          if ( *(_WORD *)(v130 + 190) == 1 )
          {
            NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v130, -2147483136, 0, 0LL, 0LL, 0LL);
          }
          else
          {
            v132 = 0LL;
            if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
              v132 = Lcb[24];
            NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v130, -2147418112, 0, 0LL, 0LL, v132);
            NtfsUpdateFileTimestampsForChange(v237[21], FsContext, 0LL);
          }
          if ( *(int *)(*(_QWORD *)&v241[1] + 4LL) < 0 || (*(_DWORD *)(v4 + 80) & 0x20000) != 0 )
            v131 = 0LL;
          else
            v131 = &v293[14];
          TxfDeleteFile((int)v3, 0LL, (__int64)v293, (__int64)v131);
          *(_DWORD *)(*(_QWORD *)(v238 + 320) + 4LL) &= ~0x800u;
          v134 = v240;
          if ( v240 )
          {
            if ( v240 == -1073741608 )
            {
              if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                v134 = -1072037844;
              v240 = v134;
            }
            TxfRaiseAndAbortAtTopLevelPriv(
              (__int64)v3,
              0LL,
              0,
              0,
              0,
              v134,
              (__int64)"NtfsCommonCleanup",
              (__int64)"Cleanup.c",
              247);
          }
          NtfsUpdateFcbTimestamps(Fcb, 2684354576LL, v133);
          if ( !v240 )
          {
            v135 = v241[1];
            if ( *(int *)(*(_QWORD *)&v241[1] + 4LL) >= 0 && (*(_DWORD *)(v4 + 80) & 0x20000) == 0 )
            {
              v136 = Lcb;
              NtfsGetTunneledData(v3, v238, *(unsigned __int8 *)(Lcb[24] + 65LL), &v293[14]);
              if ( FsContext )
                v137 = *((_DWORD *)FsContext + 1);
              else
                v137 = 0;
              v138 = (v137 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v244 + 168) + 16LL) & 0x400) != 0;
              FsRtlAddToTunnelCacheEx(
                *(_QWORD *)&v241[1] + 4728LL,
                *(_QWORD *)(*(_QWORD *)(v244 + 168) + 8LL),
                v293,
                &v293[2],
                v138 | *(_BYTE *)(v136[24] + 65LL) & 2,
                80,
                &v293[14]);
              v135 = v241[1];
            }
            v19 = (__int64)v237;
            if ( (v231 & 0x2000) != 0 || *(_WORD *)v237 == 1796 )
            {
LABEL_514:
              if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                && ((*(_DWORD *)(*(_QWORD *)(v238 + 320) + 4LL) & 0x800) != 0 || (v231 & 0x10000000) != 0) )
              {
                if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                v15 = v245;
                v3 = v239;
              }
              else
              {
                if ( *(_DWORD *)(v19 + 240) != 128 )
                  goto LABEL_537;
                if ( !*(_WORD *)(v19 + 248) )
                  goto LABEL_537;
                v118 = *(_QWORD *)(v19 + 512);
                if ( *(_DWORD *)(v118 + 36) != 1 )
                  goto LABEL_537;
                v119 = (_DWORD *)TxfCurrentWritableVersion(v118, 0, 1);
                v278 = v119;
                if ( v119 && (v119[2] & 4) == 0 )
                {
                  v19 = (__int64)v237;
                  if ( (*(_DWORD *)(v237[64] + 24LL) & 1) != 0
                    || (v237[23] & 2) == 0 && (*((_DWORD *)FsContext + 1) & 0x40000) == 0 )
                  {
                    goto LABEL_537;
                  }
                  v120 = v231;
                  if ( (v231 & 0x10) != 0 )
                  {
                    NtfsCleanupAttributeContext(v3, v279);
                    v120 = v231;
                    v19 = (__int64)v237;
                  }
                  memset(v279, 0, 0x58uLL);
                  LOBYTE(v231) = v120 | 0x10;
                  if ( !NtfsLookupInFileRecord(
                          (__int64)v3,
                          *(_QWORD *)(v19 + 168),
                          (_DWORD *)(*(_QWORD *)(v19 + 168) + 8LL),
                          *(_DWORD *)(v19 + 240),
                          (PCUNICODE_STRING)(v19 + 248),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v279)
                    && (v237[62] & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 460702, 0, v237[21] + 8LL, v237[21], 0);
                    NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA90007079ELL);
                    v121 = (__int64)v239;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v239, 3221225730LL, 460702LL);
                    NtfsRaiseStatusInternal(v121, -1073741566, v237[21] + 8, v237[21], 460702LL);
                  }
                  TxfOverwriteAttribute((__int64)v3, (__int64)v237, v279, 1);
                  BYTE2(v231) |= 0x80u;
                }
              }
              v19 = (__int64)v237;
LABEL_537:
              if ( !v278 )
              {
LABEL_37:
                if ( (v231 & 0x100000) != 0 )
                  goto LABEL_43;
                if ( NtfsIsFileStillValid(v238) )
                {
                  v20 = *((_DWORD *)FsContext + 1);
                  if ( (v20 & 0x40000) == 0 )
                  {
LABEL_40:
                    v19 = (__int64)v237;
                    if ( (v231 & 0x200000) != 0 )
                    {
                      if ( (v113 = *((_DWORD *)v237 + 60), v113 == 128) && *(_WORD *)v237 == 1797
                        || v113 == 160
                        && *((_WORD *)v237 + 124) == 8
                        && *(_QWORD *)v237[32] == 0x30003300490024LL
                        && (unsigned __int16)(*(_WORD *)v237 - 1795) <= 1u )
                      {
                        v240 = FsRtlCheckOplockEx(
                                 (POPLOCK)v237 + 11,
                                 Irp,
                                 0x20u,
                                 v3,
                                 NtfsOplockComplete,
                                 (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                        if ( v240 == 259 )
                        {
                          Irp = 0LL;
                          v43 = 0LL;
                          v239 = 0LL;
                          v47 = 871LL;
                          v240 = 871;
                          v23 = FileObject;
LABEL_1038:
                          if ( (_DWORD)v47 != 871 )
                          {
                            if ( (v231 & 0x200) != 0 && (*(_DWORD *)(v238 + 4) & 0x40) != 0 )
                            {
                              v214 = 0;
                              ExAcquirePushLockExclusiveEx(*(_QWORD *)&v241[1] + 656LL, 0LL);
                              if ( (*(_DWORD *)(v238 + 4) & 0x40) != 0 )
                              {
                                Buffer[1] = 0LL;
                                Buffer[0] = *(_QWORD *)(v238 + 8);
                                RtlDeleteElementGenericTableAvl(
                                  (PRTL_AVL_TABLE)(*(_QWORD *)(v238 + 96) + 1344LL),
                                  Buffer);
                                *(_DWORD *)(v238 + 4) &= ~0x40u;
                                v214 = 1;
                              }
                              ExReleasePushLockEx(*(_QWORD *)&v241[1] + 656LL, 0LL);
                              if ( v214 )
                              {
                                LOBYTE(v215) = 1;
                                NtfsDereferenceMftView(*(_QWORD *)(v238 + 96), v238 + 8, v215);
                              }
                            }
                            v212 = *((_QWORD *)FsContext + 10);
                            if ( v212 )
                              *(_DWORD *)(v212 + 4) &= ~0x40u;
                            if ( v253 )
                              ExReleaseResourceLite(*(PERESOURCE *)(v253 + 136));
                            if ( (v231 & 0x1000) != 0 )
                            {
                              ExReleasePushLockEx(*(_QWORD *)&v241[1] + 656LL, 0LL);
                              BYTE1(v231) &= ~0x10u;
                            }
                            if ( (v231 & 2) != 0 )
                              NtfsReleaseFcbEx(
                                (__int64)v43,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v241[1] + 160LL) + 168LL),
                                0);
                            NtfsReleaseVcb((__int64)v43, *(__int64 *)&v241[1]);
                            if ( (v231 & 1) != 0 )
                            {
                              NtfsReleaseCheckpointSynchronization((__int64)v43, *(__int64 *)&v241[1], 18);
                              LOBYTE(v231) = v231 & 0xFE;
                            }
                            if ( (v231 & 0x10) != 0 )
                              NtfsCleanupAttributeContext(v43, v279);
                            if ( (v231 & 0x20000) != 0 )
                            {
                              NtfsReleaseFcbEx((__int64)v43, v237[21], 0);
                              FsRtlNotifyVolumeEvent(v23, 5u);
                            }
                            v47 = v240;
                          }
                          if ( (__int64 *)v293[3] != &v293[7] )
                          {
                            ExFreePoolWithTag((PVOID)v293[3], 0);
                            v47 = v240;
                          }
                          if ( (v231 & 0x80u) != 0 )
                          {
                            _InterlockedDecrement(k + 49);
                            v47 = v240;
                            v43 = v239;
                          }
                          if ( (v231 & 0x800) == 0 || (int)v47 < 0 )
                            goto LABEL_1060;
                          if ( (_DWORD)v47 == 871 )
                            return (unsigned int)v47;
                          if ( v254 == 4
                            || (v231 & 0x80000) == 0
                            || (v231 & 0x100000) != 0
                            || (v231 & 0x100) == 0
                            && (v231 & 0x400) == 0
                            && (v231 & 0x4000) == 0
                            && (*((_WORD *)FsContext + 52) & 0x912) == 0 )
                          {
LABEL_1060:
                            if ( (_DWORD)v47 != 871 )
                            {
                              NtfsCompleteCleanupRequest(v43, Irp, v47);
                              LODWORD(v47) = v240;
                            }
                            return (unsigned int)v47;
                          }
                          v218 = v240;
                          if ( !NtfsStatusDebugFlags
                            || v240 == 294
                            || !v240
                            || v240 - 298 <= 1
                            || v240 >= 0xFFFFFFED
                            || v240 == -1073741608
                            || v240 == -1073741802
                            || v240 + 2147483643 <= 1
                            || v240 == 259 )
                          {
                            v43 = v239;
                          }
                          else
                          {
                            v43 = v239;
                            NtfsStatusTraceAndDebugInternal((__int64)v239, v240, 464842LL);
                            v218 = v240;
                          }
                          LOBYTE(v45) = 1;
                          NtfsExtendedCompleteRequestInternal((__int64)v43, 0LL, v218, v45, 1);
                          LOBYTE(v219) = 9;
                          v220 = NtfsIoCallSelf(
                                   0LL,
                                   (__int64)v23,
                                   v219,
                                   (*(_DWORD *)(*(_QWORD *)&v241[1] + 24LL) & 0x100) != 0 ? 3 : 0);
                          v221 = v220;
                          if ( v220 != -1073741533 )
                          {
                            if ( v220 == -1073741643
                              || (unsigned int)(v220 + 1073741662) <= 1
                              || (unsigned int)(v220 + 1073741806) <= 2
                              || v220 == -2147483626 )
                            {
                              if ( v220 < 0 )
                              {
LABEL_1115:
                                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v238 + 104) + 8LL));
                                IoRaiseInformationalHardError(
                                  v221,
                                  (PUNICODE_STRING)FsContext + 1,
                                  *((PKTHREAD *)Irp + 19));
                                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v238 + 104) + 8LL));
                              }
                            }
                            else if ( v220 < 0 )
                            {
                              v221 = -1073700734;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(0LL, 3221266562LL, 464879LL);
                              v43 = v239;
                              goto LABEL_1115;
                            }
                          }
                          v47 = v240;
                          goto LABEL_1060;
                        }
                        v19 = (__int64)v237;
                      }
                    }
                    if ( *(_WORD *)(v238 + 188) || *(_DWORD *)(v238 + 20) != 1 )
                    {
                      if ( (*(_DWORD *)(v19 + 184) & 2) != 0 )
                      {
                        v181 = *(_QWORD *)(v238 + 320);
                        if ( v181 && (*(_DWORD *)(v181 + 4) & 1) != 0 )
                        {
                          if ( (v231 & 0x10000000) == 0
                            && (v231 & 0x2000000) != 0
                            && *(_DWORD *)(*(_QWORD *)(v19 + 512) + 36LL) == 1 )
                          {
                            BYTE1(v231) |= 4u;
                          }
                        }
                        else if ( *(_DWORD *)(v19 + 192) == 1 && (*(_DWORD *)(v19 + 496) & 0x200000) == 0 )
                        {
                          BYTE1(v231) |= 4u;
                        }
                      }
                    }
                    else
                    {
                      BYTE1(v231) |= 1u;
                    }
LABEL_43:
                    v21 = 1024LL;
                    v282 = v253;
                    if ( v254 == 2 )
                    {
                      if ( (*(_DWORD *)(v19 + 184) & 0x20) == 0 && (v231 & 0x80000) != 0 && (v231 & 0x100000) == 0 )
                      {
                        if ( NtfsIsFileStillValid(*(_QWORD *)(v19 + 168)) )
                          NtfsUpdateScbFromAttribute(v3, v237, 0LL);
                        v19 = (__int64)v237;
                      }
                      NtfsSnapshotScb((__int64)v3, v19);
                      v21 = (__int64)v237;
                      v22 = *((_DWORD *)v237 + 60);
                      if ( v22 == 128 && *(_WORD *)v237 == 1797
                        || v22 == 160
                        && *((_WORD *)v237 + 124) == 8
                        && *(_QWORD *)v237[32] == 0x30003300490024LL
                        && (unsigned __int16)(*(_WORD *)v237 - 1795) <= 1u )
                      {
                        v291[0] = v3;
                        v291[1] = Irp;
                        v291[2] = v237 + 11;
                        v291[3] = v237;
                        v291[4] = 9LL;
                        FsRtlCheckOplockEx2(
                          v237 + 11,
                          Irp,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          -2400000000LL,
                          v291,
                          NtfsFsRtlOplockNotifyCallback);
                        v21 = (__int64)v237;
                      }
                      if ( *(_WORD *)v21 == 1797 && *(_QWORD *)(v21 + 552) )
                      {
                        RequestorProcess = IoGetRequestorProcess(Irp);
                        v23 = FileObject;
                        FsRtlFastUnlockAll((PFILE_LOCK)v237[69], FileObject, RequestorProcess, 0LL);
                        v21 = (__int64)v237;
                      }
                      else
                      {
                        v23 = FileObject;
                      }
                      if ( (*(_DWORD *)(*(_QWORD *)(v21 + 176) + 4LL) & 0x4000005) == 1
                        && *(_WORD *)v21 == 1797
                        && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v21 + 88)),
                            v21 = (__int64)v237,
                            IsFastIoPossible) )
                      {
                        if ( *((_DWORD *)v237 + 109)
                          || (v25 = v237[69]) != 0 && *(_BYTE *)(v25 + 16)
                          || (v26 = v237[22], (*(_DWORD *)(v26 + 4) & 0x2000000) != 0)
                          || (v237[62] & 0x4000000) != 0
                          || v237[64]
                          || *(_QWORD *)(v26 + 40) )
                        {
                          v27 = 2;
                        }
                        else
                        {
                          v27 = 1;
                        }
                      }
                      else
                      {
                        v27 = 0;
                      }
                      *(_BYTE *)(v21 + 5) = v27;
                      if ( (v231 & 0x80000) == 0 || (v231 & 0x100000) != 0 || !NtfsIsFileStillValid(v238) )
                      {
                        *((_DWORD *)v23 + 20) |= 0x4000u;
                        if ( (v231 & 0x80000) == 0 || !NtfsIsFileStillValid(v238) )
                          TruncateSize = &NtfsLarge0;
                        goto LABEL_186;
                      }
                      NtfsUpdateScbFromFileObject((__int64)v23, (__int64)v237, 1);
                      *((_DWORD *)v23 + 20) |= 0x4000u;
                      if ( v240 )
                      {
LABEL_186:
                        v29 = (__int64)v237;
                        goto LABEL_87;
                      }
                      if ( !v15
                        || ((v28 = *((_DWORD *)v15 + 1), (v28 & 1) != 0)
                         || (*(_BYTE *)(v15[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v15[6] + 4LL) & 0x20) != 0)
                        && *((_DWORD *)v15 + 47) == 1 )
                      {
                        if ( (v231 & 0x100) != 0 && (*(_DWORD *)(v238 + 4) & 0x8000) != 0 )
                        {
                          NtfsPostSpecial((_DWORD)v3, v241[1], (unsigned int)NtfsDeleteUsnSpecial, v241[1] + 2144, 13);
                          BYTE1(v231) &= ~1u;
                          ++*(_WORD *)(v238 + 188);
                          *(_DWORD *)(v238 + 4) &= ~0x20u;
                          if ( v15 )
                          {
                            if ( (*((_DWORD *)v15 + 1) & 1) != 0 )
                              _InterlockedAnd((volatile signed __int32 *)v15 + 1, 0xFFFFFFFE);
                            v3 = v239;
                          }
                          else
                          {
                            while ( 1 )
                            {
                              NextParentLcb = NtfsGetNextParentLcb((__int64)v3, v238, (__int64)v15);
                              v245 = (_QWORD *)NextParentLcb;
                              if ( !NextParentLcb )
                                break;
                              if ( (*(_DWORD *)(NextParentLcb + 4) & 1) != 0 )
                                _InterlockedAnd((volatile signed __int32 *)(NextParentLcb + 4), 0xFFFFFFFE);
                              v15 = v245;
                              v3 = v239;
                            }
                          }
                          goto LABEL_70;
                        }
                        if ( (v231 & 0x100) != 0 )
                        {
                          if ( v15 )
                          {
                            v256 = v15;
                          }
                          else
                          {
                            for ( j = *(_QWORD **)(v238 + 48); ; j = (_QWORD *)*j )
                            {
                              v288 = j;
                              if ( j == (_QWORD *)(v238 + 48) )
                                break;
                              v256 = j - 7;
                              if ( (*((_DWORD *)j - 13) & 2) == 0 )
                              {
                                v56 = *(j - 4);
                                v244 = v56;
                                if ( v56 )
                                  Fcb = *(_QWORD *)(v56 + 168);
                                goto LABEL_234;
                              }
                            }
                          }
                          v56 = v244;
LABEL_234:
                          if ( v56 )
                          {
                            v57 = v231;
                          }
                          else
                          {
                            v286 = 0LL;
                            memset(v279, 0, 0x58uLL);
                            v232 = v231 | 0x10;
                            v256 = 0LL;
                            if ( !NtfsLookupInFileRecord(
                                    (__int64)v3,
                                    v238,
                                    (_DWORD *)(v238 + 8),
                                    0x30u,
                                    0LL,
                                    0LL,
                                    0,
                                    0LL,
                                    0,
                                    (__int64)v279) )
                            {
                              NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 462100, 0, v238 + 8, v238, 0);
                              NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D14LL);
                              v63 = (__int64)v239;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal((__int64)v239, 3221225730LL, 462100LL);
                              NtfsRaiseStatusInternal(v63, -1073741566, v238 + 8, v238, 462100LL);
                            }
                            v64 = *(_QWORD *)&v279[0] + *(unsigned __int16 *)(*(_QWORD *)&v279[0] + 20LL);
                            v65 = *(_DWORD *)(v238 + 8);
                            if ( v65 == 5 || (v66 = *(_QWORD *)(v238 + 312), *(_DWORD *)(v66 + 88) == v65) )
                              v66 = *(_QWORD *)(*(_QWORD *)(v238 + 96) + 6296LL);
                            Fcb = NtfsCreateFcb((_DWORD)v3, v241[1], v66, *(_QWORD *)v64, 66, 0LL);
                            v67 = NtfsCreateScb((_DWORD)v3, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                            v244 = v67;
                            if ( (*(_DWORD *)(v67 + 184) & 0x200) != 0 )
                            {
                              NtfsSnapshotScb((__int64)v3, v67);
                              v67 = v244;
                            }
                            *((_QWORD *)&v286 + 1) = v64 + 66;
                            LOWORD(v286) = 2 * *(unsigned __int8 *)(v64 + 64);
                            WORD1(v286) = v286;
                            NtfsCreateLcb((__int64)v3, v67, v238, (const void **)&v286, *(_BYTE *)(v64 + 65), 0LL);
                            LOBYTE(v241[0]) = 1;
                            NtfsCleanupAttributeContext(v3, v279);
                            v57 = v232 & 0xEF;
                            v56 = v244;
                          }
                          LOBYTE(v231) = v57 & 0xFB;
                          LOBYTE(v293[23]) = 0;
                          if ( (v231 & 0x2000) == 0
                            && v56
                            && *((_QWORD *)FsContext + 9)
                            && (*((_DWORD *)v23 + 20) & 0x20000) == 0
                            && *(_DWORD *)(*(_QWORD *)&v241[1] + 4LL) >= 0 )
                          {
                            NtfsDeleteFile((_DWORD)v3, (__int64)v293, (__int64)&v293[14]);
                            NtfsGetTunneledData(
                              v3,
                              v238,
                              *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                              &v293[14]);
                            v62 = (*((_DWORD *)FsContext + 1) & 0x4000000) == 0
                               && (*(_DWORD *)(*(_QWORD *)(v244 + 168) + 16LL) & 0x400) != 0;
                            FsRtlAddToTunnelCacheEx(
                              *(_QWORD *)&v241[1] + 4728LL,
                              *(_QWORD *)(*(_QWORD *)(v244 + 168) + 8LL),
                              v293,
                              &v293[2],
                              (BYTE1(v293[23]) != 0 ? 2 : 0) | v62,
                              80,
                              &v293[14]);
                          }
                          else
                          {
                            NtfsDeleteFile((_DWORD)v3, (__int64)v293, 0LL);
                          }
                          --*(_WORD *)(v238 + 190);
                          LOBYTE(v231) = v231 | 0x20;
                          v256 = 0LL;
                          if ( !v240 )
                          {
                            v68 = BYTE1(v231);
                            if ( (v231 & 0x2000) == 0 )
                            {
                              NtfsReportDirNotify(
                                (_DWORD)v3,
                                *((_QWORD *)FsContext + 9),
                                v241[1],
                                (_DWORD)FsContext + 16,
                                *((unsigned __int16 *)FsContext + 16),
                                0LL,
                                1,
                                2,
                                Fcb,
                                0LL);
                              v68 = BYTE1(v231);
                            }
                            BYTE1(v231) = v68 | 2;
                            if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                            TruncateSize = &NtfsLarge0;
                            v3 = v239;
                          }
LABEL_70:
                          v29 = (__int64)v237;
                          if ( *((_DWORD *)v237 + 48) != 1 && (v231 & 0x800000) == 0 || !*(_WORD *)(v238 + 188) || v240 )
                            goto LABEL_77;
                          if ( (v231 & 0x400) == 0 && (v231 & 0x800000) == 0 )
                          {
                            if ( *((_DWORD *)v237 + 60) && (v237[23] & 4) != 0 )
                            {
                              if ( (v231 & 0x40000000) == 0
                                && (v231 & 0x4000) == 0
                                && (*(_DWORD *)(v238 + 4) & 0x100) == 0 )
                              {
                                NtfsPrepareForUpdateDuplicate(
                                  (_DWORD)v3,
                                  v238,
                                  (unsigned int)&v261,
                                  (unsigned int)&v244,
                                  1,
                                  0);
                                v29 = (__int64)v237;
                              }
                              if ( (*(_DWORD *)(v29 + 184) & 8) != 0 )
                              {
                                memset(v279, 0, 0x58uLL);
                                LOBYTE(v231) = v231 | 0x10;
                                if ( !NtfsLookupInFileRecord(
                                        (__int64)v3,
                                        *(_QWORD *)(v29 + 168),
                                        (_DWORD *)(*(_QWORD *)(v29 + 168) + 8LL),
                                        *(_DWORD *)(v29 + 240),
                                        (PCUNICODE_STRING)(v29 + 248),
                                        0LL,
                                        0,
                                        0LL,
                                        0,
                                        (__int64)v279)
                                  && (v237[62] & 4) == 0 )
                                {
                                  NtfsAttachCorruption_BadOrOrphanFRS(
                                    (_DWORD)v3,
                                    2,
                                    462913,
                                    0,
                                    v237[21] + 8LL,
                                    v237[21],
                                    0);
                                  NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900071041LL);
                                  v93 = (__int64)v239;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal((__int64)v239, 3221225730LL, 462913LL);
                                  NtfsRaiseStatusInternal(v93, -1073741566, v237[21] + 8, v237[21], 462913LL);
                                }
                                LOBYTE(v230) = 0;
                                LOBYTE(v227) = 0;
                                LOBYTE(v225) = 1;
                                LOBYTE(PostIrpRoutinea) = 1;
                                NtfsChangeAttributeValue(
                                  v3,
                                  v238,
                                  *((unsigned int *)v237 + 8),
                                  0LL,
                                  0,
                                  PostIrpRoutinea,
                                  v225,
                                  v227,
                                  v230,
                                  v279);
                                v88 = (__int64)v237;
                                if ( ((*((_DWORD *)v237 + 8) + 7) & 0xFFFFFFF8) != *((_DWORD *)v237 + 6) )
                                {
                                  v94 = (*((_DWORD *)v237 + 8) + 7) & 0xFFFFFFF8;
                                  v95 = *((_DWORD *)v237 + 46);
                                  if ( (v95 & 0x20000) != 0 && v237[3] > v94 && v237[56] > v94 )
                                  {
                                    if ( (v95 & 0x200) != 0 )
                                      v3 = v239;
                                    v237[56] = v94;
                                    v88 = (__int64)v237;
                                  }
                                  *(_QWORD *)(v88 + 24) = v94;
                                  v88 = (__int64)v237;
                                }
                              }
                              else
                              {
                                NtfsWriteFileSizes((_DWORD)v3, v29, 0, 0, 1, 1);
                                v88 = (__int64)v237;
                              }
                              NtfsUpdateScbFromFileObject((__int64)v23, v88, 1);
                              v29 = (__int64)v237;
                            }
LABEL_77:
                            if ( !v240 && *(_DWORD *)(v29 + 192) == 1 )
                            {
                              if ( *(_WORD *)(v238 + 188) )
                              {
                                if ( (v231 & 0x400) == 0 && *((_QWORD *)v23 + 5) == *(_QWORD *)(v29 + 272) + 16LL )
                                {
                                  v30 = *(_DWORD *)(v29 + 240);
                                  if ( v30 )
                                  {
                                    if ( (v30 != 32
                                       || *(_QWORD *)(v29 + 168) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v241[1] + 48LL)
                                                                              + 168LL))
                                      && (*(_DWORD *)(v29 + 184) & 1) != 0 )
                                    {
                                      BYTE2(v231) |= 1u;
                                      if ( (v231 & 0x40000000) == 0
                                        && (v231 & 0x4000) == 0
                                        && (*(_DWORD *)(v238 + 4) & 0x100) == 0 )
                                      {
                                        NtfsPrepareForUpdateDuplicate(
                                          (_DWORD)v3,
                                          v238,
                                          (unsigned int)&v261,
                                          (unsigned int)&v244,
                                          1,
                                          0);
                                        v29 = (__int64)v237;
                                      }
                                      v60 = *(_DWORD *)(v29 + 184);
                                      if ( (v60 & 8) != 0 )
                                      {
                                        if ( ((*(_DWORD *)(v29 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v29 + 24) )
                                        {
                                          if ( (v231 & 0x10) != 0 )
                                          {
                                            NtfsCleanupAttributeContext(v3, v279);
                                            v29 = (__int64)v237;
                                          }
                                          memset(v279, 0, 0x58uLL);
                                          LOBYTE(v231) = v231 | 0x10;
                                          if ( !NtfsLookupInFileRecord(
                                                  (__int64)v3,
                                                  *(_QWORD *)(v29 + 168),
                                                  (_DWORD *)(*(_QWORD *)(v29 + 168) + 8LL),
                                                  *(_DWORD *)(v29 + 240),
                                                  (PCUNICODE_STRING)(v29 + 248),
                                                  0LL,
                                                  0,
                                                  0LL,
                                                  0,
                                                  (__int64)v279)
                                            && (v237[62] & 4) == 0 )
                                          {
                                            NtfsAttachCorruption_BadOrOrphanFRS(
                                              (_DWORD)v3,
                                              2,
                                              463116,
                                              0,
                                              v237[21] + 8LL,
                                              v237[21],
                                              0);
                                            NtfsAttachRepairInfoPriv(
                                              (__int64)v3,
                                              512,
                                              0LL,
                                              (_LIST_ENTRY *)0xA90007110CLL);
                                            v69 = (__int64)v239;
                                            if ( NtfsStatusDebugFlags )
                                              NtfsStatusTraceAndDebugInternal((__int64)v239, 3221225730LL, 463116LL);
                                            NtfsRaiseStatusInternal(v69, -1073741566, v237[21] + 8, v237[21], 463116LL);
                                          }
                                          LOBYTE(v229) = 0;
                                          LOBYTE(v226) = 0;
                                          LOBYTE(v224) = 1;
                                          LOBYTE(PostIrpRoutine) = 1;
                                          NtfsChangeAttributeValue(
                                            v3,
                                            v238,
                                            *((unsigned int *)v237 + 8),
                                            0LL,
                                            0,
                                            PostIrpRoutine,
                                            v224,
                                            v226,
                                            v229,
                                            v279);
                                          v205 = (__int64)v237;
                                          v206 = (*((_DWORD *)v237 + 8) + 7) & 0xFFFFFFF8;
                                          v207 = *((_DWORD *)v237 + 46);
                                          if ( (v207 & 0x20000) != 0 && v237[3] > v206 && v237[56] > v206 )
                                          {
                                            if ( (v207 & 0x200) != 0 )
                                              v3 = v239;
                                            v237[56] = v206;
                                            v205 = (__int64)v237;
                                          }
                                          *(_QWORD *)(v205 + 24) = v206;
                                          v237[57] = v206;
                                          v29 = (__int64)v237;
                                        }
                                      }
                                      else
                                      {
                                        v61 = *(_QWORD *)(v29 + 24);
                                        if ( v61 )
                                        {
                                          if ( (*(unsigned int *)(*(_QWORD *)&v241[1] + 480LL) + v61) >> *(_BYTE *)(*(_QWORD *)&v241[1] + 488LL) != (__int64)(*(unsigned int *)(*(_QWORD *)&v241[1] + 480LL) + *(_QWORD *)(v29 + 32)) >> *(_BYTE *)(*(_QWORD *)&v241[1] + 488LL) )
                                          {
                                            if ( (v60 & 0x20000) == 0
                                              || MmCanFileBeTruncated(
                                                   *((PSECTION_OBJECT_POINTERS *)v23 + 5),
                                                   (PLARGE_INTEGER)(v29 + 32)) )
                                            {
                                              NtfsDeleteAllocation((_DWORD)v3, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
                                            }
                                            else if ( (v231 & 8) != 0 )
                                            {
                                              *((_DWORD *)v237 + 46) &= ~1u;
                                              BYTE2(v231) &= ~1u;
                                            }
                                            v29 = (__int64)v237;
                                          }
                                          v281 = *(_QWORD *)(v29 + 32);
                                          TruncateSize = (PLARGE_INTEGER)&v281;
                                        }
                                      }
                                      NtfsUpdateScbFromFileObject((__int64)v23, v29, 1);
                                      v29 = (__int64)v237;
                                    }
                                  }
                                }
                              }
                            }
                            v31 = *(_DWORD *)(v29 + 188);
                            if ( v31 )
                            {
                              if ( *(_DWORD *)(v29 + 192) == v31 + 1
                                && !*(_DWORD *)(v29 + 436)
                                && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                              {
                                v96 = *(_QWORD *)(v29 + 272);
                                if ( *(_QWORD *)(v96 + 16) )
                                {
                                  if ( !*(_QWORD *)(v96 + 32) && (*((_DWORD *)v23 + 20) & 8) == 0 && !v240 )
                                  {
                                    CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v96 + 16), 0LL);
                                    v29 = (__int64)v237;
                                    if ( CanFileBeTruncated )
                                    {
                                      if ( (*(_DWORD *)(v237[21] + 4LL) & 0x100) == 0 && (v231 & 0x4000) == 0 )
                                      {
                                        NtfsCheckpointCurrentTransaction(v3);
                                        if ( LOBYTE(v241[0]) )
                                        {
                                          NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(v244 + 168), 0);
                                          LOBYTE(v241[0]) = 0;
                                        }
                                        NtfsReleaseSharedResources((__int64)v3);
                                        NtfsFlushAndPurgeScb(v3, v237, 0LL);
                                        v3[4] = 0;
                                        v29 = (__int64)v237;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v21 = v238;
                            if ( *(_DWORD *)(v238 + 24) != 1
                              || (v231 & 4) == 0
                              || *(_DWORD *)(*(_QWORD *)(v238 + 96) + 8412LL) > (unsigned int)NtfsMaxDelayCloseCount
                              || v240
                              || (*(_DWORD *)(v238 + 4) & 4) != 0
                              || (*(_DWORD *)(v29 + 184) & 0x1000000) != 0 )
                            {
LABEL_87:
                              if ( v254 == 4 )
                                goto LABEL_125;
                              v32 = *(_QWORD *)(v238 + 192);
                              v291[19] = v32;
                              if ( *(_QWORD *)(v238 + 152) != v32 )
                              {
                                v48 = *(_DWORD *)(v238 + 4);
                                if ( (v48 & 0x10) != 0 )
                                {
                                  *(_QWORD *)(v238 + 152) = v32;
                                  *(_DWORD *)(v238 + 184) |= 0x20u;
                                }
                                else if ( (v48 & 1) == 0 && NtfsCheckLastAccess((__int64)v3, v238) )
                                {
                                  *(_DWORD *)(v238 + 4) |= 0x10u;
                                  *(_DWORD *)(v238 + 184) |= 0x20u;
                                  v3 = v239;
                                }
                              }
                              if ( (v231 & 0x80000) == 0 || (v231 & 0x100000) != 0 || !NtfsIsFileStillValid(v238) )
                              {
LABEL_102:
                                *(_DWORD *)(v238 + 4) &= ~0x10u;
                                if ( !LOBYTE(v241[0]) || (v231 & 0x4000) != 0 )
                                {
                                  v3 = v239;
                                }
                                else
                                {
                                  v3 = v239;
                                  NtfsReleaseFcbEx((__int64)v239, *(_QWORD *)(v244 + 168), 0);
                                  LOBYTE(v241[0]) = 0;
                                }
                                v21 = (__int64)TruncateSize;
                                if ( *((_QWORD *)v23 + 6) || TruncateSize )
                                  CcUninitializeCacheMap(v23, TruncateSize, 0LL);
                                if ( (v231 & 0x10) != 0 )
                                {
                                  NtfsCleanupAttributeContext(v3, v279);
                                  LOBYTE(v231) = v231 & 0xEF;
                                }
                                v36 = *(_QWORD *)(v238 + 320);
                                if ( v36 )
                                  v37 = *(_QWORD *)(v36 + 24);
                                else
                                  v37 = 0LL;
                                if ( v37 == *((_QWORD *)v3 + 49)
                                  && (*(_DWORD *)(v238 + 20) == 1 && (!v36 || !*(_QWORD *)(v36 + 24))
                                   || (v231 & 0x2000000) != 0 && *(_WORD *)(v36 + 144) == 1) )
                                {
                                  v38 = *(_QWORD *)(v238 + 288);
                                  if ( v38 )
                                  {
                                    if ( *(_DWORD *)(v38 + 248) || *((_QWORD *)v3 + 29) == v238 && v3[62] )
                                    {
                                      v54 = 0LL;
                                      while ( 1 )
                                      {
                                        v55 = NtfsGetNextChildScb(v238, v54, 1);
                                        v54 = (__int64)v55;
                                        if ( !v55 )
                                          break;
                                        if ( (*((_BYTE *)v55 + 4) & 0x20) != 0 && (v55[23] & 0x40000) != 0 )
                                          goto LABEL_114;
                                      }
                                      NtfsPostUsnChangeWithOverrideOption(
                                        (_DWORD)v3,
                                        v238,
                                        0x80000000,
                                        0,
                                        0LL,
                                        0LL,
                                        0LL);
                                    }
                                  }
                                }
LABEL_114:
                                if ( *((_QWORD *)v3 + 29) && !v240 )
                                {
                                  NtfsWriteUsnJournalChanges(v3);
                                  NtfsCheckpointCurrentTransaction(v3);
                                }
                                if ( v240 == -1073741608 || v240 == -1073741432 )
                                {
                                  v209 = v240;
                                  if ( NtfsStatusDebugFlags
                                    && v240 - 298 > 1
                                    && v240 != -1073741608
                                    && v240 + 2147483643 > 1 )
                                  {
                                    NtfsStatusTraceAndDebugInternal((__int64)v239, v240, 463703LL);
                                    v209 = v240;
                                  }
                                  NtfsRaiseStatusInternal((__int64)v239, v209, 0, 0, 463703LL);
                                }
                                if ( v240 && (v231 & 8) == 0 )
                                {
                                  *((_DWORD *)v237 + 124) |= 0x20000000u;
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                                    && (v3[3] & 0x100000) == 0 )
                                  {
                                    WPP_SF_d(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0xBu,
                                      (__int64)&WPP_de0381e62bd83bcb4293310906ebea46_Traceguids,
                                      v240);
                                  }
                                  NtfsRaiseStatusInternal((__int64)v239, 0, 0, 0, 463718LL);
                                }
                                v29 = (__int64)v237;
                                if ( (v237[23] & 4) != 0 && *((_DWORD *)v237 + 48) == 1 )
                                {
                                  _InterlockedAnd((volatile signed __int32 *)v237 + 46, 0xFFFFFFFB);
                                  v29 = (__int64)v237;
                                  v3 = v239;
                                }
                                if ( (v231 & 0x10000) != 0 )
                                {
                                  if ( (*(_DWORD *)(v29 + 184) & 1) != 0 )
                                    _InterlockedAnd((volatile signed __int32 *)(v29 + 184), 0xFFFFFFFE);
                                  v3 = v239;
                                  v29 = (__int64)v237;
                                }
                                if ( (v231 & 0x2000000) != 0 )
                                {
                                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL), 1u);
                                  v125 = v238;
                                  v126 = *(_QWORD *)(v238 + 320);
                                  v253 = v126;
                                  if ( *(_WORD *)(v126 + 144) == 1 && (*(_DWORD *)(v126 + 4) & 0x10000) == 0 )
                                  {
                                    if ( *(_WORD *)(v238 + 188) > 1u )
                                    {
                                      ExReleaseResourceLite(*(PERESOURCE *)(v126 + 136));
                                      v253 = 0LL;
                                      TxfLogFcbInfoRecord((__int64)v3, *((_QWORD *)v3 + 49), v238, 0, 1, 0LL);
                                      ExAcquireResourceExclusiveLite(
                                        *(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL),
                                        1u);
                                      v126 = *(_QWORD *)(v238 + 320);
                                      v253 = v126;
                                    }
                                    *(_DWORD *)(v126 + 4) |= 0x10000u;
                                    v125 = v238;
                                  }
                                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v125 + 320) + 136LL));
                                  v253 = 0LL;
                                  v29 = (__int64)v237;
                                }
                                v253 = v282;
                                if ( *(_DWORD *)(v238 + 20) == 1 )
                                {
                                  v21 = *(unsigned int *)(v238 + 8);
                                  v39 = (_DWORD)v21 == 5 || *(_DWORD *)(*(_QWORD *)(v238 + 312) + 88LL) == (_DWORD)v21;
                                  v40 = v282;
                                  v253 = v282;
                                  if ( v39 )
                                  {
                                    v87 = *(_QWORD *)(v238 + 312);
                                    v253 = v282;
                                    if ( v87 != *(_QWORD *)(*(_QWORD *)(v87 + 16) + 6296LL) )
                                    {
                                      v253 = v282;
                                      if ( TxfMarkRmForShutdown(v87) )
                                      {
                                        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v238 + 312) + 136LL), 4u);
                                        TxfQueueDelayedRmWorkItem(*(_QWORD *)(v238 + 312));
                                        v253 = v40;
                                        v29 = (__int64)v237;
                                        v3 = v239;
                                      }
                                      else
                                      {
                                        v29 = (__int64)v237;
                                      }
                                    }
                                  }
                                }
LABEL_125:
                                if ( v240 == -1073741608 || v240 == -1073741432 )
                                {
                                  v211 = v240;
                                  if ( NtfsStatusDebugFlags
                                    && v240 - 298 > 1
                                    && v240 != -1073741608
                                    && v240 + 2147483643 > 1 )
                                  {
                                    NtfsStatusTraceAndDebugInternal((__int64)v239, v240, 463871LL);
                                    v211 = v240;
                                  }
                                  NtfsRaiseStatusInternal((__int64)v239, v211, 0, 0, 463871LL);
                                }
                                if ( v240 && (v231 & 8) == 0 )
                                {
                                  *(_DWORD *)(v29 + 496) |= 0x20000000u;
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                                    && (!v3 || (v3[3] & 0x100000) == 0) )
                                  {
                                    WPP_SF_d(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0xCu,
                                      (__int64)&WPP_de0381e62bd83bcb4293310906ebea46_Traceguids,
                                      v240);
                                  }
                                  NtfsRaiseStatusInternal((__int64)v239, 0, 0, 0, 463885LL);
                                }
                                if ( *((_QWORD *)FsContext + 16) && qword_1C0096420 )
                                {
                                  qword_1C0096420((char *)FsContext + 128, 0LL);
                                  v29 = (__int64)v237;
                                }
                                if ( *(_DWORD *)(v29 + 192) == 1 && *(_QWORD *)(v29 + 520) && qword_1C0096420 )
                                {
                                  LOBYTE(v21) = 1;
                                  qword_1C0096420(v29 + 520, v21);
                                  v29 = (__int64)v237;
                                }
                                if ( !*((_QWORD *)v3 + 49)
                                  && *(_DWORD *)(v29 + 192) == 1
                                  && *(_QWORD *)(v29 + 488)
                                  && (*(_BYTE *)(v29 + 4) & 0x20) != 0
                                  && (dword_1C0096350 & 0x10000000) != 0 )
                                {
                                  v292 = 0LL;
                                  NtfsCoherencyFlushAndPurgeCache(v3, v29, 0LL, 0LL, &v292, 0);
                                }
                                v3[2] |= 0x8000000u;
                                if ( (*((_DWORD *)FsContext + 1) & 0x8000) == 0 )
                                  _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
                                if ( (v231 & 0x4000) != 0 || (v231 & 0x10000000) != 0 )
                                  *(_DWORD *)(v238 + 4) &= ~0x4000u;
                                if ( ((v231 & 0x4000) == 0 || (v231 & 0x10000000) == 0) && (v231 & 0x4000) != 0 )
                                  FsRtlCheckOplockEx((POPLOCK)(v244 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                                if ( (v231 & 0x100) == 0
                                  || (v72 = Irp,
                                      FsRtlCheckOplockEx((POPLOCK)(v244 + 88), Irp, 0x50u, 0LL, 0LL, 0LL),
                                      v73 = *(unsigned int *)(*(_QWORD *)&v241[1] + 8244LL),
                                      (v73 & 4) == 0)
                                  || (unsigned int)(v254 - 2) > 1 )
                                {
LABEL_142:
                                  if ( (v231 & 0x100) != 0 || (v231 & 0x4000) != 0 || (v231 & 0x10000000) != 0 )
                                  {
                                    v71 = (v231 & 0x10000000) != 0 ? Lcb : v245;
                                    if ( (v231 & 0x100) != 0 || (*(_BYTE *)(v71[24] + 65LL) & 3) != 0 )
                                      *(_DWORD *)(v238 + 4) &= ~0x20u;
                                  }
                                  if ( (v231 & 0x100) != 0
                                    || (v231 & 0x4000) != 0
                                    || (v231 & 0x400) != 0
                                    || v231 < 0
                                    || (v231 & 0x10000000) != 0 )
                                  {
                                    v70 = Irp;
                                    *((_QWORD *)Irp + 7) = 0LL;
                                    if ( (v231 & 0x10000000) != 0 )
                                    {
                                      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL), 1u);
                                      if ( (*(_DWORD *)(*(_QWORD *)(v238 + 320) + 4LL) & 0x200000) != 0 )
                                        *((_QWORD *)v289 + 7) = 4LL;
                                      else
                                        *((_QWORD *)v289 + 7) = 8LL;
                                      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL));
                                    }
                                    else if ( (v231 & 0x100) != 0 )
                                    {
                                      *((_QWORD *)v70 + 7) = 4LL;
                                    }
                                    else if ( (v231 & 0x4000) != 0 )
                                    {
                                      *((_QWORD *)v70 + 7) = 8LL;
                                    }
                                    else if ( v231 < 0 )
                                    {
                                      *((_QWORD *)v70 + 7) = 36LL;
                                    }
                                    if ( (v231 & 0x400) != 0 )
                                      *((_QWORD *)v70 + 7) |= 0x10uLL;
                                  }
                                  v41 = FsContext;
                                  if ( *((_QWORD *)FsContext + 10)
                                    && ((v231 & 0x1000000) != 0 || (v231 & 0x4000000) != 0) )
                                  {
                                    v42 = (__int64)v269;
                                    --*((_DWORD *)v269 + 8);
                                    v41 = FsContext;
                                  }
                                  else
                                  {
                                    v42 = (__int64)v269;
                                  }
                                  if ( (v231 & 0x40000) != 0 && (v231 & 0x4000) == 0 )
                                  {
                                    v43 = v239;
                                    if ( (v239[107] & 0x80008) != 0 )
                                      goto LABEL_154;
                                    NtfsUpdateLcbDuplicateInfo(v238, v261);
                                    *(_DWORD *)(v238 + 184) = 0;
                                    v41 = FsContext;
                                    v42 = (__int64)v269;
                                  }
                                  v43 = v239;
LABEL_154:
                                  if ( (*((_DWORD *)v41 + 1) & 8) != 0 )
                                  {
                                    LODWORD(v247) = 1;
                                  }
                                  else if ( v41[88] != 4 )
                                  {
                                    LODWORD(v247) = 0;
                                  }
                                  NtfsRemoveShareAccess((__int64)v23, v247, (__int64)v237, v42);
                                  v44 = *((int *)FsContext + 1) < 0 && (*((_DWORD *)FsContext + 2) & 2) == 0;
                                  NtfsDecrementCleanupCounts(
                                    (__int64)v43,
                                    (__int64)v237,
                                    v42,
                                    *((_DWORD *)v23 + 20) & 8,
                                    v44);
                                  v256 = 0LL;
                                  v245 = 0LL;
                                  v46 = *((_QWORD *)FsContext + 10);
                                  if ( v46 )
                                  {
                                    if ( *(_DWORD *)(v46 + 36) )
                                    {
                                      ExAcquireResourceExclusiveLite(
                                        *(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL),
                                        1u);
                                      v253 = *(_QWORD *)(v238 + 320);
                                      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                                      v150 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                                      if ( !*(_DWORD *)(v150 + 12) && (*(_DWORD *)(v150 + 8) & 1) != 0 )
                                      {
                                        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL));
                                        v253 = 0LL;
                                        if ( !CcPurgeCacheSection(
                                                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10)
                                                                                                 + 8LL)
                                                                                     + 24LL)
                                                                         + 16LL),
                                                0LL,
                                                0,
                                                0) )
                                          MmForceSectionClosed(
                                            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10)
                                                                                             + 8LL)
                                                                                 + 24LL)
                                                                     + 16LL),
                                            1u);
                                      }
                                      else
                                      {
                                        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL));
                                        v253 = 0LL;
                                      }
                                    }
                                    if ( (v231 & 0x2000000) != 0 || (v231 & 0x8000000) != 0 )
                                    {
                                      ExAcquireResourceExclusiveLite(
                                        *(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL),
                                        1u);
                                      --*(_WORD *)(*(_QWORD *)(v238 + 320) + 144LL);
                                      --*(_DWORD *)(v237[64] + 36LL);
                                      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v238 + 320) + 136LL));
                                    }
                                    v122 = *((_QWORD *)FsContext + 10);
                                    v123 = *(_DWORD *)(v122 + 4);
                                    if ( (v123 & 2) == 0 )
                                    {
                                      *(_DWORD *)(v122 + 4) = v123 | 8;
                                      v124 = *((_QWORD *)v3 + 49);
                                      if ( v124 )
                                      {
                                        _InterlockedDecrement((volatile signed __int32 *)(v124 + 448));
                                        v43 = v239;
                                      }
                                    }
                                  }
                                  if ( (v231 & 0x200) != 0 )
                                  {
                                    v76 = (SECTION_OBJECT_POINTERS *)(v237[34] + 16LL);
                                    if ( v76->DataSectionObject )
                                    {
                                      if ( !MmForceSectionClosed(v76, 1u) )
                                        BYTE1(v231) &= ~2u;
                                    }
                                  }
                                  if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                                  {
                                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xF7FFFFFF);
                                    *((_DWORD *)v237 + 124) &= ~2u;
                                    v43 = v239;
                                  }
                                  if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                                  {
                                    _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFEFFF);
                                    *(_DWORD *)(v238 + 16) &= ~2u;
                                    v43 = v239;
                                  }
                                  if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                                  {
                                    _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFBFF);
                                    --*((_DWORD *)v237 + 51);
                                    v43 = v239;
                                  }
                                  if ( v254 != 4 && *(_QWORD *)(v238 + 120) && (*(_DWORD *)(v238 + 4) & 1) != 0 )
                                    NtfsDereferenceQuotaControlBlock(*(_QWORD *)&v241[1], v238 + 120, 0LL);
                                  v47 = v240;
                                  if ( v240 )
                                  {
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                                      && (v43[3] & 0x100000) == 0 )
                                    {
                                      WPP_SF_d(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0xDu,
                                        (__int64)&WPP_de0381e62bd83bcb4293310906ebea46_Traceguids,
                                        v240);
                                    }
                                    v43[4] = 0;
                                    NtfsRaiseStatusInternal((__int64)v239, 0, 0, 0, 464485LL);
                                  }
                                  goto LABEL_1038;
                                }
                                v294 = 0uLL;
                                memset(&v293[24], 0, 24);
                                v74 = v237[21];
                                *(_QWORD *)&v294 = *(_QWORD *)(v74 + 8);
                                if ( v72 )
                                {
                                  if ( (int)IoGetActivityIdIrp(v72, &v293[25]) < 0 )
                                  {
LABEL_307:
                                    v75 = 0LL;
                                    v293[24] = 0LL;
LABEL_308:
                                    FsRtlHeatLogIo(*(_QWORD *)&v241[1] + 8240LL, Irp, &v294, 0LL, v75);
                                    goto LABEL_142;
                                  }
                                }
                                else
                                {
                                  ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v73, v74);
                                  if ( !ActivityIdThread )
                                    goto LABEL_307;
                                  *(_OWORD *)&v293[25] = *ActivityIdThread;
                                }
                                v293[24] = (__int64)&v293[25];
                                v75 = &v293[25];
                                goto LABEL_308;
                              }
                              if ( (*(_DWORD *)(v238 + 4) & 0x10) == 0 || v240 || (v231 & 0x20000000) != 0 )
                              {
                                v33 = 512;
                              }
                              else
                              {
                                NtfsUpdateStandardInformation(v3, v238, 0LL);
                                v33 = 512;
                              }
                              v34 = v261;
                              if ( ((*(_DWORD *)(v238 + 184) & 0xD00000FC) != 0
                                 || v261
                                 && (*((_DWORD *)v261 + 45) & 0xD00000FC) != 0
                                 && ((*((_DWORD *)v261 + 1) & 0x40) == 0 || v231 >= 0))
                                && !v240 )
                              {
                                v77 = *(_DWORD *)(v238 + 4);
                                if ( (v77 & 0x100) == 0 )
                                {
                                  v78 = 0;
                                  v243 = 0;
                                  if ( (v77 & 0x20000) == 0 )
                                  {
                                    v79 = v244;
                                    if ( !v244
                                      || (v80 = *(_QWORD *)(v244 + 168), (*(_DWORD *)(v80 + 4) & 0x20000) == 0)
                                      && *(int *)(v80 + 176) >= 0 )
                                    {
                                      if ( (v231 & 0x4000) != 0 )
                                        goto LABEL_329;
                                      updated = 0;
                                      v246 = 0;
                                      if ( (v231 & 0x40000000) == 0 )
                                      {
                                        updated = NtfsPrepareForUpdateDuplicate(
                                                    (_DWORD)v3,
                                                    v238,
                                                    (unsigned int)&v261,
                                                    (unsigned int)&v244,
                                                    1,
                                                    1);
                                        v246 = updated;
                                        v34 = v261;
                                        if ( v261 && (*((_DWORD *)v261 + 1) & 0x40) != 0 && v231 < 0 )
                                        {
                                          updated = 0;
                                          v246 = 0;
                                        }
                                        v79 = v244;
                                      }
                                      if ( updated && (v231 & 0x40000000) == 0 )
                                      {
                                        v78 = NtfsUpdateDuplicateInfo(v3, v238, v34, v79);
                                        v243 = v78;
                                        v34 = v261;
LABEL_329:
                                        if ( !v78 )
                                          BYTE2(v231) |= 4u;
                                        goto LABEL_97;
                                      }
                                    }
                                  }
                                  v243 = 1;
                                }
                              }
LABEL_97:
                              if ( (v231 & 0x2000) == 0 && !v240 )
                              {
                                v264 = 0;
                                if ( (v231 & 0x40000) != 0 && (v231 & 0x4000) == 0
                                  || (*(_DWORD *)(v238 + 184) & 0x100) != 0 )
                                {
                                  v82 = v34 ? *((_DWORD *)v34 + 45) : 0;
                                  v83 = *(_DWORD *)(v238 + 184);
                                  if ( ((v83 | v82) & 0x40000000) != 0 )
                                  {
                                    if ( v34 )
                                      v91 = *((_DWORD *)v34 + 45);
                                    else
                                      LOWORD(v91) = 0;
                                    v85 = ((unsigned __int16)v83 | (unsigned __int16)v91) & 0x1F4 | 8;
                                  }
                                  else
                                  {
                                    if ( v34 )
                                      v84 = *((_DWORD *)v34 + 45);
                                    else
                                      LOWORD(v84) = 0;
                                    v85 = ((unsigned __int16)v83 | (unsigned __int16)v84) & 0x1FC;
                                  }
                                  v264 = v85;
                                  if ( v85 )
                                    NtfsReportDirNotify(
                                      (_DWORD)v3,
                                      *((_QWORD *)FsContext + 9),
                                      v241[1],
                                      (_DWORD)FsContext + 16,
                                      *((unsigned __int16 *)FsContext + 16),
                                      0LL,
                                      v85,
                                      3,
                                      Fcb,
                                      0LL);
                                }
                                *(_DWORD *)(v238 + 184) &= ~0x100u;
                                v35 = (__int64)v237;
                                if ( *((_WORD *)v237 + 124) && *((_DWORD *)v237 + 60) == 128 )
                                {
                                  v53 = *((_DWORD *)v237 + 124);
                                  if ( (v53 & 0x1C00) != 0 )
                                  {
                                    v264 = 0;
                                    if ( (v53 & 0x400) != 0 )
                                    {
                                      v264 = 512;
                                      v208 = 7;
                                    }
                                    else
                                    {
                                      v33 = 0;
                                      if ( (v53 & 0x800) != 0 )
                                        v33 = 1024;
                                      v264 = v33;
                                      if ( (v53 & 0x1000) != 0 )
                                      {
                                        v33 |= 0x800u;
                                        v264 = v33;
                                      }
                                      v208 = 8;
                                    }
                                    NtfsReportDirNotify(
                                      (_DWORD)v3,
                                      *((_QWORD *)FsContext + 9),
                                      v241[1],
                                      (_DWORD)FsContext + 16,
                                      *((unsigned __int16 *)FsContext + 16),
                                      (__int64)(v237 + 31),
                                      v33,
                                      v208,
                                      Fcb,
                                      0LL);
                                    v35 = (__int64)v237;
                                  }
                                  *(_DWORD *)(v35 + 496) &= 0xFFFFE1FF;
                                }
                              }
                              goto LABEL_102;
                            }
                            goto LABEL_184;
                          }
                          if ( (v231 & 0x40000000) == 0
                            && *(_QWORD *)(v238 + 120)
                            && (v231 & 0x4000) == 0
                            && (*(_DWORD *)(v238 + 4) & 0x100) == 0 )
                          {
                            NtfsPrepareForUpdateDuplicate(
                              (_DWORD)v3,
                              v238,
                              (unsigned int)&v261,
                              (unsigned int)&v244,
                              1,
                              0);
                            v29 = (__int64)v237;
                          }
                          if ( *(_DWORD *)(v29 + 240) )
                          {
                            if ( (v231 & 0x10) != 0 )
                            {
                              NtfsCleanupAttributeContext(v3, v279);
                              v29 = (__int64)v237;
                            }
                            if ( *(_DWORD *)(v29 + 240) == 128
                              && ((*(_DWORD *)(v29 + 184) & 0x6000000) != 0 || *(_QWORD *)(v29 + 600) == -1LL)
                              && qword_1C0096440 )
                            {
                              qword_1C0096440(v3, v238);
                              v29 = (__int64)v237;
                            }
                            memset(v279, 0, 0x58uLL);
                            v236 = v231 | 0x10;
                            if ( !NtfsLookupInFileRecord(
                                    (__int64)v3,
                                    *(_QWORD *)(v29 + 168),
                                    (_DWORD *)(*(_QWORD *)(v29 + 168) + 8LL),
                                    *(_DWORD *)(v29 + 240),
                                    (PCUNICODE_STRING)(v29 + 248),
                                    0LL,
                                    0,
                                    0LL,
                                    0,
                                    (__int64)v279)
                              && (v237[62] & 4) == 0 )
                            {
                              NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 462648, 0, v237[21] + 8LL, v237[21], 0);
                              NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F38LL);
                              v189 = (__int64)v239;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal((__int64)v239, 3221225730LL, 462648LL);
                              NtfsRaiseStatusInternal(v189, -1073741566, v237[21] + 8, v237[21], 462648LL);
                            }
                            v190 = *(_WORD *)(*(_QWORD *)&v279[0] + 12LL);
                            do
                            {
                              NtfsDeleteAttributeRecord(v3, v238, 15LL, v279);
                              if ( *((_QWORD *)&v279[2] + 1) )
                              {
                                LODWORD(v228) = 0;
                                v191 = NtfsLookupExternalAttribute(
                                         (__int64)v3,
                                         v237[21],
                                         *((_DWORD *)v237 + 60),
                                         (PCUNICODE_STRING)(v237 + 31),
                                         0LL,
                                         0,
                                         0LL,
                                         v228,
                                         (__int64)v279);
                              }
                              else
                              {
                                v191 = NtfsLookupInFileRecord(
                                         (__int64)v3,
                                         v237[21],
                                         0LL,
                                         *((_DWORD *)v237 + 60),
                                         (PCUNICODE_STRING)(v237 + 31),
                                         0LL,
                                         0,
                                         0LL,
                                         0,
                                         (__int64)v279);
                              }
                            }
                            while ( v191 );
                            NtfsCleanupAttributeContext(v3, v279);
                            LOBYTE(v231) = v236 & 0xEF;
                            if ( v190 >= 0 && *((__int16 *)v237 + 222) >= 0
                              || (unsigned __int8)NtfsIsSparseStreamRemaining(v3, v238) )
                            {
                              v194 = 0x200000;
                            }
                            else
                            {
                              v192 = (_DWORD *)NtfsAddStructToRollbackList(v3, 1827LL, v238, 1LL);
                              v193 = ~v192[11] & 0x200;
                              v192[11] |= v193;
                              v192[10] |= v193 & *(_DWORD *)(v238 + 176);
                              v192[1] |= 0x10u;
                              *(_DWORD *)(v238 + 176) &= ~0x200u;
                              *(_DWORD *)(v238 + 184) |= 4u;
                              *(_DWORD *)(v238 + 4) |= 0x10u;
                              v3 = v239;
                              v239[3] |= 4u;
                              v194 = 2129920;
                            }
                            NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v238, v194, 0, 0LL, 0LL, 0LL);
                            v29 = (__int64)v237;
                          }
                          if ( !v240 )
                          {
                            if ( (v231 & 0x800000) != 0 )
                            {
                              v280 = 0LL;
                              v280 = TxfWriteAttributeLogRecord(
                                       (_DWORD)v3,
                                       v238,
                                       *(_DWORD *)(v29 + 240),
                                       (int)v29 + 248,
                                       0LL,
                                       0,
                                       0,
                                       0,
                                       16);
                              TxfUpdateTxfDataAttributeMembers(
                                (_DWORD)v3,
                                v238,
                                0,
                                0,
                                0,
                                0,
                                (*(_DWORD *)(v238 + 4) & 0x100000) == 0,
                                (__int64)&v280,
                                0LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            NtfsCheckpointCurrentTransaction(v3);
                            LOBYTE(v231) = v231 | 0x40;
                            v29 = (__int64)v237;
                          }
                          if ( *(_BYTE *)(v29 + 444) || (*(_DWORD *)(v29 + 496) & 1) != 0 )
                          {
                            *(_QWORD *)(v29 + 448) = 0LL;
                            v29 = (__int64)v237;
                          }
                          v195 = *(_DWORD *)(v29 + 184);
                          if ( (v195 & 0x20000) != 0 && *(__int64 *)(v29 + 24) > 0 && *(__int64 *)(v29 + 448) > 0 )
                          {
                            if ( (v195 & 0x200) != 0 )
                              v3 = v239;
                            *(_QWORD *)(v29 + 448) = 0LL;
                            v29 = (__int64)v237;
                          }
                          *(_QWORD *)(v29 + 24) = 0LL;
                          v196 = v237;
                          v197 = *((_DWORD *)v237 + 46);
                          if ( (v197 & 0x20000) == 0 || (__int64)v237[4] >= 0 )
                            goto LABEL_946;
                          v198 = v237 + 56;
                          v199 = 0LL;
                          if ( (__int64)v237[56] <= 0 )
                            v199 = v237[56];
                          if ( v199 <= v237[5] )
                          {
LABEL_946:
                            v196[4] = 0LL;
                            v202 = v237;
                            v203 = *((_DWORD *)v237 + 46);
                            if ( (v203 & 0x200) != 0 )
                            {
                              v203 = *((_DWORD *)v237 + 46);
                              v202 = v237;
                              v3 = v239;
                            }
                            if ( (v203 & 0x20000) == 0 )
                              goto LABEL_961;
                            v204 = v202[56];
                            if ( v204 >= 0 )
                            {
                              if ( v202[5] <= 0 )
                                goto LABEL_961;
                              if ( *(_QWORD *)(v202[34] + 16) )
                              {
                                if ( v204 <= 0 )
                                  goto LABEL_961;
                                if ( (v203 & 0x200) == 0 )
                                {
LABEL_960:
                                  v202[56] = 0LL;
                                  v202 = v237;
LABEL_961:
                                  v202[5] = 0LL;
                                  *((_DWORD *)v237 + 60) = 0;
                                  if ( (v231 & 0x800000) == 0 || (*(_DWORD *)(v237[64] + 24LL) & 1) != 0 )
                                  {
                                    *((_DWORD *)v237 + 124) |= 0x440u;
                                    TruncateSize = &NtfsLarge0;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v237 + 124) |= 0x200000u;
                                    *(_DWORD *)(v237[64] + 24LL) |= 2u;
                                  }
                                  *((_DWORD *)v237 + 124) &= 0xFFFFE5FF;
                                  NtfsUpdateFileTimestampsForChange(v238, FsContext, 0x400000LL);
                                  *((_DWORD *)v23 + 20) &= ~0x4000u;
                                  NtfsUpdateScbFromFileObject((__int64)v23, (__int64)v237, 1);
                                  *((_DWORD *)v23 + 20) |= 0x4000u;
                                  v29 = (__int64)v237;
                                  goto LABEL_77;
                                }
                              }
                              else if ( (v203 & 0x200) == 0 || !v204 )
                              {
                                goto LABEL_960;
                              }
                            }
                            else if ( (v203 & 0x200) == 0 )
                            {
                              goto LABEL_960;
                            }
                            v3 = v239;
                            goto LABEL_960;
                          }
                          if ( (v197 & 0x200) != 0 )
                          {
                            v197 = *((_DWORD *)v237 + 46);
                            v196 = v237;
                            v3 = v239;
                          }
                          if ( (v197 & 0x20000) != 0 )
                          {
                            v200 = *v198;
                            if ( *v198 < v199 )
                            {
                              if ( (v197 & 0x200) == 0 )
                                goto LABEL_944;
                              goto LABEL_943;
                            }
                            if ( v237[5] > v199 )
                            {
                              if ( *(_QWORD *)(v196[34] + 16LL) )
                              {
                                if ( v199 == 0x7FFFFFFFFFFFFFFFLL )
                                {
                                  if ( (v197 & 0x200) != 0 && v200 != 0x7FFFFFFFFFFFFFFFLL )
                                    v3 = v239;
                                  *v198 = 0x7FFFFFFFFFFFFFFFLL;
                                  v196 = v237;
                                }
                                else
                                {
                                  v201 = (v199 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                                  if ( v201 < v200 )
                                  {
                                    if ( (v197 & 0x200) != 0 )
                                      v3 = v239;
                                    *v198 = v201;
                                    v196 = v237;
                                  }
                                }
                                goto LABEL_945;
                              }
                              if ( (v197 & 0x200) == 0 || v200 == v199 )
                                goto LABEL_944;
LABEL_943:
                              v3 = v239;
LABEL_944:
                              *v198 = v199;
                              v196 = v237;
                            }
                          }
LABEL_945:
                          v196[5] = v199;
                          v196 = v237;
                          goto LABEL_946;
                        }
                        if ( !v15 )
                          goto LABEL_70;
                        BYTE1(v231) |= 0x40u;
                        if ( (v231 & 0x10000000) == 0 )
                        {
                          v140 = NtfsFindMatchingLcbPair(v15);
                          v256 = v140;
                          if ( v140 )
                          {
                            if ( *((_DWORD *)v140 + 47) )
                              BYTE1(v231) &= ~0x40u;
                          }
                        }
                        if ( (v231 & 0x4000) != 0 && *(_WORD *)(v238 + 190) > 1u )
                        {
                          NtfsAcquireExclusiveScbEx((__int64)v3, v244, 0);
                          LOBYTE(v241[0]) = 1;
                          v141 = v238;
                          if ( *(_QWORD *)(v238 + 120) )
                          {
                            NtfsAcquireSharedFcb(
                              (__int64)v3,
                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v241[1] + 160LL) + 168LL),
                              *(_QWORD *)(*(_QWORD *)&v241[1] + 160LL),
                              0);
                            LOBYTE(v231) = v231 | 2;
                            NtfsAcquireQuotaControl(v3);
                            v141 = v238;
                          }
                          LOBYTE(v231) = v231 & 0xFB;
                          if ( (v231 & 0x10000000) != 0 )
                          {
                            NtfsCheckpointCurrentTransaction(v3);
                            LOBYTE(v231) = v231 | 0x20;
                          }
                          else
                          {
                            v142 = v15[24];
                            if ( (*(_BYTE *)(v142 + 65) & 3) == 2 )
                              v142 = 0LL;
                            NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v141, -2147418112, 0, 0LL, 0LL, v142);
                            LOBYTE(v293[23]) = 0;
                            if ( (v231 & 0x2000) != 0
                              || *(_DWORD *)(*(_QWORD *)&v241[1] + 4LL) < 0
                              || (*((_DWORD *)v23 + 20) & 0x20000) != 0 )
                            {
                              NtfsRemoveLink((int)v3, (__int64)v293, 0LL);
                            }
                            else
                            {
                              NtfsRemoveLink((int)v3, (__int64)v293, (__int64)&v293[14]);
                              NtfsGetTunneledData(v3, v238, *(unsigned __int8 *)(v15[24] + 65LL), &v293[14]);
                              if ( (*(_BYTE *)(v15[24] + 65LL) & 2) != 0 )
                                v143 = 2;
                              else
                                v143 = 0;
                              v144 = (*((_DWORD *)FsContext + 1) & 0x4000000) == 0
                                  && (*(_DWORD *)(*(_QWORD *)(v244 + 168) + 16LL) & 0x400) != 0;
                              FsRtlAddToTunnelCacheEx(
                                *(_QWORD *)&v241[1] + 4728LL,
                                *(_QWORD *)(*(_QWORD *)(v244 + 168) + 8LL),
                                v293,
                                &v293[2],
                                v143 | v144,
                                80,
                                &v293[14]);
                            }
                            NtfsCheckpointCurrentTransaction(v3);
                            LOBYTE(v231) = v231 | 0x20;
                            --*(_WORD *)(v238 + 190);
                            NtfsRemovePrefix(v3, v15);
                            if ( (*((_DWORD *)v15 + 1) & 0x20) != 0 )
                            {
                              NtfsRemoveHashEntry(
                                v3,
                                *(_QWORD *)(v15[6] + 96LL) + 4976LL,
                                *((unsigned int *)v15 + 46),
                                v15);
                              *((_DWORD *)v15 + 46) = 0;
                              if ( (*((_DWORD *)v15 + 1) & 0x20) != 0 )
                                _InterlockedAnd((volatile signed __int32 *)v15 + 1, 0xFFFFFFDF);
                            }
                            if ( (*((_DWORD *)v15 + 1) & 2) == 0 )
                              _InterlockedOr((volatile signed __int32 *)v15 + 1, 2u);
                            v146 = v245;
                            *((_DWORD *)v245 + 45) = 0;
                            *((_DWORD *)v146 + 39) = 0;
                            v147 = v256;
                            if ( v256 )
                            {
                              v148 = v239;
                              NtfsRemovePrefix(v239, v256);
                              if ( (*((_DWORD *)v147 + 1) & 0x20) != 0 )
                              {
                                NtfsRemoveHashEntry(
                                  v148,
                                  *(_QWORD *)(v147[6] + 96LL) + 4976LL,
                                  *((unsigned int *)v147 + 46),
                                  v147);
                                *((_DWORD *)v147 + 46) = 0;
                                if ( (*((_DWORD *)v147 + 1) & 0x20) != 0 )
                                  _InterlockedAnd((volatile signed __int32 *)v147 + 1, 0xFFFFFFDF);
                              }
                              if ( (*((_DWORD *)v147 + 1) & 2) == 0 )
                                _InterlockedOr((volatile signed __int32 *)v147 + 1, 2u);
                              v149 = v256;
                              *((_DWORD *)v256 + 45) = 0;
                              *((_DWORD *)v149 + 39) = 0;
                            }
                            v3 = v239;
                          }
                          NtfsUpdateFcbTimestamps(Fcb, 2684354576LL, v145);
                          if ( (v231 & 0x2000) == 0 && (v240 & 0x80000000) == 0 && (v231 & 0x10000000) == 0 )
                            NtfsReportDirNotify(
                              (_DWORD)v3,
                              *((_QWORD *)FsContext + 9),
                              v241[1],
                              (_DWORD)FsContext + 16,
                              *((unsigned __int16 *)FsContext + 16),
                              0LL,
                              1,
                              2,
                              Fcb,
                              0LL);
                          v261 = 0LL;
                          if ( (v240 & 0x80000000) == 0 )
                            NtfsUpdateFileTimestampsForChange(v238, FsContext, 0LL);
                          *((_DWORD *)v23 + 20) &= ~0x4000u;
                          NtfsUpdateScbFromFileObject((__int64)v23, (__int64)v237, 1);
                          *((_DWORD *)v23 + 20) |= 0x4000u;
                          goto LABEL_70;
                        }
                        if ( (v231 & 0x4000) == 0 )
                          goto LABEL_70;
                        BYTE1(v231) &= ~0x40u;
                        v58 = FsContext;
                        if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                          goto LABEL_70;
                        if ( (*((_DWORD *)v15 + 1) & 0x40) != 0 )
                          goto LABEL_70;
                        if ( *((_QWORD *)v3 + 49) )
                          goto LABEL_70;
                        v86 = *(_QWORD *)(*(_QWORD *)&v241[1] + 200LL);
                        if ( v15[3] == v86 || !v86 )
                          goto LABEL_70;
                      }
                      else
                      {
                        if ( (*((_DWORD *)v15 + 1) & 1) == 0
                          && ((*(_BYTE *)(v15[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v15[6] + 4LL) & 0x20) == 0) )
                        {
                          goto LABEL_70;
                        }
                        v58 = FsContext;
                        if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 || (v28 & 0x40) != 0 )
                          goto LABEL_70;
                        if ( *((_QWORD *)v3 + 49) )
                          goto LABEL_70;
                        v59 = *(_QWORD *)(*(_QWORD *)&v241[1] + 200LL);
                        if ( v15[3] == v59 || !v59 )
                          goto LABEL_70;
                      }
                      NtfsRenameToPrivateDir((int)v3, (__int64)v15, v244, v58[1], (__int64)v241);
                      HIBYTE(v231) |= 0x80u;
                      goto LABEL_70;
                    }
                    if ( v254 == 3 )
                    {
LABEL_190:
                      NtfsSnapshotScb((__int64)v3, v19);
                      v49 = (__int64)v237;
                      v50 = *((_DWORD *)v237 + 60);
                      if ( v50 == 128 && *(_WORD *)v237 == 1797
                        || v50 == 160
                        && *((_WORD *)v237 + 124) == 8
                        && *(_QWORD *)v237[32] == 0x30003300490024LL
                        && (unsigned __int16)(*(_WORD *)v237 - 1795) <= 1u )
                      {
                        v290[0] = v3;
                        v290[1] = Irp;
                        v290[2] = v237 + 11;
                        v290[3] = v237;
                        v290[4] = 8LL;
                        FsRtlCheckOplockEx2(
                          v237 + 11,
                          Irp,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          -2400000000LL,
                          v290,
                          NtfsFsRtlOplockNotifyCallback);
                        v49 = (__int64)v237;
                      }
                      v51 = FileObject;
                      NtfsUpdateScbFromFileObject((__int64)FileObject, v49, 1);
                      *((_DWORD *)v51 + 20) |= 0x4000u;
                      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                      {
                        if ( v254 == 6 )
                        {
                          FsRtlNotifyCleanup(
                            *(PNOTIFY_SYNC *)(*(_QWORD *)&v241[1] + 1464LL),
                            (PLIST_ENTRY)(*(_QWORD *)&v241[1] + 1448LL),
                            FsContext);
                          if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v241[1] + 2448LL));
                        }
                        else
                        {
                          FsRtlNotifyCleanup((PNOTIFY_SYNC)v237[92], (PLIST_ENTRY)v237 + 45, FsContext);
                          if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v241[1] + 2444LL));
                        }
                        v3 = v239;
                        v15 = v245;
                      }
                      if ( (v231 & 0x80000) == 0 || (v231 & 0x100000) != 0 )
                        goto LABEL_207;
                      v29 = (__int64)v237;
                      if ( *(_WORD *)v237 != 1795 )
                        goto LABEL_358;
                      if ( !NtfsIsFileStillValid(v238) )
                      {
LABEL_207:
                        v23 = FileObject;
                        goto LABEL_186;
                      }
                      if ( (v231 & 0x100) == 0 )
                      {
                        if ( v15 )
                        {
                          v52 = *((_DWORD *)v15 + 1);
                          if ( ((v52 & 1) != 0
                             || (*(_BYTE *)(v15[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v15[6] + 4LL) & 0x20) != 0)
                            && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                            && (v52 & 0x40) == 0
                            && !*((_QWORD *)v3 + 49) )
                          {
                            v114 = *(_QWORD *)(*(_QWORD *)&v241[1] + 200LL);
                            if ( v15[3] != v114 )
                            {
                              if ( v114 )
                              {
                                NtfsRenameToPrivateDir(
                                  (int)v3,
                                  (__int64)v15,
                                  v244,
                                  *((_DWORD *)FsContext + 1),
                                  (__int64)v241);
                                HIBYTE(v231) |= 0x80u;
                                goto LABEL_207;
                              }
                            }
                          }
                        }
                        v21 = v238;
                        if ( *(_DWORD *)(v238 + 24) != 1
                          || (v231 & 4) == 0
                          || *(_DWORD *)(*(_QWORD *)(v238 + 96) + 8412LL) > (unsigned int)NtfsMaxDelayCloseCount )
                        {
                          goto LABEL_207;
                        }
                        v29 = (__int64)v237;
                        if ( (v237[23] & 0x1000000) == 0 )
                        {
                          v23 = FileObject;
LABEL_184:
                          if ( (*(_DWORD *)(v29 + 184) & 0x200000) == 0 )
                          {
                            _InterlockedOr((volatile signed __int32 *)(v29 + 184), 0x200000u);
                            v3 = v239;
                            goto LABEL_186;
                          }
                          goto LABEL_456;
                        }
LABEL_358:
                        v23 = FileObject;
                        goto LABEL_87;
                      }
                      if ( v15 )
                      {
                        v256 = v15;
                        if ( (*((_DWORD *)v15 + 1) & 2) != 0 )
                        {
                          v256 = 0LL;
                          v245 = 0LL;
                          v98 = 0LL;
                          v244 = 0LL;
                          goto LABEL_438;
                        }
                      }
                      else
                      {
                        v186 = NtfsGetNextParentLcb((__int64)v3, v238, 0LL);
                        v256 = (_QWORD *)v186;
                        if ( v186 )
                        {
                          v98 = *(_QWORD *)(v186 + 24);
                          v244 = v98;
                          if ( v98 )
                            Fcb = *(_QWORD *)(v98 + 168);
                          goto LABEL_438;
                        }
                      }
                      v98 = v244;
LABEL_438:
                      if ( !v98 )
                      {
                        v285 = 0LL;
                        memset(v279, 0, 0x58uLL);
                        v233 = v231 | 0x10;
                        if ( !NtfsLookupInFileRecord(
                                (__int64)v3,
                                v238,
                                (_DWORD *)(v238 + 8),
                                0x30u,
                                0LL,
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v279) )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 461639, 0, v238 + 8, v238, 0);
                          NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B47LL);
                          v100 = (__int64)v239;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)v239, 3221225730LL, 461639LL);
                          NtfsRaiseStatusInternal(v100, -1073741566, v238 + 8, v238, 461639LL);
                        }
                        v101 = *(_QWORD *)&v279[0] + *(unsigned __int16 *)(*(_QWORD *)&v279[0] + 20LL);
                        v102 = *(_DWORD *)(v238 + 8);
                        if ( v102 == 5 || (v103 = *(_QWORD *)(v238 + 312), *(_DWORD *)(v103 + 88) == v102) )
                          v103 = *(_QWORD *)(*(_QWORD *)(v238 + 96) + 6296LL);
                        Fcb = NtfsCreateFcb((_DWORD)v3, v241[1], v103, *(_QWORD *)v101, 66, 0LL);
                        v104 = NtfsCreateScb((_DWORD)v3, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                        v244 = v104;
                        if ( (*(_DWORD *)(v104 + 184) & 0x200) != 0 )
                        {
                          NtfsSnapshotScb((__int64)v3, v104);
                          v104 = v244;
                        }
                        *((_QWORD *)&v285 + 1) = v101 + 66;
                        LOWORD(v285) = 2 * *(unsigned __int8 *)(v101 + 64);
                        WORD1(v285) = v285;
                        NtfsCreateLcb((__int64)v3, v104, v238, (const void **)&v285, *(_BYTE *)(v101 + 65), 0LL);
                        LOBYTE(v241[0]) = 1;
                        NtfsCleanupAttributeContext(v3, v279);
                        LOBYTE(v231) = v233 & 0xEF;
                      }
                      NtfsDeleteFile((_DWORD)v3, 0LL, 0LL);
                      --*(_WORD *)(v238 + 190);
                      LOBYTE(v231) = v231 | 0x20;
                      v99 = v241[1];
                      if ( *(int *)(*(_QWORD *)&v241[1] + 4LL) >= 0 )
                      {
                        FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(*(_QWORD *)&v241[1] + 4728LL), *(_QWORD *)(v238 + 8));
                        v99 = v241[1];
                      }
                      v23 = FileObject;
                      v256 = 0LL;
                      if ( v240 )
                        goto LABEL_186;
                      v105 = BYTE1(v231);
                      if ( (v231 & 0x2000) == 0 )
                      {
                        NtfsReportDirNotify(
                          (_DWORD)v3,
                          *((_QWORD *)FsContext + 9),
                          v99,
                          (_DWORD)FsContext + 16,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          2,
                          2,
                          Fcb,
                          0LL);
                        v105 = BYTE1(v231);
                      }
                      BYTE1(v231) = v105 | 2;
                      if ( (*((_DWORD *)FsContext + 1) & 0x70) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
LABEL_456:
                      v3 = v239;
                      v29 = (__int64)v237;
                      goto LABEL_87;
                    }
                    if ( v254 != 4 )
                    {
                      if ( v254 != 6 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41)
                          && (!v3 || (v3[3] & 0x100000) == 0) )
                        {
                          WPP_SF_d(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xAu,
                            (__int64)&WPP_de0381e62bd83bcb4293310906ebea46_Traceguids,
                            v254);
                        }
                        KeBugCheckEx(0x24u, 0xAD000711ADuLL, v254, 0LL, 0LL);
                      }
                      goto LABEL_190;
                    }
                    v23 = FileObject;
                    *((_DWORD *)FileObject + 20) |= 0x4000u;
                    if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                    {
                      v252 = 0;
                      v251 = 0;
                      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)&v241[1] + 6848LL), 1u);
                      v252 = 1;
                      ExAcquireResourceExclusiveLite(&stru_1C0096060, 1u);
                      v251 = 1;
                      if ( (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
                      *(_DWORD *)(*(_QWORD *)&v241[1] + 6952LL) &= ~2u;
                      *(_QWORD *)(*(_QWORD *)&v241[1] + 6976LL) = 0LL;
                      v182 = dword_1C00960F0-- == 1;
                      v3 = v239;
                      if ( v182 )
                        NtfsSendGlobalCorruptionActionEvent(v239);
                      ExReleaseResourceLite(&stru_1C0096060);
                      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)&v241[1] + 6848LL));
                    }
                    v89 = *(_QWORD *)&v241[1];
                    if ( *(PFILE_OBJECT *)(*(_QWORD *)&v241[1] + 1480LL) == v23 )
                    {
                      v21 = *(_QWORD *)(*(_QWORD *)&v241[1] + 72LL);
                      if ( v21 )
                      {
                        NtfsAcquireExclusiveFcb(
                          (__int64)v3,
                          *(_QWORD *)(v21 + 168),
                          *(_QWORD *)(*(_QWORD *)&v241[1] + 72LL),
                          0);
                        *(_OWORD *)(*(_QWORD *)&v241[1] + 5416LL) = 0x7FFFFFFFFFFFFFFFuLL;
                        *(_QWORD *)(*(_QWORD *)&v241[1] + 1480LL) = 0LL;
                        NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v241[1] + 72LL) + 168LL), 0);
                        v89 = *(_QWORD *)&v241[1];
                      }
                    }
                    if ( (*(_DWORD *)(v89 + 4) & 2) == 0
                      || (PFILE_OBJECT)(*(_QWORD *)(v89 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != v23 )
                    {
                      goto LABEL_186;
                    }
                    v90 = v3[2];
                    if ( (v90 & 0x200) == 0 )
                    {
                      v3[2] = v90 | 0x200;
                      NtfsRaiseStatusInternal((__int64)v239, -1073741608, 0, 0, 461340LL);
                    }
                    if ( *(PFILE_OBJECT *)(v89 + 1472) == (PFILE_OBJECT)((char *)v23 + 1) )
                    {
                      if ( (*(_DWORD *)(v89 + 24) & 0x40000) != 0 )
                      {
                        v183 = *(_QWORD *)(v89 + 64);
                        if ( !v183 || (*(_DWORD *)(v183 + 184) & 0x20000) != 0 )
                          NtfsPurgeLogFile(v89, (__int64)v3);
                      }
                    }
                    else
                    {
                      if ( (*((_DWORD *)v23 + 20) & 0x1000) == 0 )
                        goto LABEL_833;
                      if ( (v231 & 0x80000) != 0 && (v231 & 0x100000) == 0 )
                      {
                        if ( NtfsIsFileStillValid(v238) )
                        {
                          NtfsReleaseFcbEx((__int64)v3, v237[21], 0);
                          NtfsFlushVolume(v3, *(_QWORD *)&v241[1], 6LL);
                          NtfsAcquireExclusiveFcb((__int64)v3, v237[21], (__int64)v237, 8);
                        }
                        v89 = *(_QWORD *)&v241[1];
                      }
                      if ( *(_DWORD *)(v89 + 256) != 1 || *(_DWORD *)(v89 + 260) - *(_DWORD *)(v89 + 268) != 1 )
                        goto LABEL_833;
                    }
                    NtfsPerformDismountOnVcb((int)v3, 0LL);
                    v89 = *(_QWORD *)&v241[1];
LABEL_833:
                    if ( (*(_DWORD *)(v89 + 4) & 0x8002) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)(v89 + 4), 0xFFFF7FFD);
                    *(_QWORD *)(*(_QWORD *)&v241[1] + 1472LL) = 0LL;
                    v184 = BYTE2(v231) | 2;
                    BYTE2(v231) = v184;
                    if ( (v184 & 8) != 0 && (v184 & 0x10) == 0 && NtfsIsFileStillValid(v238) )
                    {
                      if ( v240 || *(_DWORD *)(*(_QWORD *)&v241[1] + 2164LL) != -1073741202 )
                      {
                        v3 = v239;
                      }
                      else
                      {
                        *(_DWORD *)(*(_QWORD *)&v241[1] + 2164LL) = 0;
                        v3 = v239;
                        NtfsPostSpecial((_DWORD)v239, v241[1], (unsigned int)NtfsDeleteUsnSpecial, v241[1] + 2144, 13);
                      }
                      if ( !v240 )
                      {
                        v21 = *(_QWORD *)&v241[1];
                        v185 = *(_DWORD *)(*(_QWORD *)&v241[1] + 4512LL);
                        if ( (v185 & 0x40) != 0 && (v185 & 0xE00) != 0 )
                          NtfsPostRepairQuotaIndex(v3);
                      }
                    }
                    else
                    {
                      v3 = v239;
                    }
                    goto LABEL_186;
                  }
                  if ( (v20 & 2) != 0 )
                  {
                    v259 = 0;
                    v258 = 0;
                    if ( (*((_DWORD *)v15 + 1) & 1) != 0
                      || (*(_BYTE *)(v15[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v15[6] + 4LL) & 0x20) != 0 )
                    {
                      v177 = *((_DWORD *)FsContext + 2);
                      if ( (v177 & 0x20000) != 0 )
                      {
                        if ( (v177 & 0x10000) == 0 )
                          _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                      }
                      else if ( (v177 & 0x10000) != 0 )
                      {
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                      }
                    }
                    else
                    {
                      v106 = v238;
                      if ( (*(_DWORD *)(v238 + 176) & 0x10000000) == 0 )
                        goto LABEL_463;
                      if ( NtfsIsLinkDeleteable((__int64)v3, v238, (__int64)&v258, &v259) )
                      {
                        v106 = v238;
LABEL_463:
                        v107 = 0LL;
                        for ( k = 0LL; ; v107 = (__int64)k )
                        {
                          v108 = (volatile signed __int32 *)NtfsGetNextChildScb(v106, v107, 0);
                          v109 = (__int64)v108;
                          k = v108;
                          if ( !v108 )
                            break;
                          _InterlockedIncrement(v108 + 49);
                          v234 = v231 | 0x80;
                          v110 = (__int64)k;
                          if ( *((_DWORD *)k + 60) == 128 && (k[124] & 0x1000040) == 0 )
                          {
                            if ( TxfCantFlushDefaultReaderImageSection((__int64)k, MmFlushForDelete)
                              || (v111 = *(_QWORD *)(v110 + 272), *(_QWORD *)(v111 + 32))
                              && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v111 + 16), MmFlushForDelete) )
                            {
                              _InterlockedDecrement((volatile signed __int32 *)(v109 + 196));
                              LOBYTE(v231) = v234 & 0x7F;
                              v15 = v245;
                              v109 = (__int64)k;
                              break;
                            }
                          }
                          _InterlockedDecrement((volatile signed __int32 *)(v109 + 196));
                          LOBYTE(v231) = v234 & 0x7F;
                          v106 = v238;
                          v15 = v245;
                        }
                        if ( !v109 )
                        {
                          if ( (*(_BYTE *)(v15[24] + 65LL) & 3) != 0 )
                            *(_DWORD *)(v238 + 4) |= 0x20u;
                          --*(_WORD *)(v238 + 188);
                          if ( (*((_DWORD *)v15 + 1) & 1) == 0 )
                            _InterlockedOr((volatile signed __int32 *)v15 + 1, 1u);
                          v112 = *((_DWORD *)FsContext + 2);
                          if ( (v112 & 0x20000) != 0 )
                          {
                            if ( (v112 & 0x10000) == 0 )
                              _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                          }
                          else if ( (v112 & 0x10000) != 0 )
                          {
                            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                          }
                          BYTE2(v231) |= 0x20u;
                          if ( (*(_DWORD *)(v238 + 176) & 0x10000000) != 0 )
                            FsRtlNotifyFilterChangeDirectoryLite(v237 + 92, v237 + 90, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                        }
                      }
                    }
                  }
                  else
                  {
                    v178 = (__int64)v237;
                    k = (volatile signed __int32 *)v237;
                    _InterlockedIncrement((volatile signed __int32 *)v237 + 49);
                    v235 = v231 | 0x80;
                    v179 = (__int64)k;
                    if ( !TxfCantFlushDefaultReaderImageSection((__int64)k, MmFlushForDelete) )
                    {
                      v180 = *(_QWORD *)(v179 + 272);
                      if ( !*(_QWORD *)(v180 + 32)
                        || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v180 + 16), MmFlushForDelete) )
                      {
                        if ( (v237[23] & 2) == 0 )
                          _InterlockedOr((volatile signed __int32 *)v237 + 46, 2u);
                        BYTE2(v231) |= 0x20u;
                      }
                    }
                    _InterlockedDecrement((volatile signed __int32 *)(v178 + 196));
                    LOBYTE(v231) = v235 & 0x7F;
                  }
                  if ( (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                  v3 = v239;
                  v15 = v245;
                  goto LABEL_40;
                }
LABEL_652:
                v19 = (__int64)v237;
                goto LABEL_43;
              }
              TxfDereferenceTxfVscb(v278);
              goto LABEL_36;
            }
            if ( *(_WORD *)v237 == 1795 )
              v139 = 2;
            else
              v139 = 1;
            NtfsReportDirNotify(
              (_DWORD)v3,
              *((_QWORD *)FsContext + 9),
              v135,
              (_DWORD)FsContext + 16,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              v139,
              2,
              Fcb,
              0LL);
          }
        }
        v19 = (__int64)v237;
        goto LABEL_514;
      }
      if ( (*((_DWORD *)v16 + 1) & 2) != 0 )
      {
        Lcb = v16;
        HIBYTE(v231) = 3;
        goto LABEL_512;
      }
      Lcb = v15;
      v116 = *((_DWORD *)FsContext + 1);
      if ( (v116 & 0x40000) != 0 && (v116 & 2) != 0 )
      {
        v257 = 0;
        v260[0] = 0;
        if ( (*((_DWORD *)v15 + 1) & 1) != 0
          || (*(_BYTE *)(v15[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v15[6] + 4LL) & 0x20) != 0 )
        {
          v171 = *((_DWORD *)FsContext + 2);
          if ( (v171 & 0x20000) != 0 )
          {
            if ( (v171 & 0x10000) == 0 )
              _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
          }
          else if ( (v171 & 0x10000) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
          }
          goto LABEL_744;
        }
        if ( (*(_DWORD *)(v238 + 176) & 0x10000000) == 0
          || NtfsIsLinkDeleteable((__int64)v3, v238, (__int64)v260, &v257) )
        {
          --*(_WORD *)(v238 + 188);
          if ( (*((_DWORD *)v15 + 1) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)v15 + 1, 1u);
          v170 = *((_DWORD *)FsContext + 2);
          if ( (v170 & 0x20000) != 0 )
          {
            if ( (v170 & 0x10000) == 0 )
              _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
          }
          else if ( (v170 & 0x10000) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
          }
          BYTE2(v231) |= 0x20u;
          --*(_DWORD *)(*(_QWORD *)(v238 + 320) + 20LL);
          if ( (*(_BYTE *)(v15[24] + 65LL) & 3) != 0 )
            *(_DWORD *)(v238 + 4) |= 0x20u;
LABEL_744:
          v3 = v239;
          v15 = v245;
        }
      }
      HIBYTE(v231) = 19;
      if ( (*((_DWORD *)v15 + 1) & 1) == 0
        && ((*(_BYTE *)(v15[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v15[6] + 4LL) & 0x20) == 0) )
      {
        goto LABEL_510;
      }
      v127 = NtfsFindMatchingLcbPair(v15);
      v128 = *((_DWORD *)v15 + 8);
      v277 = v128;
      if ( v127 )
      {
        v128 += *((_DWORD *)v127 + 8);
        v277 = v128;
      }
      v117 = 19;
      if ( v128 > 1 )
      {
LABEL_510:
        v117 = 3;
        HIBYTE(v231) = 3;
      }
      if ( (v117 & 0x10) != 0 && *(_WORD *)(v238 + 190) == 1 && *(_WORD *)(*(_QWORD *)(v238 + 320) + 144LL) > 1u )
      {
        HIBYTE(v231) = v117 & 0xEF;
        *(_DWORD *)(*(_QWORD *)(v238 + 320) + 4LL) |= 0x800u;
      }
      goto LABEL_512;
    }
    LOBYTE(v5) = 1;
    NtfsAcquireExclusiveVcb(v3, v7, v5);
    goto LABEL_8;
  }
  *(_DWORD *)(v4 + 80) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, v240);
  return v240;
}
