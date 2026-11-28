/*
 * XREFs of NtfsCreateNewFile @ 0x1C0149AF0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C00130E8 (NtfsDereferenceSharedSecurity.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0014468 (NtfsLookupLastNtfsMcbEntry.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetDesiredStorageClass @ 0x1C002CE94 (NtfsSetDesiredStorageClass.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C00331F8 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsAcquireSharedStorageReserveTable @ 0x1C0033220 (NtfsAcquireSharedStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033248 (NtfsReleaseStorageReserveTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3B40 (NtfsUpdateNormalizedName.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D55F0 (TxfGetCurrentFileInfo.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D57DC (TxfUseCurrentFileInfo.c)
 *     NtfsInsertPrefix @ 0x1C00D6B44 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9134 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE300 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsAddEa @ 0x1C00F86F4 (NtfsAddEa.c)
 *     NtfsCreateIndex @ 0x1C0107390 (NtfsCreateIndex.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupIndexContext @ 0x1C0144AA0 (NtfsCleanupIndexContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInsertHashEntry @ 0x1C0148E88 (NtfsInsertHashEntry.c)
 *     NtfsAssignSecurity @ 0x1C0148FC8 (NtfsAssignSecurity.c)
 *     NtfsReportDirNotify @ 0x1C0149020 (NtfsReportDirNotify.c)
 *     NtfsPinMftRecord @ 0x1C01494E4 (NtfsPinMftRecord.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01498E0 (NtfsAcquireFcbTableShared.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0149908 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C0149940 (NtfsInitializeMftRecord.c)
 *     NtfsReleaseFcbTable @ 0x1C0149AC0 (NtfsReleaseFcbTable.c)
 *     NtfsAllocateMftRecord @ 0x1C014C674 (NtfsAllocateMftRecord.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C014D8E4 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C014DED8 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C014E230 (NtfsAddLink.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsRemoveHashEntry @ 0x1C014FDC0 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C0152610 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0153430 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0155720 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C0157080 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C015BE00 (NtfsOpenNewAttr.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01601C4 (NtfsPrepareForCriticalIo.c)
 *     TxfNewFileCreate @ 0x1C01627B0 (TxfNewFileCreate.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C0163FB0 (TxfAddTxfDataAttribute.c)
 *     TxfReferenceTransactionForCreate @ 0x1C017A740 (TxfReferenceTransactionForCreate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C017C288 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsGetOwnerId @ 0x1C019BFC0 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0236168 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02377E0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0238158 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0241AA0 (NtfsPostAsyncRepairRequest.c)
 *     TxfGetTransFileInfo @ 0x1C0259958 (TxfGetTransFileInfo.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0260C1C (TxfConvertMungedNameToTxfFileId.c)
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
  unsigned __int16 v39; // ax
  unsigned int v40; // ecx
  __int64 v41; // rbx
  __int64 v42; // r14
  void *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // r8
  int v47; // ebx
  unsigned __int8 v48; // bl
  __int64 v49; // rax
  __int64 v50; // rdx
  int v51; // eax
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 Fcb; // rbx
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // r9d
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rbx
  __int64 v61; // rbx
  volatile signed __int32 *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int16 v66; // ax
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // eax
  char v71; // al
  int v72; // ebx
  __int64 v73; // rcx
  __int16 v74; // ax
  unsigned __int16 v75; // ax
  int v76; // eax
  __int64 v77; // rcx
  int v78; // r12d
  __int16 v79; // dx
  int v80; // eax
  __int64 v81; // r14
  __int64 v82; // r8
  __int16 v83; // r9
  unsigned __int8 v84; // bl
  BOOLEAN IsEcpFromUserMode; // al
  char v86; // r13
  __int64 v87; // rcx
  int v88; // ebx
  __int16 v89; // r14
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rdx
  int v94; // eax
  __int64 v95; // rcx
  _QWORD *v96; // r14
  int v97; // eax
  int v98; // eax
  unsigned int v99; // ebx
  __int64 v100; // rcx
  int v101; // eax
  __int64 v102; // rcx
  int v103; // eax
  int v104; // ebx
  __int64 v105; // r14
  __int64 v106; // rcx
  _QWORD *Lcb; // r12
  int v108; // ecx
  __int16 v109; // dx
  int v110; // eax
  int v111; // ecx
  __int64 v112; // rcx
  __int64 v113; // rbx
  __int64 v114; // rcx
  __int64 v115; // r13
  __int64 v116; // r11
  __int128 *v117; // r8
  char v118; // r14
  __int128 *v119; // r9
  unsigned __int8 v120; // r10
  __int64 v121; // rax
  BOOL v122; // ecx
  __int128 *v123; // rax
  unsigned __int8 v124; // bl
  __int64 v125; // r14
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
  char v188; // [rsp+81h] [rbp-327h] BYREF
  char v189; // [rsp+82h] [rbp-326h]
  unsigned __int8 v190; // [rsp+83h] [rbp-325h]
  unsigned __int8 v191; // [rsp+84h] [rbp-324h] BYREF
  char v192; // [rsp+85h] [rbp-323h]
  char v193[2]; // [rsp+86h] [rbp-322h] BYREF
  NTSTATUS OwnerSecurityDescriptor; // [rsp+88h] [rbp-320h]
  char v195; // [rsp+8Ch] [rbp-31Ch]
  unsigned __int8 v196; // [rsp+8Dh] [rbp-31Bh]
  char v197; // [rsp+8Eh] [rbp-31Ah]
  _QWORD *v198; // [rsp+90h] [rbp-318h]
  char v199; // [rsp+98h] [rbp-310h] BYREF
  char v200; // [rsp+99h] [rbp-30Fh]
  __int64 v201; // [rsp+A0h] [rbp-308h]
  int v202; // [rsp+A8h] [rbp-300h]
  BOOLEAN OwnerDefaulted[4]; // [rsp+ACh] [rbp-2FCh] BYREF
  unsigned __int16 v204; // [rsp+B0h] [rbp-2F8h]
  int v205; // [rsp+B4h] [rbp-2F4h] BYREF
  __int64 v206; // [rsp+B8h] [rbp-2F0h]
  _QWORD *v207; // [rsp+C0h] [rbp-2E8h]
  __int64 v208; // [rsp+C8h] [rbp-2E0h]
  unsigned int v209; // [rsp+D0h] [rbp-2D8h] BYREF
  __int64 v210; // [rsp+D8h] [rbp-2D0h]
  PIRP Irp; // [rsp+E0h] [rbp-2C8h]
  int v212[2]; // [rsp+E8h] [rbp-2C0h] BYREF
  int v213; // [rsp+F0h] [rbp-2B8h]
  int v214; // [rsp+F4h] [rbp-2B4h]
  PVOID v215; // [rsp+F8h] [rbp-2B0h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-2A8h] BYREF
  volatile signed __int32 *v217; // [rsp+108h] [rbp-2A0h] BYREF
  int v218; // [rsp+110h] [rbp-298h] BYREF
  const void **v219; // [rsp+118h] [rbp-290h]
  __int64 v220; // [rsp+120h] [rbp-288h] BYREF
  __int64 v221; // [rsp+128h] [rbp-280h]
  int v222; // [rsp+130h] [rbp-278h]
  int v223; // [rsp+134h] [rbp-274h] BYREF
  int v224; // [rsp+138h] [rbp-270h] BYREF
  unsigned int OwnerId; // [rsp+13Ch] [rbp-26Ch]
  unsigned __int8 *v226; // [rsp+140h] [rbp-268h]
  __int64 v227; // [rsp+148h] [rbp-260h]
  PSID Owner; // [rsp+150h] [rbp-258h] BYREF
  _QWORD *v229; // [rsp+158h] [rbp-250h]
  _WORD *v230; // [rsp+160h] [rbp-248h]
  __int64 v231; // [rsp+168h] [rbp-240h] BYREF
  LARGE_INTEGER v232; // [rsp+170h] [rbp-238h] BYREF
  __int64 v233; // [rsp+178h] [rbp-230h] BYREF
  LONGLONG v234; // [rsp+180h] [rbp-228h] BYREF
  __int64 *v235; // [rsp+188h] [rbp-220h]
  __int64 *v236; // [rsp+190h] [rbp-218h]
  __int64 v237; // [rsp+198h] [rbp-210h]
  __int64 v238; // [rsp+1A0h] [rbp-208h]
  __int64 v239; // [rsp+1A8h] [rbp-200h]
  PVOID P[2]; // [rsp+1B0h] [rbp-1F8h] BYREF
  __int128 v241; // [rsp+1C0h] [rbp-1E8h] BYREF
  char v242[8]; // [rsp+1D0h] [rbp-1D8h] BYREF
  __int64 v243; // [rsp+1D8h] [rbp-1D0h]
  LONGLONG v244; // [rsp+1E0h] [rbp-1C8h] BYREF
  _BYTE *v245; // [rsp+1E8h] [rbp-1C0h]
  _WORD *v246; // [rsp+1F0h] [rbp-1B8h]
  _QWORD *v247; // [rsp+1F8h] [rbp-1B0h]
  __int64 v248; // [rsp+200h] [rbp-1A8h]
  __int64 v249; // [rsp+208h] [rbp-1A0h]
  __int64 v250; // [rsp+210h] [rbp-198h]
  _DWORD *v251; // [rsp+218h] [rbp-190h]
  LONGLONG v252; // [rsp+220h] [rbp-188h]
  _OWORD v253[5]; // [rsp+230h] [rbp-178h] BYREF
  __int64 v254; // [rsp+280h] [rbp-128h]
  __int128 v255; // [rsp+290h] [rbp-118h] BYREF
  PVOID v256[2]; // [rsp+2A0h] [rbp-108h] BYREF
  _OWORD v257[5]; // [rsp+2B0h] [rbp-F8h] BYREF
  _OWORD v258[4]; // [rsp+300h] [rbp-A8h] BYREF
  __int128 v259; // [rsp+340h] [rbp-68h]
  char v260; // [rsp+350h] [rbp-58h] BYREF

  v226 = a4;
  v11 = a3;
  v206 = a3;
  Irp = a2;
  v13 = a10;
  v239 = a1;
  v249 = a3;
  v230 = a5;
  v219 = a6;
  v231 = a7;
  v236 = a9;
  v248 = (__int64)a9;
  v238 = a10;
  v247 = a11;
  v250 = (__int64)a11;
  Bcb = 0LL;
  v232.QuadPart = 0LL;
  *(_QWORD *)v212 = 0LL;
  v215 = 0LL;
  v207 = 0LL;
  v201 = 0LL;
  v224 = 0;
  v223 = 0;
  OwnerId = 0;
  v220 = 0LL;
  v217 = 0LL;
  Owner = 0LL;
  v241 = 0LL;
  v244 = 0LL;
  v234 = 0LL;
  v204 = 0;
  v193[0] = 0;
  v200 = 0;
  v187 = 0;
  v192 = 0;
  v188 = 0;
  v197 = 0;
  OwnerDefaulted[0] = 0;
  v196 = 0;
  v190 = 0;
  v195 = 0;
  v189 = 0;
  v191 = 0;
  v229 = 0LL;
  v255 = 0LL;
  *(_OWORD *)v256 = 0LL;
  memset(v257, 0, sizeof(v257));
  memset(v258, 0, sizeof(v258));
  v259 = 0LL;
  memset(v253, 0, sizeof(v253));
  v254 = 0LL;
  v14 = *(_QWORD *)(a3 + 176);
  v208 = v14;
  v237 = v14;
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 665201LL);
    return 3221225634LL;
  }
  v16 = *(_DWORD *)(a3 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 665215LL);
    return 3221225865LL;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 665220LL);
    return 3221226094LL;
  }
  *((_QWORD *)&v255 + 1) = v257;
  v256[1] = (char *)&v257[1] + 8;
  LODWORD(v255) = 1572864;
  LODWORD(v256[0]) = 3407872;
  v17 = *(_DWORD *)(a10 + 156);
  v18 = 0;
  if ( (v17 & 1) != 0 )
    v18 = 0x20000;
  v205 = v18;
  result = NtfsCheckValidAttributeAccess(
             v17,
             *(_QWORD *)(a10 + 176),
             v14,
             0,
             (__int64)&v231,
             (__int64)&a8,
             v17,
             (__int64)&v205,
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
        v21 = 665284LL;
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
          v21 = 665300LL;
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
          v21 = 665313LL;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 665325LL);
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
      TxfGetTransFileInfo(v28, &v218, v242);
      LOWORD(v30) = v218;
    }
    if ( (v30 & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1u, *(_QWORD *)(v13 + 184));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 665346LL);
        return 3221226113LL;
      }
    }
  }
  v32 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v32 + 4) & 0x100) != 0 && v11 != *(_QWORD *)(v14 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v32 + 176) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v32 + 312) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, v219, 0LL) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665376LL);
      return 3221225506LL;
    }
    v19 = v187;
  }
  if ( (*(_DWORD *)(v14 + 24) & 0x40000) != 0 && (*(_WORD *)(v11 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 665390LL);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v33 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v251 = v33;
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
  v217 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1);
  v246 = (_WORD *)(v11 + 624);
  v39 = *(_WORD *)(v11 + 624);
  if ( !v39 )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 168), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 624));
    v39 = *(_WORD *)(v11 + 624);
  }
  v40 = v39 + *(unsigned __int16 *)v219 + 2;
  if ( v11 == *(_QWORD *)(v14 + 32) )
    v40 = v39 + *(unsigned __int16 *)v219;
  if ( v40 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 665529LL);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 665529LL);
  }
  v41 = *(_QWORD *)(v11 + 168);
  v42 = *(_QWORD *)(v41 + 312);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v42 + 132), 4, 4) != 2 )
  {
    v43 = *(void **)(v13 + 184);
    if ( v43 )
    {
      v44 = *(_QWORD *)(v41 + 96);
      if ( (*(_DWORD *)(v44 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v44 + 24) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624205LL);
          NtfsRaiseStatusInternal(a1, -1073741637, v41 + 8, v41, 2624205LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624209LL);
        NtfsRaiseStatusInternal(a1, -1072103419, v41 + 8, v41, 2624209LL);
      }
      ObDereferenceObjectDeferDelete(v43);
      *(_QWORD *)(v13 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(v13 + 184) )
  {
    LOBYTE(v38) = 1;
    TxfReferenceTransactionForCreate(a1, v42, v38, v13);
  }
  if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 665546LL);
    OwnerSecurityDescriptor = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 665547LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665547LL);
  }
  v45 = *(_QWORD *)(a1 + 392);
  if ( v45 )
  {
    v46 = *(_QWORD *)(v11 + 168);
    v47 = *(_DWORD *)(v46 + 4);
    TxfPrepareFileForTxfLogging(a1, v45, v46, 0, v13, 0, 1, 0);
    if ( (v47 & 0x40000) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665581LL);
  }
  *(_DWORD *)(a1 + 428) |= 6u;
  v48 = v187;
  if ( !v187 && *(int *)(v14 + 4) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
  {
    v223 = 80;
    v49 = *(_QWORD *)(v13 + 232);
    if ( v49 && *(_WORD *)v49 >= 8u && (*(_DWORD *)(v49 + 4) & 8) != 0 )
    {
      v50 = *(_QWORD *)(v11 + 168);
    }
    else
    {
      v50 = *(_QWORD *)(v11 + 168);
      if ( (*(_DWORD *)(v50 + 16) & 0x400) != 0 )
      {
        v51 = 1;
        goto LABEL_103;
      }
    }
    v51 = 0;
LABEL_103:
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v14 + 4728,
                            *(_QWORD *)(v50 + 8),
                            v219,
                            &v255,
                            v256,
                            v51,
                            &v223,
                            v258) )
    {
      v197 = 1;
      if ( BYTE8(v259) )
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
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 665673LL);
      }
      NtfsRaiseStatusInternal(a1, v180, 0, 0, 665673LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 665678LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665678LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v220 = NtfsInitializeQuotaControlBlock(v14, OwnerId);
    NtfsAcquireQuotaControl(a1);
  }
  *(_QWORD *)v212 = NtfsAllocateMftRecord(a1, v14);
  NtfsPinMftRecord(a1, v14, v212, 1, &Bcb, &v215, (LARGE_INTEGER)&v232);
  HIWORD(v212[1]) = *((_WORD *)v215 + 8);
  if ( !HIWORD(v212[1]) )
    HIWORD(v212[1]) = 1;
  v52 = *(_QWORD *)(v11 + 168);
  v53 = *(_QWORD *)(v52 + 312);
  if ( !v53 )
    v53 = *(_QWORD *)(*(_QWORD *)(v52 + 96) + 6296LL);
  Fcb = NtfsCreateFcb(
          a1,
          v14,
          v53,
          v212[0],
          (v48 != 0 ? 2 : 0) | ((unsigned int)((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36),
          (__int64)&v224);
  v201 = Fcb;
  v55 = v190;
  if ( (v224 & 4) != 0 )
    v55 = 1LL;
  v190 = v55;
  if ( (v224 & 2) != 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665758LL);
  if ( (v224 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v55, v14);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    NtfsReleaseFcbTable(v56, v14);
    v190 = 0;
    v201 = 0LL;
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665790, v57, (__int64)v212, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A28BELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665790LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v212, 0, 665790LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665806, v57, (__int64)v212, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A28CELL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 16) |= 0x10000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665811LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 4);
  NtfsAcquireFcbTableShared(v58, v14);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  NtfsReleaseFcbTable(v59, v14);
  v190 = 0;
  v60 = v201;
  v227 = v201;
  NtfsVerifyFileRecordIsNotInUse(a1, v201, (__int64)v215, (__int64 *)v212, 0);
  NtfsInitializeMftRecord(a1, v14, (__int64)v212, (__int64)v215, Bcb, v187);
  *((_WORD *)v215 + 11) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v60 + 24));
  v200 = 1;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 665880LL);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_401;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v202 = v205, (v205 & 2) == 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665874LL);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_401;
    }
  }
  else
  {
    v202 = v205;
  }
  v61 = v201;
  v210 = v201;
  v235 = (__int64 *)(v201 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v201 + 96) + 104LL) )
  {
    v62 = v217;
    *(_DWORD *)(v201 + 272) = *((_DWORD *)v217 + 3);
    *(_QWORD *)(v61 + 208) = v62;
    v217 = 0LL;
  }
  v63 = v220;
  if ( v220 )
  {
    *(_DWORD *)(v61 + 256) = OwnerId;
    *(_QWORD *)(v61 + 120) = v63;
    v220 = 0LL;
  }
  v64 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v64 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v64, 0LL, 0LL);
    v64 = *(_QWORD *)(v11 + 168);
  }
  v245 = (_BYTE *)(v61 + 224);
  *(_QWORD *)(v61 + 224) = *(_QWORD *)(v64 + 224);
  v65 = *(_QWORD *)(v13 + 224);
  if ( (!v65 || (*(_BYTE *)(v65 + 2) & 0x40) == 0 || (*(_DWORD *)(v65 + 56) & 0x20) == 0) && !v187 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
    v65 = *(_QWORD *)(v13 + 224);
  }
  if ( !v65 )
    goto LABEL_150;
  v66 = *(_WORD *)(v65 + 2);
  if ( (v66 & 1) != 0 )
  {
    v67 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v66 & 0x40) == 0
         || (*(_DWORD *)(v65 + 56) & 0x200) == 0
         || (v67 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v67 + 24) & 0x200) == 0) )
  {
LABEL_150:
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
    LODWORD(v221) = 0;
    goto LABEL_151;
  }
  *(_WORD *)(v67 + 24) |= 0x200u;
  LODWORD(v221) = 1;
LABEL_151:
  v68 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v68 + 16) & 0x8000) == 0 && (*(_BYTE *)(v68 + 2) & 2) == 0 && (dword_1C0095350 & 0x400) == 0 )
  {
    v69 = *(_QWORD *)(v13 + 224);
    if ( v69 && (*(_BYTE *)(v69 + 2) & 0x40) != 0 && (*(_DWORD *)(v69 + 56) & 0x800) != 0 )
      v70 = *(_WORD *)(v68 + 24) & 0x800;
    else
      v70 = (unsigned __int8)*(_WORD *)(v11 + 444);
    if ( v70 )
    {
      v71 = 0;
      v199 = 0;
      if ( (dword_1C0095350 & 0x80u) != 0 && qword_1C0095408 && a8 != 160 && byte_1C0095450 )
      {
        *(_OWORD *)P = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, P);
        if ( P[1] )
        {
          v72 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, PVOID *, char *))qword_1C0095408)(
                  *(_QWORD *)(v13 + 176),
                  Irp,
                  0LL,
                  P,
                  &v199);
          ExFreePoolWithTag(P[1], 0);
          if ( v72 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v72 < 0xFFFFFFED
              && v72 != -1073741802
              && (unsigned int)(v72 + 2147483643) > 1
              && v72 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v72, 666047LL);
            }
            NtfsRaiseStatusInternal(a1, v72, 0, 0, 666047LL);
          }
        }
        v71 = v199;
      }
      if ( v71 )
        *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
      else
        v196 = 1;
    }
  }
  v73 = *(_QWORD *)(v13 + 176);
  v74 = *(_WORD *)(v73 + 24);
  if ( !v196 )
  {
    *(_WORD *)(v73 + 24) = v74 & 0xF7FF;
    v76 = v204;
    goto LABEL_177;
  }
  *(_WORD *)(v73 + 24) = v74 | 0x800;
  v75 = (unsigned __int8)*(_WORD *)(v11 + 444);
  v214 = (unsigned __int8)*(_WORD *)(v11 + 444);
  if ( !(_WORD)v214 )
  {
    v76 = 1;
    v204 = 1;
LABEL_177:
    v214 = v76;
    goto LABEL_178;
  }
  v204 = v75;
LABEL_178:
  v77 = *(_QWORD *)(v13 + 224);
  if ( !v77 || (*(_BYTE *)(v77 + 2) & 0x40) == 0 || (*(_DWORD *)(v77 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(v11 + 168) + 176LL) & 0x2000;
    v77 = *(_QWORD *)(v13 + 224);
  }
  v78 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v213 = v78;
  if ( v77 && (v79 = *(_WORD *)(v77 + 2), (v79 & 0x40) != 0) && (*(_DWORD *)(v77 + 56) & 0x20000) != 0 )
  {
    if ( (v79 & 0x20) == 0 || (v80 = 1, (*(_DWORD *)(v77 + 40) & 0x20000) == 0) )
      v80 = 0;
    v81 = v206;
    v82 = *(_QWORD *)(v206 + 168);
  }
  else
  {
    v81 = v206;
    v82 = *(_QWORD *)(v206 + 168);
    v80 = *(_DWORD *)(v82 + 176) & 0x20000;
  }
  if ( v80 )
  {
    v78 |= *(_DWORD *)(v82 + 176) & 0x20000;
    v213 = v78;
  }
  if ( v77
    && ((v83 = *(_WORD *)(v77 + 2), (v83 & 0x20) != 0) && (*(_DWORD *)(v77 + 40) & 0x180000) != 0
     || (v83 & 0x40) != 0 && (*(_DWORD *)(v77 + 56) & 0x180000) != 0) )
  {
    if ( (v83 & 0x20) != 0 )
    {
      v78 |= *(_DWORD *)(v77 + 40) & 0x180000;
      v213 = v78;
    }
    v84 = v187;
  }
  else
  {
    v84 = v187;
    if ( v187 || (*(_DWORD *)(v82 + 176) & 0x180000) != 0x100000 )
    {
      v78 |= *(_DWORD *)(v82 + 176) & 0x180000;
      v213 = v78;
    }
  }
  if ( v77 && (*(_BYTE *)(v77 + 2) & 0x20) != 0 )
  {
    v78 |= *(_DWORD *)(v77 + 40) & 0x400000;
    v213 = v78;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v77);
    v86 = v195;
    if ( !IsEcpFromUserMode )
      v86 = 1;
    v195 = v86;
  }
  else
  {
    v86 = v195;
  }
  if ( v84 && (dword_1C0095764 & 1) != 0 && (v87 = *(_QWORD *)(v81 + 168), (*(_DWORD *)(v87 + 16) & 0x400) != 0) )
  {
    v88 = 1;
  }
  else
  {
    v88 = 0;
    v87 = *(_QWORD *)(v81 + 168);
  }
  v209 = v88;
  v89 = v88;
  if ( *(_BYTE *)(v87 + 36) )
  {
    NtfsAcquireSharedStorageReserveTable(v87, v208);
    v189 = 1;
    v90 = *(unsigned __int8 *)(*(_QWORD *)(v206 + 168) + 36LL);
    v91 = *(unsigned int *)(*(_QWORD *)(v208 + 8 * v90 + 9944) + 4LL);
    if ( (v91 & 2) == 0 )
    {
      v88 |= (v90 & 0xF) << 8;
      v209 = v88;
      v89 = v88;
    }
    NtfsReleaseStorageReserveTable(v91, v208);
    v189 = 0;
  }
  v189 = 0;
  if ( (v89 & 0xF00) != 0 )
  {
    v189 = 0;
    if ( (*(_DWORD *)(v208 + 9936) & 1) != 0 )
    {
      NtfsAcquireExclusiveStorageReserveTable(v208, v208, 1u);
      v189 = 1;
      v93 = v208;
      if ( (*(_DWORD *)(v208 + 9936) & 1) != 0 )
      {
        v92 = 0xFFFFFFFFFFFFLL;
        if ( (*(_QWORD *)(v210 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v208 + 10568) )
        {
          v92 = HIBYTE(v89);
          v94 = *(unsigned __int16 *)(v208 + 10564);
          if ( _bittest(&v94, HIBYTE(v89)) )
          {
            if ( *(int *)(v208 + 10560) >= 0 )
              *(_DWORD *)(v208 + 10560) = -1073740624;
          }
        }
      }
      NtfsReleaseStorageReserveTable(v92, v93);
      v189 = 0;
    }
  }
  v95 = *(_QWORD *)(v13 + 224);
  if ( v95 && (*(_BYTE *)(v95 + 2) & 0x10) != 0 )
  {
    v96 = *(_QWORD **)(v95 + 32);
    v229 = v96;
  }
  else
  {
    v96 = v229;
  }
  if ( v95 )
  {
    if ( *(char *)(v95 + 2) >= 0 )
      LOBYTE(v97) = 0;
    else
      v97 = *(_DWORD *)(v95 + 60);
    if ( (v97 & 1) != 0 )
      v98 = *(_DWORD *)(v95 + 76);
    else
      LOBYTE(v98) = 0;
    if ( (v98 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v95 + 80) & 1) != 0 )
      {
        if ( (dword_1C0095764 & 1) == 0 )
          goto LABEL_243;
        v99 = v88 | 1;
      }
      else
      {
        v99 = v88 & 0xFFFFFFFE;
      }
      v209 = v99;
    }
  }
LABEL_243:
  NtfsInitializeFcbAndStdInfo(a1, v210, v187, 0, v196, v221, v78, (__int64)&v209, v86);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( OwnerSecurityDescriptor )
  {
    v14 = v208;
LABEL_399:
    v11 = v206;
    goto LABEL_400;
  }
  v100 = *(_QWORD *)(v13 + 224);
  if ( v100 )
  {
    if ( (*(_BYTE *)(v100 + 2) & 0x10) != 0 )
    {
      v101 = v202;
      if ( v96[1] == -1LL )
      {
        v101 = v202 | 0x40;
        v202 = v101;
        v205 = v101;
      }
      if ( v96[2] == -1LL )
      {
        v101 |= 0x10u;
        v202 = v101;
        v205 = v101;
      }
      if ( v96[3] == -1LL )
      {
        v202 = v101 | 0x20;
        v205 = v101 | 0x20;
      }
      *(_WORD *)(v100 + 4) |= 0x10u;
      v100 = *(_QWORD *)(v13 + 224);
    }
    if ( (*(_BYTE *)(v100 + 2) & 0x20) != 0 )
      *(_WORD *)(v100 + 4) |= 0x20u;
    if ( (v209 & 1) != 0 )
    {
      v102 = *(_QWORD *)(v13 + 224);
      if ( *(char *)(v102 + 2) >= 0 )
        LOBYTE(v103) = 0;
      else
        v103 = *(_DWORD *)(v102 + 60);
      if ( (v103 & 1) != 0 )
        *(_DWORD *)(v102 + 84) |= 1u;
    }
  }
  if ( v187 )
  {
    v14 = v208;
    v105 = v210;
    NtfsCreateIndex(a1, v210, 48, 1, *(_DWORD *)(v208 + 352), *(_BYTE *)(v208 + 348), 0LL, v214, 1, 0);
    v104 = v202;
  }
  else
  {
    v104 = v202;
    if ( (v202 & 2) != 0 )
    {
      v105 = v210;
      v192 = 0;
      v14 = v208;
    }
    else
    {
      v243 = *(int *)(*v235 + 360);
      v105 = v210;
      if ( *(_QWORD *)(v210 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, 1);
      v192 = 1;
      LOBYTE(ReparseBuffer) = 0;
      LOWORD(FileOffset) = v214;
      NtfsCreateAttributeWithValue(a1, v105, 128LL, 0LL, 0LL, 0, FileOffset, 0LL, ReparseBuffer, v253);
      NtfsCleanupAttributeContext(v106, v253);
      v192 = 0;
      *(_QWORD *)(v105 + 160) = 0LL;
      *(_QWORD *)(v105 + 168) = 0LL;
      *(_DWORD *)(v13 + 196) |= 0x200000u;
      v192 = 0;
      v14 = v208;
    }
  }
  Lcb = NtfsCreateLcb(a1, v206, v105, v219, 0, 0LL);
  v221 = (__int64)Lcb;
  v207 = Lcb;
  v108 = *(_DWORD *)(v13 + 156) & 0x40;
  if ( a8 == 160 )
  {
    if ( v108 )
    {
      v104 |= 8u;
      v109 = 0;
    }
    else
    {
      v109 = *v230 - *(_WORD *)v219;
    }
    v110 = NtfsOpenAttribute(
             a1,
             *(_QWORD *)(v13 + 176),
             v14,
             (_DWORD)Lcb,
             v105,
             v109,
             (__int64)&NtfsFileNameIndex,
             160,
             2,
             3,
             1,
             v104,
             0LL,
             v13 + 104,
             v13,
             v13 + 112);
  }
  else
  {
    if ( v108 )
      v111 = 0;
    else
      v111 = (unsigned __int16)*v230 - *(unsigned __int16 *)v219;
    v110 = NtfsOpenNewAttr(a1, (_DWORD)Irp, (_DWORD)Lcb, v105, v111, v231, a8, 1, v104, (__int64)&v188, v13);
  }
  OwnerSecurityDescriptor = v110;
  if ( v110 < 0 )
    goto LABEL_399;
  v112 = *(_QWORD *)(v13 + 224);
  if ( v112 && (*(_BYTE *)(v112 + 2) & 0x40) != 0 )
  {
    *(_DWORD *)(v112 + 56) &= 0xFFA54048;
    *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
  }
  v113 = *(_QWORD *)(v13 + 104);
  v198 = (_QWORD *)v113;
  if ( !v187 )
  {
    if ( (*(_DWORD *)(v113 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v113, 0LL);
    v114 = *(_QWORD *)(v13 + 176);
    if ( (*(_DWORD *)(v114 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v114 + 48) + 80LL) |= 0x40u;
    if ( (*(_DWORD *)(v113 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(v105 + 160) = *(_QWORD *)(v113 + 456);
      *(_QWORD *)(v105 + 168) = *(_QWORD *)(v113 + 32);
    }
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    WORD1(v241) = 24;
    *((_QWORD *)&v241 + 1) = &v260;
  }
  v115 = v206;
  if ( *(int *)(*(_QWORD *)(v206 + 168) + 176LL) < 0 )
  {
    if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v219, 0LL) < 0 )
      goto LABEL_522;
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v115 + 168) + 312LL) + 132LL),
              4,
              4) )
      {
        v113 = (__int64)v198;
        Lcb = v207;
        v221 = (__int64)v207;
        v116 = v201;
        v210 = v201;
        goto LABEL_297;
      }
LABEL_522:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 666546LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666546LL);
    }
  }
  v116 = v210;
LABEL_297:
  v117 = &v255;
  v118 = v197;
  if ( !v197 )
    v117 = 0LL;
  v119 = &v241;
  if ( !*(_QWORD *)(a1 + 392) )
    v119 = 0LL;
  v120 = BYTE9(v259);
  if ( !v197 )
    v120 = 0;
  NtfsAddLink(
    a1,
    (unsigned __int8)~*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) >> 7,
    v120,
    v115,
    v116,
    (__int64)v226,
    (__int64)&v188,
    (__int64)&v191,
    (__int64)(Lcb + 19),
    (__int64)v119,
    (__int64)v117,
    *v236);
  if ( *(_QWORD *)(a1 + 392) )
  {
    v122 = 0;
    if ( (*(_DWORD *)(v13 + 156) & 0x20) != 0
      && ((v121 = *(_QWORD *)(v13 + 232)) != 0 && *(_WORD *)v121 >= 8u && (*(_DWORD *)(v121 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)(v115 + 168) + 16LL) & 0x400) == 0) )
    {
      v122 = 1;
    }
    v123 = &v255;
    if ( !v118 )
      v123 = 0LL;
    BufferLengtha = v113;
    v124 = v191;
    TxfNewFileCreate(a1, v115, (_DWORD)v226, v191, (__int64)v123, (__int64)&v241, v122, BufferLengtha, (__int64)&v188);
    v125 = v210;
  }
  else
  {
    v125 = v210;
    v126 = *(_QWORD *)(v210 + 312);
    if ( v126 != *(_QWORD *)(*(_QWORD *)(v126 + 16) + 6296LL) )
      TxfAddTxfDataAttribute(a1, v126, v210, (unsigned int)&v188, 0, 0, 0LL);
    v124 = v191;
  }
  *(_BYTE *)(Lcb[24] + 65LL) = v124;
  v226[65] = v124;
  if ( v124 == 2 )
  {
    RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 9), (PCUNICODE_STRING)(Lcb + 9), 0);
    v127 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
    RtlUpcaseUnicodeString(v127, v127, 0);
  }
  *(_DWORD *)(v125 + 184) = 0;
  v128 = v201;
  *(_DWORD *)(v201 + 4) &= ~0x10u;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
  QuadPart = v232.QuadPart;
  v130 = v201;
  NtfsAssignSecurity(a1, *(_QWORD *)(v206 + 168), (__int64)Irp, v201, (LARGE_INTEGER *)v215, Bcb, v232.QuadPart, &v188);
  if ( !v188 )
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
    v188 = 1;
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
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 666720LL);
        }
        NtfsRaiseStatusInternal(a1, v181, 0, 0, 666720LL);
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
    v137 = *(_QWORD *)(v206 + 168);
    v233 = MEMORY[0xFFFFF78000000014];
    v138 = *(_WORD *)(*(_QWORD *)(v137 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v137, &v233);
    if ( (v138 & 2) == 0 )
      *(_QWORD *)(v139 + 136) = v140;
    if ( (v138 & 4) == 0 )
      *(_QWORD *)(v139 + 144) = v140;
    if ( (v138 & 1) == 0 )
      *(_QWORD *)(v139 + 192) = v140;
    *(_DWORD *)(v139 + 4) |= 0x10u;
    *(_DWORD *)(v139 + 184) |= 0xA0000010;
    v133 = (__int64)v198;
    v130 = v201;
  }
  if ( (*(_DWORD *)(v128 + 4) & 4) != 0 )
  {
    v141 = *(__int64 *)(v133 + 24) >> *(_DWORD *)(*(_QWORD *)(v133 + 176) + 488LL);
    v252 = v141;
    NtfsPreloadAllocationInternal(a1, v133, 0, 0LL, v141, 0LL);
    if ( !NtfsLookupLastNtfsMcbEntry(v133 + 384, &v234, &v244) || v234 + 1 != v141 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666778, v142, v130 + 8, v130, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2C9ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 666778LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v130 + 8, v201, 666778LL);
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
    Lcb = (_QWORD *)v221;
  }
  else
  {
    v14 = v208;
  }
  v143 = v206;
  OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v206 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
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
    if ( *v245 && (int)NtfsSetDesiredStorageClass(a1, v130, (__int64)v245) >= 0 )
      *(_DWORD *)(v13 + 196) |= 0x1000000u;
    v144 = *(_QWORD *)(v13 + 224);
    if ( v144 && (*(_WORD *)(v144 + 2) & 0x1000) != 0 )
    {
      v145 = v143;
      v146 = (__int64)v207;
      NtfsUpdateDuplicateInfo(a1, v130, (__int64)v207, v145);
      *(_DWORD *)(v13 + 196) |= 0x80000000;
    }
    else
    {
      v146 = (__int64)v207;
    }
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), *(_DWORD *)(v13 + 196), 0, 0LL, 0LL, 0LL);
    v148 = *(_QWORD *)(v13 + 224);
    if ( v148 && *(int *)(v13 + 196) < 0 )
    {
      v147 = 2048LL;
      *(_WORD *)(v148 + 4) |= 0x800u;
    }
    v149 = *(_WORD **)(v13 + 104);
    if ( *v149 == 1795 && !v149[312] && *v246 )
      NtfsUpdateNormalizedName(a1, v206, (__int64)v149, v226, 0);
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
          *v235,
          (unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
          0LL,
          (v187 != 0) + 1,
          1,
          *(_QWORD *)(v206 + 168),
          0LL);
    }
    if ( *(int *)(v13 + 196) < 0 )
    {
      *(_DWORD *)(v210 + 184) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
      v147 = *(unsigned int *)(*(_QWORD *)(v13 + 112) + 4LL);
      if ( (v147 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
      v146 = (__int64)v207;
    }
    if ( *(_DWORD *)(v13 + 76) )
    {
      if ( (*(_DWORD *)(v13 + 156) & 0x201000) == 0 && (v205 & 0x20000) == 0 )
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
            v146 = (__int64)v207;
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
            v146 = (__int64)v207;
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
    goto LABEL_399;
  }
  v11 = v143;
LABEL_400:
  v60 = v227;
LABEL_401:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v60 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 160) + 168LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( v256[1] != (char *)&v257[1] + 8 )
    ExFreePoolWithTag(v256[1], 0);
  if ( v217 )
    NtfsDereferenceSharedSecurity(&v217);
  if ( OwnerSecurityDescriptor < 0 )
  {
    v157 = (PVOID *)v236;
    if ( *v236 )
    {
      NtfsCleanupIndexContext(a1, *v236);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v157);
      *v157 = 0LL;
    }
    v158 = *(_QWORD *)(v13 + 104);
    if ( v158 && *(_QWORD *)(v13 + 112) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v201, v158, v13 + 112);
    if ( v220 )
      NtfsDereferenceQuotaControlBlock(v14, &v220, 0LL);
    v159 = v201;
    if ( v201 )
    {
      *(_DWORD *)(v201 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *(_DWORD *)(v159 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(v160, *(_QWORD *)(a1 + 96));
      *(_DWORD *)(a1 + 16) |= 0x20u;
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
LABEL_448:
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
            goto LABEL_467;
          v175 = NextChildScb + 56;
          v176 = NextChildScb[56];
          if ( v176 < 0 )
          {
            v177 = (v173 & 0x200) == 0;
LABEL_464:
            if ( !v177 )
              NextChildScb = v198;
LABEL_466:
            *v175 = 0LL;
            goto LABEL_467;
          }
          if ( (__int64)NextChildScb[5] > 0 )
          {
            if ( !*(_QWORD *)(NextChildScb[34] + 16LL) )
            {
              if ( (v173 & 0x200) != 0 )
              {
                v177 = v176 == 0;
                goto LABEL_464;
              }
              goto LABEL_466;
            }
            if ( v176 > 0 )
            {
              v177 = (v173 & 0x200) == 0;
              goto LABEL_464;
            }
          }
LABEL_467:
          NextChildScb[5] = 0LL;
          *((_DWORD *)NextChildScb + 124) |= 0x40u;
          NextChildScb = NtfsGetNextChildScb(v201, (__int64)NextChildScb, 1);
          v198 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_468;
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
            goto LABEL_455;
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
              goto LABEL_447;
            }
            if ( (v166 & 0x200) == 0 )
              goto LABEL_457;
            v171 = v170 == v168;
LABEL_455:
            if ( !v171 )
              NextChildScb = v198;
LABEL_457:
            *v167 = v168;
          }
        }
LABEL_447:
        *v169 = v168;
        goto LABEL_448;
      }
LABEL_468:
      *(_QWORD *)(v13 + 104) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 192));
      NtfsTeardownStructures(a1, v201, (__int64)v193);
      if ( v193[0] )
      {
        v201 = 0LL;
        v207 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 192));
    }
  }
  v178 = v201;
  if ( v201 && v207 )
  {
    *v247 = v207;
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
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OwnerSecurityDescriptor, 667342LL);
  }
  return v179;
}
