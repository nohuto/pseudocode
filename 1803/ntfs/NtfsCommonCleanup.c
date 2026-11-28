/*
 * XREFs of NtfsCommonCleanup @ 0x1C0106BB0
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsCommonCleanupCallout @ 0x1C0110140 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0001154 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsIsLinkDeleteable @ 0x1C0007094 (NtfsIsLinkDeleteable.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0013B80 (NtfsDecrementCleanupCounts.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BE30 (NtfsUpdateScbFromFileObject.c)
 *     NtfsGetNextParentLcb @ 0x1C0021FE0 (NtfsGetNextParentLcb.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0023644 (NtfsFindMatchingLcbPair.c)
 *     TxfLogFcbInfoRecord @ 0x1C00240A4 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     TxfMarkRmForShutdown @ 0x1C0024910 (TxfMarkRmForShutdown.c)
 *     NtfsIoCallSelf @ 0x1C00254EC (NtfsIoCallSelf.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0029408 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_d @ 0x1C003C840 (WPP_SF_d.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004DA08 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsUpdateFcb @ 0x1C00A94F0 (NtfsUpdateFcb.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsSyncLinkShareAccess @ 0x1C00ADAB4 (NtfsSyncLinkShareAccess.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00C1420 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00E70D0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 *     NtfsDereferenceMftView @ 0x1C011379C (NtfsDereferenceMftView.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsIsFileStillValid @ 0x1C011A0E8 (NtfsIsFileStillValid.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C013A53C (TxfUnmarkObjectAsClfsLog.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C015FB24 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01A3B84 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01A3C34 (NtfsCleanupExceptionFilter.c)
 *     NtfsCompleteCleanupRequest @ 0x1C01A3D14 (NtfsCompleteCleanupRequest.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DAF60 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DC558 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01DD428 (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FF86C (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(PVOID a1, _IRP *a2)
{
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rbx
  int v8; // edx
  _DWORD *v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  __int64 v14; // rcx
  char v15; // al
  int v16; // ecx
  __int64 v17; // r14
  BOOLEAN v18; // r15
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int i; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned int j; // eax
  __int64 v25; // rcx
  volatile signed __int32 *v26; // r15
  int v27; // eax
  struct _ERESOURCE *v28; // r8
  _QWORD *v29; // r12
  _QWORD *v30; // r13
  __int64 v31; // r14
  volatile signed __int32 *v32; // r14
  unsigned int v33; // edi
  __int64 v34; // rsi
  _QWORD *NextChildScb; // rax
  unsigned int v36; // r11d
  int v37; // r8d
  int v38; // r9d
  _QWORD *v39; // rcx
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx
  __int64 v42; // rcx
  _QWORD *v43; // r12
  __int64 v44; // rax
  __int64 v45; // r15
  char v46; // r12
  int v47; // r9d
  volatile signed __int32 *v48; // r14
  __int64 v49; // r8
  __int16 *Scb; // rax
  _QWORD *v51; // r15
  _QWORD *MatchingLcbPair; // rax
  unsigned int v53; // ecx
  int v54; // r15d
  __int64 v55; // r10
  _QWORD *v56; // rcx
  UNICODE_STRING *v57; // rax
  int v58; // r8d
  char v59; // cl
  __int64 v60; // rcx
  _DWORD *v61; // rax
  __int64 v62; // rcx
  int v63; // r9d
  _QWORD *v64; // rcx
  __int64 v65; // r14
  __int64 v66; // rsi
  __int64 v67; // rdx
  int v68; // eax
  volatile signed __int32 *v69; // rax
  __int64 v70; // r10
  __int64 v71; // rax
  volatile signed __int32 *v72; // r15
  int v73; // eax
  volatile signed __int32 *v74; // r14
  __int64 v75; // rdx
  volatile signed __int32 *v76; // rax
  __int64 v77; // rdi
  __int64 v78; // rcx
  __int64 v79; // rcx
  int v80; // eax
  __int64 v81; // r9
  int v82; // esi
  __int64 v83; // r13
  __int64 v84; // rax
  __int64 v85; // rcx
  PFILE_OBJECT v86; // r15
  struct _ERESOURCE *v87; // rbx
  __int64 v88; // r14
  int v89; // eax
  __int64 v90; // r14
  char v91; // al
  int v92; // eax
  __int64 v93; // r12
  volatile signed __int32 *v94; // r15
  __int64 v95; // rax
  volatile signed __int32 *NextParentLcb; // rax
  __int64 v97; // r14
  _DWORD *v98; // r14
  int v99; // r9d
  __int64 v100; // r15
  __int64 v101; // r8
  __int16 *v102; // rax
  __int64 v103; // rcx
  __int64 v104; // rax
  int v105; // r9d
  int v106; // ecx
  __int16 v107; // r8
  struct _KPROCESS *RequestorProcess; // rax
  PFILE_OBJECT v109; // r14
  __int64 v110; // rax
  char v111; // al
  __int64 v112; // rax
  PFILE_OBJECT v113; // r15
  int v114; // r8d
  _DWORD *v115; // r14
  bool v116; // zf
  __int64 v117; // r14
  _QWORD *v118; // rax
  _QWORD *k; // rcx
  __int64 v120; // r14
  _DWORD *v121; // r14
  int v122; // r9d
  __int64 v123; // r15
  __int64 v124; // r8
  __int64 v125; // r12
  __int16 *v126; // rax
  __int64 v127; // rcx
  __int64 v128; // r14
  _QWORD *v129; // r15
  char v130; // r8
  __int64 v131; // rdx
  char v132; // al
  char v133; // r10
  char v134; // al
  _QWORD *v135; // rcx
  char v136; // cl
  _QWORD *v137; // rax
  __int64 v138; // rax
  __int64 v139; // rbx
  __int64 v140; // rax
  int v141; // r9d
  unsigned int v142; // eax
  int v143; // eax
  int v144; // r9d
  __int64 v145; // r14
  unsigned int v146; // r8d
  __int64 v147; // rdx
  char v148; // al
  __int64 v149; // rcx
  PSLIST_ENTRY v150; // rax
  int v151; // r8d
  unsigned int v152; // r8d
  int v153; // r8d
  int v154; // r9d
  int *v155; // r13
  int v156; // ecx
  signed __int64 *v157; // r14
  signed __int64 v158; // rbx
  signed __int64 *v159; // r12
  int v160; // ecx
  signed __int64 v161; // rdx
  bool v162; // zf
  signed __int64 v163; // rsi
  _QWORD *v164; // rbx
  __int64 v165; // rdx
  bool v166; // zf
  __int64 v167; // rax
  int v168; // ecx
  PFILE_OBJECT v169; // r12
  int v170; // eax
  PFILE_OBJECT v171; // r10
  __int64 v172; // rdx
  __int64 v173; // rax
  __int64 v174; // r9
  int v175; // r9d
  PFILE_OBJECT v176; // r15
  int v177; // eax
  __int64 v178; // rax
  __int64 v179; // r9
  __int64 v180; // r8
  int v181; // edx
  __int64 v182; // rdx
  __int64 v183; // rax
  unsigned int *v184; // r15
  int v185; // eax
  char v186; // cl
  __int64 v187; // rdx
  char updated; // al
  unsigned int v189; // eax
  int v190; // edx
  int v191; // edx
  int v192; // edx
  int v193; // eax
  int v194; // edx
  int v195; // ecx
  __int64 v196; // rbx
  __int64 v197; // rax
  __int64 v198; // rcx
  __int64 v199; // rax
  __int64 v200; // rcx
  _QWORD *v201; // rax
  int v202; // r8d
  volatile signed __int32 *v203; // rcx
  __int64 v204; // rcx
  __int64 v205; // rdx
  BOOL v206; // ecx
  _QWORD *v207; // r14
  __int64 v208; // rcx
  int v209; // ebx
  char v210; // r14
  __int64 v211; // rdi
  PIRP v212; // rsi
  char v213; // r12
  __int64 v214; // rdx
  __int64 v215; // rcx
  __int128 *v216; // rax
  __int128 *ActivityIdThread; // rax
  bool v218; // dl
  _QWORD *v219; // rax
  __int64 v220; // rcx
  _QWORD *v221; // r13
  __int64 v222; // rsi
  PVOID v223; // r12
  int v224; // edx
  __int64 v225; // r15
  int v226; // eax
  PFILE_OBJECT v227; // rcx
  int v228; // eax
  BOOL v229; // eax
  __int64 v230; // rax
  __int64 v231; // rcx
  __int64 v232; // rcx
  int v233; // eax
  __int64 v234; // rcx
  SECTION_OBJECT_POINTERS *v235; // rcx
  volatile signed __int32 *v236; // rcx
  int v237; // eax
  char v238; // r14
  __int64 v239; // r15
  __int64 v240; // r8
  __int64 v241; // rcx
  __int64 v242; // rcx
  PFILE_OBJECT v243; // rbx
  __int64 v244; // r8
  int v245; // eax
  NTSTATUS v246; // edi
  __int64 v247; // rbx
  int v248; // eax
  int v250; // ebx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-498h]
  int Timeouta; // [rsp+20h] [rbp-498h]
  size_t v253; // [rsp+38h] [rbp-480h]
  int v254; // [rsp+70h] [rbp-448h]
  char v255; // [rsp+70h] [rbp-448h]
  char v256; // [rsp+70h] [rbp-448h]
  char v257; // [rsp+70h] [rbp-448h]
  _QWORD *Context; // [rsp+78h] [rbp-440h]
  _BYTE v259[4]; // [rsp+80h] [rbp-438h] BYREF
  unsigned int v260; // [rsp+84h] [rbp-434h]
  __int64 v261; // [rsp+88h] [rbp-430h]
  __int64 v262; // [rsp+90h] [rbp-428h]
  __int64 v263; // [rsp+98h] [rbp-420h]
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-418h]
  __int64 v265; // [rsp+A8h] [rbp-410h]
  int v266; // [rsp+B0h] [rbp-408h]
  PVOID FsContext; // [rsp+B8h] [rbp-400h]
  char v268; // [rsp+C0h] [rbp-3F8h]
  __int64 v269; // [rsp+C8h] [rbp-3F0h] BYREF
  char v270; // [rsp+D0h] [rbp-3E8h]
  _QWORD *v271; // [rsp+D8h] [rbp-3E0h]
  __int64 v272; // [rsp+E0h] [rbp-3D8h]
  char v273; // [rsp+E8h] [rbp-3D0h]
  char v274; // [rsp+E9h] [rbp-3CFh]
  _QWORD *v275; // [rsp+F0h] [rbp-3C8h]
  _QWORD *v276; // [rsp+F8h] [rbp-3C0h]
  volatile signed __int32 *v277; // [rsp+100h] [rbp-3B8h]
  ULONG_PTR BugCheckParameter2; // [rsp+108h] [rbp-3B0h]
  __int64 Fcb; // [rsp+110h] [rbp-3A8h]
  _QWORD *v280; // [rsp+118h] [rbp-3A0h] BYREF
  PIRP Irp; // [rsp+120h] [rbp-398h]
  int v282; // [rsp+128h] [rbp-390h]
  _QWORD *v283; // [rsp+130h] [rbp-388h]
  bool v284; // [rsp+138h] [rbp-380h] BYREF
  _QWORD *Lcb; // [rsp+140h] [rbp-378h]
  _QWORD *v286; // [rsp+148h] [rbp-370h]
  int v287; // [rsp+154h] [rbp-364h]
  char v288; // [rsp+15Ah] [rbp-35Eh] BYREF
  bool v289; // [rsp+15Bh] [rbp-35Dh] BYREF
  char v290[3]; // [rsp+15Dh] [rbp-35Bh] BYREF
  PLARGE_INTEGER TruncateSize; // [rsp+160h] [rbp-358h]
  _QWORD *v292; // [rsp+168h] [rbp-350h]
  int v293; // [rsp+170h] [rbp-348h]
  __int64 v294; // [rsp+178h] [rbp-340h]
  unsigned int v295; // [rsp+180h] [rbp-338h]
  unsigned int v296; // [rsp+184h] [rbp-334h]
  int v297; // [rsp+188h] [rbp-330h]
  int v298; // [rsp+18Ch] [rbp-32Ch]
  int v299; // [rsp+190h] [rbp-328h]
  unsigned int v300; // [rsp+194h] [rbp-324h]
  unsigned int v301; // [rsp+198h] [rbp-320h]
  int v302; // [rsp+19Ch] [rbp-31Ch]
  PVOID v303; // [rsp+1A0h] [rbp-318h]
  __int16 *v304; // [rsp+1A8h] [rbp-310h]
  volatile signed __int32 *v305; // [rsp+1B0h] [rbp-308h]
  PVOID v306; // [rsp+1B8h] [rbp-300h]
  __int64 v307; // [rsp+1C0h] [rbp-2F8h]
  __int64 v308; // [rsp+1C8h] [rbp-2F0h]
  __int64 v309[13]; // [rsp+1D0h] [rbp-2E8h] BYREF
  unsigned __int16 *v310; // [rsp+238h] [rbp-280h]
  _QWORD *v311; // [rsp+240h] [rbp-278h]
  __int64 v312; // [rsp+248h] [rbp-270h]
  __int64 v313; // [rsp+250h] [rbp-268h]
  __int64 v314; // [rsp+258h] [rbp-260h] BYREF
  __int64 v315; // [rsp+260h] [rbp-258h] BYREF
  _IRP *v316; // [rsp+268h] [rbp-250h]
  __int64 v317; // [rsp+270h] [rbp-248h]
  _DWORD *v318; // [rsp+278h] [rbp-240h]
  __int64 v319; // [rsp+280h] [rbp-238h]
  const void *v320[2]; // [rsp+288h] [rbp-230h] BYREF
  const void *v321[2]; // [rsp+298h] [rbp-220h] BYREF
  const void *v322[2]; // [rsp+2A8h] [rbp-210h] BYREF
  __int64 Buffer[29]; // [rsp+2B8h] [rbp-200h] BYREF
  UNICODE_STRING ShortName[12]; // [rsp+3A0h] [rbp-118h] BYREF
  __int128 *v325; // [rsp+460h] [rbp-58h]
  __int128 v326; // [rsp+468h] [rbp-50h] BYREF
  _QWORD v327[2]; // [rsp+478h] [rbp-40h] BYREF

  v3 = (__int64)a1;
  v306 = a1;
  Context = a1;
  Irp = a2;
  v316 = a2;
  v260 = 0;
  v269 = 0LL;
  Fcb = 0LL;
  v275 = 0LL;
  v303 = 0LL;
  Lcb = 0LL;
  v283 = 0LL;
  v277 = 0LL;
  TruncateSize = 0LL;
  v259[0] = 0;
  memset(ShortName, 0, sizeof(ShortName));
  v254 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  ShortName[0].Buffer = (PWCH)&ShortName[2];
  ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
  *(_DWORD *)&ShortName[0].Length = 1572864;
  *(_DWORD *)&ShortName[1].Length = 3407872;
  v4 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = (PFILE_OBJECT)v4;
  v272 = v4;
  v5 = *(_QWORD *)(v4 + 24);
  v312 = v5;
  v307 = v5;
  v261 = v5;
  v304 = (__int16 *)v5;
  v310 = (unsigned __int16 *)v5;
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 176);
    v262 = v6;
    v265 = v6;
    FsContext = *(PVOID *)(v4 + 32);
    v7 = *(_QWORD *)(v5 + 168);
    v263 = v7;
    if ( FsContext )
      v8 = *((unsigned __int8 *)FsContext + 88);
    else
      v8 = 5;
  }
  else
  {
    FsContext = 0LL;
    v8 = 1;
    v7 = v263;
    v6 = v265;
    v262 = v265;
  }
  v287 = v8;
  LODWORD(BugCheckParameter2) = v8;
  v319 = v7;
  v318 = FsContext;
  v308 = v7;
  v9 = FsContext;
  v313 = v7;
  v286 = FsContext;
  v305 = (volatile signed __int32 *)v7;
  v294 = v7;
  if ( ((v8 - 1) & 0xFFFFFFFB) != 0 )
  {
    v10 = *(_QWORD *)(v4 + 40);
    if ( v10 != *(_QWORD *)(v5 + 272) + 16LL
      && *(_DWORD *)(v5 + 240) == 128
      && (*(_QWORD *)(v10 + 40)
       || (v11 = *(_QWORD *)(v5 + 512)) != 0 && (v12 = *(_QWORD **)(v11 + 112)) != 0LL && v10 == *v12 + 16LL) )
    {
      BYTE2(v254) = 64;
    }
    v13 = FsContext;
    BYTE1(v254) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    *(_DWORD *)(v3 + 232) = *((_DWORD *)FsContext + 25);
    v14 = v13[10];
    if ( v14 || (dword_1C0087210 & 0x10000000) != 0 )
    {
      v15 = 8;
      if ( v14 )
        v15 = 0;
      LOBYTE(v254) = v15;
    }
    if ( v8 == 4 )
    {
      if ( (*(_DWORD *)(v6 + 4) & 2) != 0 && (*(_QWORD *)(v6 + 1456) & 0xFFFFFFFFFFFFFFFEuLL) == v4 )
      {
        v266 = 512;
        if ( (*(_DWORD *)(v3 + 8) & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization(v3, v6, 18);
          LOBYTE(v254) = v254 | 1;
        }
        LOBYTE(v4) = 1;
        NtfsAcquireExclusiveVcb(v3, v6, v4);
LABEL_27:
        v16 = *(_DWORD *)(v6 + 4);
        if ( (v16 & 0x8000823) == 1 && (*(_DWORD *)(v7 + 4) & 0x80u) == 0 )
          BYTE2(v254) |= 8u;
        if ( (v16 & 0x2000020) != 0 || (*(_DWORD *)(v7 + 4) & 0x8000000) != 0 )
          BYTE2(v254) |= 0x10u;
        if ( (v16 & 0x4000000) != 0 )
          BYTE1(v254) |= 8u;
        if ( *(_BYTE *)(v6 + 8002) )
          NtfsFspCloseInternal(v6, 0LL, 0LL);
        if ( *(_QWORD *)(v7 + 104) )
        {
          v17 = 0LL;
          v18 = 0;
          if ( *(_WORD *)v7 == 1794 )
          {
            v17 = v7;
          }
          else if ( *(_QWORD *)(v7 + 16) )
          {
            v17 = *(_QWORD *)(v7 + 168);
          }
          do
          {
            if ( (*(_DWORD *)(v17 + 16) & 0x200) == 0
              || (*(_DWORD *)(v3 + 12) & 0x40000000) != 0
              || (*(_DWORD *)(*(_QWORD *)(v3 + 104) + 12LL) & 0x40000000) != 0
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 2152LL)) )
            {
              if ( v18 )
                break;
            }
            else
            {
              if ( v18 )
                ExReleaseResourceLite(*(PERESOURCE *)(v17 + 104));
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v17 + 88) + 9200LL), Executive, 0, 0, 0LL);
            }
            v18 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 104), 1u);
          }
          while ( v18 );
          for ( i = 0; ; ++i )
          {
            v295 = i;
            if ( i >= 2 )
              break;
            v22 = *(_QWORD *)(v3 + 8LL * i + 40);
            if ( !v22 || v22 == v7 )
            {
              *(_QWORD *)(v3 + 8LL * i + 40) = v7;
              break;
            }
          }
        }
        else
        {
          NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v5 + 168), v5, 8);
          if ( !*(_QWORD *)(v7 + 104) )
            goto LABEL_76;
          NtfsReleaseFcbEx(v3, *(_QWORD *)(v5 + 168), 0);
          NtfsAcquirePagingResourceExclusive(v3, v7, 1u);
          for ( j = 0; ; ++j )
          {
            v296 = j;
            if ( j >= 2 )
              break;
            v25 = *(_QWORD *)(v3 + 8LL * j + 40);
            if ( !v25 || v25 == v7 )
            {
              *(_QWORD *)(v3 + 8LL * j + 40) = v7;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v5 + 168), v5, 8);
LABEL_76:
        v26 = (volatile signed __int32 *)FsContext;
        v27 = *((_DWORD *)FsContext + 2);
        if ( (v27 & 0x100) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
          v5 = v261;
          --*(_DWORD *)(v261 + 432);
          v27 = v9[2];
          v7 = v263;
          v262 = v265;
          v3 = (__int64)Context;
        }
        if ( (v27 & 0x8000) != 0 )
        {
          --*(_DWORD *)(v5 + 528);
          _InterlockedAnd(v26 + 2, 0xFFFF7FFF);
          v5 = v261;
          v7 = v263;
          v28 = (struct _ERESOURCE *)v265;
          v262 = v265;
          v3 = (__int64)Context;
        }
        else
        {
          v28 = (struct _ERESOURCE *)v262;
        }
        v29 = (_QWORD *)*((_QWORD *)FsContext + 9);
        v276 = v29;
        v271 = v29;
        v30 = v29;
        v292 = v29;
        v280 = v29;
        if ( v29 )
        {
          if ( (*((_DWORD *)v29 + 1) & 2) != 0 )
          {
            v271 = 0LL;
            v280 = 0LL;
            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v5 = v261;
            v7 = v263;
            v28 = (struct _ERESOURCE *)v265;
            v262 = v265;
            v30 = v292;
            v29 = 0LL;
            v276 = 0LL;
            v3 = (__int64)Context;
          }
          else
          {
            v31 = v29[3];
            v269 = v31;
            if ( v31 )
              Fcb = *(_QWORD *)(v31 + 168);
          }
        }
        v32 = (volatile signed __int32 *)FsContext;
        if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && (_DWORD)BugCheckParameter2 == 2 )
        {
          TxfUnmarkObjectAsClfsLog(v5, FsContext);
          v28 = (struct _ERESOURCE *)v262;
        }
        if ( (v26[2] & 0x200) != 0 )
        {
          v299 = 0;
          v33 = 0;
          v300 = 0;
          v34 = 0LL;
          *(_DWORD *)(v7 + 4) &= ~0x40000000u;
          _InterlockedAnd(v26 + 2, 0xFFFFFDFF);
          _InterlockedDecrement((volatile signed __int32 *)(v265 + 264));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v263, v34, 1);
            v34 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v37 = 0;
            v297 = 0;
            v38 = 0;
            v298 = 0;
            v39 = (_QWORD *)NextChildScb[58];
            v40 = 0LL;
            if ( v39 != NextChildScb + 58 )
              v40 = v39 - 5;
            while ( v40 )
            {
              if ( (v40[1] & 4) == 0 )
                v297 = --v37;
              if ( (*((_DWORD *)v40 + 1) & 0x80000) == 0 && !*(_WORD *)(v40[14] + 75LL) )
                v298 = ++v38;
              v41 = (_QWORD *)v40[5];
              v40 = 0LL;
              if ( NextChildScb + 58 != v41 )
                v40 = v41 - 5;
            }
            v299 = v37 + v36;
            v33 += v38;
            v300 = v33;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(v265 + 260), v36);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v265 + 256), v33);
          v5 = v261;
          v7 = v263;
          v28 = (struct _ERESOURCE *)v265;
          v262 = v265;
          v30 = v292;
          v29 = v271;
          v276 = v271;
          v3 = (__int64)Context;
        }
        if ( (v254 & 0x80000) == 0 )
          goto LABEL_288;
        v42 = *((_QWORD *)FsContext + 10);
        if ( v42 && (*(_DWORD *)(v42 + 4) & 2) == 0 )
        {
          v260 = TxfSetupTransactionContextFromCcb(
                   v3,
                   (__int64)FileObject,
                   *(_DWORD *)(v42 + 36) == 0,
                   1,
                   (__int64)Timeout);
          if ( (v260 & 0x80000000) == 0 )
          {
            if ( *(_DWORD *)(v286[10] + 36LL) )
            {
              v28 = (struct _ERESOURCE *)v262;
              goto LABEL_200;
            }
            HIBYTE(v254) = 2;
            v43 = (_QWORD *)(v7 + 304);
            v286 = (_QWORD *)(v7 + 304);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL), 1u);
            v44 = *(_QWORD *)(v7 + 304);
            v275 = (_QWORD *)v44;
            if ( !v30 )
            {
              if ( *(_WORD *)(v44 + 136) == 1 && (*(_DWORD *)(v44 + 4) & 0x800) != 0 )
              {
                v45 = 0LL;
                v46 = 0;
                HIBYTE(v254) = 18;
                memset(v309, 0, 0x58uLL);
                LOBYTE(v254) = v254 | 0x10;
                if ( NtfsLookupInFileRecord(v3, v7, (_DWORD *)(v7 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v309) )
                {
                  v45 = v309[0] + *(unsigned __int16 *)(v309[0] + 20);
                  v46 = 1;
                }
                v48 = v305 + 2;
                if ( !v46 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 460144, v47, (__int64)(v305 + 2), v7, 0);
                  NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070570LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 460144LL);
                  NtfsRaiseStatusInternal((__int64)Context, -1073741566, (int)v48, v263, 460144LL);
                }
                v43 = v286;
                ExReleaseResourceLite(*(PERESOURCE *)(*v286 + 128LL));
                v275 = 0LL;
                if ( *v48 == 5 || (v49 = *(_QWORD *)(v7 + 288), *(_DWORD *)(v49 + 88) == *v48) )
                  v49 = *(_QWORD *)(*(_QWORD *)(v7 + 88) + 5944LL);
                Fcb = NtfsCreateFcb(v3, v262, (volatile signed __int32 *)v49, *(_QWORD *)v45, 66, 0LL);
                Scb = NtfsCreateScb(v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                v269 = (__int64)Scb;
                if ( (*((_DWORD *)Scb + 46) & 0x200) != 0 )
                  NtfsSnapshotScb(v3, (__int64)Scb);
                v320[1] = (const void *)(v45 + 66);
                LOWORD(v320[0]) = 2 * *(unsigned __int8 *)(v45 + 64);
                WORD1(v320[0]) = v320[0];
                Lcb = NtfsCreateLcb(v3, v269, v7, v320, *(_BYTE *)(v45 + 65), 0LL);
                v259[0] = 1;
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*v286 + 128LL), 1u);
                v275 = (_QWORD *)*v286;
              }
              goto LABEL_155;
            }
            if ( (*((_DWORD *)v30 + 1) & 2) != 0 )
            {
              Lcb = v30;
              HIBYTE(v254) = 3;
LABEL_155:
              ExReleaseResourceLite(*(PERESOURCE *)(*v43 + 128LL));
              v275 = 0LL;
              if ( (v254 & 0x10000000) != 0 )
              {
                v293 = 18;
                v309[12] = 0LL;
                v54 = 18;
                if ( v259[0] )
                  v54 = 22;
                v293 = v54;
                if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
                {
                  v54 |= 1u;
                  v293 = v54;
                }
                LOBYTE(ShortName[11].Buffer) = 0;
                v55 = *(_QWORD *)(v5 + 168);
                if ( *(_WORD *)(v55 + 174) == 1 )
                {
                  NtfsPostUsnChangeWithOverrideOption(v3, v55, 0x80000200, 0, 0LL, 0LL, 0LL);
                }
                else
                {
                  v56 = 0LL;
                  if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
                    v56 = (_QWORD *)Lcb[24];
                  NtfsPostUsnChangeWithOverrideOption(v3, v55, 0x80010000, 0, 0LL, 0LL, v56);
                  NtfsUpdateFcb(*(_QWORD *)(v5 + 168), 0x80000000);
                }
                if ( *(int *)(v262 + 4) < 0 || (v57 = &ShortName[7], (*((_DWORD *)FileObject + 20) & 0x20000) != 0) )
                  v57 = 0LL;
                TxfDeleteFile(v3, *(_QWORD *)(v5 + 168), (_DWORD)Lcb, v54, 0LL, (__int64)ShortName, (__int64)v57);
                *(_DWORD *)(*v43 + 4LL) &= ~0x800u;
                v58 = v260;
                if ( v260 )
                {
                  if ( v260 == -1073741608 )
                  {
                    if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                      v58 = -1072037844;
                    v260 = v58;
                  }
                  TxfRaiseAndAbortAtTopLevelPriv(
                    v3,
                    0LL,
                    0,
                    0,
                    0,
                    v260,
                    (__int64)"NtfsCommonCleanup",
                    (__int64)"Cleanup.c",
                    7);
                }
                NtfsUpdateFcb(Fcb, -1610612720);
                if ( *(int *)(v262 + 4) >= 0 && (*((_DWORD *)FileObject + 20) & 0x20000) == 0 )
                {
                  v59 = *(_BYTE *)(Lcb[24] + 65LL);
                  *(_QWORD *)&ShortName[7].Length = *(_QWORD *)(v7 + 112);
                  BYTE1(ShortName[11].Buffer) = (v59 & 2) != 0;
                  FsRtlAddToTunnelCache(
                    (TUNNEL *)(v262 + 4640),
                    *(_QWORD *)(*(_QWORD *)(v269 + 168) + 8LL),
                    ShortName,
                    &ShortName[1],
                    (*(_BYTE *)(Lcb[24] + 65LL) & 2) != 0,
                    0x50u,
                    &ShortName[7]);
                }
                if ( (v254 & 0x2000) == 0 && *(_WORD *)v5 != 1796 )
                  NtfsReportDirNotify(
                    v3,
                    *((_QWORD *)FsContext + 9),
                    v262,
                    (unsigned __int16 *)FsContext + 8,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    (*(_WORD *)v5 == 1795) + 1,
                    2,
                    Fcb,
                    0LL);
              }
              if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                && ((*(_DWORD *)(*(_QWORD *)(v7 + 304) + 4LL) & 0x800) != 0 || (v254 & 0x10000000) != 0) )
              {
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                v5 = v261;
                v7 = v263;
                v28 = (struct _ERESOURCE *)v265;
                v262 = v265;
                v29 = v271;
                v276 = v271;
                v3 = (__int64)Context;
              }
              else if ( *(_DWORD *)(v5 + 240) == 128
                     && *(_WORD *)(v5 + 248)
                     && (v60 = *(_QWORD *)(v5 + 512), *(_DWORD *)(v60 + 36) == 1)
                     && (v61 = (_DWORD *)TxfCurrentWritableVersion(v60, 0, 1), (v303 = v61) != 0LL)
                     && (v61[2] & 4) == 0
                     && (v62 = *(unsigned int *)(*(_QWORD *)(v5 + 512) + 24LL), (v62 & 1) == 0)
                     && ((*(_DWORD *)(v5 + 184) & 2) != 0 || (*((_DWORD *)FsContext + 1) & 0x40000) != 0) )
              {
                if ( (v254 & 0x10) != 0 )
                  NtfsCleanupAttributeContext(v62, v309);
                memset(v309, 0, 0x58uLL);
                LOBYTE(v254) = v254 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        v3,
                        *(_QWORD *)(v5 + 168),
                        (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL),
                        *(_DWORD *)(v5 + 240),
                        (PCUNICODE_STRING)(v5 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v309)
                  && (*(_DWORD *)(v5 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    v3,
                    2,
                    460717,
                    v63,
                    *(_QWORD *)(v5 + 168) + 8LL,
                    *(_QWORD *)(v5 + 168),
                    0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA9000707ADLL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 460717LL);
                  NtfsRaiseStatusInternal(
                    (__int64)Context,
                    -1073741566,
                    *(_QWORD *)(v5 + 168) + 8,
                    *(_QWORD *)(v5 + 168),
                    460717LL);
                }
                TxfOverwriteAttribute(v3, v5, v309, 1);
                v29 = v276;
                v28 = (struct _ERESOURCE *)v262;
                BYTE2(v254) |= 0x80u;
              }
              else
              {
                v28 = (struct _ERESOURCE *)v262;
                v29 = v276;
              }
              if ( v303 )
              {
                TxfDereferenceTxfVscb(v303);
                v28 = (struct _ERESOURCE *)v262;
              }
              goto LABEL_200;
            }
            v51 = v276;
            Lcb = v276;
            if ( (*((_DWORD *)FsContext + 1) & 0x40002) == 0x40002 )
            {
              if ( (*((_DWORD *)v276 + 1) & 1) != 0
                || (*(_BYTE *)(v276[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v276[6] + 4LL) & 0x20) != 0 )
              {
                if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                  _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                else
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                v262 = v265;
                v7 = v263;
              }
              else
              {
                if ( (*(_DWORD *)(v7 + 160) & 0x10000000) != 0 && !NtfsIsLinkDeleteable(v3, v7, (__int64)v290, &v284) )
                  goto LABEL_143;
                --*(_WORD *)(v7 + 172);
                _InterlockedOr((volatile signed __int32 *)v51 + 1, 1u);
                if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                  _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                else
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                BYTE2(v254) |= 0x20u;
                --*(_DWORD *)(*v43 + 20LL);
                v7 = v263;
                if ( (*(_BYTE *)(v51[24] + 65LL) & 3) != 0 )
                  *(_DWORD *)(v263 + 4) |= 0x20u;
                v262 = v265;
              }
              v51 = v271;
              v3 = (__int64)Context;
              v276 = v271;
              v5 = v261;
            }
LABEL_143:
            HIBYTE(v254) = 19;
            if ( (*((_DWORD *)v51 + 1) & 1) != 0
              || (*(_BYTE *)(v51[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v51[6] + 4LL) & 0x20) != 0 )
            {
              MatchingLcbPair = NtfsFindMatchingLcbPair(v51);
              v53 = *((_DWORD *)v51 + 8);
              v301 = v53;
              if ( MatchingLcbPair )
              {
                v53 += *((_DWORD *)MatchingLcbPair + 8);
                v301 = v53;
              }
              if ( v53 > 1 )
                HIBYTE(v254) = 3;
            }
            else
            {
              HIBYTE(v254) = 3;
            }
            if ( (v254 & 0x10000000) != 0 && *(_WORD *)(v7 + 174) == 1 && *(_WORD *)(*v43 + 136LL) > 1u )
            {
              HIBYTE(v254) &= ~0x10u;
              *(_DWORD *)(*v43 + 4LL) |= 0x800u;
            }
            goto LABEL_155;
          }
          v280 = 0LL;
          HIBYTE(v254) = 32;
          _InterlockedAnd(v32 + 1, 0xFFFBFFFF);
          v7 = v263;
          if ( *(_DWORD *)(v286[10] + 36LL) )
          {
            v29 = v271;
            v276 = v271;
          }
          else
          {
            v65 = v263 + 304;
            v66 = *(_QWORD *)(v263 + 304);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v66 + 128), 1u);
            v275 = (_QWORD *)v66;
            v67 = *(_QWORD *)(v66 + 24);
            if ( v67
              && *(_QWORD *)(v67 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
              && (*(_DWORD *)(v66 + 4) & 0x2000000) == 0 )
            {
              HIBYTE(v254) = 40;
              if ( v271 )
              {
                v68 = *((_DWORD *)v271 + 1);
                if ( (v68 & 2) == 0 )
                {
                  if ( (v68 & 1) != 0
                    || (*(_BYTE *)(v271[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v271[6] + 4LL) & 0x20) != 0 )
                  {
                    v69 = (volatile signed __int32 *)NtfsFindMatchingLcbPair(v271);
                    ++*(_WORD *)(v263 + 172);
                    ++*(_DWORD *)(v66 + 20);
                    if ( v69 )
                      _InterlockedAnd(v69 + 1, 0xFFFFFFFE);
                    _InterlockedAnd((volatile signed __int32 *)(v70 + 4), 0xFFFFFFFE);
                    v7 = v263;
                    if ( (*(_BYTE *)(v271[24] + 65LL) & 3) != 0 )
                      *(_DWORD *)(v263 + 4) &= ~0x20u;
                  }
                  if ( (*(_DWORD *)(*(_QWORD *)v65 + 4LL) & 0x800) == 0 )
                    HIBYTE(v254) = 44;
                }
              }
              v29 = 0LL;
              v271 = 0LL;
            }
            else
            {
              v29 = v271;
            }
            v276 = v29;
            ExReleaseResourceLite(*(PERESOURCE *)(v66 + 128));
            v275 = 0LL;
          }
          v260 = 0;
          v275 = 0LL;
          v5 = v261;
          v28 = (struct _ERESOURCE *)v265;
          v262 = v265;
          v3 = (__int64)Context;
        }
LABEL_200:
        if ( (v254 & 0x100000) == 0 )
        {
          v23 = 0LL;
LABEL_202:
          if ( v23 )
            v64 = *(_QWORD **)(v23 + 152);
          else
            v64 = *(_QWORD **)(v7 + 56);
          while ( v64 != (_QWORD *)(v7 + 56) )
          {
            v23 = (__int64)(v64 - 19);
            v71 = v64[45];
            if ( !v71 || (*(_DWORD *)(v71 + 24) & 6) == 0 )
            {
              if ( (*(_DWORD *)(v23 + 496) & 0x40) != 0 && (*(_DWORD *)(v23 + 184) & 0x10) != 0 )
                goto LABEL_288;
              goto LABEL_202;
            }
            v64 = (_QWORD *)*v64;
          }
          v72 = (volatile signed __int32 *)FsContext;
          v73 = *((_DWORD *)FsContext + 1);
          if ( (v73 & 0x40000) != 0 )
          {
            if ( (v73 & 2) != 0 )
            {
              v74 = (volatile signed __int32 *)v29 + 1;
              if ( (*((_DWORD *)v29 + 1) & 1) != 0
                || (*(_BYTE *)(v29[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v29[6] + 4LL) & 0x20) != 0 )
              {
                if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                  _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                else
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
              }
              else if ( (*(_DWORD *)(v7 + 160) & 0x10000000) == 0 || NtfsIsLinkDeleteable(v3, v7, (__int64)&v288, &v289) )
              {
                v75 = 0LL;
                v283 = 0LL;
                while ( 1 )
                {
                  v76 = (volatile signed __int32 *)NtfsGetNextChildScb(v7, v75, 0);
                  v77 = (__int64)v76;
                  v283 = v76;
                  if ( !v76 )
                    break;
                  _InterlockedIncrement(v76 + 49);
                  if ( *((_DWORD *)v283 + 60) == 128 && (v283[62] & 0x1000040) == 0 )
                  {
                    if ( TxfCantFlushDefaultReaderImageSection((__int64)v283, MmFlushForDelete)
                      || (v78 = v283[34], *(_QWORD *)(v78 + 32))
                      && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v78 + 16), MmFlushForDelete) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v77 + 196));
                      LOBYTE(v254) = v254 & 0x7F;
                      v77 = (__int64)v283;
                      v7 = v263;
                      v29 = v271;
                      break;
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v77 + 196));
                  LOBYTE(v254) = v254 & 0x7F;
                  v75 = (__int64)v283;
                  v7 = v263;
                  v29 = v271;
                }
                if ( !v77 )
                {
                  if ( (*(_BYTE *)(v29[24] + 65LL) & 3) != 0 )
                    *(_DWORD *)(v7 + 4) |= 0x20u;
                  --*(_WORD *)(v7 + 172);
                  _InterlockedOr(v74, 1u);
                  if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                    _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                  else
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                  BYTE2(v254) |= 0x20u;
                  if ( (*(_DWORD *)(v263 + 160) & 0x10000000) != 0 )
                    FsRtlNotifyFilterChangeDirectoryLite(v261 + 736, v261 + 720, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                }
              }
            }
            else
            {
              v283 = (_QWORD *)v5;
              _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
              if ( !TxfCantFlushDefaultReaderImageSection(v261, MmFlushForDelete) )
              {
                v79 = *(_QWORD *)(v261 + 272);
                if ( !*(_QWORD *)(v79 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v79 + 16), MmFlushForDelete) )
                {
                  _InterlockedOr((volatile signed __int32 *)(v261 + 184), 2u);
                  BYTE2(v254) |= 0x20u;
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v5 + 196));
              LOBYTE(v254) = v254 & 0x7F;
            }
            _InterlockedAnd(v72 + 1, 0xFFFBFFFF);
            v5 = v261;
            v7 = v263;
            v28 = (struct _ERESOURCE *)v265;
            v262 = v265;
            v29 = v271;
            v276 = v271;
            v3 = (__int64)Context;
          }
          if ( (v254 & 0x200000) != 0 )
          {
            if ( (v80 = *(_DWORD *)(v5 + 240), v80 == 128) && *(_WORD *)v5 == 1797
              || v80 == 160
              && *(_WORD *)(v5 + 248) == 8
              && **(_QWORD **)(v5 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v5 - 1795) <= 1u )
            {
              v260 = FsRtlCheckOplockEx(
                       (POPLOCK)(v5 + 88),
                       Irp,
                       0x20u,
                       (PVOID)v3,
                       NtfsOplockComplete,
                       (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
              if ( v260 == 259 )
              {
                Irp = 0LL;
                Context = 0LL;
                v82 = 871;
                v260 = 871;
                v83 = v262;
                goto LABEL_986;
              }
              v28 = (struct _ERESOURCE *)v262;
            }
          }
          if ( *(_WORD *)(v7 + 172) || *(_DWORD *)(v7 + 20) != 1 )
          {
            if ( (*(_DWORD *)(v5 + 184) & 2) != 0 )
            {
              v84 = *(_QWORD *)(v7 + 304);
              if ( v84 && (*(_DWORD *)(v84 + 4) & 1) != 0 )
              {
                if ( (v254 & 0x10000000) == 0
                  && (v254 & 0x2000000) != 0
                  && *(_DWORD *)(*(_QWORD *)(v5 + 512) + 36LL) == 1 )
                {
                  BYTE1(v254) |= 4u;
                }
              }
              else if ( *(_DWORD *)(v5 + 192) == 1 && (*(_DWORD *)(v5 + 496) & 0x200000) == 0 )
              {
                BYTE1(v254) |= 4u;
              }
            }
          }
          else
          {
            BYTE1(v254) |= 1u;
          }
        }
LABEL_288:
        v286 = v275;
        if ( v287 != 2 )
        {
          if ( v287 == 3 )
            goto LABEL_337;
          v85 = (unsigned int)(v287 - 4);
          if ( v287 != 4 )
          {
            if ( v287 != 6 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                && (!v3 || (*(_DWORD *)(v3 + 12) & 0x100000) == 0) )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_70a08c9387c130f1c4657a5cd6db3037_Traceguids,
                  v287);
              }
              KeBugCheckEx(0x24u, 0xAD00071195uLL, (unsigned int)BugCheckParameter2, 0LL, 0LL);
            }
LABEL_337:
            NtfsSnapshotScb(v3, v5);
            v92 = *(_DWORD *)(v5 + 240);
            if ( v92 == 128 && *(_WORD *)v5 == 1797
              || v92 == 160
              && *(_WORD *)(v5 + 248) == 8
              && **(_QWORD **)(v5 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v5 - 1795) <= 1u )
            {
              FsRtlCheckOplock((POPLOCK)(v5 + 88), Irp, 0LL, 0LL, 0LL);
            }
            NtfsUpdateScbFromFileObject((__int64)FileObject, v5, 1);
            *((_DWORD *)FileObject + 20) |= 0x4000u;
            if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
            {
              if ( (_DWORD)BugCheckParameter2 == 6 )
              {
                FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v262 + 1448), (PLIST_ENTRY)(v262 + 1432), FsContext);
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                _InterlockedDecrement((volatile signed __int32 *)(v265 + 2368));
              }
              else
              {
                FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v5 + 736), (PLIST_ENTRY)(v5 + 720), FsContext);
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                _InterlockedDecrement((volatile signed __int32 *)(v265 + 2364));
              }
              v5 = v261;
              v7 = v263;
              v93 = v265;
              v262 = v265;
              v94 = (volatile signed __int32 *)v271;
              v3 = (__int64)Context;
            }
            else
            {
              v94 = (volatile signed __int32 *)v276;
              v93 = v262;
            }
            if ( (v254 & 0x80000) != 0 && (v254 & 0x100000) == 0 && *(_WORD *)v5 == 1795 )
            {
              v23 = 0LL;
LABEL_354:
              if ( v23 )
                v85 = *(_QWORD *)(v23 + 152);
              else
                v85 = *(_QWORD *)(v7 + 56);
              while ( v85 != v7 + 56 )
              {
                v23 = v85 - 152;
                v95 = *(_QWORD *)(v85 - 152 + 512);
                if ( !v95 || (*(_DWORD *)(v95 + 24) & 6) == 0 )
                {
                  if ( (*(_DWORD *)(v23 + 496) & 0x40) != 0 && (*(_DWORD *)(v23 + 184) & 0x10) != 0 )
                    goto LABEL_707;
                  goto LABEL_354;
                }
                v85 = *(_QWORD *)v85;
              }
              if ( (v254 & 0x100) != 0 )
              {
                if ( v94 )
                {
                  v277 = v94;
                  if ( (v94[1] & 2) != 0 )
                  {
                    v277 = 0LL;
                    v271 = 0LL;
                    v269 = 0LL;
                  }
                }
                else
                {
                  NextParentLcb = (volatile signed __int32 *)NtfsGetNextParentLcb(v85, v7, 0LL);
                  v277 = NextParentLcb;
                  if ( NextParentLcb )
                  {
                    v97 = *((_QWORD *)NextParentLcb + 3);
                    v269 = v97;
                    if ( v97 )
                      Fcb = *(_QWORD *)(v97 + 168);
                  }
                }
                if ( !v269 )
                {
                  memset(v309, 0, 0x58uLL);
                  v255 = v254 | 0x10;
                  v98 = (_DWORD *)(v294 + 8);
                  if ( !NtfsLookupInFileRecord(v3, v7, (_DWORD *)(v7 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v309) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 461647, v99, (__int64)v98, v7, 0);
                    NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B4FLL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 461647LL);
                    NtfsRaiseStatusInternal((__int64)Context, -1073741566, v7 + 8, v263, 461647LL);
                  }
                  v100 = v309[0] + *(unsigned __int16 *)(v309[0] + 20);
                  if ( *v98 == 5 || (v101 = *(_QWORD *)(v7 + 288), *(_DWORD *)(v101 + 88) == *v98) )
                    v101 = *(_QWORD *)(*(_QWORD *)(v7 + 88) + 5944LL);
                  Fcb = NtfsCreateFcb(v3, v93, (volatile signed __int32 *)v101, *(_QWORD *)v100, 66, 0LL);
                  v102 = NtfsCreateScb(v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v269 = (__int64)v102;
                  if ( (*((_DWORD *)v102 + 46) & 0x200) != 0 )
                    NtfsSnapshotScb(v3, (__int64)v102);
                  v321[1] = (const void *)(v100 + 66);
                  LOWORD(v321[0]) = 2 * *(unsigned __int8 *)(v100 + 64);
                  WORD1(v321[0]) = v321[0];
                  NtfsCreateLcb(v3, v269, v7, v321, *(_BYTE *)(v100 + 65), 0LL);
                  v259[0] = 1;
                  NtfsCleanupAttributeContext(v103, v309);
                  LOBYTE(v254) = v255 & 0xEF;
                }
                NtfsDeleteFile(v3, v7, v269, v259, 0LL, 0LL);
                --*(_WORD *)(v7 + 174);
                LOBYTE(v254) = v254 | 0x20;
                if ( *(int *)(v93 + 4) >= 0 )
                  FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v93 + 4640), *(_QWORD *)(v7 + 8));
                v23 = 2LL;
                v277 = 0LL;
                if ( !v260 )
                {
                  if ( (v254 & 0x2000) == 0 )
                    NtfsReportDirNotify(
                      v3,
                      *((_QWORD *)FsContext + 9),
                      v93,
                      (unsigned __int16 *)FsContext + 8,
                      *((unsigned __int16 *)FsContext + 16),
                      0LL,
                      2,
                      2,
                      Fcb,
                      0LL);
                  BYTE1(v254) |= 2u;
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                  v5 = v261;
                  v7 = v263;
                  v262 = v265;
                  v3 = (__int64)Context;
                }
              }
              else if ( v94
                     && ((v23 = *((unsigned int *)v94 + 1), (v23 & 1) != 0)
                      || (*(_BYTE *)(*((_QWORD *)v94 + 24) + 65LL) & 3) != 0
                      && (v85 = *(unsigned int *)(*((_QWORD *)v94 + 6) + 4LL), (v85 & 0x20) != 0))
                     && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                     && (v23 & 0x40) == 0
                     && !*(_QWORD *)(v3 + 360)
                     && (v104 = *(_QWORD *)(v93 + 192), *((_QWORD *)v94 + 3) != v104)
                     && v104 )
              {
                NtfsRenameToPrivateDir(
                  v3,
                  (_DWORD)Irp,
                  v7,
                  v5,
                  (__int64)v94,
                  v269,
                  *((_DWORD *)FsContext + 1),
                  (__int64)v259);
                HIBYTE(v254) |= 0x80u;
              }
              else if ( *(_DWORD *)(v7 + 24) == 1 && (v254 & 4) != 0 )
              {
                v85 = *(_QWORD *)(v7 + 88);
                if ( *(_DWORD *)(v85 + 8008) <= (unsigned int)NtfsMaxDelayedCloseCount
                  && (*(_DWORD *)(v5 + 184) & 0x1000000) == 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v5 + 184), 0x200000u);
                  v5 = v261;
                  v7 = v263;
                  v262 = v265;
                  v3 = (__int64)Context;
                }
              }
            }
            goto LABEL_707;
          }
          v86 = FileObject;
          *((_DWORD *)FileObject + 20) |= 0x4000u;
          if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
          {
            v87 = v28 + 62;
            ExAcquireResourceExclusiveLite(v28 + 62, 1u);
            v274 = 1;
            ExAcquireResourceExclusiveLite(&stru_1C0086F20, 1u);
            v273 = 1;
            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
            v88 = v265;
            v262 = v265;
            *(_DWORD *)(v265 + 6552) &= ~2u;
            *(_QWORD *)(v88 + 6576) = 0LL;
            if ( !--dword_1C0086FB0 )
              NtfsSendGlobalCorruptionActionEvent();
            ExReleaseResourceLite(&stru_1C0086F20);
            ExReleaseResourceLite(v87);
            v5 = v261;
            v7 = v263;
            v3 = (__int64)Context;
          }
          else
          {
            v88 = v262;
          }
          if ( *(PFILE_OBJECT *)(v88 + 1464) == v86 )
          {
            v23 = *(_QWORD *)(v88 + 72);
            if ( v23 )
            {
              NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v23 + 168), *(_QWORD *)(v88 + 72), 0);
              *(_QWORD *)(v88 + 5048) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(v88 + 5056) = 0LL;
              *(_QWORD *)(v88 + 1464) = 0LL;
              NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v88 + 72) + 168LL), 0);
              v86 = FileObject;
            }
          }
          v305 = (volatile signed __int32 *)(v88 + 4);
          if ( (*(_DWORD *)(v88 + 4) & 2) == 0 )
            goto LABEL_707;
          v85 = *(_QWORD *)(v88 + 1456);
          if ( (PFILE_OBJECT)(v85 & 0xFFFFFFFFFFFFFFFEuLL) != v86 )
            goto LABEL_707;
          v89 = *(_DWORD *)(v3 + 8);
          if ( (v89 & 0x200) == 0 )
          {
            *(_DWORD *)(v3 + 8) = v89 | 0x200;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 461355LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 461355LL);
          }
          if ( (PFILE_OBJECT)v85 == (PFILE_OBJECT)((char *)FileObject + 1) )
          {
            LOBYTE(v28) = 1;
            NtfsPerformDismountOnVcb(v3, v88, (_DWORD)v28, 0, 0LL);
          }
          else if ( (*((_DWORD *)FileObject + 20) & 0x1000) != 0 )
          {
            if ( (v254 & 0x80000) != 0 && (v254 & 0x100000) == 0 && (unsigned __int8)NtfsIsFileStillValid(v7) )
            {
              NtfsReleaseFcbEx(v3, *(_QWORD *)(v5 + 168), 0);
              NtfsFlushVolume((_DWORD *)v3, v88, 6u);
              NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v5 + 168), v5, 8);
            }
            if ( *(_DWORD *)(v88 + 248) == 1 )
            {
              v85 = (unsigned int)(*(_DWORD *)(v88 + 252) - *(_DWORD *)(v88 + 260));
              if ( (_DWORD)v85 == 1 )
                NtfsPerformDismountOnVcb(v3, v88, 1, 0, 0LL);
            }
          }
          _InterlockedAnd(v305, 0xFFFF7FFD);
          v90 = v265;
          v262 = v265;
          *(_QWORD *)(v265 + 1456) = 0LL;
          v91 = BYTE2(v254) | 2;
          BYTE2(v254) = v91;
          if ( (v91 & 8) == 0 || (v91 & 0x10) != 0 )
          {
            v7 = v263;
          }
          else
          {
            v7 = v263;
            if ( (unsigned __int8)NtfsIsFileStillValid(v263) )
            {
              if ( v260 || *(_DWORD *)(v90 + 2148) != -1073741202 )
              {
                v3 = (__int64)Context;
              }
              else
              {
                *(_DWORD *)(v90 + 2148) = 0;
                v3 = (__int64)Context;
                NtfsPostSpecial((_DWORD)Context, v90, (unsigned int)NtfsDeleteUsnSpecial, v90 + 2128, 13);
              }
              if ( !v260 )
              {
                LOBYTE(v85) = (*(_DWORD *)(v90 + 4432) & 0xE00) != 0;
                if ( ((unsigned __int8)v85 & ((*(_DWORD *)(v90 + 4432) & 0x40) != 0)) != 0 )
                {
                  NtfsPostRepairQuotaIndex(v3, v90);
                  v5 = v261;
                  goto LABEL_707;
                }
              }
              goto LABEL_335;
            }
          }
          v3 = (__int64)Context;
LABEL_335:
          v5 = v261;
          goto LABEL_707;
        }
        if ( (*(_DWORD *)(v5 + 184) & 0x20) == 0
          && (v254 & 0x80000) != 0
          && (v254 & 0x100000) == 0
          && (unsigned __int8)NtfsIsFileStillValid(*(_QWORD *)(v5 + 168)) )
        {
          NtfsUpdateScbFromAttribute(v3, v5, 0LL, v105);
        }
        NtfsSnapshotScb(v3, v5);
        v106 = *(_DWORD *)(v5 + 240);
        v23 = *v310;
        if ( v106 == 128 && (_WORD)v23 == 1797
          || (v107 = *v310, v106 == 160)
          && *(_WORD *)(v5 + 248) == 8
          && **(_QWORD **)(v5 + 256) == *(_QWORD *)L"$I30"
          && ((_WORD)v23 == 1796 || (_WORD)v23 == 1795) )
        {
          FsRtlCheckOplock((POPLOCK)(v5 + 88), Irp, 0LL, 0LL, 0LL);
          v107 = *v304;
        }
        if ( v107 == 1797 && *(_QWORD *)(v5 + 552) )
        {
          RequestorProcess = IoGetRequestorProcess(Irp);
          v109 = FileObject;
          FsRtlFastUnlockAll(*(PFILE_LOCK *)(v5 + 552), FileObject, RequestorProcess, 0LL);
        }
        else
        {
          v109 = FileObject;
        }
        v85 = *(_DWORD *)(*(_QWORD *)(v5 + 176) + 4LL) & 0x4000005;
        if ( (_DWORD)v85 == 1 && *(_WORD *)v5 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(v5 + 88)) )
        {
          if ( *(_DWORD *)(v5 + 436)
            || (v110 = *(_QWORD *)(v5 + 552)) != 0 && *(_BYTE *)(v110 + 16)
            || (v85 = *(_QWORD *)(v5 + 176), (*(_DWORD *)(v85 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(v5 + 496) & 0x4000000) != 0
            || *(_QWORD *)(v5 + 512)
            || *(_QWORD *)(v85 + 40) )
          {
            v111 = 2;
          }
          else
          {
            v111 = 1;
          }
        }
        else
        {
          v111 = 0;
        }
        *(_BYTE *)(v5 + 5) = v111;
        if ( (v254 & 0x80000) == 0 || (v254 & 0x100000) != 0 )
        {
LABEL_704:
          *((_DWORD *)v109 + 20) |= 0x4000u;
          if ( (v254 & 0x80000) == 0 || !(unsigned __int8)NtfsIsFileStillValid(v7) )
            TruncateSize = &NtfsLarge0;
          goto LABEL_707;
        }
        v23 = 0LL;
LABEL_435:
        if ( v23 )
          v85 = *(_QWORD *)(v23 + 152);
        else
          v85 = *(_QWORD *)(v7 + 56);
        while ( v85 != v7 + 56 )
        {
          v23 = v85 - 152;
          v112 = *(_QWORD *)(v85 - 152 + 512);
          if ( !v112 || (*(_DWORD *)(v112 + 24) & 6) == 0 )
          {
            if ( (*(_DWORD *)(v23 + 496) & 0x40) != 0 && (*(_DWORD *)(v23 + 184) & 0x10) != 0 )
              goto LABEL_704;
            goto LABEL_435;
          }
          v85 = *(_QWORD *)v85;
        }
        v113 = FileObject;
        if ( (*((_BYTE *)FsContext + 104) & 0x20) != 0 && *(_DWORD *)(v5 + 240) == 128 )
          *((_DWORD *)FileObject + 20) |= 0x80000u;
        NtfsUpdateScbFromFileObject((__int64)v113, v5, 1);
        *((_DWORD *)v113 + 20) |= 0x4000u;
        if ( v260 )
        {
LABEL_707:
          if ( (_DWORD)BugCheckParameter2 == 4 )
            goto LABEL_851;
          v179 = *(_QWORD *)(v7 + 136);
          v180 = *(_QWORD *)(v7 + 176);
          if ( v179 != v180 )
          {
            v181 = *(_DWORD *)(v7 + 4);
            if ( (v181 & 0x10) != 0 )
            {
              *(_QWORD *)(v7 + 136) = v180;
              *(_DWORD *)(v7 + 168) |= 0x20u;
            }
            else if ( (v181 & 1) == 0 )
            {
              v85 = v179 + NtfsLastAccess;
              if ( v179 + NtfsLastAccess < v180 || v180 < v179 )
              {
                *(_DWORD *)(v7 + 4) = v181 | 0x10;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 463284LL);
                v7 = v263;
                *(_DWORD *)(v263 + 168) |= 0x20u;
                v5 = v261;
                v262 = v265;
                v3 = (__int64)Context;
              }
            }
          }
          if ( (v254 & 0x80000) == 0 || (v254 & 0x100000) != 0 )
          {
LABEL_789:
            *(_DWORD *)(v7 + 4) &= ~0x10u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 463534LL);
            v3 = (__int64)Context;
            if ( v259[0] && (v254 & 0x4000) == 0 )
            {
              NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v269 + 168), 0);
              v259[0] = 0;
            }
            v23 = (__int64)TruncateSize;
            if ( *((_QWORD *)FileObject + 6) || TruncateSize )
              CcUninitializeCacheMap(FileObject, TruncateSize, 0LL);
            if ( (v254 & 0x10) != 0 )
            {
              NtfsCleanupAttributeContext(v85, v309);
              LOBYTE(v254) = v254 & 0xEF;
            }
            v196 = v263;
            v197 = *(_QWORD *)(v263 + 304);
            if ( v197 )
              v198 = *(_QWORD *)(v197 + 24);
            else
              v198 = 0LL;
            if ( v198 == Context[45]
              && (*(_DWORD *)(v263 + 20) == 1 && (!v197 || !*(_QWORD *)(v197 + 24))
               || (v254 & 0x2000000) != 0 && *(_WORD *)(v197 + 136) == 1) )
            {
              v199 = *(_QWORD *)(v263 + 272);
              if ( v199 )
              {
                if ( *(_DWORD *)(v199 + 248) || Context[25] == v263 && *((_DWORD *)Context + 54) )
                {
                  v200 = 0LL;
                  while ( 1 )
                  {
                    v201 = NtfsGetNextChildScb(v196, v200, 1);
                    v200 = (__int64)v201;
                    if ( !v201 )
                      break;
                    if ( (*((_BYTE *)v201 + 4) & 0x20) != 0 && (v201[23] & 0x40000) != 0 )
                      goto LABEL_819;
                  }
                  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v196, 0x80000000, 0, 0LL, 0LL, 0LL);
                }
              }
            }
LABEL_819:
            if ( Context[25] && !v260 )
            {
              NtfsWriteUsnJournalChanges(Context);
              NtfsCheckpointCurrentTransaction((__int64)Context);
            }
            v202 = v260;
            if ( v260 == -1073741608 || v260 == -1073741432 )
            {
              v209 = v260;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, v260, 463677LL);
              NtfsRaiseStatusInternal((__int64)Context, v209, 0, 0, 463677LL);
            }
            if ( v260 && (v254 & 8) == 0 )
            {
              *(_DWORD *)(v261 + 496) |= 0x20000000u;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)Context + 3) & 0x100000) == 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xBu,
                  (__int64)&WPP_70a08c9387c130f1c4657a5cd6db3037_Traceguids,
                  v202);
              }
              NtfsRaiseStatusInternal((__int64)Context, 0, 0, 0, 463692LL);
            }
            v5 = v261;
            v203 = (volatile signed __int32 *)(v261 + 184);
            if ( (*(_DWORD *)(v261 + 184) & 4) != 0 && *(_DWORD *)(v261 + 192) == 1 )
            {
              _InterlockedAnd(v203, 0xFFFFFFFB);
              v5 = v261;
              v196 = v263;
              v3 = (__int64)Context;
            }
            if ( (v254 & 0x10000) != 0 )
            {
              _InterlockedAnd(v203, 0xFFFFFFFE);
              v5 = v261;
              v196 = v263;
              v3 = (__int64)Context;
            }
            if ( (v254 & 0x2000000) != 0 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v196 + 304) + 128LL), 1u);
              v204 = *(_QWORD *)(v196 + 304);
              v275 = (_QWORD *)v204;
              v205 = v204;
              if ( *(_WORD *)(v204 + 136) == 1 && (*(_DWORD *)(v204 + 4) & 0x10000) == 0 )
              {
                if ( *(_WORD *)(v196 + 172) > 1u )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v204 + 128));
                  v275 = 0LL;
                  TxfLogFcbInfoRecord(v3, *(_QWORD *)(v3 + 360), v196, 0, 1, 0LL);
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v196 + 304) + 128LL), 1u);
                  v204 = *(_QWORD *)(v196 + 304);
                  v275 = (_QWORD *)v204;
                }
                *(_DWORD *)(v204 + 4) |= 0x10000u;
                v205 = *(_QWORD *)(v308 + 304);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v205 + 128));
              v275 = 0LL;
            }
            v275 = v286;
            if ( *(_DWORD *)(v196 + 20) == 1 )
            {
              v23 = *(unsigned int *)(v196 + 8);
              v206 = (_DWORD)v23 == 5 || *(_DWORD *)(*(_QWORD *)(v196 + 288) + 88LL) == (_DWORD)v23;
              v207 = v286;
              v275 = v286;
              if ( v206 )
              {
                v208 = *(_QWORD *)(v196 + 288);
                v275 = v286;
                if ( v208 != *(_QWORD *)(*(_QWORD *)(v208 + 16) + 5944LL) )
                {
                  v275 = v286;
                  if ( TxfMarkRmForShutdown(v208) )
                  {
                    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v196 + 288) + 136LL), 4u);
                    TxfQueueDelayedRmWorkItem(*(_QWORD *)(v196 + 288));
                    v275 = v207;
                    v5 = v261;
                    v3 = (__int64)Context;
                  }
                }
              }
            }
LABEL_851:
            if ( v260 == -1073741608 || v260 == -1073741432 )
            {
              v250 = v260;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, v260, 463845LL);
              NtfsRaiseStatusInternal((__int64)Context, v250, 0, 0, 463845LL);
            }
            if ( v260 && (v254 & 8) == 0 )
            {
              *(_DWORD *)(v5 + 496) |= 0x20000000u;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (!v3 || (*(_DWORD *)(v3 + 12) & 0x100000) == 0) )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xCu,
                  (__int64)&WPP_70a08c9387c130f1c4657a5cd6db3037_Traceguids,
                  v260);
              }
              NtfsRaiseStatusInternal((__int64)Context, 0, 0, 0, 463859LL);
            }
            if ( *((_QWORD *)FsContext + 16) && qword_1C00872E8 )
              qword_1C00872E8((char *)FsContext + 128, 0LL);
            if ( *(_DWORD *)(v5 + 192) == 1 && *(_QWORD *)(v5 + 520) && qword_1C00872E8 )
            {
              LOBYTE(v23) = 1;
              qword_1C00872E8(v5 + 520, v23);
            }
            *(_DWORD *)(v3 + 8) |= 0x8000000u;
            v306 = FsContext;
            _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
            v210 = HIBYTE(v254);
            if ( (v254 & 0x4000) != 0 || (v254 & 0x10000000) != 0 )
            {
              v7 = v263;
              *(_DWORD *)(v263 + 4) &= ~0x4000u;
            }
            else
            {
              v7 = v263;
            }
            if ( (v254 & 0x4000) == 0 || (v254 & 0x10000000) != 0 )
            {
              v211 = v269;
              v212 = Irp;
            }
            else
            {
              v211 = v269;
              v212 = Irp;
              FsRtlCheckOplockEx((POPLOCK)(v269 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
            }
            v213 = BYTE1(v254) & 1;
            if ( (v254 & 0x100) != 0 )
            {
              FsRtlCheckOplockEx((POPLOCK)(v211 + 88), v212, 0x50u, 0LL, 0LL, 0LL);
              v262 = v265;
              if ( (*(_DWORD *)(v265 + 7844) & 4) != 0 && (unsigned int)(BugCheckParameter2 - 2) <= 1 )
              {
                v327[0] = 0LL;
                v327[1] = 0LL;
                v5 = v261;
                v215 = *(_QWORD *)(*(_QWORD *)(v261 + 168) + 8LL);
                v327[0] = v215;
                if ( v212 )
                {
                  if ( (int)IoGetActivityIdIrp(v212, &v326) < 0 )
                  {
LABEL_883:
                    v216 = 0LL;
                    v325 = 0LL;
LABEL_884:
                    FsRtlHeatLogIo(v262 + 7840, v212, v327, 0LL, v216);
                    goto LABEL_890;
                  }
                }
                else
                {
                  ActivityIdThread = (__int128 *)IoGetActivityIdThread(v215, v214);
                  if ( !ActivityIdThread )
                    goto LABEL_883;
                  v326 = *ActivityIdThread;
                }
                v325 = &v326;
                v216 = &v326;
                goto LABEL_884;
              }
            }
            else
            {
              v262 = v265;
            }
            v5 = v261;
LABEL_890:
            if ( v213 || (v254 & 0x4000) != 0 || (v218 = (v254 & 0x10000000) != 0, (v254 & 0x10000000) != 0) )
            {
              v218 = (v254 & 0x10000000) != 0;
              v219 = v271;
              if ( (v254 & 0x10000000) != 0 )
                v219 = Lcb;
              if ( v213 || (*(_BYTE *)(v219[24] + 65LL) & 3) != 0 )
                *(_DWORD *)(v7 + 4) &= ~0x20u;
            }
            if ( v213 || (v254 & 0x4000) != 0 || (v254 & 0x400) != 0 || v254 < 0 || v218 )
            {
              *((_QWORD *)v212 + 7) = 0LL;
              if ( v218 )
              {
                ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL), 1u);
                v220 = 8LL;
                if ( (*(_DWORD *)(*(_QWORD *)(v7 + 304) + 4LL) & 0x200000) != 0 )
                  v220 = 4LL;
                *((_QWORD *)v316 + 7) = v220;
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL));
              }
              else if ( v213 )
              {
                *((_QWORD *)v212 + 7) = 4LL;
              }
              else if ( (v254 & 0x4000) != 0 )
              {
                *((_QWORD *)v212 + 7) = 8LL;
              }
              else if ( v254 < 0 )
              {
                *((_QWORD *)v212 + 7) = 36LL;
              }
              if ( (v254 & 0x400) != 0 )
                *((_QWORD *)v212 + 7) |= 0x10uLL;
            }
            v221 = FsContext;
            if ( *((_QWORD *)FsContext + 10) && ((v254 & 0x1000000) != 0 || (v254 & 0x4000000) != 0) )
            {
              v222 = (__int64)v292;
              --*((_DWORD *)v292 + 8);
            }
            else
            {
              v222 = (__int64)v292;
            }
            if ( (v254 & 0x40000) != 0 && (v254 & 0x4000) == 0 && (*((_DWORD *)Context + 99) & 0x80008) == 0 )
            {
              NtfsUpdateLcbDuplicateInfo(v7, (__int64)v280);
              *(_DWORD *)(v7 + 168) = 0;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 464164LL);
              v222 = (__int64)v292;
              v262 = v265;
              v7 = v263;
              v5 = v261;
              v210 = HIBYTE(v254);
            }
            v223 = v306;
            if ( (*((_DWORD *)v306 + 1) & 8) != 0 )
            {
              v224 = 1;
            }
            else
            {
              v224 = 0;
              if ( *((_BYTE *)FsContext + 88) == 4 )
                v224 = 2;
            }
            v302 = v224;
            v225 = 0LL;
            v317 = 0LL;
            if ( v224 != 0
              && (v224 & 1) != 0
              && !v222
              && (!*(_WORD *)(v5 + 248)
               && ((v226 = *(_DWORD *)(v5 + 240), v226 == 128) || !v226 && (*(_DWORD *)(v5 + 184) & 0x10) != 0)
               || *(_DWORD *)(v5 + 240) == 160) )
            {
              v227 = FileObject;
              *((_BYTE *)FileObject + 76) = 0;
              *((_BYTE *)v227 + 79) = 1;
            }
            else
            {
              v227 = FileObject;
            }
            if ( v222 )
            {
              if ( !*(_WORD *)(v5 + 248) )
              {
                v228 = *(_DWORD *)(v5 + 240);
                if ( v228 == 128 || !v228 && (*(_DWORD *)(v5 + 184) & 0x10) != 0 )
                {
                  v225 = v222 + 36;
                  v317 = v222 + 36;
                }
              }
            }
            IoRemoveLinkShareAccess(v227, v5 + 212, v225);
            if ( v225 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(v222 + 192) + 65LL) & 3) - 1) <= 1u )
              NtfsSyncLinkShareAccess(v222, *(_QWORD *)(v222 + 48), 0);
            v229 = *((int *)v223 + 1) < 0 && (*((_DWORD *)FsContext + 2) & 2) == 0;
            NtfsDecrementCleanupCounts((__int64)Context, v5, v222, *((_DWORD *)FileObject + 20) & 8, v229);
            v277 = 0LL;
            v271 = 0LL;
            v230 = v221[10];
            if ( !v230 )
              goto LABEL_965;
            if ( *(_DWORD *)(v230 + 36) )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL), 1u);
              v275 = *(_QWORD **)(v7 + 304);
              --*(_DWORD *)(*(_QWORD *)(v221[10] + 8LL) + 12LL);
              v231 = *(_QWORD *)(v221[10] + 8LL);
              if ( *(_DWORD *)(v231 + 12) || (*(_DWORD *)(v231 + 8) & 1) == 0 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL));
                v275 = 0LL;
              }
              else
              {
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL));
                v275 = 0LL;
                if ( !CcPurgeCacheSection(
                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v221[10] + 8LL) + 24LL) + 16LL),
                        0LL,
                        0,
                        0) )
                  MmForceSectionClosed(
                    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v221[10] + 8LL) + 24LL) + 16LL),
                    1u);
              }
            }
            if ( (v210 & 2) != 0 || (v210 & 8) != 0 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL), 1u);
              --*(_WORD *)(*(_QWORD *)(v7 + 304) + 136LL);
              --*(_DWORD *)(*(_QWORD *)(v5 + 512) + 36LL);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL));
            }
            v232 = v221[10];
            v233 = *(_DWORD *)(v232 + 4);
            if ( (v233 & 2) == 0 && (*(_DWORD *)(v232 + 4) = v233 | 8, (v234 = Context[45]) != 0) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v234 + 448));
              v5 = v261;
              v7 = v263;
              v83 = v265;
            }
            else
            {
LABEL_965:
              v83 = v262;
            }
            if ( (v254 & 0x200) != 0 )
            {
              v235 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v5 + 272) + 16LL);
              if ( v235->DataSectionObject )
              {
                if ( !MmForceSectionClosed(v235, 1u) )
                  BYTE1(v254) &= ~2u;
              }
            }
            if ( (*((_DWORD *)v223 + 1) & 0x8000000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)v223 + 1, 0xF7FFFFFF);
              v5 = v261;
              *(_DWORD *)(v261 + 496) &= ~2u;
              v7 = v263;
              v83 = v265;
            }
            v236 = (volatile signed __int32 *)FsContext;
            v237 = *((_DWORD *)FsContext + 2);
            if ( (v237 & 0x1000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFEFFF);
              v7 = v263;
              *(_DWORD *)(v263 + 16) &= ~2u;
              v237 = v318[2];
              v5 = v261;
              v83 = v265;
            }
            if ( (v237 & 0x400) != 0 )
            {
              _InterlockedAnd(v236 + 2, 0xFFFFFBFF);
              v5 = v261;
              --*(_DWORD *)(v261 + 204);
              v7 = v263;
              v83 = v265;
            }
            if ( (_DWORD)BugCheckParameter2 != 4 && *(_QWORD *)(v7 + 200) && (*(_DWORD *)(v7 + 4) & 1) != 0 )
              NtfsDereferenceQuotaControlBlock(v83, v7 + 200, 0LL);
            v82 = v260;
            if ( v260 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)Context + 3) & 0x100000) == 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xDu,
                  (__int64)&WPP_70a08c9387c130f1c4657a5cd6db3037_Traceguids,
                  v260);
              }
              *((_DWORD *)Context + 5) = 0;
              NtfsRaiseStatusInternal((__int64)Context, 0, 0, 0, 464444LL);
            }
LABEL_986:
            if ( v82 == 871 )
              goto LABEL_1007;
            if ( (v254 & 0x200) != 0 && (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
            {
              v238 = 0;
              ExAcquirePushLockExclusiveEx(v83 + 640, 0LL);
              v239 = v319;
              if ( (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
              {
                Buffer[0] = *(_QWORD *)(v319 + 8);
                RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v7 + 88) + 1328LL), Buffer);
                *(_DWORD *)(v7 + 4) &= ~0x40u;
                v238 = 1;
              }
              ExReleasePushLockEx(v83 + 640, 0LL);
              if ( v238 )
              {
                LOBYTE(v240) = 1;
                NtfsDereferenceMftView(*(_QWORD *)(v7 + 88), v239 + 8, v240);
              }
            }
            v241 = *((_QWORD *)FsContext + 10);
            if ( v241 )
              *(_DWORD *)(v241 + 4) &= ~0x40u;
            if ( v275 )
              ExReleaseResourceLite((PERESOURCE)v275[16]);
            if ( (v254 & 0x1000) != 0 )
            {
              ExReleasePushLockEx(v83 + 640, 0LL);
              BYTE1(v254) &= ~0x10u;
            }
            if ( (v254 & 2) != 0 )
              NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(*(_QWORD *)(v83 + 160) + 168LL), 0);
            ExReleaseResourceLite((PERESOURCE)(v83 + 2152));
            if ( (v254 & 1) != 0 )
            {
              NtfsReleaseCheckpointSynchronization((__int64)Context, v83, 18);
              LOBYTE(v254) = v254 & 0xFE;
            }
            if ( (v254 & 0x10) != 0 )
              NtfsCleanupAttributeContext(v242, v309);
            if ( (v254 & 0x20000) == 0 )
            {
LABEL_1007:
              v243 = FileObject;
            }
            else
            {
              NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v5 + 168), 0);
              v243 = FileObject;
              FsRtlNotifyVolumeEvent(FileObject, 5u);
            }
            if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
              ExFreePoolWithTag(ShortName[1].Buffer, 0);
            if ( (v254 & 0x80u) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)v283 + 49);
              v82 = v260;
            }
            if ( (v254 & 0x800) != 0 && v82 >= 0 )
            {
              if ( v82 == 871 )
                return (unsigned int)v82;
              if ( (_DWORD)BugCheckParameter2 != 4
                && (v254 & 0x80000) != 0
                && (v254 & 0x100000) == 0
                && ((v254 & 0x100) != 0
                 || (v254 & 0x400) != 0
                 || (v254 & 0x4000) != 0
                 || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
              {
                v82 = v260;
                if ( NtfsStatusDebugFlags && v260 )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, v260, 464799LL);
                LOBYTE(v81) = 1;
                NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v82, v81, 1);
                v245 = NtfsIoCallSelf(0LL, (__int64)v243, v244, (*(_DWORD *)(v265 + 24) & 0x100) != 0 ? 3 : 0);
                v246 = v245;
                if ( v245 != -1073741533 && v245 < 0 )
                {
                  if ( (unsigned int)(v245 + 1073741662) > 1
                    && v245 != -1073741643
                    && (unsigned int)(v245 + 1073741806) > 2
                    && v245 != -2147483626 )
                  {
                    v246 = -1073700734;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221266562LL, 464836LL);
                    v82 = v260;
                  }
                  v247 = v263;
                  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v263 + 96) + 8LL));
                  IoRaiseInformationalHardError(v246, (PUNICODE_STRING)FsContext + 1, *((PKTHREAD *)Irp + 19));
                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v247 + 96) + 8LL));
                }
              }
            }
            if ( v82 != 871 )
            {
              v248 = *((_DWORD *)Context + 3);
              if ( (v248 & 1) != 0 )
              {
                *((_DWORD *)Context + 3) = v248 | 2;
                return (unsigned int)v82;
              }
              v82 = v260;
              if ( NtfsStatusDebugFlags && v260 )
                NtfsStatusTraceAndDebugInternal((__int64)Context, v260, 465168LL);
              LOBYTE(v81) = Irp != 0LL;
              NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v82, v81, v82 >= 0);
            }
            return (unsigned int)v82;
          }
          v182 = 0LL;
LABEL_721:
          if ( v182 )
            v85 = *(_QWORD *)(v182 + 152);
          else
            v85 = *(_QWORD *)(v7 + 56);
          while ( v85 != v7 + 56 )
          {
            v182 = v85 - 152;
            v183 = *(_QWORD *)(v85 - 152 + 512);
            if ( !v183 || (*(_DWORD *)(v183 + 24) & 6) == 0 )
            {
              if ( (*(_DWORD *)(v182 + 496) & 0x40) != 0 && (*(_DWORD *)(v182 + 184) & 0x10) != 0 )
                goto LABEL_789;
              goto LABEL_721;
            }
            v85 = *(_QWORD *)v85;
          }
          if ( (*(_DWORD *)(v7 + 4) & 0x10) != 0 && !v260 && (v254 & 0x20000000) == 0 )
            NtfsUpdateStandardInformation(v3, v7, 0LL);
          v184 = (unsigned int *)(v7 + 168);
          v294 = v7 + 168;
          if ( ((*(_DWORD *)(v7 + 168) & 0xD00000FC) != 0
             || v280 && (*((_DWORD *)v280 + 45) & 0xD00000FC) != 0 && ((*((_DWORD *)v280 + 1) & 0x40) == 0 || v254 >= 0))
            && !v260 )
          {
            v185 = *(_DWORD *)(v7 + 4);
            if ( (v185 & 0x100) == 0 )
            {
              v186 = 0;
              v268 = 0;
              if ( (v185 & 0x20000) == 0 )
              {
                if ( !v269
                  || (v187 = *(_QWORD *)(v269 + 168), (*(_DWORD *)(v187 + 4) & 0x20000) == 0)
                  && *(int *)(v187 + 160) >= 0 )
                {
                  if ( (v254 & 0x4000) != 0 )
                    goto LABEL_756;
                  updated = 0;
                  v270 = 0;
                  if ( (v254 & 0x40000000) == 0 )
                  {
                    updated = NtfsPrepareForUpdateDuplicate(v3, v7, (__int64 *)&v280, &v269, 1, 1);
                    v270 = updated;
                    if ( v280 )
                    {
                      if ( (*((_DWORD *)v280 + 1) & 0x40) != 0 )
                      {
                        if ( v254 < 0 )
                          updated = 0;
                        v270 = updated;
                      }
                    }
                  }
                  if ( updated && (v254 & 0x40000000) == 0 )
                  {
                    v186 = NtfsUpdateDuplicateInfo(v3, v7, (__int64)v280, v269);
                    v268 = v186;
LABEL_756:
                    if ( !v186 )
                      BYTE2(v254) |= 4u;
                    goto LABEL_759;
                  }
                }
              }
              v268 = 1;
            }
          }
LABEL_759:
          v85 = BYTE1(v254);
          if ( (v254 & 0x2000) == 0 && !v260 )
          {
            if ( (v254 & 0x40000) != 0 && (v254 & 0x4000) == 0 || (v189 = *v184, (*v184 & 0x100) != 0) )
            {
              v190 = v280 ? *((_DWORD *)v280 + 45) : 0;
              v184 = (unsigned int *)(v7 + 168);
              v189 = *(_DWORD *)(v7 + 168);
              v85 = (__int64)v280;
              if ( ((v189 | v190) & 0x40000000) != 0 )
              {
                v191 = v280
                     ? ((unsigned __int16)v189 | (unsigned __int16)*((_DWORD *)v280 + 45)) & 0x1F4 | 8
                     : *(_DWORD *)(v7 + 168) & 0x1F4 | 8;
              }
              else
              {
                if ( v280 )
                  v192 = *((_DWORD *)v280 + 45);
                else
                  LOWORD(v192) = 0;
                v191 = ((unsigned __int16)v189 | (unsigned __int16)v192) & 0x1FC;
              }
              v282 = v191;
              if ( v191 )
              {
                NtfsReportDirNotify(
                  v3,
                  *((_QWORD *)FsContext + 9),
                  v262,
                  (unsigned __int16 *)FsContext + 8,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  v191,
                  3,
                  Fcb,
                  0LL);
                v189 = *(_DWORD *)(v308 + 168);
              }
            }
            *v184 = v189 & 0xFFFFFEFF;
            if ( *(_WORD *)(v5 + 248) && *(_DWORD *)(v5 + 240) == 128 )
            {
              v193 = *(_DWORD *)(v5 + 496);
              if ( (v193 & 0x1C00) != 0 )
              {
                v282 = 0;
                if ( (v193 & 0x400) != 0 )
                {
                  v282 = 512;
                  v194 = 7;
                }
                else
                {
                  v195 = 0;
                  if ( (v193 & 0x800) != 0 )
                    v195 = 1024;
                  v266 = v195;
                  v282 = v195;
                  if ( (v193 & 0x1000) != 0 )
                  {
                    v266 = v195 | 0x800;
                    v282 = v195 | 0x800;
                  }
                  v194 = 8;
                }
                NtfsReportDirNotify(
                  v3,
                  *((_QWORD *)FsContext + 9),
                  v262,
                  (unsigned __int16 *)FsContext + 8,
                  *((unsigned __int16 *)FsContext + 16),
                  v5 + 248,
                  v266,
                  v194,
                  Fcb,
                  0LL);
                v193 = *(_DWORD *)(v307 + 496);
              }
              *(_DWORD *)(v5 + 496) = v193 & 0xFFFFE1FF;
            }
          }
          goto LABEL_789;
        }
        if ( v29 )
        {
          if ( (v114 = *((_DWORD *)v29 + 1), v23 = v114 & 1, (v114 & 1) == 0)
            && ((v85 = *(unsigned __int8 *)(v29[24] + 65LL), (v85 & 3) == 0)
             || (v85 = *(unsigned int *)(v29[6] + 4LL), (v85 & 0x20) == 0))
            || *((_DWORD *)v29 + 46) != 1 )
          {
            if ( (v114 & 1) != 0
              || (v85 = *(unsigned __int8 *)(v29[24] + 65LL), (v85 & 3) != 0)
              && (v85 = *(unsigned int *)(v29[6] + 4LL), (v85 & 0x20) != 0) )
            {
              v115 = FsContext;
              if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
              {
                v116 = (v114 & 0x40) == 0;
LABEL_526:
                if ( v116 && !*(_QWORD *)(v3 + 360) )
                {
                  v140 = *(_QWORD *)(v262 + 192);
                  if ( v29[3] != v140 )
                  {
                    if ( v140 )
                    {
                      NtfsRenameToPrivateDir(v3, (_DWORD)Irp, v7, v5, (__int64)v29, v269, v115[1], (__int64)v259);
                      HIBYTE(v254) |= 0x80u;
                    }
                  }
                }
                goto LABEL_531;
              }
            }
            goto LABEL_531;
          }
        }
        v85 = BYTE1(v254);
        LOBYTE(v85) = BYTE1(v254) & 1;
        if ( (v254 & 0x100) != 0 && (*(_DWORD *)(v7 + 4) & 0x8000) != 0 )
        {
          v117 = v262;
          NtfsPostSpecial(v3, v262, (unsigned int)NtfsDeleteUsnSpecial, v262 + 2128, 13);
          BYTE1(v254) &= ~1u;
          ++*(_WORD *)(v7 + 172);
          *(_DWORD *)(v7 + 4) &= ~0x20u;
          if ( !v29 )
          {
            while ( 1 )
            {
              v118 = NtfsGetNextParentLcb(v85, v7, v29);
              v271 = v118;
              if ( !v118 )
                break;
              _InterlockedAnd((volatile signed __int32 *)v118 + 1, 0xFFFFFFFE);
              v5 = v261;
              v7 = v263;
              v117 = v265;
              v262 = v265;
              v29 = v271;
              v3 = (__int64)Context;
            }
            goto LABEL_532;
          }
          _InterlockedAnd((volatile signed __int32 *)v29 + 1, 0xFFFFFFFE);
          v5 = v261;
        }
        else if ( (_BYTE)v85 )
        {
          if ( v29 )
          {
            v277 = (volatile signed __int32 *)v29;
          }
          else
          {
            for ( k = *(_QWORD **)(v7 + 40); ; k = (_QWORD *)*k )
            {
              v311 = k;
              if ( k == (_QWORD *)(v7 + 40) )
                break;
              v277 = (volatile signed __int32 *)(k - 7);
              if ( (*((_DWORD *)k - 13) & 2) == 0 )
              {
                v120 = *(k - 4);
                v269 = v120;
                if ( v120 )
                  Fcb = *(_QWORD *)(v120 + 168);
                break;
              }
            }
          }
          if ( v269 )
          {
            v125 = v262;
          }
          else
          {
            memset(v309, 0, 0x58uLL);
            v256 = v254 | 0x10;
            v277 = 0LL;
            v121 = (_DWORD *)(v294 + 8);
            if ( !NtfsLookupInFileRecord(v3, v7, (_DWORD *)(v7 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v309) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462115, v122, (__int64)v121, v7, 0);
              NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D23LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 462115LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741566, v7 + 8, v263, 462115LL);
            }
            v123 = v309[0] + *(unsigned __int16 *)(v309[0] + 20);
            if ( *v121 == 5 || (v124 = *(_QWORD *)(v7 + 288), *(_DWORD *)(v124 + 88) == *v121) )
              v124 = *(_QWORD *)(*(_QWORD *)(v7 + 88) + 5944LL);
            v125 = v262;
            Fcb = NtfsCreateFcb(v3, v262, (volatile signed __int32 *)v124, *(_QWORD *)v123, 66, 0LL);
            v126 = NtfsCreateScb(v3, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v269 = (__int64)v126;
            if ( (*((_DWORD *)v126 + 46) & 0x200) != 0 )
              NtfsSnapshotScb(v3, (__int64)v126);
            v322[1] = (const void *)(v123 + 66);
            LOWORD(v322[0]) = 2 * *(unsigned __int8 *)(v123 + 64);
            WORD1(v322[0]) = v322[0];
            NtfsCreateLcb(v3, v269, v7, v322, *(_BYTE *)(v123 + 65), 0LL);
            v259[0] = 1;
            NtfsCleanupAttributeContext(v127, v309);
            LOBYTE(v254) = v256 & 0xEF;
          }
          LOBYTE(v254) = v254 & 0xFB;
          LOBYTE(ShortName[11].Buffer) = 0;
          if ( (v254 & 0x2000) != 0
            || (v128 = v269) == 0
            || (v129 = FsContext, !*((_QWORD *)FsContext + 9))
            || *(int *)(v125 + 4) < 0
            || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
          {
            NtfsDeleteFile(v3, v7, v269, v259, (__int64)ShortName, 0LL);
            v117 = v262;
          }
          else
          {
            NtfsDeleteFile(v3, v7, v269, v259, (__int64)ShortName, (__int64)&ShortName[7]);
            v130 = *(_BYTE *)(*(_QWORD *)(v129[9] + 192LL) + 65LL);
            *(_QWORD *)&ShortName[7].Length = *(_QWORD *)(v7 + 112);
            BYTE1(ShortName[11].Buffer) = (v130 & 2) != 0;
            v131 = *(_QWORD *)(v128 + 168);
            v117 = v262;
            FsRtlAddToTunnelCache(
              (TUNNEL *)(v262 + 4640),
              *(_QWORD *)(v131 + 8),
              ShortName,
              &ShortName[1],
              BYTE1(ShortName[11].Buffer),
              0x50u,
              &ShortName[7]);
          }
          --*(_WORD *)(v7 + 174);
          LOBYTE(v254) = v254 | 0x20;
          v113 = FileObject;
          v23 = 2LL;
          v277 = 0LL;
          if ( v260 )
          {
LABEL_532:
            if ( *(_DWORD *)(v5 + 192) != 1 && (v254 & 0x800000) == 0 || !*(_WORD *)(v7 + 172) || v260 )
            {
LABEL_651:
              v169 = FileObject;
LABEL_652:
              if ( !v260
                && *(_DWORD *)(v5 + 192) == 1
                && *(_WORD *)(v7 + 172)
                && (v254 & 0x400) == 0
                && *((_QWORD *)v169 + 5) == *(_QWORD *)(v5 + 272) + 16LL
                && (v170 = *(_DWORD *)(v5 + 240)) != 0
                && (v170 != 32 || (v85 = *(_QWORD *)(*(_QWORD *)(v117 + 48) + 168LL), *(_QWORD *)(v5 + 168) != v85))
                && (*(_DWORD *)(v5 + 184) & 1) != 0 )
              {
                BYTE2(v254) |= 1u;
                if ( (v254 & 0x40000000) != 0 || (v254 & 0x4000) != 0 || (*(_DWORD *)(v7 + 4) & 0x100) != 0 )
                {
                  v171 = FileObject;
                }
                else
                {
                  NtfsPrepareForUpdateDuplicate(v3, v7, (__int64 *)&v280, &v269, 1, 0);
                  v171 = FileObject;
                }
                if ( (*(_DWORD *)(v5 + 184) & 8) != 0 )
                {
                  if ( ((*(_DWORD *)(v5 + 32) + 7) & 0xFFFFFFF8) < *((_DWORD *)v304 + 6) )
                  {
                    if ( (v254 & 0x10) != 0 )
                      NtfsCleanupAttributeContext((__int64)v304, v309);
                    memset(v309, 0, 0x58uLL);
                    LOBYTE(v254) = v254 | 0x10;
                    if ( !NtfsLookupInFileRecord(
                            v3,
                            *(_QWORD *)(v5 + 168),
                            (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL),
                            *(_DWORD *)(v5 + 240),
                            (PCUNICODE_STRING)(v5 + 248),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v309)
                      && (*(_DWORD *)(v5 + 496) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        v3,
                        2,
                        463089,
                        v175,
                        *(_QWORD *)(v5 + 168) + 8LL,
                        *(_QWORD *)(v5 + 168),
                        0);
                      NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA9000710F1LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 463089LL);
                      NtfsRaiseStatusInternal(
                        (__int64)Context,
                        -1073741566,
                        *(_QWORD *)(v5 + 168) + 8,
                        *(_QWORD *)(v5 + 168),
                        463089LL);
                    }
                    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                      v3,
                      v7,
                      *(_DWORD *)(v5 + 32),
                      0LL,
                      0,
                      1,
                      1,
                      0,
                      0,
                      v309);
                    *(_DWORD *)(v5 + 24) = (*(_DWORD *)(v5 + 32) + 7) & 0xFFFFFFF8;
                    *(_QWORD *)(v5 + 456) = *(_QWORD *)(v5 + 24);
                  }
                }
                else
                {
                  v172 = *((_QWORD *)v304 + 3);
                  if ( v172 )
                  {
                    v173 = *(unsigned int *)(v117 + 472);
                    v174 = (v173 + *(_QWORD *)(v5 + 32)) >> *(_BYTE *)(v117 + 480);
                    if ( (v172 + v173) >> *(_BYTE *)(v117 + 480) != v174 )
                      NtfsDeleteAllocation(v3, (__int64)v171, v5, v174, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
                    v315 = *(_QWORD *)(v5 + 32);
                    TruncateSize = (PLARGE_INTEGER)&v315;
                  }
                }
                v176 = FileObject;
                NtfsUpdateScbFromFileObject((__int64)FileObject, v5, 1);
              }
              else
              {
                v176 = FileObject;
              }
              v177 = *(_DWORD *)(v5 + 188);
              if ( v177 )
              {
                if ( *(_DWORD *)(v5 + 192) == v177 + 1
                  && !*(_DWORD *)(v5 + 436)
                  && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                {
                  v178 = *(_QWORD *)(v5 + 272);
                  v85 = v178 + 16;
                  if ( *(_QWORD *)(v178 + 16) )
                  {
                    if ( !*(_QWORD *)(v178 + 32)
                      && (*((_DWORD *)v176 + 20) & 8) == 0
                      && !v260
                      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)v85, 0LL)
                      && (*(_DWORD *)(*(_QWORD *)(v5 + 168) + 4LL) & 0x100) == 0
                      && (v254 & 0x4000) == 0 )
                    {
                      NtfsCheckpointCurrentTransaction(v3);
                      if ( v259[0] )
                      {
                        NtfsReleaseFcbEx(v3, *(_QWORD *)(v269 + 168), 0);
                        v259[0] = 0;
                      }
                      if ( *(_QWORD *)(v3 + 32) )
                        NtfsReleaseSharedResources(v3);
                      NtfsFlushAndPurgeScb(v3, v5);
                      *(_DWORD *)(v3 + 20) = 0;
                    }
                  }
                }
              }
              if ( *(_DWORD *)(v7 + 24) == 1 && (v254 & 4) != 0 )
              {
                v85 = *(_QWORD *)(v7 + 88);
                if ( *(_DWORD *)(v85 + 8008) <= (unsigned int)NtfsMaxDelayedCloseCount
                  && !v260
                  && (*(_DWORD *)(v7 + 4) & 4) == 0
                  && (*(_DWORD *)(v5 + 184) & 0x1000000) == 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v5 + 184), 0x200000u);
                  v5 = v261;
                  v7 = v263;
                  v262 = v265;
                  v3 = (__int64)Context;
                }
              }
              goto LABEL_707;
            }
            v85 = BYTE1(v254);
            if ( (v254 & 0x400) == 0 && (v254 & 0x800000) == 0 )
            {
              if ( *(_DWORD *)(v5 + 240) && (*(_DWORD *)(v5 + 184) & 4) != 0 )
              {
                if ( (v254 & 0x40000000) == 0 && (v254 & 0x4000) == 0 && (*(_DWORD *)(v7 + 4) & 0x100) == 0 )
                  NtfsPrepareForUpdateDuplicate(v3, v7, (__int64 *)&v280, &v269, 1, 0);
                if ( (*(_DWORD *)(v5 + 184) & 8) != 0 )
                {
                  memset(v309, 0, 0x58uLL);
                  LOBYTE(v254) = v254 | 0x10;
                  if ( !NtfsLookupInFileRecord(
                          v3,
                          *(_QWORD *)(v5 + 168),
                          (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL),
                          *(_DWORD *)(v5 + 240),
                          (PCUNICODE_STRING)(v5 + 248),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v309)
                    && (*(_DWORD *)(v5 + 496) & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      v3,
                      2,
                      462902,
                      v141,
                      *(_QWORD *)(v5 + 168) + 8LL,
                      *(_QWORD *)(v5 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071036LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 462902LL);
                    NtfsRaiseStatusInternal(
                      (__int64)Context,
                      -1073741566,
                      *(_QWORD *)(v5 + 168) + 8,
                      *(_QWORD *)(v5 + 168),
                      462902LL);
                  }
                  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                    v3,
                    v7,
                    *(_DWORD *)(v5 + 32),
                    0LL,
                    0,
                    1,
                    1,
                    0,
                    0,
                    v309);
                  v142 = (*(_DWORD *)(v5 + 32) + 7) & 0xFFFFFFF8;
                  if ( v142 != *(_DWORD *)(v5 + 24) )
                    *(_DWORD *)(v5 + 24) = v142;
                }
                else
                {
                  NtfsWriteFileSizes(v3, v5, 0LL, 0, 1, 1);
                }
                NtfsUpdateScbFromFileObject((__int64)v113, v5, 1);
              }
              goto LABEL_651;
            }
            if ( (v254 & 0x40000000) == 0
              && *(_QWORD *)(v7 + 200)
              && (v254 & 0x4000) == 0
              && (*(_DWORD *)(v7 + 4) & 0x100) == 0 )
            {
              NtfsPrepareForUpdateDuplicate(v3, v7, (__int64 *)&v280, &v269, 1, 0);
            }
            v143 = *(_DWORD *)(v5 + 240);
            if ( v143 )
            {
              if ( (v254 & 0x10) != 0 )
              {
                NtfsCleanupAttributeContext(v85, v309);
                v143 = *(_DWORD *)(v312 + 240);
              }
              if ( v143 == 128
                && ((*(_DWORD *)(v5 + 184) & 0x6000000) != 0 || *(_QWORD *)(v5 + 592) == -1LL)
                && qword_1C0087308 )
              {
                qword_1C0087308(v3, v7);
              }
              memset(v309, 0, 0x58uLL);
              v257 = v254 | 0x10;
              if ( !NtfsLookupInFileRecord(
                      v3,
                      *(_QWORD *)(v5 + 168),
                      (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL),
                      *(_DWORD *)(v5 + 240),
                      (PCUNICODE_STRING)(v5 + 248),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v309)
                && (*(_DWORD *)(v5 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  v3,
                  2,
                  462652,
                  v144,
                  *(_QWORD *)(v5 + 168) + 8LL,
                  *(_QWORD *)(v5 + 168),
                  0);
                NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F3CLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 462652LL);
                NtfsRaiseStatusInternal(
                  (__int64)Context,
                  -1073741566,
                  *(_QWORD *)(v5 + 168) + 8,
                  *(_QWORD *)(v5 + 168),
                  462652LL);
              }
              v145 = (__int64)v304;
              do
              {
                NtfsDeleteAttributeRecord(v3, v7, 15, (__int64)v309);
                v146 = *(_DWORD *)(v145 + 240);
                v147 = *(_QWORD *)(v145 + 168);
                if ( v309[5] )
                {
                  LODWORD(v253) = 0;
                  v148 = NtfsLookupExternalAttribute(
                           v3,
                           v147,
                           v146,
                           (const UNICODE_STRING *)(v5 + 248),
                           0LL,
                           0,
                           0LL,
                           v253,
                           (__int64)v309);
                }
                else
                {
                  v148 = NtfsLookupInFileRecord(
                           v3,
                           v147,
                           0LL,
                           v146,
                           (PCUNICODE_STRING)(v5 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v309);
                }
              }
              while ( v148 );
              NtfsCleanupAttributeContext(v149, v309);
              LOBYTE(v254) = v257 & 0xEF;
              if ( *(__int16 *)(v5 + 444) >= 0 || NtfsIsSparseStreamRemaining(v3, v7) )
              {
                v152 = 0x200000;
              }
              else
              {
                v150 = NtfsAddStructToRollbackList(v3, 1827, (_SLIST_ENTRY *)v7, 1);
                v151 = ~*((_DWORD *)&v150[2].Next + 3) & 0x200;
                *((_DWORD *)&v150[2].Next + 3) |= v151;
                *((_DWORD *)&v150[2].Next + 2) |= *(_DWORD *)(v7 + 160) & v151;
                HIDWORD(v150->Next) |= 0x10u;
                *(_DWORD *)(v7 + 160) &= ~0x200u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 462681LL);
                *(_DWORD *)(v263 + 168) |= 4u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 462681LL);
                *(_DWORD *)(v263 + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 462681LL);
                v3 = (__int64)Context;
                *((_DWORD *)Context + 4) |= 1u;
                v152 = 2129920;
                v5 = v261;
                v7 = v263;
              }
              NtfsPostUsnChangeWithOverrideOption((__int64)v306, v313, v152, 0, 0LL, 0LL, 0LL);
            }
            if ( !v260 )
            {
              if ( (v254 & 0x800000) != 0 )
              {
                v314 = TxfWriteAttributeLogRecord(v3, v7, *(_DWORD *)(v5 + 240), (int)v5 + 248, 0LL, 0, 0, 0, 16);
                TxfUpdateTxfDataAttributeMembers(
                  v3,
                  v7,
                  v153,
                  v154,
                  Timeouta,
                  0,
                  (*(_DWORD *)(v7 + 4) & 0x100000) == 0,
                  (__int64)&v314,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              NtfsCheckpointCurrentTransaction(v3);
              LOBYTE(v254) = v254 | 0x40;
            }
            if ( *(_BYTE *)(v5 + 444) || (*(_DWORD *)(v5 + 496) & 1) != 0 )
              *(_QWORD *)(v5 + 448) = 0LL;
            *(_QWORD *)(v5 + 24) = 0LL;
            v155 = (int *)(v5 + 184);
            v156 = *(_DWORD *)(v5 + 184);
            if ( (v156 & 0x20000) != 0 && *(__int64 *)(v5 + 32) < 0 )
            {
              v157 = (signed __int64 *)(v5 + 448);
              v158 = 0LL;
              if ( *(__int64 *)(v5 + 448) <= 0 )
                v158 = *(_QWORD *)(v5 + 448);
              v159 = (signed __int64 *)(v5 + 40);
              if ( v158 > *(_QWORD *)(v5 + 40) )
              {
                if ( (v156 & 0x200) != 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462773LL);
                  v5 = v261;
                }
                v160 = *v155;
                if ( (*v155 & 0x20000) == 0 )
                  goto LABEL_628;
                v161 = *v157;
                if ( *v157 < v158 )
                {
                  v162 = (*v155 & 0x200) == 0;
                  goto LABEL_623;
                }
                if ( *v159 <= v158 )
                  goto LABEL_628;
                if ( !*(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) )
                {
                  if ( (v160 & 0x200) == 0 )
                  {
LABEL_627:
                    *v157 = v158;
                    goto LABEL_628;
                  }
                  v162 = v161 == v158;
LABEL_623:
                  if ( !v162 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462773LL);
                    v5 = v261;
                  }
                  goto LABEL_627;
                }
                if ( v158 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v163 = (v158 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v163 < v161 )
                  {
                    if ( (v160 & 0x200) != 0 && v161 != v163 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462773LL);
                      v5 = v261;
                    }
                    *v157 = v163;
                    *v159 = v158;
                    goto LABEL_629;
                  }
LABEL_628:
                  *v159 = v158;
                  goto LABEL_629;
                }
                if ( (v160 & 0x200) != 0 && v161 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462773LL);
                  v5 = v261;
                }
                *v157 = 0x7FFFFFFFFFFFFFFFLL;
                *v159 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
LABEL_629:
            *(_QWORD *)(v5 + 32) = 0LL;
            if ( (*v155 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462774LL);
              v5 = v261;
            }
            if ( (*v155 & 0x20000) == 0 )
              goto LABEL_646;
            v164 = (_QWORD *)(v5 + 448);
            v165 = *(_QWORD *)(v5 + 448);
            if ( v165 >= 0 )
            {
              if ( *(__int64 *)(v5 + 40) <= 0 )
                goto LABEL_646;
              if ( !*(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) )
              {
                if ( (*v155 & 0x200) == 0 )
                {
LABEL_643:
                  *v164 = 0LL;
LABEL_646:
                  *(_QWORD *)(v5 + 40) = 0LL;
                  *(_DWORD *)(v5 + 240) = 0;
                  if ( (v254 & 0x800000) == 0 || (v167 = *(_QWORD *)(v5 + 512), (*(_DWORD *)(v167 + 24) & 1) != 0) )
                  {
                    *(_DWORD *)(v5 + 496) |= 0x440u;
                    v168 = *(_DWORD *)(v5 + 496);
                    TruncateSize = &NtfsLarge0;
                  }
                  else
                  {
                    *(_DWORD *)(v5 + 496) |= 0x200000u;
                    *(_DWORD *)(v167 + 24) |= 2u;
                    v168 = *(_DWORD *)(v307 + 496);
                  }
                  *(_DWORD *)(v5 + 496) = v168 & 0xFFFFE5FF;
                  _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x600000u);
                  v169 = FileObject;
                  *((_DWORD *)FileObject + 20) &= ~0x4000u;
                  v5 = v261;
                  NtfsUpdateScbFromFileObject((__int64)v169, v261, 1);
                  *((_DWORD *)v169 + 20) |= 0x4000u;
                  v7 = v263;
                  v117 = v265;
                  v262 = v265;
                  v3 = (__int64)Context;
                  goto LABEL_652;
                }
                v166 = v165 == 0;
LABEL_639:
                if ( !v166 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462774LL);
                  v5 = v261;
                }
                goto LABEL_643;
              }
              if ( v165 <= 0 )
                goto LABEL_646;
            }
            v166 = (*v155 & 0x200) == 0;
            goto LABEL_639;
          }
          if ( (v254 & 0x2000) == 0 )
            NtfsReportDirNotify(
              v3,
              *((_QWORD *)FsContext + 9),
              v262,
              (unsigned __int16 *)FsContext + 8,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              1,
              2,
              Fcb,
              0LL);
          BYTE1(v254) |= 2u;
          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
          TruncateSize = &NtfsLarge0;
          v5 = v261;
        }
        else
        {
          if ( !v29 )
            goto LABEL_531;
          BYTE1(v254) |= 0x40u;
          v132 = BYTE1(v254);
          if ( (v254 & 0x10000000) == 0 )
          {
            v85 = (__int64)NtfsFindMatchingLcbPair(v29);
            v277 = (volatile signed __int32 *)v85;
            v132 = v133;
            if ( v85 )
            {
              if ( *(_DWORD *)(v85 + 184) )
              {
                v132 = v133 & 0xBF;
                BYTE1(v254) = v133 & 0xBF;
              }
            }
          }
          v134 = v132 & 0x40;
          if ( !v134 || *(_WORD *)(v7 + 174) <= 1u )
          {
            if ( v134 )
            {
              BYTE1(v254) &= ~0x40u;
              v115 = FsContext;
              if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
              {
                v116 = (*((_DWORD *)v29 + 1) & 0x40) == 0;
                goto LABEL_526;
              }
            }
LABEL_531:
            v117 = v262;
            goto LABEL_532;
          }
          NtfsAcquireExclusiveScbEx(v3, v269, 0);
          v259[0] = 1;
          if ( *(_QWORD *)(v7 + 200) )
          {
            NtfsAcquireSharedFcb(v3, *(_QWORD *)(*(_QWORD *)(v262 + 160) + 168LL), *(_QWORD *)(v262 + 160), 0);
            LOBYTE(v254) = v254 | 2;
            NtfsAcquireQuotaControl(v3, *(_QWORD *)(v7 + 200));
          }
          if ( (v254 & 0x10000000) != 0 )
          {
            NtfsCheckpointCurrentTransaction(v3);
            LOBYTE(v254) = v254 & 0xDB | 0x20;
            v139 = v262;
          }
          else
          {
            v135 = 0LL;
            if ( (*(_BYTE *)(v29[24] + 65LL) & 3) != 2 )
              v135 = (_QWORD *)v29[24];
            NtfsPostUsnChangeWithOverrideOption(v3, v7, 0x80010000, 0, 0LL, 0LL, v135);
            LOBYTE(ShortName[11].Buffer) = 0;
            if ( (v254 & 0x2000) != 0 || *(int *)(v262 + 4) < 0 || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
            {
              NtfsRemoveLink(v3, v7, v269, (const void **)v29 + 9, (__int64)ShortName, 0LL);
            }
            else
            {
              NtfsRemoveLink(v3, v7, v269, (const void **)v29 + 9, (__int64)ShortName, (__int64)&ShortName[7]);
              v136 = *(_BYTE *)(v29[24] + 65LL);
              *(_QWORD *)&ShortName[7].Length = *(_QWORD *)(v7 + 112);
              BYTE1(ShortName[11].Buffer) = (v136 & 2) != 0;
              FsRtlAddToTunnelCache(
                (TUNNEL *)(v262 + 4640),
                *(_QWORD *)(*(_QWORD *)(v269 + 168) + 8LL),
                ShortName,
                &ShortName[1],
                (*(_BYTE *)(v29[24] + 65LL) & 2) != 0,
                0x50u,
                &ShortName[7]);
            }
            NtfsCheckpointCurrentTransaction(v3);
            LOBYTE(v254) = v254 & 0xDB | 0x20;
            --*(_WORD *)(v7 + 174);
            NtfsRemovePrefix((__int64)v29);
            _InterlockedOr((volatile signed __int32 *)v29 + 1, 2u);
            v137 = v271;
            *((_DWORD *)v271 + 45) = 0;
            *((_DWORD *)v137 + 39) = 0;
            if ( v277 )
            {
              NtfsRemovePrefix((__int64)v277);
              _InterlockedOr(v277 + 1, 2u);
              v138 = (__int64)v277;
              *((_DWORD *)v277 + 45) = 0;
              *(_DWORD *)(v138 + 156) = 0;
            }
            v139 = v265;
            v3 = (__int64)Context;
          }
          NtfsUpdateFcb(Fcb, -1610612720);
          v113 = FileObject;
          if ( (v254 & 0x2000) == 0 && !v260 && (v254 & 0x10000000) == 0 )
            NtfsReportDirNotify(
              v3,
              *((_QWORD *)FsContext + 9),
              v139,
              (unsigned __int16 *)FsContext + 8,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              1,
              2,
              Fcb,
              0LL);
          v280 = 0LL;
          _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x200000u);
          *((_DWORD *)FileObject + 20) &= ~0x4000u;
          v5 = v261;
          NtfsUpdateScbFromFileObject((__int64)v113, v261, 1);
          *((_DWORD *)v113 + 20) |= 0x4000u;
        }
        v7 = v263;
        v117 = v265;
        v262 = v265;
        v3 = (__int64)Context;
        goto LABEL_532;
      }
      NtfsAcquireSharedVcb(v3, v6, 1);
    }
    else
    {
      v19 = *(_DWORD *)(v3 + 8);
      if ( (v19 & 0x100) != 0 )
      {
        LOBYTE(v4) = 1;
        NtfsAcquireExclusiveVcb(v3, v6, v4);
      }
      else
      {
        v20 = *(_DWORD *)(v3 + 256);
        if ( v20 )
        {
          do
          {
            *(_DWORD *)(v3 + 256) = --v20;
            if ( *(_QWORD *)(v3 + 16 * (v20 + 17LL)) )
            {
              CcUnpinData(*(PVOID *)(v3 + 16 * (v20 + 17LL)));
              *(_QWORD *)(v3 + 16 * (*(unsigned int *)(v3 + 256) + 17LL)) = 0LL;
              v20 = *(_DWORD *)(v3 + 256);
            }
          }
          while ( v20 );
          v19 = *(_DWORD *)(v3 + 8);
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v6 + 2152), v19 & 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1901661LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901661LL);
        }
      }
    }
    v266 = 512;
    goto LABEL_27;
  }
  *(_DWORD *)(v4 + 80) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, 0LL);
  return 0LL;
}
