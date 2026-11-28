/*
 * XREFs of NtfsCreateNewFile @ 0x1C0119DC0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001D080 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C00218B8 (NtfsDereferenceSharedSecurity.c)
 *     NtfsSetDesiredStorageClass @ 0x1C002D464 (NtfsSetDesiredStorageClass.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled @ 0x1C0033890 (Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C00338F8 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsAcquireSharedStorageReserveTable @ 0x1C0033920 (NtfsAcquireSharedStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033948 (NtfsReleaseStorageReserveTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D6010 (TxfGetCurrentFileInfo.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D61FC (TxfUseCurrentFileInfo.c)
 *     NtfsInsertPrefix @ 0x1C00D7564 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EF200 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsAddEa @ 0x1C00FAC84 (NtfsAddEa.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupIndexContext @ 0x1C0114D70 (NtfsCleanupIndexContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInsertHashEntry @ 0x1C0119158 (NtfsInsertHashEntry.c)
 *     NtfsAssignSecurity @ 0x1C0119298 (NtfsAssignSecurity.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsPinMftRecord @ 0x1C01197B4 (NtfsPinMftRecord.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0119BB0 (NtfsAcquireFcbTableShared.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0119BD8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C0119C10 (NtfsInitializeMftRecord.c)
 *     NtfsReleaseFcbTable @ 0x1C0119D90 (NtfsReleaseFcbTable.c)
 *     NtfsAllocateMftRecord @ 0x1C011CA1C (NtfsAllocateMftRecord.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C011DC8C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C011E278 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C011E5D0 (NtfsAddLink.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsRemoveHashEntry @ 0x1C0120160 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C01237D0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0125870 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C01271D0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C0128A90 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C012C0AC (NtfsOpenNewAttr.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateIndex @ 0x1C0153450 (NtfsCreateIndex.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0160264 (NtfsPrepareForCriticalIo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C01637A0 (TxfAddTxfDataAttribute.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0179FA0 (TxfReferenceTransactionForCreate.c)
 *     TxfNewFileCreate @ 0x1C017B9DC (TxfNewFileCreate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C017C2D8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsGetOwnerId @ 0x1C019B3E0 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0237A78 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02390F0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0239A68 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
 *     NtfsSetReparsePointInternal @ 0x1C023E2F8 (NtfsSetReparsePointInternal.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C02433B0 (NtfsPostAsyncRepairRequest.c)
 *     TxfGetTransFileInfo @ 0x1C025B268 (TxfGetTransFileInfo.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C026252C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int8 *a4,
        _WORD *a5,
        const void **a6,
        __int64 a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v11; // r12
  __int64 v13; // rsi
  __int64 v14; // r13
  __int64 result; // rax
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  unsigned __int8 v19; // r14
  __int16 v20; // dx
  __int64 v21; // r8
  __int64 v22; // rax
  __int16 v23; // cx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // r9
  int v30; // eax
  unsigned int CurrentFileInfo; // eax
  __int64 v32; // rcx
  _DWORD *v33; // rbx
  int v34; // ecx
  int v35; // edx
  int v36; // eax
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // rbx
  __int64 v40; // r14
  void *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // r8
  int v45; // ebx
  unsigned __int8 v46; // bl
  __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // eax
  __int64 v50; // rax
  __int64 v51; // r8
  __int64 Fcb; // rbx
  __int64 v53; // rcx
  __int64 v54; // rcx
  int v55; // r9d
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rbx
  __int64 v59; // rbx
  volatile signed __int32 *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  unsigned __int8 v64; // r14
  __int16 v65; // ax
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  int v69; // eax
  char v70; // al
  int v71; // ebx
  __int64 v72; // rcx
  __int16 v73; // ax
  unsigned __int16 v74; // ax
  __int64 v75; // rdx
  int v76; // r12d
  __int16 v77; // cx
  __int64 v78; // rcx
  __int16 v79; // r8
  __int64 v80; // r14
  BOOLEAN IsEcpFromUserMode; // al
  char v82; // r13
  int v83; // ebx
  BOOL v84; // eax
  unsigned int v85; // ebx
  int IsEnabled; // eax
  unsigned int v87; // r14d
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rdx
  int v92; // eax
  int v93; // edx
  __int64 v94; // r14
  int v95; // eax
  __int64 v96; // rcx
  _QWORD *v97; // r14
  int v98; // eax
  int v99; // eax
  unsigned int v100; // ebx
  unsigned __int8 v101; // bl
  __int64 v102; // rcx
  int v103; // eax
  __int64 v104; // rcx
  int v105; // eax
  int v106; // ebx
  __int64 v107; // r14
  __int64 v108; // rcx
  _QWORD *Lcb; // r12
  int v110; // ecx
  __int16 v111; // dx
  int v112; // eax
  int v113; // ecx
  __int64 v114; // rcx
  __int64 v115; // rbx
  __int64 v116; // rcx
  __int64 v117; // r13
  __int128 *v118; // r8
  char v119; // r14
  __int128 *v120; // r9
  __int64 v121; // rax
  int v122; // edx
  int v123; // ecx
  __int128 *v124; // rax
  unsigned __int8 v125; // bl
  __int64 v126; // rdx
  UNICODE_STRING *v127; // rdx
  __int64 v128; // r13
  __int64 QuadPart; // rbx
  __int64 v130; // r14
  LARGE_INTEGER v131; // rax
  __int64 v132; // rdx
  __int64 v133; // rbx
  __int64 v134; // rcx
  _FILE_FULL_EA_INFORMATION *v135; // r9
  __int64 v136; // rax
  __int64 v137; // r10
  __int16 v138; // bx
  __int64 v139; // r10
  __int64 v140; // r11
  LONGLONG v141; // r12
  int v142; // r9d
  __int64 v143; // rbx
  __int64 v144; // rax
  __int64 v145; // r9
  __int64 v146; // rbx
  __int64 v147; // rcx
  __int64 v148; // rax
  _WORD *v149; // r8
  __int16 *v150; // rdx
  unsigned __int16 v151; // ax
  __int64 v152; // rax
  volatile signed __int32 *v153; // r14
  int v154; // r12d
  int v155; // r13d
  _DWORD *PoolWithTag; // rax
  PVOID *v157; // rbx
  __int64 v158; // r9
  __int64 v159; // rbx
  __int64 v160; // rcx
  _QWORD *NextChildScb; // r10
  int v162; // r11d
  int *v163; // r9
  int v164; // eax
  _QWORD *v165; // rcx
  int v166; // edx
  signed __int64 *v167; // r8
  signed __int64 v168; // rcx
  signed __int64 *v169; // r14
  signed __int64 v170; // rbx
  bool v171; // zf
  signed __int64 v172; // r11
  int v173; // ecx
  int v174; // eax
  _QWORD *v175; // r8
  __int64 v176; // rdx
  bool v177; // zf
  __int64 v178; // rbx
  unsigned __int32 v179; // ebx
  int v180; // ebx
  int v181; // ebx
  int FileOffset; // [rsp+30h] [rbp-378h]
  LARGE_INTEGER FileOffseta; // [rsp+30h] [rbp-378h]
  __int64 BufferLengtha; // [rsp+38h] [rbp-370h]
  ULONG BufferLength[2]; // [rsp+38h] [rbp-370h]
  int ReparseBuffer; // [rsp+40h] [rbp-368h]
  unsigned __int8 v187; // [rsp+80h] [rbp-328h] BYREF
  char v188; // [rsp+81h] [rbp-327h]
  char v189; // [rsp+82h] [rbp-326h] BYREF
  unsigned __int8 v190; // [rsp+83h] [rbp-325h]
  unsigned __int8 v191; // [rsp+84h] [rbp-324h] BYREF
  char v192; // [rsp+85h] [rbp-323h]
  char v193[2]; // [rsp+86h] [rbp-322h] BYREF
  NTSTATUS OwnerSecurityDescriptor; // [rsp+88h] [rbp-320h]
  char v195; // [rsp+8Ch] [rbp-31Ch]
  unsigned __int8 v196; // [rsp+8Dh] [rbp-31Bh]
  char v197; // [rsp+8Eh] [rbp-31Ah]
  _QWORD *v198; // [rsp+90h] [rbp-318h]
  __int64 v199; // [rsp+98h] [rbp-310h]
  char v200; // [rsp+A0h] [rbp-308h] BYREF
  char v201; // [rsp+A1h] [rbp-307h]
  __int64 v202; // [rsp+A8h] [rbp-300h]
  int v203; // [rsp+B0h] [rbp-2F8h]
  int v204; // [rsp+B4h] [rbp-2F4h] BYREF
  BOOLEAN OwnerDefaulted[4]; // [rsp+B8h] [rbp-2F0h] BYREF
  int v206; // [rsp+BCh] [rbp-2ECh] BYREF
  unsigned __int16 v207; // [rsp+C0h] [rbp-2E8h]
  __int64 v208; // [rsp+C8h] [rbp-2E0h]
  _QWORD *v209; // [rsp+D0h] [rbp-2D8h]
  __int64 v210; // [rsp+D8h] [rbp-2D0h]
  PIRP Irp; // [rsp+E0h] [rbp-2C8h]
  int v212[2]; // [rsp+E8h] [rbp-2C0h] BYREF
  int v213; // [rsp+F0h] [rbp-2B8h]
  int v214; // [rsp+F4h] [rbp-2B4h]
  PVOID v215; // [rsp+F8h] [rbp-2B0h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-2A8h] BYREF
  volatile signed __int32 *v217; // [rsp+108h] [rbp-2A0h] BYREF
  int v218; // [rsp+110h] [rbp-298h] BYREF
  __int64 v219; // [rsp+118h] [rbp-290h] BYREF
  const void **v220; // [rsp+120h] [rbp-288h]
  int v221; // [rsp+128h] [rbp-280h]
  int v222; // [rsp+12Ch] [rbp-27Ch]
  int v223; // [rsp+130h] [rbp-278h] BYREF
  int v224; // [rsp+134h] [rbp-274h] BYREF
  unsigned int OwnerId; // [rsp+138h] [rbp-270h]
  unsigned __int8 *v226; // [rsp+140h] [rbp-268h]
  __int64 v227; // [rsp+148h] [rbp-260h]
  __int64 v228; // [rsp+150h] [rbp-258h]
  __int64 v229; // [rsp+158h] [rbp-250h]
  __int64 v230; // [rsp+160h] [rbp-248h]
  PSID Owner; // [rsp+168h] [rbp-240h] BYREF
  _QWORD *v232; // [rsp+170h] [rbp-238h]
  _WORD *v233; // [rsp+178h] [rbp-230h]
  __int64 v234; // [rsp+180h] [rbp-228h] BYREF
  LARGE_INTEGER v235; // [rsp+188h] [rbp-220h] BYREF
  __int64 v236; // [rsp+190h] [rbp-218h] BYREF
  LONGLONG v237; // [rsp+198h] [rbp-210h] BYREF
  __int64 *v238; // [rsp+1A0h] [rbp-208h]
  __int64 *v239; // [rsp+1A8h] [rbp-200h]
  __int64 v240; // [rsp+1B0h] [rbp-1F8h]
  PVOID P[2]; // [rsp+1B8h] [rbp-1F0h] BYREF
  __int128 v242; // [rsp+1C8h] [rbp-1E0h] BYREF
  char v243[8]; // [rsp+1D8h] [rbp-1D0h] BYREF
  __int64 v244; // [rsp+1E0h] [rbp-1C8h]
  LONGLONG v245; // [rsp+1E8h] [rbp-1C0h] BYREF
  _BYTE *v246; // [rsp+1F0h] [rbp-1B8h]
  _WORD *v247; // [rsp+1F8h] [rbp-1B0h]
  _QWORD *v248; // [rsp+200h] [rbp-1A8h]
  __int64 v249; // [rsp+208h] [rbp-1A0h]
  __int64 v250; // [rsp+210h] [rbp-198h]
  __int64 v251; // [rsp+218h] [rbp-190h]
  _DWORD *v252; // [rsp+220h] [rbp-188h]
  LONGLONG v253; // [rsp+228h] [rbp-180h]
  _OWORD v254[5]; // [rsp+230h] [rbp-178h] BYREF
  __int64 v255; // [rsp+280h] [rbp-128h]
  __int128 v256; // [rsp+290h] [rbp-118h] BYREF
  PVOID v257[2]; // [rsp+2A0h] [rbp-108h] BYREF
  _OWORD v258[5]; // [rsp+2B0h] [rbp-F8h] BYREF
  _OWORD v259[4]; // [rsp+300h] [rbp-A8h] BYREF
  __int128 v260; // [rsp+340h] [rbp-68h]
  char v261; // [rsp+350h] [rbp-58h] BYREF

  v226 = a4;
  v11 = a3;
  v199 = a3;
  Irp = a2;
  v13 = a10;
  v230 = a1;
  v250 = a3;
  v233 = a5;
  v220 = a6;
  v234 = a7;
  v239 = a9;
  v249 = (__int64)a9;
  v240 = a10;
  v248 = a11;
  v251 = (__int64)a11;
  Bcb = 0LL;
  v235.QuadPart = 0LL;
  *(_QWORD *)v212 = 0LL;
  v215 = 0LL;
  v209 = 0LL;
  v202 = 0LL;
  v224 = 0;
  v223 = 0;
  OwnerId = 0;
  v219 = 0LL;
  v217 = 0LL;
  Owner = 0LL;
  v242 = 0LL;
  v245 = 0LL;
  v237 = 0LL;
  v207 = 0;
  v204 = 0;
  v193[0] = 0;
  v201 = 0;
  v187 = 0;
  v192 = 0;
  v189 = 0;
  v197 = 0;
  OwnerDefaulted[0] = 0;
  v196 = 0;
  v190 = 0;
  v195 = 0;
  v188 = 0;
  v191 = 0;
  v232 = 0LL;
  v256 = 0LL;
  *(_OWORD *)v257 = 0LL;
  memset(v258, 0, sizeof(v258));
  memset(v259, 0, sizeof(v259));
  v260 = 0LL;
  memset(v254, 0, sizeof(v254));
  v255 = 0LL;
  v14 = *(_QWORD *)(a3 + 176);
  v208 = v14;
  v229 = v14;
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 665181LL);
    return 3221225634LL;
  }
  v16 = *(_DWORD *)(a3 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 665195LL);
    return 3221225865LL;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 665200LL);
    return 3221226094LL;
  }
  *((_QWORD *)&v256 + 1) = v258;
  v257[1] = (char *)&v258[1] + 8;
  LODWORD(v256) = 1572864;
  LODWORD(v257[0]) = 3407872;
  v17 = *(_DWORD *)(a10 + 156);
  v18 = 0;
  if ( (v17 & 1) != 0 )
    v18 = 0x20000;
  v206 = v18;
  result = NtfsCheckValidAttributeAccess(
             v17,
             *(_QWORD *)(a10 + 176),
             v14,
             0,
             (__int64)&v234,
             (__int64)&a8,
             v17,
             (__int64)&v206,
             (__int64)&v187);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  v19 = v187;
  if ( v187 )
  {
    v20 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
    if ( (v20 & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 665264LL;
LABEL_37:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v21);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v22 = *(_QWORD *)(v13 + 224);
    if ( v22 )
    {
      v23 = *(_WORD *)(v22 + 2);
      if ( (v23 & 0xD) != 0 || (v23 & 0x40) != 0 && (*(_DWORD *)(v22 + 56) & 0x200) != 0 && (v20 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 665280LL;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  else
  {
    v24 = *(_QWORD *)(v13 + 224);
    if ( v24 )
    {
      if ( *(char *)(v24 + 2) >= 0 )
        LOBYTE(v25) = 0;
      else
        v25 = *(_DWORD *)(v24 + 60);
      if ( (v25 & 1) != 0 )
        v26 = *(_DWORD *)(v24 + 76);
      else
        LOBYTE(v26) = 0;
      if ( (v26 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 665293LL;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  v27 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v27 + 16) & 0x1000) != 0 && (*(_BYTE *)(v27 + 24) & 1) != 0 && (*(_BYTE *)(v27 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 665305LL);
    return 3221225761LL;
  }
  v28 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v28 + 176) & 0x10000000) != 0 )
  {
    v29 = *(_QWORD *)(v13 + 184);
    v218 = 0;
    if ( !*(_QWORD *)(v28 + 320) || TxfUseCurrentFileInfo(a1, v28, 1, v29) )
    {
      v30 = *(_DWORD *)(v28 + 176);
      v218 = v30;
    }
    else
    {
      TxfGetTransFileInfo(v28, &v218, v243);
      LOWORD(v30) = v218;
    }
    if ( (v30 & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1u, *(_QWORD *)(v13 + 184));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 665326LL);
        return 3221226113LL;
      }
    }
  }
  v32 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v32 + 4) & 0x100) != 0 && v11 != *(_QWORD *)(v14 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v32 + 176) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v32 + 312) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, v220, 0LL) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665356LL);
      return 3221225506LL;
    }
    v19 = v187;
  }
  if ( (*(_DWORD *)(v14 + 24) & 0x40000) != 0 && (*(_WORD *)(v11 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 665370LL);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v33 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v252 = v33;
  v34 = 4;
  if ( !v19 )
    v34 = 2;
  v222 = v34;
  v35 = v33[4];
  if ( (v35 & 0x1000000) != 0 )
  {
    v34 |= 0x1000000u;
    v222 = v34;
  }
  if ( (v33[3] & 4) != 0 )
  {
    v33[5] |= v35 & 0xFEFFFFFF;
    v33[4] &= ~v33[5];
    v34 = 0;
    v222 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD *)(v11 + 168), 0, (__int64)Irp, v34, 1, 1, 0);
  v33[5] |= v33[4];
  v36 = v33[5];
  if ( (v36 & 0x2000000) != 0 )
  {
    v37 = v36 | 0x1F01FF;
    v33[5] = v37;
    v33[5] = v37 & 0xFDFFFFFF;
  }
  v33[4] = 0;
  v217 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(v11 + 168));
  v247 = (_WORD *)(v11 + 624);
  if ( !*(_WORD *)(v11 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 168), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 624));
  v39 = *(_QWORD *)(v11 + 168);
  v40 = *(_QWORD *)(v39 + 312);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 132), 4, 4) != 2 )
  {
    v41 = *(void **)(v13 + 184);
    if ( v41 )
    {
      v42 = *(_QWORD *)(v39 + 96);
      if ( (*(_DWORD *)(v42 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v42 + 24) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624205LL);
          NtfsRaiseStatusInternal(a1, -1073741637, v39 + 8, v39, 2624205LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624209LL);
        NtfsRaiseStatusInternal(a1, -1072103419, v39 + 8, v39, 2624209LL);
      }
      ObDereferenceObjectDeferDelete(v41);
      *(_QWORD *)(v13 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(v13 + 184) )
  {
    LOBYTE(v38) = 1;
    TxfReferenceTransactionForCreate(a1, v40, v38, v13);
  }
  if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 665510LL);
    OwnerSecurityDescriptor = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 665511LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665511LL);
  }
  v43 = *(_QWORD *)(a1 + 392);
  if ( v43 )
  {
    v44 = *(_QWORD *)(v11 + 168);
    v45 = *(_DWORD *)(v44 + 4);
    TxfPrepareFileForTxfLogging(a1, v43, v44, 0, v13, 0, 1, 0);
    if ( (v45 & 0x40000) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665545LL);
  }
  *(_DWORD *)(a1 + 428) |= 6u;
  v46 = v187;
  if ( !v187 && *(int *)(v14 + 4) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
  {
    v223 = 80;
    v47 = *(_QWORD *)(v13 + 232);
    if ( v47 && *(_WORD *)v47 >= 8u && (*(_DWORD *)(v47 + 4) & 8) != 0 )
    {
      v48 = *(_QWORD *)(v11 + 168);
    }
    else
    {
      v48 = *(_QWORD *)(v11 + 168);
      if ( (*(_DWORD *)(v48 + 16) & 0x400) != 0 )
      {
        v49 = 1;
        goto LABEL_100;
      }
    }
    v49 = 0;
LABEL_100:
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v14 + 4728,
                            *(_QWORD *)(v48 + 8),
                            v220,
                            &v256,
                            v257,
                            v49,
                            &v223,
                            v259) )
    {
      v197 = 1;
      if ( BYTE8(v260) )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v14 + 160), 0);
        *(_DWORD *)(v13 + 156) |= 0x80u;
        *(_DWORD *)(v13 + 196) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v14 + 4512) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v217 + 7), &Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v180 = OwnerSecurityDescriptor;
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 665637LL);
      }
      NtfsRaiseStatusInternal(a1, v180, 0, 0, 665637LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 665642LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665642LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v219 = NtfsInitializeQuotaControlBlock(v14, OwnerId);
    NtfsAcquireQuotaControl(a1);
  }
  *(_QWORD *)v212 = NtfsAllocateMftRecord(a1, v14);
  NtfsPinMftRecord(a1, v14, v212, 1, &Bcb, &v215, (LARGE_INTEGER)&v235);
  HIWORD(v212[1]) = *((_WORD *)v215 + 8);
  if ( !HIWORD(v212[1]) )
    HIWORD(v212[1]) = 1;
  v50 = *(_QWORD *)(v11 + 168);
  v51 = *(_QWORD *)(v50 + 312);
  if ( !v51 )
    v51 = *(_QWORD *)(*(_QWORD *)(v50 + 96) + 6296LL);
  Fcb = NtfsCreateFcb(
          a1,
          v14,
          v51,
          v212[0],
          (v46 != 0 ? 2 : 0) | ((unsigned int)((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36),
          (__int64)&v224);
  v202 = Fcb;
  v53 = v190;
  if ( (v224 & 4) != 0 )
    v53 = 1LL;
  v190 = v53;
  if ( (v224 & 2) != 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665722LL);
  if ( (v224 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v53, v14);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    NtfsReleaseFcbTable(v54, v14);
    v190 = 0;
    v202 = 0LL;
    if ( *(int *)(a1 + 16) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665754, v55, (__int64)v212, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A289ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665754LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v212, 0, 665754LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665770, v55, (__int64)v212, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A28AALL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 12) |= 0x10000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665775LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 4);
  NtfsAcquireFcbTableShared(v56, v14);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  NtfsReleaseFcbTable(v57, v14);
  v190 = 0;
  v58 = v202;
  v227 = v202;
  NtfsVerifyFileRecordIsNotInUse(a1, v202, (__int64)v215, (__int64 *)v212, 0);
  NtfsInitializeMftRecord(a1, v14, (__int64)v212, (__int64)v215, Bcb, v187);
  *((_WORD *)v215 + 11) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v58 + 24));
  v201 = 1;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 665844LL);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_409;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v203 = v206, (v206 & 2) == 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665838LL);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_409;
    }
  }
  else
  {
    v203 = v206;
  }
  v59 = v202;
  v210 = v202;
  v238 = (__int64 *)(v202 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v202 + 96) + 104LL) )
  {
    v60 = v217;
    *(_DWORD *)(v202 + 272) = *((_DWORD *)v217 + 3);
    *(_QWORD *)(v59 + 208) = v60;
    v217 = 0LL;
  }
  v61 = v219;
  if ( v219 )
  {
    *(_DWORD *)(v59 + 256) = OwnerId;
    *(_QWORD *)(v59 + 120) = v61;
    v219 = 0LL;
  }
  v62 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v62 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v62, 0LL, 0LL);
    v62 = *(_QWORD *)(v11 + 168);
  }
  v246 = (_BYTE *)(v59 + 224);
  *(_QWORD *)(v59 + 224) = *(_QWORD *)(v62 + 224);
  v63 = *(_QWORD *)(v13 + 224);
  if ( v63 && (*(_BYTE *)(v63 + 2) & 0x40) != 0 && (*(_DWORD *)(v63 + 56) & 0x20) != 0 )
  {
    v64 = v187;
  }
  else
  {
    v64 = v187;
    if ( !v187 )
    {
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
      v63 = *(_QWORD *)(v13 + 224);
    }
  }
  if ( !v63 )
    goto LABEL_148;
  v65 = *(_WORD *)(v63 + 2);
  if ( (v65 & 1) != 0 )
  {
    v66 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v65 & 0x40) == 0
         || (*(_DWORD *)(v63 + 56) & 0x200) == 0
         || (v66 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v66 + 24) & 0x200) == 0) )
  {
LABEL_148:
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
    v221 = 0;
    goto LABEL_149;
  }
  *(_WORD *)(v66 + 24) |= 0x200u;
  v221 = 1;
LABEL_149:
  v67 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v67 + 16) & 0x8000) == 0 && (*(_BYTE *)(v67 + 2) & 2) == 0 && (dword_1C0096350 & 0x400) == 0 )
  {
    v68 = *(_QWORD *)(v13 + 224);
    if ( v68 && (*(_BYTE *)(v68 + 2) & 0x40) != 0 && (*(_DWORD *)(v68 + 56) & 0x800) != 0 )
      v69 = *(_WORD *)(v67 + 24) & 0x800;
    else
      v69 = (unsigned __int8)*(_WORD *)(v11 + 444);
    if ( v69 )
    {
      v70 = 0;
      v200 = 0;
      if ( (dword_1C0096350 & 0x80u) != 0 && qword_1C0096408 && a8 != 160 && byte_1C0096450 )
      {
        *(_OWORD *)P = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, P);
        if ( P[1] )
        {
          v71 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, PVOID *, char *))qword_1C0096408)(
                  *(_QWORD *)(v13 + 176),
                  Irp,
                  0LL,
                  P,
                  &v200);
          ExFreePoolWithTag(P[1], 0);
          if ( v71 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v71 < 0xFFFFFFED
              && v71 != -1073741802
              && (unsigned int)(v71 + 2147483643) > 1
              && v71 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v71, 666011LL);
            }
            NtfsRaiseStatusInternal(a1, v71, 0, 0, 666011LL);
          }
        }
        v70 = v200;
      }
      if ( v70 )
        *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
      else
        v196 = 1;
    }
  }
  v72 = *(_QWORD *)(v13 + 176);
  v73 = *(_WORD *)(v72 + 24);
  if ( v196 )
  {
    *(_WORD *)(v72 + 24) = v73 | 0x800;
    v74 = (unsigned __int8)*(_WORD *)(v11 + 444);
    v214 = (unsigned __int8)*(_WORD *)(v11 + 444);
    if ( (_WORD)v214 )
    {
      v207 = v74;
    }
    else
    {
      v214 = 1;
      v207 = 1;
    }
  }
  else
  {
    *(_WORD *)(v72 + 24) = v73 & 0xF7FF;
    v214 = v207;
  }
  v75 = *(_QWORD *)(v13 + 224);
  if ( !v75 || (*(_BYTE *)(v75 + 2) & 0x40) == 0 || (*(_DWORD *)(v75 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(v11 + 168) + 176LL) & 0x2000;
    v75 = *(_QWORD *)(v13 + 224);
  }
  v76 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v213 = v76;
  if ( v75 )
  {
    v77 = *(_WORD *)(v75 + 2);
    if ( (v77 & 0x40) != 0 && (*(_DWORD *)(v75 + 56) & 0x20000) != 0 )
    {
      if ( (v77 & 0x20) == 0 || (*(_DWORD *)(v75 + 40) & 0x20000) == 0 )
        goto LABEL_187;
      v78 = *(_QWORD *)(v199 + 168);
      goto LABEL_186;
    }
  }
  v78 = *(_QWORD *)(v199 + 168);
  if ( (*(_DWORD *)(v78 + 176) & 0x20000) != 0 )
  {
LABEL_186:
    v76 |= *(_DWORD *)(v78 + 176) & 0x20000;
    v213 = v76;
  }
LABEL_187:
  if ( v75
    && ((v79 = *(_WORD *)(v75 + 2), (v79 & 0x20) != 0) && (*(_DWORD *)(v75 + 40) & 0x180000) != 0
     || (v79 & 0x40) != 0 && (*(_DWORD *)(v75 + 56) & 0x180000) != 0) )
  {
    v80 = v199;
    if ( (v79 & 0x20) != 0 )
    {
      v76 |= *(_DWORD *)(v75 + 40) & 0x180000;
LABEL_197:
      v213 = v76;
    }
  }
  else
  {
    v171 = v64 == 0;
    v80 = v199;
    if ( !v171 || (*(_DWORD *)(*(_QWORD *)(v199 + 168) + 176LL) & 0x180000) != 0x100000 )
    {
      v76 |= *(_DWORD *)(*(_QWORD *)(v199 + 168) + 176LL) & 0x180000;
      goto LABEL_197;
    }
  }
  if ( v75 && (*(_BYTE *)(v75 + 2) & 0x20) != 0 )
  {
    v76 |= *(_DWORD *)(v75 + 40) & 0x400000;
    v213 = v76;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v75);
    v82 = v195;
    if ( !IsEcpFromUserMode )
      v82 = 1;
    v195 = v82;
  }
  else
  {
    v82 = v195;
  }
  if ( (unsigned int)Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled() )
  {
    v83 = v204;
  }
  else
  {
    v83 = (*(_BYTE *)(*(_QWORD *)(v80 + 168) + 36LL) & 0xF) << 8;
    v204 = v83;
  }
  v84 = v187 && (dword_1C0096764 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(v80 + 168) + 16LL) & 0x400) != 0;
  v85 = v84 | v83 & 0xFFFFFFFE;
  v204 = v85;
  IsEnabled = Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled();
  v87 = v85;
  if ( IsEnabled && *(_BYTE *)(*(_QWORD *)(v199 + 168) + 36LL) )
  {
    NtfsAcquireSharedStorageReserveTable(IsEnabled != 0, v208);
    v188 = 1;
    v88 = *(unsigned __int8 *)(*(_QWORD *)(v199 + 168) + 36LL);
    v89 = *(unsigned int *)(*(_QWORD *)(v208 + 8 * v88 + 9944) + 4LL);
    if ( (v89 & 2) == 0 )
    {
      v85 ^= ((unsigned __int16)v85 ^ (unsigned __int16)((_WORD)v88 << 8)) & 0xF00;
      v204 = v85;
      v87 = v85;
    }
    NtfsReleaseStorageReserveTable(v89, v208);
    v188 = 0;
  }
  if ( (unsigned int)Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled() )
  {
    if ( (v87 & 0xF00) != 0 && (*(_DWORD *)(v208 + 9936) & 1) != 0 )
    {
      NtfsAcquireExclusiveStorageReserveTable(v208, v208, 1u);
      v188 = 1;
      v91 = v208;
      if ( (*(_DWORD *)(v208 + 9936) & 1) != 0 )
      {
        v90 = 0xFFFFFFFFFFFFLL;
        if ( (*(_QWORD *)(v210 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v208 + 10568) )
        {
          v92 = *(unsigned __int16 *)(v208 + 10564);
          if ( _bittest(&v92, (v87 >> 8) & 0xF) )
          {
            if ( *(int *)(v208 + 10560) >= 0 )
              *(_DWORD *)(v208 + 10560) = -1073740624;
          }
        }
      }
      NtfsReleaseStorageReserveTable(v90, v91);
      v188 = 0;
    }
LABEL_234:
    v188 = 0;
    v93 = v210;
    goto LABEL_235;
  }
  v188 = 0;
  v93 = v210;
  if ( *(_BYTE *)(v210 + 36) )
  {
    v188 = 0;
    v94 = v208;
    if ( (*(_DWORD *)(v208 + 9936) & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v208 + 72) + 168LL), 0LL, 0);
      v188 = 1;
      if ( (*(_DWORD *)(v94 + 9936) & 1) != 0 && (*(_QWORD *)(v210 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v94 + 10568) )
      {
        v95 = *(unsigned __int16 *)(v94 + 10564);
        if ( _bittest(&v95, *(unsigned __int8 *)(v210 + 36)) )
        {
          if ( *(int *)(v94 + 10560) >= 0 )
            *(_DWORD *)(v94 + 10560) = -1073740624;
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v94 + 72) + 168LL), 0);
      goto LABEL_234;
    }
  }
LABEL_235:
  v96 = *(_QWORD *)(v13 + 224);
  if ( v96 && (*(_BYTE *)(v96 + 2) & 0x10) != 0 )
  {
    v97 = *(_QWORD **)(v96 + 32);
    v232 = v97;
  }
  else
  {
    v97 = v232;
  }
  if ( v96 )
  {
    if ( *(char *)(v96 + 2) >= 0 )
      LOBYTE(v98) = 0;
    else
      v98 = *(_DWORD *)(v96 + 60);
    if ( (v98 & 1) != 0 )
      v99 = *(_DWORD *)(v96 + 76);
    else
      LOBYTE(v99) = 0;
    if ( (v99 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v96 + 80) & 1) != 0 )
      {
        if ( (dword_1C0096764 & 1) == 0 )
          goto LABEL_252;
        v100 = v85 | 1;
      }
      else
      {
        v100 = v85 & 0xFFFFFFFE;
      }
      v204 = v100;
    }
  }
LABEL_252:
  v101 = v187;
  NtfsInitializeFcbAndStdInfo(a1, v93, v187, 0, v196, v221, v76, (__int64)&v204, v82);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              v210,
                              0,
                              0,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( OwnerSecurityDescriptor )
  {
    v14 = v208;
LABEL_407:
    v11 = v199;
    goto LABEL_408;
  }
  v102 = *(_QWORD *)(v13 + 224);
  if ( v102 )
  {
    if ( (*(_BYTE *)(v102 + 2) & 0x10) != 0 )
    {
      v103 = v203;
      if ( v97[1] == -1LL )
      {
        v103 = v203 | 0x40;
        v203 = v103;
        v206 = v103;
      }
      if ( v97[2] == -1LL )
      {
        v103 |= 0x10u;
        v203 = v103;
        v206 = v103;
      }
      if ( v97[3] == -1LL )
      {
        v203 = v103 | 0x20;
        v206 = v103 | 0x20;
      }
      *(_WORD *)(v102 + 4) |= 0x10u;
      v102 = *(_QWORD *)(v13 + 224);
    }
    if ( (*(_BYTE *)(v102 + 2) & 0x20) != 0 )
      *(_WORD *)(v102 + 4) |= 0x20u;
    if ( (v204 & 1) != 0 )
    {
      v104 = *(_QWORD *)(v13 + 224);
      if ( *(char *)(v104 + 2) >= 0 )
        LOBYTE(v105) = 0;
      else
        v105 = *(_DWORD *)(v104 + 60);
      if ( (v105 & 1) != 0 )
        *(_DWORD *)(v104 + 84) |= 1u;
    }
  }
  if ( v101 )
  {
    v14 = v208;
    v107 = v210;
    NtfsCreateIndex(a1, *(_DWORD *)(v208 + 352), *(_BYTE *)(v208 + 348), 0LL, v214, 1, 0);
    v106 = v203;
  }
  else
  {
    v106 = v203;
    if ( (v203 & 2) != 0 )
    {
      v107 = v210;
      v192 = 0;
      v14 = v208;
    }
    else
    {
      v244 = *(int *)(*v238 + 360);
      v107 = v210;
      if ( *(_QWORD *)(v210 + 120) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, 1);
      v192 = 1;
      LOBYTE(ReparseBuffer) = 0;
      LOWORD(FileOffset) = v214;
      NtfsCreateAttributeWithValue(a1, v107, 128LL, 0LL, 0LL, 0, FileOffset, 0LL, ReparseBuffer, v254);
      NtfsCleanupAttributeContext(v108, v254);
      v192 = 0;
      *(_QWORD *)(v107 + 160) = 0LL;
      *(_QWORD *)(v107 + 168) = 0LL;
      *(_DWORD *)(v13 + 196) |= 0x200000u;
      v192 = 0;
      v14 = v208;
    }
  }
  Lcb = NtfsCreateLcb(a1, v199, v107, v220, 0, 0LL);
  v228 = (__int64)Lcb;
  v209 = Lcb;
  v110 = *(_DWORD *)(v13 + 156) & 0x40;
  if ( a8 == 160 )
  {
    if ( v110 )
    {
      v106 |= 8u;
      v111 = 0;
    }
    else
    {
      v111 = *v233 - *(_WORD *)v220;
    }
    v112 = NtfsOpenAttribute(
             a1,
             *(_QWORD *)(v13 + 176),
             v14,
             (_DWORD)Lcb,
             v107,
             v111,
             (__int64)&NtfsFileNameIndex,
             160,
             2,
             3,
             1,
             v106,
             0LL,
             v13 + 104,
             v13,
             v13 + 112);
  }
  else
  {
    if ( v110 )
      v113 = 0;
    else
      v113 = (unsigned __int16)*v233 - *(unsigned __int16 *)v220;
    v112 = NtfsOpenNewAttr(a1, (_DWORD)Irp, (_DWORD)Lcb, v107, v113, v234, a8, 1, v106, (__int64)&v189, v13);
  }
  OwnerSecurityDescriptor = v112;
  if ( v112 < 0 )
    goto LABEL_407;
  v114 = *(_QWORD *)(v13 + 224);
  if ( v114 && (*(_BYTE *)(v114 + 2) & 0x40) != 0 )
  {
    *(_DWORD *)(v114 + 56) &= 0xFFA54048;
    *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
  }
  v115 = *(_QWORD *)(v13 + 104);
  v198 = (_QWORD *)v115;
  if ( !v187 )
  {
    if ( (*(_DWORD *)(v115 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v115, 0LL);
    v116 = *(_QWORD *)(v13 + 176);
    if ( (*(_DWORD *)(v116 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v116 + 48) + 80LL) |= 0x40u;
    if ( (*(_DWORD *)(v115 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(v107 + 160) = *(_QWORD *)(v115 + 456);
      *(_QWORD *)(v107 + 168) = *(_QWORD *)(v115 + 32);
    }
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    WORD1(v242) = 24;
    *((_QWORD *)&v242 + 1) = &v261;
  }
  if ( *(int *)(*(_QWORD *)(v199 + 168) + 176LL) < 0 )
  {
    if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v220, 0LL) < 0 )
      goto LABEL_527;
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v199 + 168) + 312LL) + 132LL),
              4,
              4) )
      {
        v115 = (__int64)v198;
        Lcb = v209;
        v228 = (__int64)v209;
        v117 = v202;
        v210 = v202;
        goto LABEL_306;
      }
LABEL_527:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 666551LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666551LL);
    }
  }
  v117 = v210;
LABEL_306:
  v118 = &v256;
  v119 = v197;
  if ( !v197 )
    v118 = 0LL;
  v120 = &v242;
  if ( !*(_QWORD *)(a1 + 392) )
    v120 = 0LL;
  NtfsAddLink(
    a1,
    v117,
    (__int64)v226,
    (__int64)&v189,
    (__int64)&v191,
    (__int64)(Lcb + 19),
    (__int64)v120,
    (__int64)v118,
    *v239);
  if ( *(_QWORD *)(a1 + 392) )
  {
    if ( (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
    {
      v121 = *(_QWORD *)(v13 + 232);
      if ( v121 && *(_WORD *)v121 >= 8u && (*(_DWORD *)(v121 + 4) & 8) != 0 )
      {
        v122 = v199;
        v123 = 1;
        goto LABEL_320;
      }
      v122 = v199;
      if ( (*(_DWORD *)(*(_QWORD *)(v199 + 168) + 16LL) & 0x400) == 0 )
      {
        v123 = 1;
LABEL_320:
        v124 = &v256;
        if ( !v119 )
          v124 = 0LL;
        BufferLengtha = v115;
        v125 = v191;
        TxfNewFileCreate(
          a1,
          v122,
          (_DWORD)v226,
          v191,
          (__int64)v124,
          (__int64)&v242,
          v123,
          BufferLengtha,
          (__int64)&v189);
        goto LABEL_326;
      }
    }
    else
    {
      v122 = v199;
    }
    v123 = 0;
    goto LABEL_320;
  }
  v126 = *(_QWORD *)(v117 + 312);
  if ( v126 != *(_QWORD *)(*(_QWORD *)(v126 + 16) + 6296LL) )
    TxfAddTxfDataAttribute(a1, v126, v117, (unsigned int)&v189, 0, 0, 0LL);
  v125 = v191;
LABEL_326:
  *(_BYTE *)(Lcb[24] + 65LL) = v125;
  v226[65] = v125;
  if ( v125 == 2 )
  {
    RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 9), (PCUNICODE_STRING)(Lcb + 9), 0);
    v127 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
    RtlUpcaseUnicodeString(v127, v127, 0);
  }
  *(_DWORD *)(v117 + 184) = 0;
  v128 = v202;
  *(_DWORD *)(v202 + 4) &= ~0x10u;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
  QuadPart = v235.QuadPart;
  v130 = v202;
  NtfsAssignSecurity(a1, *(_QWORD *)(v199 + 168), (__int64)Irp, v202, (LARGE_INTEGER *)v215, Bcb, v235.QuadPart, &v189);
  if ( !v189 )
  {
    v131 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v208 + 48),
             Bcb,
             2,
             (__int64 *)v215,
             *((_DWORD *)v215 + 6),
             0,
             0LL,
             0,
             QuadPart,
             0,
             0,
             *(_DWORD *)(v208 + 360));
    *((LARGE_INTEGER *)v215 + 1) = v131;
    v189 = 1;
  }
  v132 = *(_QWORD *)(v13 + 224);
  if ( v132 && (*(_BYTE *)(v132 + 2) & 2) != 0 )
  {
    v133 = (__int64)v198;
    OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                a1,
                                0LL,
                                0LL,
                                0,
                                *(unsigned __int16 *)(v132 + 6),
                                *(PREPARSE_DATA_BUFFER *)(v132 + 8));
    v134 = *(_QWORD *)(v13 + 224);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( (*(_WORD *)(v134 + 2) & 0x100) == 0 )
      {
        v181 = OwnerSecurityDescriptor;
        if ( NtfsStatusDebugFlags
          && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
          && OwnerSecurityDescriptor != -1073741802
          && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
          && OwnerSecurityDescriptor != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 666725LL);
        }
        NtfsRaiseStatusInternal(a1, v181, 0, 0, 666725LL);
      }
    }
    else
    {
      *(_WORD *)(v134 + 4) |= 2u;
      *(_DWORD *)(v13 + 196) |= 0x100000u;
    }
  }
  else
  {
    v133 = (__int64)v198;
  }
  v135 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
  if ( v135 )
    NtfsAddEa(a1, v208, v130, v135, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
  v136 = *(_QWORD *)(v13 + 224);
  if ( !v136 || (*(_WORD *)(v136 + 2) & 0x200) == 0 )
  {
    v137 = *(_QWORD *)(v199 + 168);
    v236 = MEMORY[0xFFFFF78000000014];
    v138 = *(_WORD *)(*(_QWORD *)(v137 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v137, &v236);
    if ( (v138 & 2) == 0 )
      *(_QWORD *)(v139 + 136) = v140;
    if ( (v138 & 4) == 0 )
      *(_QWORD *)(v139 + 144) = v140;
    if ( (v138 & 1) == 0 )
      *(_QWORD *)(v139 + 192) = v140;
    *(_DWORD *)(v139 + 4) |= 0x10u;
    *(_DWORD *)(v139 + 184) |= 0xA0000010;
    v133 = (__int64)v198;
    v130 = v202;
  }
  if ( (*(_DWORD *)(v128 + 4) & 4) != 0 )
  {
    v141 = *(__int64 *)(v133 + 24) >> *(_DWORD *)(*(_QWORD *)(v133 + 176) + 488LL);
    v253 = v141;
    NtfsPreloadAllocationInternal(a1, v133, 0, 0LL, v141, 0LL);
    if ( !NtfsLookupLastNtfsMcbEntry(v133 + 384, &v237, &v245) || v237 + 1 != v141 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666783, v142, v130 + 8, v130, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2C9FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 666783LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v130 + 8, v202, 666783LL);
    }
    v14 = v208;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsPrepareForCriticalIo)(
      a1,
      Irp,
      v133,
      0LL,
      *(_QWORD *)(v208 + 7824),
      3,
      (LARGE_INTEGER)FileOffseta.QuadPart,
      *(_QWORD *)BufferLength);
    Lcb = (_QWORD *)v228;
  }
  else
  {
    v14 = v208;
  }
  v143 = v199;
  OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v199 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
  if ( OwnerSecurityDescriptor >= 0 )
  {
    *(_QWORD *)(v13 + 96) = v130;
    NtfsEncryptionCreateCallback(
      a1,
      (_DWORD)Irp,
      *(_QWORD *)(v13 + 104),
      *(_QWORD *)(v13 + 112),
      *(_QWORD *)(v143 + 168),
      v13,
      1);
    *(_QWORD *)(v13 + 96) = 0LL;
    if ( *v246 && (int)NtfsSetDesiredStorageClass(a1, v130, (__int64)v246) >= 0 )
      *(_DWORD *)(v13 + 196) |= 0x1000000u;
    v144 = *(_QWORD *)(v13 + 224);
    if ( v144 && (*(_WORD *)(v144 + 2) & 0x1000) != 0 )
    {
      v145 = v143;
      v146 = (__int64)v209;
      NtfsUpdateDuplicateInfo(a1, v130, (__int64)v209, v145);
      *(_DWORD *)(v13 + 196) |= 0x80000000;
    }
    else
    {
      v146 = (__int64)v209;
    }
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), *(_DWORD *)(v13 + 196), 0, 0LL, 0LL, 0LL);
    v148 = *(_QWORD *)(v13 + 224);
    if ( v148 && *(int *)(v13 + 196) < 0 )
    {
      v147 = 2048LL;
      *(_WORD *)(v148 + 4) |= 0x800u;
    }
    v149 = *(_WORD **)(v13 + 104);
    if ( *v149 == 1795 && !v149[312] && *v247 )
      NtfsUpdateNormalizedName(a1, v199, (__int64)v149, v226, 0);
    if ( *(_QWORD *)(a1 + 232) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v150 = *(__int16 **)(v13 + 224);
    if ( v150 )
    {
      if ( (v150[1] & 0x10) != 0 )
      {
        **((_QWORD **)v150 + 4) = *(_QWORD *)(v130 + 128);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v130 + 152);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v130 + 136);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v130 + 144);
        v147 = 256LL;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
        v150 = *(__int16 **)(v13 + 224);
      }
      v151 = *v150;
      if ( (unsigned __int16)*v150 >= 0x2Cu )
      {
        *((_DWORD *)v150 + 10) = *(_DWORD *)(v130 + 176);
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
        v150 = *(__int16 **)(v13 + 224);
        v151 = *v150;
      }
      if ( v151 >= 0x38u )
      {
        *((_QWORD *)v150 + 6) = *(_QWORD *)(v130 + 280);
        v147 = 4096LL;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x1000u;
      }
    }
    if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
    {
      v152 = *(_QWORD *)(v13 + 224);
      if ( !v152 || (v147 = 1024LL, (*(_WORD *)(v152 + 2) & 0x400) == 0) )
        NtfsReportDirNotify(
          a1,
          *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
          *v238,
          (unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
          0LL,
          (v187 != 0) + 1,
          1,
          *(_QWORD *)(v199 + 168),
          0LL);
    }
    if ( *(int *)(v13 + 196) < 0 )
    {
      *(_DWORD *)(v210 + 184) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
      v147 = *(unsigned int *)(*(_QWORD *)(v13 + 112) + 4LL);
      if ( (v147 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
      v146 = (__int64)v209;
    }
    if ( *(_DWORD *)(v13 + 76) )
    {
      if ( (*(_DWORD *)(v13 + 156) & 0x201000) == 0 && (v206 & 0x20000) == 0 )
      {
        v147 = *(unsigned __int8 *)(Lcb[24] + 65LL);
        LOBYTE(v147) = v147 & 3;
        if ( (_BYTE)v147 != 2 && !*(_QWORD *)(a1 + 392) )
        {
          v153 = (volatile signed __int32 *)(v146 + 4);
          if ( (*(_BYTE *)(v146 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              a1,
              *(_QWORD *)(*(_QWORD *)(v146 + 48) + 96LL) + 4976LL,
              *(unsigned int *)(v146 + 184),
              v146);
            *(_DWORD *)(v146 + 184) = 0;
            if ( (*v153 & 0x20) != 0 )
              _InterlockedAnd(v153, 0xFFFFFFDF);
            v146 = (__int64)v209;
          }
          v154 = *(_DWORD *)(v13 + 72);
          v155 = *(_DWORD *)(v13 + 76);
          if ( *(_WORD *)(*(_QWORD *)(v146 + 24) + 624LL)
            && (PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu)) != 0LL )
          {
            PoolWithTag[4] = v154;
            PoolWithTag[5] = v155;
            *((_QWORD *)PoolWithTag + 1) = v146;
            v14 = v208;
            NtfsInsertHashEntry(a1, (unsigned int *)(v208 + 4976), (__int64)PoolWithTag);
            *(_DWORD *)(v146 + 184) = v154;
            if ( (*v153 & 0x20) == 0 )
              _InterlockedOr(v153, 0x20u);
            v146 = (__int64)v209;
          }
          else
          {
            v14 = v208;
          }
        }
      }
    }
    if ( !*(_QWORD *)(v13 + 184) )
      NtfsInsertPrefix(v147, v146, (int)v149);
    *((_QWORD *)Irp + 7) = 2LL;
    goto LABEL_407;
  }
  v11 = v143;
LABEL_408:
  v58 = v227;
LABEL_409:
  Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled();
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v58 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 160) + 168LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( v257[1] != (char *)&v258[1] + 8 )
    ExFreePoolWithTag(v257[1], 0);
  if ( v217 )
    NtfsDereferenceSharedSecurity(&v217);
  if ( OwnerSecurityDescriptor < 0 )
  {
    v157 = (PVOID *)v239;
    if ( *v239 )
    {
      NtfsCleanupIndexContext(a1, *v239);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v157);
      *v157 = 0LL;
    }
    v158 = *(_QWORD *)(v13 + 104);
    if ( v158 && *(_QWORD *)(v13 + 112) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v202, v158, v13 + 112);
    if ( v219 )
      NtfsDereferenceQuotaControlBlock(v14, &v219, 0LL);
    v159 = v202;
    if ( v202 )
    {
      *(_DWORD *)(v202 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *(_DWORD *)(v159 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(v160, *(_QWORD *)(a1 + 96));
      *(_DWORD *)(a1 + 12) |= 0x20u;
      NextChildScb = NtfsGetNextChildScb(v159, 0LL, 1);
      v198 = NextChildScb;
      if ( NextChildScb )
      {
        v162 = 0x20000;
        while ( 1 )
        {
          if ( *((_BYTE *)NextChildScb + 444) || (NextChildScb[62] & 1) != 0 )
            NextChildScb[56] = 0LL;
          v163 = (int *)(NextChildScb + 23);
          v164 = *((_DWORD *)NextChildScb + 46);
          if ( (v164 & v162) != 0 && (__int64)NextChildScb[3] > 0 )
          {
            v165 = NextChildScb + 56;
            if ( (__int64)NextChildScb[56] > 0 )
            {
              if ( (v164 & 0x200) != 0 )
                NextChildScb = v198;
              *v165 = 0LL;
            }
          }
          NextChildScb[3] = 0LL;
          v166 = *v163;
          if ( (*v163 & v162) != 0 && (__int64)NextChildScb[4] < 0 )
          {
            v167 = NextChildScb + 56;
            v168 = 0LL;
            if ( (__int64)NextChildScb[56] <= 0 )
              v168 = NextChildScb[56];
            v169 = NextChildScb + 5;
            if ( v168 > NextChildScb[5] )
              break;
          }
LABEL_456:
          NextChildScb[4] = 0LL;
          v173 = *v163;
          v174 = *v163;
          if ( (*v163 & 0x200) != 0 )
          {
            v173 = *v163;
            v174 = *v163;
            NextChildScb = v198;
          }
          if ( (v174 & v162) == 0 )
            goto LABEL_475;
          v175 = NextChildScb + 56;
          v176 = NextChildScb[56];
          if ( v176 < 0 )
          {
            v177 = (v173 & 0x200) == 0;
LABEL_472:
            if ( !v177 )
              NextChildScb = v198;
LABEL_474:
            *v175 = 0LL;
            goto LABEL_475;
          }
          if ( (__int64)NextChildScb[5] > 0 )
          {
            if ( !*(_QWORD *)(NextChildScb[34] + 16LL) )
            {
              if ( (v173 & 0x200) != 0 )
              {
                v177 = v176 == 0;
                goto LABEL_472;
              }
              goto LABEL_474;
            }
            if ( v176 > 0 )
            {
              v177 = (v173 & 0x200) == 0;
              goto LABEL_472;
            }
          }
LABEL_475:
          NextChildScb[5] = 0LL;
          *((_DWORD *)NextChildScb + 124) |= 0x40u;
          NextChildScb = NtfsGetNextChildScb(v202, (__int64)NextChildScb, 1);
          v198 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_476;
        }
        if ( (v166 & 0x200) != 0 )
        {
          v166 = *v163;
          NextChildScb = v198;
        }
        if ( (v166 & v162) != 0 )
        {
          v170 = *v167;
          if ( *v167 < v168 )
          {
            v171 = (v166 & 0x200) == 0;
            goto LABEL_463;
          }
          if ( *v169 > v168 )
          {
            if ( *(_QWORD *)(NextChildScb[34] + 16LL) && v168 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v172 = (v168 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v172 < v170 )
              {
                if ( (v166 & 0x200) != 0 )
                  NextChildScb = v198;
                *v167 = v172;
              }
              v162 = 0x20000;
              goto LABEL_455;
            }
            if ( (v166 & 0x200) == 0 )
              goto LABEL_465;
            v171 = v170 == v168;
LABEL_463:
            if ( !v171 )
              NextChildScb = v198;
LABEL_465:
            *v167 = v168;
          }
        }
LABEL_455:
        *v169 = v168;
        goto LABEL_456;
      }
LABEL_476:
      *(_QWORD *)(v13 + 104) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 192));
      NtfsTeardownStructures(a1, v202, (__int64)v193);
      if ( v193[0] )
      {
        v202 = 0LL;
        v209 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 192));
    }
  }
  v178 = v202;
  if ( v202 && v209 )
  {
    *v248 = v209;
    *(_QWORD *)(v13 + 96) = v178;
  }
  v179 = OwnerSecurityDescriptor;
  if ( NtfsStatusDebugFlags
    && OwnerSecurityDescriptor
    && OwnerSecurityDescriptor != 294
    && (unsigned int)(OwnerSecurityDescriptor - 298) > 1
    && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
    && OwnerSecurityDescriptor != -1073741802
    && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
    && OwnerSecurityDescriptor != 259
    && OwnerSecurityDescriptor != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OwnerSecurityDescriptor, 667361LL);
  }
  return v179;
}
