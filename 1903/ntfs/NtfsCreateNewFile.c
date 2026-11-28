/*
 * XREFs of NtfsCreateNewFile @ 0x1C010C600
 * Callers:
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0004848 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0006D30 (NtfsDereferenceSharedSecurity.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C00151CC (NtfsConditionallyUpdateQuota.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsSetDesiredStorageClass @ 0x1C002AAC8 (NtfsSetDesiredStorageClass.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsAllocateMftRecord @ 0x1C00BED3C (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00BFF24 (NtfsPinMftRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00D00E4 (NtfsUpdateFcbTimestamps.c)
 *     TxfAddTxfDataAttribute @ 0x1C00D4A7C (TxfAddTxfDataAttribute.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsAccessCheck @ 0x1C00F4150 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00F8F4C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsAddEa @ 0x1C00FC4C0 (NtfsAddEa.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C010C298 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0110280 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0111D60 (NtfsCheckValidAttributeAccess.c)
 *     TxfGetCurrentFileInfo @ 0x1C0112EB4 (TxfGetCurrentFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeMftRecord @ 0x1C012447C (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C01245FC (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     NtfsInsertPrefix @ 0x1C013A8AC (NtfsInsertPrefix.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C013C2A0 (NtfsInsertPrefixHashEntry.c)
 *     NtfsCreateIndex @ 0x1C01415A4 (NtfsCreateIndex.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C0141998 (TxfSetupTransactionContextForCreate.c)
 *     NtfsAssignSecurity @ 0x1C0143B6C (NtfsAssignSecurity.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     TxfNewFileCreate @ 0x1C0158AA0 (TxfNewFileCreate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0159104 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsGetOwnerId @ 0x1C0174CF8 (NtfsGetOwnerId.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017EA08 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020F278 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02109D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C021138C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0219750 (NtfsPostAsyncRepairRequest.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0236BFC (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        _WORD *a6,
        __int64 a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v11; // r15
  __int64 v13; // rbx
  __int64 v14; // r13
  int v15; // eax
  int v16; // eax
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // rdi
  int v23; // ecx
  int v24; // edx
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rdx
  char v28; // dl
  __int64 v29; // rax
  volatile signed __int32 *v30; // r8
  __int64 v31; // rax
  __int64 v32; // r14
  __int64 v33; // rdi
  PIRP v34; // r12
  __int64 v35; // r14
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // r10d
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  int v42; // eax
  int v43; // r9d
  __int64 v44; // rcx
  int v45; // edi
  __int64 v46; // rdx
  int v47; // eax
  int v48; // eax
  char v49; // r12
  __int64 v50; // rdx
  int v51; // ecx
  int v52; // eax
  unsigned int v53; // ecx
  __int64 v54; // rdx
  _QWORD *v55; // r14
  char v56; // r13
  _BYTE *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // r14
  __int64 v60; // rdi
  __int64 Lcb; // r12
  __int16 v62; // cx
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rdi
  __int64 v66; // rcx
  _WORD *v67; // r9
  __int64 *v68; // rdx
  char v69; // r8
  __int64 v70; // rdx
  char v71; // al
  __int64 v72; // rdi
  __int64 v73; // r13
  LARGE_INTEGER v74; // rax
  __int64 v75; // rdx
  __int64 v76; // r14
  _FILE_FULL_EA_INFORMATION *v77; // r9
  __int64 v78; // rax
  PIRP v79; // r14
  __int64 v80; // rax
  __int64 v81; // rdi
  __int64 v82; // rax
  _WORD *v83; // r8
  __int16 *v84; // rdx
  __int64 v85; // rax
  int v86; // r9d
  int v87; // r8d
  char v88; // al
  bool v89; // zf
  __int64 v90; // rax
  __int16 v91; // ax
  __int64 v92; // r8
  bool v93; // di
  __int64 v94; // r8
  int v95; // edi
  int v96; // ecx
  _QWORD *v97; // rax
  int v98; // eax
  int v99; // ebx
  __int16 v100; // ax
  __int64 v101; // rcx
  __int16 v102; // dx
  __int16 v103; // r9
  BOOLEAN IsEcpFromUserMode; // al
  int v105; // eax
  int v106; // eax
  int v107; // eax
  int v108; // ecx
  int v109; // eax
  __int64 v110; // rcx
  int v111; // eax
  __int16 v112; // dx
  UNICODE_STRING *v113; // rdx
  __int64 v114; // rax
  int v115; // ebx
  LONGLONG v116; // rdi
  __int64 v117; // r8
  unsigned __int16 v118; // ax
  __int64 v119; // rdi
  unsigned int v120; // ebx
  __int16 v121; // dx
  __int64 v122; // rax
  __int64 v123; // r8
  __int16 v124; // cx
  int v125; // eax
  int v126; // eax
  unsigned int CurrentFileInfo; // eax
  PVOID *v128; // rdi
  __int64 v129; // r9
  __int64 v130; // rdi
  _DWORD *v131; // r13
  __int64 v132; // rdi
  int *v133; // r12
  int v134; // eax
  __int64 *v135; // rdi
  __int64 v136; // r14
  int v137; // r8d
  signed __int64 v138; // rdx
  signed __int64 v139; // r15
  int v140; // edx
  __int64 v141; // r14
  __int64 v142; // rcx
  __int64 v143; // rdi
  int v144; // [rsp+F0h] [rbp-340h]
  unsigned __int8 v145; // [rsp+128h] [rbp-308h] BYREF
  _BYTE v146[11]; // [rsp+129h] [rbp-307h] BYREF
  char v147; // [rsp+134h] [rbp-2FCh]
  char v148; // [rsp+135h] [rbp-2FBh]
  char v149; // [rsp+136h] [rbp-2FAh] BYREF
  char v150; // [rsp+137h] [rbp-2F9h]
  int v151; // [rsp+138h] [rbp-2F8h] BYREF
  char v152; // [rsp+13Ch] [rbp-2F4h] BYREF
  char v153; // [rsp+13Dh] [rbp-2F3h]
  int v154[2]; // [rsp+140h] [rbp-2F0h]
  __int64 v155; // [rsp+148h] [rbp-2E8h]
  unsigned int v156; // [rsp+150h] [rbp-2E0h] BYREF
  int v157; // [rsp+154h] [rbp-2DCh]
  unsigned __int16 v158; // [rsp+158h] [rbp-2D8h]
  __int64 v159; // [rsp+160h] [rbp-2D0h]
  int v160[2]; // [rsp+168h] [rbp-2C8h] BYREF
  __int64 v161; // [rsp+170h] [rbp-2C0h]
  int v162; // [rsp+178h] [rbp-2B8h]
  int v163; // [rsp+17Ch] [rbp-2B4h]
  int v164; // [rsp+180h] [rbp-2B0h]
  volatile signed __int32 *v165; // [rsp+188h] [rbp-2A8h] BYREF
  PIRP Irp; // [rsp+190h] [rbp-2A0h]
  PVOID Bcb; // [rsp+198h] [rbp-298h] BYREF
  __int64 v168; // [rsp+1A0h] [rbp-290h] BYREF
  BOOLEAN OwnerDefaulted[4]; // [rsp+1A8h] [rbp-288h] BYREF
  int v170; // [rsp+1ACh] [rbp-284h]
  PVOID v171; // [rsp+1B8h] [rbp-278h] BYREF
  __int64 v172; // [rsp+1C0h] [rbp-270h]
  _WORD *v173; // [rsp+1C8h] [rbp-268h]
  __int64 v174; // [rsp+1D0h] [rbp-260h]
  __int64 v175; // [rsp+1D8h] [rbp-258h]
  int v176; // [rsp+1E0h] [rbp-250h] BYREF
  int v177; // [rsp+1E4h] [rbp-24Ch] BYREF
  unsigned int OwnerId; // [rsp+1E8h] [rbp-248h]
  _QWORD *v179; // [rsp+1F0h] [rbp-240h]
  _WORD *v180; // [rsp+1F8h] [rbp-238h]
  __int64 v181; // [rsp+200h] [rbp-230h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+208h] [rbp-228h] BYREF
  __int64 v183; // [rsp+210h] [rbp-220h]
  __int64 *v184; // [rsp+218h] [rbp-218h]
  __int64 v185; // [rsp+220h] [rbp-210h]
  __int64 v186; // [rsp+228h] [rbp-208h]
  __int64 v187; // [rsp+230h] [rbp-200h]
  __int128 v188; // [rsp+238h] [rbp-1F8h] BYREF
  __int64 v189; // [rsp+248h] [rbp-1E8h] BYREF
  char *v190; // [rsp+250h] [rbp-1E0h]
  PSID Owner; // [rsp+258h] [rbp-1D8h] BYREF
  __int64 v192; // [rsp+260h] [rbp-1D0h] BYREF
  LONGLONG v193; // [rsp+268h] [rbp-1C8h] BYREF
  _BYTE *v194; // [rsp+270h] [rbp-1C0h]
  __int64 v195; // [rsp+278h] [rbp-1B8h]
  _QWORD *v196; // [rsp+280h] [rbp-1B0h]
  __int64 v197; // [rsp+288h] [rbp-1A8h]
  __int64 v198; // [rsp+290h] [rbp-1A0h]
  __int64 v199; // [rsp+298h] [rbp-198h]
  _DWORD *v200; // [rsp+2A0h] [rbp-190h]
  LONGLONG v201; // [rsp+2A8h] [rbp-188h]
  LONGLONG v202; // [rsp+2B0h] [rbp-180h] BYREF
  PVOID v203[12]; // [rsp+2B8h] [rbp-178h] BYREF
  _QWORD v204[14]; // [rsp+318h] [rbp-118h] BYREF
  _BYTE v205[80]; // [rsp+388h] [rbp-A8h] BYREF
  char v206; // [rsp+3D8h] [rbp-58h] BYREF

  v174 = a4;
  v11 = a3;
  v195 = a3;
  Irp = a2;
  v13 = a10;
  v186 = a1;
  v198 = a3;
  v180 = a5;
  v173 = a6;
  v181 = a7;
  v184 = a9;
  v197 = (__int64)a9;
  v187 = a10;
  v196 = a11;
  v199 = (__int64)a11;
  v151 = 0;
  Bcb = 0LL;
  *(_QWORD *)v160 = 0LL;
  v161 = 0LL;
  v155 = 0LL;
  v168 = 0LL;
  v165 = 0LL;
  v189 = 0LL;
  v190 = 0LL;
  v158 = 0;
  v156 = 0;
  v153 = 0;
  *(_DWORD *)v146 = 0;
  v148 = 0;
  v147 = 0;
  v150 = 0;
  v179 = 0LL;
  memset(v204, 0, sizeof(v204));
  memset(v205, 0, sizeof(v205));
  memset(v203, 0, 0x58uLL);
  v14 = *(_QWORD *)(v11 + 176);
  v159 = v14;
  v185 = v14;
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 664893LL);
    return 3221225634LL;
  }
  v15 = *(_DWORD *)(v11 + 496);
  if ( (v15 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 664907LL);
    return 3221225865LL;
  }
  if ( (v15 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 664912LL);
    return 3221226094LL;
  }
  v204[1] = &v204[4];
  v204[3] = &v204[7];
  LODWORD(v204[0]) = 1572864;
  LODWORD(v204[2]) = 3407872;
  v16 = *(_DWORD *)(a10 + 156);
  if ( (v16 & 1) != 0 )
    v151 = 0x20000;
  result = NtfsCheckValidAttributeAccess(
             a1,
             *(_QWORD *)(a10 + 176),
             v14,
             0,
             (__int64)&v181,
             (__int64)&a8,
             v16,
             (__int64)&v151,
             (__int64)&v145);
  *(_DWORD *)&v146[7] = result;
  if ( (int)result < 0 )
    return result;
  if ( v145 )
  {
    v121 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
    if ( (v121 & 0x100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v123 = 664976LL;
LABEL_379:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v123);
      return 3221225485LL;
    }
    v122 = *(_QWORD *)(v13 + 224);
    if ( v122 )
    {
      v124 = *(_WORD *)(v122 + 2);
      if ( (v124 & 0xD) != 0 || (v124 & 0x40) != 0 && (*(_DWORD *)(v122 + 56) & 0x200) != 0 && (v121 & 0x200) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v123 = 664992LL;
        goto LABEL_379;
      }
    }
  }
  else
  {
    v18 = *(_QWORD *)(v13 + 224);
    if ( v18 )
    {
      if ( *(char *)(v18 + 2) >= 0 )
        LOBYTE(v125) = 0;
      else
        v125 = *(_DWORD *)(v18 + 60);
      if ( (v125 & 1) != 0 )
        v126 = *(_DWORD *)(v18 + 76);
      else
        LOBYTE(v126) = 0;
      if ( (v126 & 1) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v123 = 665005LL;
        goto LABEL_379;
      }
    }
  }
  v19 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v19 + 16) & 0x1000) != 0 && (*(_BYTE *)(v19 + 24) & 1) != 0 && (*(_BYTE *)(v19 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 665017LL);
    return 3221225761LL;
  }
  v20 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v20 + 176) & 0x10000000) != 0
    && (TxfGetCurrentFileInfo(a1, v20, 1, 1, *(_QWORD *)(v13 + 184)) & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1, *(_QWORD *)(v13 + 184));
    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 665038LL);
      return 3221226113LL;
    }
  }
  v21 = *(_QWORD *)(v11 + 168);
  if ( ((*(_DWORD *)(v21 + 4) & 0x100) != 0 && v11 != *(_QWORD *)(v14 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0)
    && (*(int *)(v21 + 176) >= 0
     || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v21 + 312) + 132LL), 4, 4)
     || (int)TxfConvertMungedNameToTxfFileId(0LL, a6, 0LL) < 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665068LL);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(v14 + 24) & 0x40000) != 0 && (*(_WORD *)(v11 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 665082LL);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v22 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v200 = v22;
  if ( v145 )
    v23 = 4;
  else
    v23 = 2;
  v170 = v23;
  v24 = v22[4];
  if ( (v24 & 0x1000000) != 0 )
  {
    v23 |= 0x1000000u;
    v170 = v23;
  }
  if ( (v22[3] & 4) != 0 )
  {
    v22[5] |= v24 & 0xFEFFFFFF;
    v22[4] &= ~v22[5];
    v23 = 0;
    v170 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD **)(v11 + 168), 0LL, (__int64)Irp, v23, 1, 1, 0);
  v22[5] |= v22[4];
  v25 = v22[5];
  if ( (v25 & 0x2000000) != 0 )
  {
    v98 = v25 | 0x1F01FF;
    v22[5] = v98;
    v22[5] = v98 & 0xFDFFFFFF;
  }
  v22[4] = 0;
  v165 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(v11 + 168));
  if ( !*(_WORD *)(v11 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 168), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 624));
  LOBYTE(v26) = 1;
  TxfSetupTransactionContextForCreate(a1, v13, v26, *(_QWORD *)(v11 + 168));
  if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 665222LL);
    *(_DWORD *)&v146[7] = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 665223LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665223LL);
  }
  v27 = *(_QWORD *)(a1 + 392);
  if ( v27 )
  {
    v92 = *(_QWORD *)(v11 + 168);
    v93 = (*(_DWORD *)(v92 + 4) & 0x40000) == 0;
    TxfPrepareFileForTxfLogging(a1, v27, v92, 0LL, v13, 0, 1, 0);
    if ( v93 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665257LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665257LL);
    }
  }
  *(_DWORD *)(a1 + 428) |= 6u;
  if ( !v145 && *(_DWORD *)(v14 + 4) >= 0 && (*(_BYTE *)(v13 + 156) & 0x20) != 0 )
  {
    v176 = 80;
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v14 + 4656,
                            *(_QWORD *)(*(_QWORD *)(v11 + 168) + 8LL),
                            a6,
                            v204,
                            &v204[2],
                            (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 16LL) & 0x400) != 0,
                            &v176,
                            v205) )
    {
      v148 = 1;
      if ( v205[72] )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v14 + 160), 0);
        *(_DWORD *)(v13 + 156) |= 0x80u;
        *(_DWORD *)(v13 + 196) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v14 + 4440) & 0x10) != 0 )
  {
    *(_DWORD *)&v146[7] = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v165 + 7), &Owner, OwnerDefaulted);
    if ( *(int *)&v146[7] < 0 )
    {
      v99 = *(_DWORD *)&v146[7];
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v146[7], 665348LL);
      NtfsRaiseStatusInternal(a1, v99, 0, 0, 665348LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 665353LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665353LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v168 = NtfsInitializeQuotaControlBlock(v14, OwnerId);
    NtfsAcquireQuotaControl(a1);
  }
  *(_QWORD *)v160 = NtfsAllocateMftRecord(a1, v14, 0);
  NtfsPinMftRecord(a1, v14, v160, 1, &Bcb, &v171, (LARGE_INTEGER)&FileOffset);
  HIWORD(v160[1]) = *((_WORD *)v171 + 8);
  if ( !HIWORD(v160[1]) )
    HIWORD(v160[1]) = 1;
  if ( (*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0 )
    v28 = 37;
  else
    v28 = 36;
  v29 = *(_QWORD *)(v11 + 168);
  v30 = *(volatile signed __int32 **)(v29 + 312);
  if ( !v30 )
    v30 = *(volatile signed __int32 **)(*(_QWORD *)(v29 + 96) + 6224LL);
  v31 = NtfsCreateFcb(a1, v14, v30, *(__int64 *)v160, (v145 != 0 ? 2 : 0) | v28, &v177);
  v32 = v31;
  v155 = v31;
  if ( (v177 & 4) != 0 )
    v146[1] = 1;
  if ( (v177 & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665433LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665433LL);
  }
  if ( (v177 & 1) != 0 )
  {
    ExAcquirePushLockSharedEx(v14 + 648, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v32 + 28));
    ExReleasePushLockEx(v14 + 648, 0LL);
    v146[1] = 0;
    v155 = 0LL;
    if ( *(int *)(a1 + 16) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665465, 0, (__int64)v160, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A2779LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665465LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v160, 0, 665465LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665481, 0, (__int64)v160, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A2789LL);
    NtfsPostAsyncRepairRequest(a1, 3221225730LL);
    *(_DWORD *)(a1 + 12) |= 0x10000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665486LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665486LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v31, 0LL, 4);
  ExAcquirePushLockSharedEx(v14 + 648, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v32 + 28));
  ExReleasePushLockEx(v14 + 648, 0LL);
  v146[1] = 0;
  v33 = v155;
  v175 = v155;
  NtfsVerifyFileRecordIsNotInUse(a1, v155, (_DWORD)v171, (unsigned int)v160, 0);
  NtfsInitializeMftRecord(a1, v14, (unsigned int)v160, (_DWORD)v171, (__int64)Bcb, v145);
  *((_WORD *)v171 + 11) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v33 + 24));
  v153 = 1;
  v34 = Irp;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 665555LL);
      *(_DWORD *)&v146[7] = -1073741745;
      goto LABEL_348;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v151 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665549LL);
      *(_DWORD *)&v146[7] = -1073741790;
      goto LABEL_348;
    }
  }
  v35 = v155;
  v172 = v155;
  v183 = v155 + 96;
  if ( *(_QWORD *)(*(_QWORD *)(v155 + 96) + 104LL) )
  {
    *(_DWORD *)(v155 + 272) = *((_DWORD *)v165 + 3);
    *(_QWORD *)(v35 + 208) = v165;
    v165 = 0LL;
  }
  if ( v168 )
  {
    *(_DWORD *)(v35 + 256) = OwnerId;
    *(_QWORD *)(v35 + 120) = v168;
    v168 = 0LL;
  }
  v36 = *(_QWORD *)(v11 + 168);
  if ( (*(_DWORD *)(v36 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v36, 0LL, 0LL);
    v36 = *(_QWORD *)(v11 + 168);
  }
  v194 = (_BYTE *)(v35 + 224);
  *(_QWORD *)(v35 + 224) = *(_QWORD *)(v36 + 224);
  v37 = *(_QWORD *)(v13 + 224);
  if ( (!v37 || (*(_BYTE *)(v37 + 2) & 0x40) == 0 || (*(_DWORD *)(v37 + 56) & 0x20) == 0) && !v145 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
    v37 = *(_QWORD *)(v13 + 224);
  }
  if ( !v37 )
    goto LABEL_51;
  v100 = *(_WORD *)(v37 + 2);
  if ( (v100 & 1) != 0 )
  {
    v101 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v100 & 0x40) == 0
         || (*(_DWORD *)(v37 + 56) & 0x200) == 0
         || (v101 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v101 + 24) & 0x200) == 0) )
  {
LABEL_51:
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
    v38 = 0;
    goto LABEL_52;
  }
  *(_WORD *)(v101 + 24) |= 0x200u;
  v38 = 1;
LABEL_52:
  v163 = v38;
  v39 = *(_QWORD *)(v13 + 176);
  v40 = v39;
  if ( (*(_DWORD *)(v39 + 16) & 0x8000) != 0 || (*(_BYTE *)(v39 + 2) & 2) != 0 || (dword_1C008F250 & 0x400) != 0 )
    goto LABEL_58;
  v41 = *(_QWORD *)(v13 + 224);
  if ( v41 && (*(_BYTE *)(v41 + 2) & 0x40) != 0 && (*(_DWORD *)(v41 + 56) & 0x800) != 0 )
    v42 = *(_WORD *)(v39 + 24) & 0x800;
  else
    v42 = (unsigned __int8)*(_WORD *)(v11 + 444);
  v40 = *(_QWORD *)(v13 + 176);
  if ( !v42 )
    goto LABEL_58;
  v88 = 0;
  v152 = 0;
  if ( (dword_1C008F250 & 0x80u) != 0 && byte_1C008F350 && a8 != 160 && qword_1C008F308 )
  {
    v188 = 0uLL;
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, &v188);
    if ( *((_QWORD *)&v188 + 1) )
    {
      LOBYTE(v94) = a8 == 160;
      v95 = ((__int64 (__fastcall *)(_QWORD, PIRP, __int64, __int128 *, char *))qword_1C008F308)(
              *(_QWORD *)(v13 + 176),
              v34,
              v94,
              &v188,
              &v152);
      ExFreePoolWithTag(*((PVOID *)&v188 + 1), 0);
      if ( v95 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v95, 665722LL);
        NtfsRaiseStatusInternal(a1, v95, 0, 0, 665722LL);
      }
    }
    v88 = v152;
    v38 = v163;
  }
  v89 = v88 == 0;
  v90 = *(_QWORD *)(v13 + 176);
  if ( !v89 )
  {
    *(_DWORD *)(v90 + 16) |= 0x8000u;
    v40 = *(_QWORD *)(v13 + 176);
LABEL_58:
    *(_WORD *)(v40 + 24) &= ~0x800u;
    v43 = 0;
    v157 = 0;
    v164 = v158;
    goto LABEL_59;
  }
  *(_WORD *)(v90 + 24) |= 0x800u;
  v91 = (unsigned __int8)*(_WORD *)(v11 + 444);
  v164 = (unsigned __int8)*(_WORD *)(v11 + 444);
  if ( !(_WORD)v164 )
  {
    v91 = 1;
    v164 = 1;
  }
  v158 = v91;
  v43 = 1;
  v157 = 1;
LABEL_59:
  v44 = *(_QWORD *)(v13 + 224);
  if ( !v44 || (*(_BYTE *)(v44 + 2) & 0x40) == 0 || (*(_DWORD *)(v44 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(v11 + 168) + 176LL) & 0x2000;
    v44 = *(_QWORD *)(v13 + 224);
  }
  v45 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v162 = v45;
  if ( v44 && (v102 = *(_WORD *)(v44 + 2), (v102 & 0x40) != 0) && (*(_DWORD *)(v44 + 56) & 0x20000) != 0 )
  {
    v47 = (v102 & 0x20) != 0 && (*(_DWORD *)(v44 + 40) & 0x20000) != 0;
    v46 = *(_QWORD *)(v11 + 168);
  }
  else
  {
    v46 = *(_QWORD *)(v11 + 168);
    v47 = *(_DWORD *)(v46 + 176) & 0x20000;
  }
  if ( v47 )
  {
    v45 |= *(_DWORD *)(v46 + 176) & 0x20000;
    v162 = v45;
  }
  if ( v44 )
  {
    v103 = *(_WORD *)(v44 + 2);
    if ( (v103 & 0x20) != 0 && (*(_DWORD *)(v44 + 40) & 0x180000) != 0
      || (v103 & 0x40) != 0 && (*(_DWORD *)(v44 + 56) & 0x180000) != 0 )
    {
      v43 = v157;
      if ( (*(_WORD *)(v44 + 2) & 0x20) == 0 )
        goto LABEL_70;
      v48 = *(_DWORD *)(v44 + 40);
      goto LABEL_69;
    }
    v43 = v157;
  }
  if ( v145 || (*(_DWORD *)(v46 + 176) & 0x180000) != 0x100000 )
  {
    v48 = *(_DWORD *)(v46 + 176);
LABEL_69:
    v45 |= v48 & 0x180000;
    v162 = v45;
  }
LABEL_70:
  if ( v44 && (*(_BYTE *)(v44 + 2) & 0x20) != 0 )
  {
    v45 |= *(_DWORD *)(v44 + 40) & 0x400000;
    v162 = v45;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v44);
    v49 = v147;
    if ( !IsEcpFromUserMode )
      v49 = 1;
    v147 = v49;
    v43 = v157;
    v38 = v163;
  }
  else
  {
    v49 = v147;
  }
  v50 = *(_QWORD *)(v11 + 168);
  v51 = v156 ^ ((unsigned __int16)v156 ^ (unsigned __int16)(*(unsigned __int8 *)(v50 + 36) << 8)) & 0xF00;
  v156 = v51;
  if ( !v145 || (dword_1C008F664 & 1) == 0 || (v52 = 1, (*(_DWORD *)(v50 + 16) & 0x400) == 0) )
    v52 = 0;
  v53 = v52 | v51 & 0xFFFFFFFE;
  v156 = v53;
  if ( *(_BYTE *)(v35 + 36) && (*(_DWORD *)(v14 + 9712) & 1) != 0 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 0);
    v150 = 1;
    if ( (*(_DWORD *)(v14 + 9712) & 1) != 0 && (*(_QWORD *)(v35 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v14 + 10344) )
    {
      v105 = *(unsigned __int16 *)(v14 + 10340);
      if ( _bittest(&v105, *(unsigned __int8 *)(v35 + 36)) )
      {
        if ( *(int *)(v14 + 10336) >= 0 )
          *(_DWORD *)(v14 + 10336) = -1073740624;
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0);
    v150 = 0;
    v53 = v156;
    v43 = v157;
    v38 = v163;
  }
  v54 = *(_QWORD *)(v13 + 224);
  if ( v54 && (*(_BYTE *)(v54 + 2) & 0x10) != 0 )
  {
    v55 = *(_QWORD **)(v54 + 32);
    v179 = v55;
  }
  else
  {
    v55 = v179;
  }
  if ( v54 )
  {
    if ( *(char *)(v54 + 2) >= 0 )
      LOBYTE(v106) = 0;
    else
      v106 = *(_DWORD *)(v54 + 60);
    if ( (v106 & 1) != 0 )
      v107 = *(_DWORD *)(v54 + 76);
    else
      LOBYTE(v107) = 0;
    if ( (v107 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v54 + 80) & 1) == 0 )
      {
        v108 = v53 & 0xFFFFFFFE;
LABEL_286:
        v156 = v108;
        goto LABEL_78;
      }
      if ( (dword_1C008F664 & 1) != 0 )
      {
        v108 = v53 | 1;
        goto LABEL_286;
      }
    }
  }
LABEL_78:
  v56 = v148;
  if ( v148 )
    v57 = v205;
  else
    v57 = 0LL;
  LOBYTE(v144) = *(_QWORD *)(v13 + 184) != 0LL;
  NtfsInitializeFcbAndStdInfo(a1, v172, v145, 0, v43, v38, v45, (int *)&v156, v49, v144, (__int64)v57, v55);
  *(_DWORD *)&v146[7] = TxfOpenFileProcessing(
                          a1,
                          v172,
                          0LL,
                          0LL,
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                          0,
                          *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                          v13,
                          0LL);
  if ( *(_DWORD *)&v146[7] )
    goto LABEL_347;
  v58 = *(_QWORD *)(v13 + 224);
  if ( v58 )
  {
    if ( (*(_BYTE *)(v58 + 2) & 0x10) != 0 )
    {
      v109 = v151;
      if ( v55[1] == -1LL )
      {
        v109 = v151 | 0x40;
        v151 |= 0x40u;
      }
      if ( v55[2] == -1LL )
      {
        v109 |= 0x10u;
        v151 = v109;
      }
      if ( v55[3] == -1LL )
        v151 = v109 | 0x20;
      *(_WORD *)(v58 + 4) |= 0x10u;
      v58 = *(_QWORD *)(v13 + 224);
    }
    if ( (*(_BYTE *)(v58 + 2) & 0x20) != 0 )
      *(_WORD *)(v58 + 4) |= 0x20u;
    if ( (v156 & 1) != 0 )
    {
      v110 = *(_QWORD *)(v13 + 224);
      if ( *(char *)(v110 + 2) >= 0 )
        LOBYTE(v111) = 0;
      else
        v111 = *(_DWORD *)(v110 + 60);
      if ( (v111 & 1) != 0 )
        *(_DWORD *)(v110 + 84) |= 1u;
    }
  }
  if ( v145 )
  {
    v60 = v159;
    v59 = v172;
    NtfsCreateIndex(a1, *(_DWORD *)(v159 + 352), *(_BYTE *)(v159 + 348), 0LL, v164, 1, 0);
  }
  else
  {
    if ( (v151 & 2) != 0 )
    {
      v59 = v172;
    }
    else
    {
      v192 = *(int *)(*(_QWORD *)v183 + 360LL);
      v59 = v172;
      NtfsConditionallyUpdateQuota(a1, v172, (__int64)&v192, 0LL, 1);
      memset(v203, 0, 0x58uLL);
      v146[2] = 1;
      NtfsCreateAttributeWithValue(a1, v59, 128, 0LL, 0LL, 0, v164, 0LL, 0, v203);
      NtfsCleanupAttributeContext(a1, v203);
      v146[2] = 0;
      *(_QWORD *)(v59 + 160) = 0LL;
      *(_QWORD *)(v59 + 168) = 0LL;
      *(_DWORD *)(v13 + 196) |= 0x200000u;
    }
    v146[2] = 0;
    v60 = v159;
  }
  Lcb = NtfsCreateLcb(a1, v11, v59, (_DWORD)v173, 0, 0LL);
  v161 = Lcb;
  if ( a8 == 160 )
  {
    v87 = v151;
    if ( (*(_DWORD *)(v13 + 156) & 0x40) != 0 )
    {
      v87 = v151 | 8;
      v112 = 0;
    }
    else
    {
      v112 = *v180 - *v173;
    }
    v63 = NtfsOpenAttribute(
            a1,
            *(_QWORD *)(v13 + 176),
            v60,
            Lcb,
            v59,
            v112,
            (__int64)&NtfsFileNameIndex,
            160,
            2,
            3,
            1,
            v87,
            0LL,
            (__int64 *)(v13 + 104),
            v13,
            (__int64 *)(v13 + 112));
  }
  else
  {
    v62 = (*(_DWORD *)(v13 + 156) & 0x40) != 0 ? 0 : *v180 - *v173;
    v63 = NtfsOpenNewAttr(a1, (__int64)Irp, (_QWORD *)Lcb, v59, v62, (_WORD *)v181, a8, 1, v151, v146, v13);
  }
  *(_DWORD *)&v146[7] = v63;
  if ( v63 < 0 )
    goto LABEL_347;
  v64 = *(_QWORD *)(v13 + 224);
  if ( v64 && (*(_BYTE *)(v64 + 2) & 0x40) != 0 )
  {
    *(_DWORD *)(v64 + 56) &= 0xFFA54048;
    *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
  }
  v65 = *(_QWORD *)(v13 + 104);
  *(_QWORD *)v154 = v65;
  if ( !v145 )
  {
    if ( (*(_DWORD *)(v65 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v65, 0LL);
    v66 = *(_QWORD *)(v13 + 176);
    if ( (*(_DWORD *)(v66 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v66 + 48) + 80LL) |= 0x40u;
    if ( (*(_DWORD *)(v65 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(v59 + 160) = *(_QWORD *)(v65 + 456);
      *(_QWORD *)(v59 + 168) = *(_QWORD *)(v65 + 32);
    }
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    WORD1(v189) = 24;
    v190 = &v206;
  }
  if ( *(int *)(*(_QWORD *)(v11 + 168) + 176LL) < 0 )
  {
    if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v173, 0LL) < 0 )
      goto LABEL_311;
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
      goto LABEL_102;
    if ( _InterlockedCompareExchange(
           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 312LL) + 132LL),
           4,
           4) )
    {
LABEL_311:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 666202LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666202LL);
    }
    Lcb = v161;
    v59 = v155;
    v172 = v155;
    v56 = v148;
    v65 = *(_QWORD *)v154;
  }
LABEL_102:
  if ( v56 )
    v67 = v204;
  else
    v67 = 0LL;
  v68 = &v189;
  if ( !*(_QWORD *)(a1 + 392) )
    v68 = 0LL;
  if ( v56 )
    v69 = v205[73];
  else
    v69 = 0;
  NtfsAddLink(
    a1,
    *(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) >= 0,
    v69,
    v11,
    v59,
    v174,
    (__int64)v146,
    &v149,
    Lcb + 152,
    (__int64)v68,
    v67,
    *v184);
  if ( *(_QWORD *)(a1 + 392) )
  {
    if ( (*(_DWORD *)(v13 + 156) & 0x20) == 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 16LL) & 0x400) != 0 )
    {
      v97 = 0LL;
      v96 = 0;
    }
    else
    {
      v96 = 1;
      v97 = 0LL;
    }
    if ( v56 )
      v97 = v204;
    TxfNewFileCreate(a1, (__int64)v97, (__int64)&v189, v96, v65, (__int64)v146);
  }
  else
  {
    v70 = *(_QWORD *)(v59 + 312);
    if ( v70 != *(_QWORD *)(*(_QWORD *)(v70 + 16) + 6224LL) )
      TxfAddTxfDataAttribute(a1, v70, v59, (int)v146, 0, 0, 0LL);
  }
  *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) = v149;
  v71 = v149;
  *(_BYTE *)(v174 + 65) = v149;
  if ( v71 == 2 )
  {
    RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 72), (PCUNICODE_STRING)(Lcb + 72), 0);
    v113 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
    RtlUpcaseUnicodeString(v113, v113, 0);
  }
  *(_DWORD *)(v59 + 184) = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 666297LL);
  v72 = v155;
  *(_DWORD *)(v155 + 4) &= ~0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 666300LL);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
  v73 = v155;
  NtfsAssignSecurity(
    a1,
    *(_QWORD *)(v11 + 168),
    (_DWORD)Irp,
    v155,
    (__int64)v171,
    (__int64)Bcb,
    FileOffset.QuadPart,
    (__int64)v146);
  if ( !v146[0] )
  {
    v74 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v159 + 48),
            Bcb,
            2,
            (__int64 *)v171,
            *((_DWORD *)v171 + 6),
            0,
            0LL,
            0,
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(v159 + 360));
    *((LARGE_INTEGER *)v171 + 1) = v74;
    v146[0] = 1;
  }
  v75 = *(_QWORD *)(v13 + 224);
  if ( v75 && (*(_BYTE *)(v75 + 2) & 2) != 0 )
  {
    v76 = *(_QWORD *)v154;
    *(_DWORD *)&v146[7] = NtfsSetReparsePointInternal(
                            a1,
                            (int)Irp,
                            v154[0],
                            *(_QWORD *)(v13 + 112),
                            0LL,
                            0LL,
                            0,
                            *(unsigned __int16 *)(v75 + 6),
                            *(PREPARSE_DATA_BUFFER *)(v75 + 8));
    v114 = *(_QWORD *)(v13 + 224);
    if ( *(int *)&v146[7] < 0 )
    {
      if ( (*(_WORD *)(v114 + 2) & 0x100) == 0 )
      {
        v115 = *(_DWORD *)&v146[7];
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v146[7], 666375LL);
        NtfsRaiseStatusInternal(a1, v115, 0, 0, 666375LL);
      }
    }
    else
    {
      *(_WORD *)(v114 + 4) |= 2u;
      *(_DWORD *)(v13 + 196) |= 0x100000u;
    }
  }
  else
  {
    v76 = *(_QWORD *)v154;
  }
  v77 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
  if ( v77 )
    NtfsAddEa(a1, v159, v73, v77, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
  v78 = *(_QWORD *)(v13 + 224);
  if ( !v78 || (*(_WORD *)(v78 + 2) & 0x200) == 0 )
    NtfsUpdateFcbTimestamps(*(_QWORD *)(v11 + 168), -1610612720);
  if ( (*(_DWORD *)(v72 + 4) & 4) != 0 )
  {
    v116 = *(__int64 *)(v76 + 24) >> *(_DWORD *)(*(_QWORD *)(v76 + 176) + 488LL);
    v201 = v116;
    NtfsPreloadAllocationInternal(a1, v76, 0, 0LL, v116, 0LL);
    if ( !NtfsLookupLastNtfsMcbEntry(v76 + 384, &v193, &v202) || v193 + 1 != v116 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666433, 0, v73 + 8, v73, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2B41LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 666433LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v73 + 8, v155, 666433LL);
    }
    v117 = v76;
    v79 = Irp;
    NtfsPrepareForCriticalIo(a1, Irp, v117, 0LL, *(_QWORD *)(v159 + 7704), 3);
  }
  else
  {
    v79 = Irp;
  }
  *(_DWORD *)&v146[7] = FsRtlCheckOplockEx((POPLOCK)(v11 + 88), v79, 0x10u, 0LL, 0LL, 0LL);
  if ( *(int *)&v146[7] >= 0 )
  {
    *(_QWORD *)(v13 + 96) = v73;
    NtfsEncryptionCreateCallback(
      a1,
      (_DWORD)v79,
      *(_QWORD *)(v13 + 104),
      *(_QWORD *)(v13 + 112),
      *(_QWORD *)(v11 + 168),
      v13,
      1);
    *(_QWORD *)(v13 + 96) = 0LL;
    if ( *v194 && (int)NtfsSetDesiredStorageClass(a1, v73, (__int64)v194) >= 0 )
      *(_DWORD *)(v13 + 196) |= 0x1000000u;
    v80 = *(_QWORD *)(v13 + 224);
    if ( v80 && (*(_WORD *)(v80 + 2) & 0x1000) != 0 )
    {
      v81 = v161;
      NtfsUpdateDuplicateInfo(a1, v73, v161, v11);
      *(_DWORD *)(v13 + 196) |= 0x80000000;
    }
    else
    {
      v81 = v161;
    }
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), *(_DWORD *)(v13 + 196), 0, 0LL, 0LL, 0LL);
    v82 = *(_QWORD *)(v13 + 224);
    if ( v82 && *(int *)(v13 + 196) < 0 )
      *(_WORD *)(v82 + 4) |= 0x800u;
    v83 = *(_WORD **)(v13 + 104);
    if ( *v83 == 1795 && !v83[312] && *(_WORD *)(v11 + 624) )
      NtfsUpdateNormalizedName(a1, 0);
    if ( *(_QWORD *)(a1 + 232) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v84 = *(__int16 **)(v13 + 224);
    if ( v84 )
    {
      if ( (v84[1] & 0x10) != 0 )
      {
        **((_QWORD **)v84 + 4) = *(_QWORD *)(v73 + 128);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v73 + 152);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v73 + 136);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v73 + 144);
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
        v84 = *(__int16 **)(v13 + 224);
      }
      v118 = *v84;
      if ( (unsigned __int16)*v84 >= 0x2Cu )
      {
        *((_DWORD *)v84 + 10) = *(_DWORD *)(v73 + 176);
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
        v84 = *(__int16 **)(v13 + 224);
        v118 = *v84;
      }
      if ( v118 >= 0x38u )
      {
        *((_QWORD *)v84 + 6) = *(_QWORD *)(v73 + 280);
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x1000u;
      }
    }
    if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
    {
      v85 = *(_QWORD *)(v13 + 224);
      if ( !v85 || (*(_WORD *)(v85 + 2) & 0x400) == 0 )
        NtfsReportDirNotify(
          a1,
          *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
          *(_QWORD *)v183,
          *(_QWORD *)(v13 + 112) + 16,
          *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
          0LL,
          (v145 != 0) + 1,
          1,
          *(_QWORD *)(v11 + 168),
          0LL);
    }
    if ( *(int *)(v13 + 196) < 0 )
    {
      *(_DWORD *)(v172 + 184) = 0;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 666692LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
      if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
      v81 = v161;
    }
    v86 = *(_DWORD *)(v13 + 76);
    if ( !v86
      || (((*(_DWORD *)(v13 + 156) & 0x201000) == 0) & !_bittest(&v151, 0x11u)) == 0
      || (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) == 2
      || *(_QWORD *)(a1 + 392) )
    {
      v14 = v159;
    }
    else
    {
      if ( (*(_BYTE *)(v81 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 48) + 96LL) + 4904LL),
          *(_DWORD *)(v81 + 184),
          v81);
        *(_DWORD *)(v81 + 184) = 0;
        *(_DWORD *)(v81 + 4) &= ~0x20u;
        v86 = *(_DWORD *)(v13 + 76);
      }
      v14 = v159;
      NtfsInsertPrefixHashEntry(a1, v159 + 4904, v81, v86, *(_DWORD *)(v13 + 72));
    }
    if ( !*(_QWORD *)(v13 + 184) )
      NtfsInsertPrefix(v81);
    *((_QWORD *)v79 + 7) = 2LL;
    goto LABEL_152;
  }
LABEL_347:
  v14 = v159;
LABEL_152:
  v33 = v175;
LABEL_348:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v33 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 160) + 168LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( (_QWORD *)v204[3] != &v204[7] )
    ExFreePoolWithTag((PVOID)v204[3], 0);
  if ( v165 )
    NtfsDereferenceSharedSecurity(&v165);
  if ( *(int *)&v146[7] >= 0 )
    goto LABEL_357;
  v128 = (PVOID *)v184;
  if ( *v184 )
  {
    NtfsCleanupIndexContext(a1, *v184);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v128);
    *v128 = 0LL;
  }
  v129 = *(_QWORD *)(v13 + 104);
  if ( v129 && *(_QWORD *)(v13 + 112) )
    NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v155, v129, v13 + 112);
  if ( v168 )
    NtfsDereferenceQuotaControlBlock(v14, &v168, 0LL);
  v130 = v155;
  if ( !v155 )
    goto LABEL_357;
  *(_DWORD *)(v155 + 4) &= ~8u;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
  *(_DWORD *)(v130 + 4) |= 0x2000001u;
  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
  *(_DWORD *)(a1 + 12) |= 0x20u;
  *(_QWORD *)v154 = NtfsGetNextChildScb(v130, 0LL, 1);
  if ( !*(_QWORD *)v154 )
    goto LABEL_482;
  do
  {
    v131 = (_DWORD *)(*(_QWORD *)v154 + 496LL);
    if ( *(_BYTE *)(*(_QWORD *)v154 + 444LL) != 0 || (*(_BYTE *)(*(_QWORD *)v154 + 496LL) & 1) != 0 )
      *(_QWORD *)(*(_QWORD *)v154 + 448LL) = 0LL;
    v132 = *(_QWORD *)v154;
    v133 = (int *)(*(_QWORD *)v154 + 184LL);
    v134 = *(_DWORD *)(*(_QWORD *)v154 + 184LL);
    if ( (v134 & 0x20000) != 0 && *(__int64 *)(*(_QWORD *)v154 + 24LL) > 0 && *(__int64 *)(*(_QWORD *)v154 + 448LL) > 0 )
    {
      if ( (v134 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666905LL);
      *(_QWORD *)(v132 + 448) = 0LL;
    }
    v135 = *(__int64 **)v154;
    *(_QWORD *)(*(_QWORD *)v154 + 24LL) = 0LL;
    if ( (*v133 & 0x20000) != 0 && v135[4] < 0 )
    {
      v136 = 0LL;
      if ( v135[56] <= 0 )
        v136 = v135[56];
      if ( v136 > v135[5] )
      {
        if ( (*v133 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666906LL);
        v137 = *v133;
        if ( (*v133 & 0x20000) == 0 )
          goto LABEL_463;
        v138 = v135[56];
        if ( v138 >= v136 )
        {
          if ( v135[5] <= v136 )
          {
LABEL_463:
            v135[5] = v136;
            goto LABEL_464;
          }
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v154 + 272LL) + 16LL) )
          {
            if ( v136 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v139 = (v136 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v139 < v138 )
              {
                if ( (v137 & 0x200) != 0 && v138 != v139 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666906LL);
                v135[56] = v139;
              }
              goto LABEL_463;
            }
            if ( (v137 & 0x200) == 0 || v138 == 0x7FFFFFFFFFFFFFFFLL || !NtfsStatusDebugFlags )
              goto LABEL_462;
          }
          else if ( (v137 & 0x200) == 0 || v138 == v136 || !NtfsStatusDebugFlags )
          {
            goto LABEL_462;
          }
        }
        else if ( (v137 & 0x200) == 0 || !NtfsStatusDebugFlags )
        {
          goto LABEL_462;
        }
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666906LL);
LABEL_462:
        v135[56] = v136;
        goto LABEL_463;
      }
    }
LABEL_464:
    *(_QWORD *)(*(_QWORD *)v154 + 32LL) = 0LL;
    if ( (*v133 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666907LL);
    v140 = *v133;
    if ( (*v133 & 0x20000) != 0 )
    {
      v141 = *(_QWORD *)v154;
      v142 = *(_QWORD *)(*(_QWORD *)v154 + 448LL);
      if ( v142 < 0 )
      {
        if ( (v140 & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666907LL);
          *(_QWORD *)(v141 + 448) = 0LL;
          goto LABEL_480;
        }
        goto LABEL_479;
      }
      if ( *(__int64 *)(*(_QWORD *)v154 + 40LL) > 0
        && (!*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v154 + 272LL) + 16LL) || v142 > 0) )
      {
        if ( (v140 & 0x200) != 0 && v142 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666907LL);
LABEL_479:
        *(_QWORD *)(v141 + 448) = 0LL;
      }
    }
LABEL_480:
    v143 = *(_QWORD *)v154;
    *(_QWORD *)(*(_QWORD *)v154 + 40LL) = 0LL;
    *v131 |= 0x40u;
    *(_QWORD *)v154 = NtfsGetNextChildScb(v155, v143, 1);
  }
  while ( *(_QWORD *)v154 );
  v11 = v195;
LABEL_482:
  *(_QWORD *)(v13 + 104) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 192));
  NtfsTeardownStructures(a1, v155, 0LL, v146[0], &v146[3]);
  if ( v146[3] )
  {
    v155 = 0LL;
    v161 = 0LL;
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 4294967293LL, 666951LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v11 + 192));
LABEL_357:
  v119 = v155;
  if ( v155 && v161 )
  {
    *v196 = v161;
    *(_QWORD *)(v13 + 96) = v119;
  }
  v120 = *(_DWORD *)&v146[7];
  if ( NtfsStatusDebugFlags )
  {
    if ( *(_DWORD *)&v146[7] )
      NtfsStatusTraceAndDebugInternal(0LL, *(unsigned int *)&v146[7], 666997LL);
  }
  return v120;
}
