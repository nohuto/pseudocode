/*
 * XREFs of NtfsCreateNewFile @ 0x1C011A610
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00066BC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C001CB50 (NtfsConditionallyUpdateQuota.c)
 *     NtfsSetDesiredStorageClass @ 0x1C0029AB4 (NtfsSetDesiredStorageClass.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00AE61C (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C5090 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C5BA0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C00C7A30 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsAddEa @ 0x1C00F3CD0 (NtfsAddEa.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsAllocateMftRecord @ 0x1C0112E60 (NtfsAllocateMftRecord.c)
 *     NtfsCleanupIndexContext @ 0x1C01156D0 (NtfsCleanupIndexContext.c)
 *     NtfsOpenNewAttr @ 0x1C01165DC (NtfsOpenNewAttr.c)
 *     NtfsInsertPrefix @ 0x1C0116F80 (NtfsInsertPrefix.c)
 *     TxfGetCurrentFileInfo @ 0x1C011700C (TxfGetCurrentFileInfo.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C0117078 (NtfsCacheSharedSecurityForCreate.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C0117558 (TxfSetupTransactionContextForCreate.c)
 *     NtfsPinMftRecord @ 0x1C01175E8 (NtfsPinMftRecord.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0117A20 (NtfsAcquireFcbTableShared.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0117A44 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C0117A7C (NtfsInitializeMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0117C00 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAssignSecurity @ 0x1C011A510 (NtfsAssignSecurity.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A564 (NtfsUpdateFcbTimestamps.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsCreateIndex @ 0x1C012632C (NtfsCreateIndex.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C014A308 (NtfsBackoutFailedOpensPriv.c)
 *     TxfNewFileCreate @ 0x1C014B0BC (TxfNewFileCreate.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C014E76C (TxfAddTxfDataAttribute.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01FC578 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01FDCFC (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01FE818 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C020CB70 (NtfsPostAsyncRepairRequest.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C022B410 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        const void **a6,
        const UNICODE_STRING *a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v13; // rsi
  char v14; // r14
  __int64 v15; // r13
  __int64 result; // rax
  int v17; // ecx
  int v18; // eax
  __int16 v19; // dx
  __int64 v20; // r8
  __int64 v21; // rax
  __int16 v22; // cx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned int CurrentFileInfo; // eax
  __int64 v29; // rcx
  _DWORD *v30; // rbx
  int v31; // ecx
  int v32; // edx
  int v33; // eax
  int v34; // eax
  __int64 v35; // r8
  unsigned __int16 v36; // ax
  const void **v37; // rbx
  unsigned int v38; // ecx
  int v39; // ebx
  __int64 v40; // rax
  volatile signed __int32 *v41; // r8
  __int64 v42; // rbx
  char v43; // cl
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int16 v48; // ax
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // eax
  char v53; // al
  __int64 v54; // r8
  int v55; // ebx
  __int64 v56; // rcx
  __int16 v57; // ax
  unsigned __int16 v58; // ax
  int v59; // eax
  __int64 v60; // rcx
  int v61; // r14d
  __int16 v62; // dx
  int v63; // eax
  __int64 v64; // rdx
  __int16 v65; // r9
  int v66; // eax
  BOOLEAN IsEcpFromUserMode; // al
  char v68; // r15
  __int64 v69; // rdx
  unsigned int v70; // ecx
  BOOL v71; // eax
  unsigned int v72; // ecx
  int v73; // eax
  __int64 v74; // rdx
  _QWORD *v75; // rbx
  int v76; // eax
  int v77; // eax
  unsigned int v78; // ecx
  _BYTE *v79; // rdx
  char v80; // r13
  __int64 v81; // r15
  __int64 v82; // rcx
  int v83; // eax
  __int64 v84; // rcx
  int v85; // eax
  __int64 v86; // rbx
  _QWORD *Lcb; // r14
  int v88; // ecx
  int v89; // r8d
  __int16 v90; // dx
  int v91; // eax
  int v92; // r9d
  __int16 v93; // cx
  __int64 v94; // rcx
  __int64 v95; // rbx
  __int64 v96; // rcx
  __int64 v97; // r11
  _QWORD *v98; // r8
  _BYTE *v99; // r9
  char v100; // r10
  BOOL v101; // ecx
  _QWORD *v102; // rax
  unsigned __int8 v103; // al
  UNICODE_STRING *v104; // rdx
  __int64 v105; // rbx
  __int64 v106; // r14
  LARGE_INTEGER v107; // rax
  __int64 v108; // rdx
  __int64 v109; // r15
  __int64 v110; // rcx
  __int64 v111; // rdx
  _FILE_FULL_EA_INFORMATION *v112; // r9
  __int64 v113; // rax
  LONGLONG v114; // rbx
  _IRP *v115; // rbx
  __int64 v116; // r15
  __int64 v117; // rax
  __int64 v118; // rbx
  __int64 v119; // rax
  _WORD *v120; // r8
  __int16 *v121; // rdx
  unsigned __int16 v122; // ax
  __int64 v123; // rax
  PVOID *v124; // rbx
  __int64 v125; // r9
  __int64 v126; // rbx
  _QWORD *NextChildScb; // rdx
  int *v128; // r12
  int v129; // ecx
  signed __int64 *v130; // r15
  signed __int64 v131; // rbx
  signed __int64 *v132; // r13
  int v133; // r8d
  signed __int64 v134; // rcx
  bool v135; // zf
  signed __int64 v136; // r14
  _QWORD *v137; // rbx
  __int64 v138; // rcx
  bool v139; // zf
  __int64 v140; // rbx
  __int64 v141; // rbx
  unsigned int v142; // ebx
  int v143; // ebx
  int v144; // ebx
  char ReparseBuffer; // [rsp+40h] [rbp-348h]
  int v146; // [rsp+48h] [rbp-340h]
  unsigned __int8 v147; // [rsp+80h] [rbp-308h] BYREF
  unsigned __int8 v148; // [rsp+81h] [rbp-307h] BYREF
  char v149; // [rsp+82h] [rbp-306h]
  char v150; // [rsp+83h] [rbp-305h]
  char v151[4]; // [rsp+84h] [rbp-304h] BYREF
  int OwnerSecurityDescriptor; // [rsp+88h] [rbp-300h]
  char v153; // [rsp+8Ch] [rbp-2FCh]
  unsigned __int8 v154; // [rsp+8Dh] [rbp-2FBh]
  char v155; // [rsp+8Eh] [rbp-2FAh]
  char v156; // [rsp+8Fh] [rbp-2F9h]
  _QWORD *v157; // [rsp+90h] [rbp-2F8h]
  char v158[4]; // [rsp+98h] [rbp-2F0h] BYREF
  int v159; // [rsp+9Ch] [rbp-2ECh] BYREF
  char v160; // [rsp+A0h] [rbp-2E8h] BYREF
  char v161; // [rsp+A1h] [rbp-2E7h]
  __int64 v162; // [rsp+A8h] [rbp-2E0h]
  unsigned int v163; // [rsp+B0h] [rbp-2D8h] BYREF
  unsigned __int16 v164; // [rsp+B4h] [rbp-2D4h]
  _QWORD *v165; // [rsp+B8h] [rbp-2D0h]
  __int64 v166; // [rsp+C0h] [rbp-2C8h]
  PIRP Irp; // [rsp+C8h] [rbp-2C0h]
  int v168[2]; // [rsp+D0h] [rbp-2B8h] BYREF
  volatile signed __int32 *v169; // [rsp+D8h] [rbp-2B0h] BYREF
  int v170; // [rsp+E0h] [rbp-2A8h]
  int v171; // [rsp+E4h] [rbp-2A4h]
  PVOID Bcb; // [rsp+E8h] [rbp-2A0h] BYREF
  __int64 v173; // [rsp+F0h] [rbp-298h] BYREF
  BOOLEAN OwnerDefaulted[6]; // [rsp+FAh] [rbp-28Eh] BYREF
  const void **v175; // [rsp+100h] [rbp-288h]
  PVOID v176; // [rsp+108h] [rbp-280h] BYREF
  __int64 v177; // [rsp+110h] [rbp-278h]
  int v178; // [rsp+118h] [rbp-270h]
  __int64 v179; // [rsp+120h] [rbp-268h]
  __int64 v180; // [rsp+128h] [rbp-260h]
  __int64 v181; // [rsp+130h] [rbp-258h]
  __int64 v182; // [rsp+138h] [rbp-250h]
  int v183; // [rsp+140h] [rbp-248h] BYREF
  unsigned int OwnerId; // [rsp+144h] [rbp-244h]
  int v185; // [rsp+148h] [rbp-240h] BYREF
  _QWORD *v186; // [rsp+150h] [rbp-238h]
  _WORD *v187; // [rsp+158h] [rbp-230h]
  const void **v188; // [rsp+160h] [rbp-228h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+168h] [rbp-220h] BYREF
  __int64 v190; // [rsp+170h] [rbp-218h]
  __int64 *v191; // [rsp+178h] [rbp-210h]
  __int64 v192; // [rsp+180h] [rbp-208h]
  __int64 v193; // [rsp+188h] [rbp-200h]
  __int64 v194; // [rsp+190h] [rbp-1F8h]
  __int128 v195; // [rsp+198h] [rbp-1F0h] BYREF
  PSID Owner; // [rsp+1A8h] [rbp-1E0h] BYREF
  __int64 v197; // [rsp+1B0h] [rbp-1D8h] BYREF
  LONGLONG v198; // [rsp+1B8h] [rbp-1D0h] BYREF
  _BYTE *v199; // [rsp+1C0h] [rbp-1C8h]
  _QWORD *v200; // [rsp+1C8h] [rbp-1C0h]
  __int64 v201; // [rsp+1D0h] [rbp-1B8h]
  __int64 v202; // [rsp+1D8h] [rbp-1B0h]
  __int64 v203; // [rsp+1E0h] [rbp-1A8h]
  _BYTE v204[2]; // [rsp+1E8h] [rbp-1A0h] BYREF
  __int16 v205; // [rsp+1EAh] [rbp-19Eh]
  char *v206; // [rsp+1F0h] [rbp-198h]
  _DWORD *v207; // [rsp+1F8h] [rbp-190h]
  LONGLONG v208; // [rsp+200h] [rbp-188h]
  LONGLONG v209; // [rsp+208h] [rbp-180h] BYREF
  PVOID v210[12]; // [rsp+210h] [rbp-178h] BYREF
  _QWORD v211[14]; // [rsp+270h] [rbp-118h] BYREF
  _BYTE v212[80]; // [rsp+2E0h] [rbp-A8h] BYREF
  char v213; // [rsp+330h] [rbp-58h] BYREF

  v180 = a4;
  v166 = a3;
  Irp = a2;
  v13 = a10;
  v193 = a1;
  v202 = a3;
  v187 = a5;
  v175 = a6;
  v188 = (const void **)a7;
  v191 = a9;
  v201 = (__int64)a9;
  v194 = a10;
  v200 = a11;
  v203 = (__int64)a11;
  v159 = 0;
  Bcb = 0LL;
  v165 = 0LL;
  v162 = 0LL;
  v173 = 0LL;
  v169 = 0LL;
  v164 = 0;
  v163 = 0;
  v151[0] = 0;
  v161 = 0;
  v150 = 0;
  v148 = 0;
  v155 = 0;
  v154 = 0;
  v14 = 0;
  v149 = 0;
  v153 = 0;
  v156 = 0;
  v186 = 0LL;
  memset(v211, 0, sizeof(v211));
  v15 = *(_QWORD *)(a3 + 176);
  v177 = v15;
  v192 = v15;
  if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 664931LL);
    return 3221225634LL;
  }
  v211[1] = &v211[4];
  v211[3] = &v211[7];
  LODWORD(v211[0]) = 1572864;
  LODWORD(v211[2]) = 3407872;
  v17 = *(_DWORD *)(a10 + 156);
  v18 = 0;
  if ( (v17 & 1) != 0 )
    v18 = 0x20000;
  v159 = v18;
  result = NtfsCheckValidAttributeAccess(
             a1,
             *(_QWORD *)(a10 + 176),
             v15,
             0LL,
             (PCUNICODE_STRING *)&v188,
             &a8,
             v17,
             &v159,
             &v147);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  if ( v147 )
  {
    v19 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
    if ( (v19 & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 664995LL;
LABEL_29:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v21 = *(_QWORD *)(v13 + 224);
    if ( v21 )
    {
      v22 = *(_WORD *)(v21 + 2);
      if ( (v22 & 0xD) != 0 || (v22 & 0x40) != 0 && (*(_DWORD *)(v21 + 56) & 0x200) != 0 && (v19 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 665011LL;
          goto LABEL_29;
        }
        return 3221225485LL;
      }
    }
  }
  else
  {
    v23 = *(_QWORD *)(v13 + 224);
    if ( v23 )
    {
      if ( *(char *)(v23 + 2) >= 0 )
        LOBYTE(v24) = 0;
      else
        v24 = *(_DWORD *)(v23 + 60);
      if ( (v24 & 1) != 0 )
        v25 = *(_DWORD *)(v23 + 76);
      else
        LOBYTE(v25) = 0;
      if ( (v25 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 665024LL;
          goto LABEL_29;
        }
        return 3221225485LL;
      }
    }
  }
  v26 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v26 + 16) & 0x1000) != 0 && (*(_BYTE *)(v26 + 24) & 1) != 0 && (*(_BYTE *)(v26 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 665036LL);
    return 3221225761LL;
  }
  v27 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v27 + 176) & 0x10000000) != 0
    && (TxfGetCurrentFileInfo(a1, v27, 1, 1, *(_QWORD *)(v13 + 184)) & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1, *(_QWORD *)(v13 + 184));
    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 665057LL);
      return 3221226113LL;
    }
  }
  v29 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v29 + 4) & 0x100) != 0 && a3 != *(_QWORD *)(v15 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v29 + 176) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v29 + 312) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, v175, 0LL) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665087LL);
      return 3221225506LL;
    }
    v14 = v149;
  }
  if ( (*(_DWORD *)(v15 + 24) & 0x40000) != 0 && (*(_WORD *)(a3 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 665101LL);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v30 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v207 = v30;
  v31 = 4;
  if ( !v147 )
    v31 = 2;
  v178 = v31;
  v32 = v30[4];
  if ( (v32 & 0x1000000) != 0 )
  {
    v31 |= 0x1000000u;
    v178 = v31;
  }
  if ( (v30[3] & 4) != 0 )
  {
    v30[5] |= v32 & 0xFEFFFFFF;
    v30[4] &= ~v30[5];
    v31 = 0;
    v178 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD **)(a3 + 168), 0LL, (__int64)Irp, v31, 1, 1, 0);
  v30[5] |= v30[4];
  v33 = v30[5];
  if ( (v33 & 0x2000000) != 0 )
  {
    v34 = v33 | 0x1F01FF;
    v30[5] = v34;
    v30[5] = v34 & 0xFDFFFFFF;
  }
  v30[4] = 0;
  v169 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(a3 + 168));
  v36 = *(_WORD *)(a3 + 624);
  if ( !v36 )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a3 + 168), a3, 0, 0LL, 0LL, (_OWORD *)(a3 + 624));
    v36 = *(_WORD *)(a3 + 624);
  }
  v37 = v175;
  v38 = v36 + *(unsigned __int16 *)v175 + 2;
  if ( a3 == *(_QWORD *)(v15 + 32) )
    v38 = v36 + *(unsigned __int16 *)v175;
  if ( v38 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 665240LL);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 665240LL);
  }
  LOBYTE(v35) = 1;
  TxfSetupTransactionContextForCreate(a1, v13, v35, *(_QWORD *)(a3 + 168));
  if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 665257LL);
    OwnerSecurityDescriptor = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 665258LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665258LL);
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    v39 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL);
    TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
    if ( (v39 & 0x40000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665292LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665292LL);
    }
    v37 = v175;
  }
  *(_DWORD *)(a1 + 396) |= 6u;
  if ( !v147 && *(int *)(v15 + 4) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
  {
    v185 = 80;
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v15 + 4640,
                            *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                            v37,
                            v211,
                            &v211[2],
                            (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) >> 10) & 1,
                            &v185,
                            v212) )
    {
      v155 = 1;
      if ( v212[72] )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v15 + 160), 0);
        *(_DWORD *)(v13 + 156) |= 0x80u;
        *(_DWORD *)(v13 + 196) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v15 + 4432) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v169 + 7), &Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v143 = OwnerSecurityDescriptor;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 665383LL);
      NtfsRaiseStatusInternal(a1, v143, 0, 0, 665383LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 665388LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665388LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v173 = NtfsInitializeQuotaControlBlock(v15, OwnerId);
    NtfsAcquireQuotaControl(a1);
  }
  *(_QWORD *)v168 = NtfsAllocateMftRecord((_QWORD *)a1, v15, 0);
  NtfsPinMftRecord(a1, v15, v168, 1, &Bcb, &v176, (LARGE_INTEGER)&FileOffset);
  HIWORD(v168[1]) = *((_WORD *)v176 + 8);
  if ( !HIWORD(v168[1]) )
    HIWORD(v168[1]) = 1;
  v40 = *(_QWORD *)(a3 + 168);
  v41 = *(volatile signed __int32 **)(v40 + 312);
  if ( !v41 )
    v41 = *(volatile signed __int32 **)(*(_QWORD *)(v40 + 96) + 6224LL);
  v42 = NtfsCreateFcb(
          a1,
          v15,
          v41,
          *(__int64 *)v168,
          (v147 != 0 ? 2 : 0) | (((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36),
          &v183);
  v162 = v42;
  v43 = v14;
  if ( (v183 & 4) != 0 )
    v43 = 1;
  v149 = v43;
  if ( (v183 & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665468LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665468LL);
  }
  if ( (v183 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(a1, v15);
    _InterlockedDecrement((volatile signed __int32 *)(v42 + 28));
    NtfsReleaseFcbTable(a1, v15);
    v149 = 0;
    v162 = 0LL;
    if ( *(int *)(a1 + 16) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665500, 0, (__int64)v168, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A279CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665500LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v168, 0, 665500LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665516, 0, (__int64)v168, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A27ACLL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 12) |= 0x10000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665521LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665521LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v42, 0LL, 4);
  NtfsAcquireFcbTableShared(a1, v15);
  _InterlockedDecrement((volatile signed __int32 *)(v42 + 28));
  NtfsReleaseFcbTable(a1, v15);
  v149 = 0;
  v44 = v162;
  v182 = v162;
  NtfsVerifyFileRecordIsNotInUse(a1, v162, (__int64)v176, (__int64 *)v168, 0);
  NtfsInitializeMftRecord(a1, v15, (__int64)v168, (__int64)v176, Bcb, v147);
  *((_WORD *)v176 + 11) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v44 + 24));
  v161 = 1;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 665590LL);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_355;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v159 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665584LL);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_355;
    }
  }
  v45 = v162;
  v181 = v162;
  v190 = v162 + 96;
  if ( *(_QWORD *)(*(_QWORD *)(v162 + 96) + 104LL) )
  {
    *(_DWORD *)(v162 + 272) = *((_DWORD *)v169 + 3);
    *(_QWORD *)(v45 + 208) = v169;
    v169 = 0LL;
  }
  if ( v173 )
  {
    *(_DWORD *)(v45 + 264) = OwnerId;
    *(_QWORD *)(v45 + 120) = v173;
    v173 = 0LL;
  }
  v46 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v46 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v46, 0LL, 0LL);
    v46 = *(_QWORD *)(a3 + 168);
  }
  v199 = (_BYTE *)(v45 + 232);
  *(_QWORD *)(v45 + 232) = *(_QWORD *)(v46 + 232);
  v47 = *(_QWORD *)(v13 + 224);
  if ( (!v47 || (*(_BYTE *)(v47 + 2) & 0x40) == 0 || (*(_DWORD *)(v47 + 56) & 0x20) == 0) && !v147 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
    v47 = *(_QWORD *)(v13 + 224);
  }
  if ( !v47 )
    goto LABEL_121;
  v48 = *(_WORD *)(v47 + 2);
  if ( (v48 & 1) != 0 )
  {
    v49 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v48 & 0x40) == 0
         || (*(_DWORD *)(v47 + 56) & 0x200) == 0
         || (v49 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v49 + 24) & 0x200) == 0) )
  {
LABEL_121:
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
    LODWORD(v179) = 0;
    goto LABEL_122;
  }
  *(_WORD *)(v49 + 24) |= 0x200u;
  LODWORD(v179) = 1;
LABEL_122:
  v50 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v50 + 16) & 0x8000) == 0 && (*(_BYTE *)(v50 + 2) & 2) == 0 && (dword_1C0090350 & 0x400) == 0 )
  {
    v51 = *(_QWORD *)(v13 + 224);
    if ( v51 && (*(_BYTE *)(v51 + 2) & 0x40) != 0 && (*(_DWORD *)(v51 + 56) & 0x800) != 0 )
      v52 = *(_WORD *)(v50 + 24) & 0x800;
    else
      v52 = (unsigned __int8)*(_WORD *)(a3 + 444);
    if ( v52 )
    {
      v53 = 0;
      v160 = 0;
      if ( (dword_1C0090350 & 0x80u) != 0 && qword_1C0090410 && a8 != 160 && byte_1C0090458 )
      {
        v195 = 0uLL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, &v195);
        if ( *((_QWORD *)&v195 + 1) )
        {
          LOBYTE(v54) = a8 == 160;
          v55 = ((__int64 (__fastcall *)(_QWORD, PIRP, __int64, __int128 *, char *))qword_1C0090410)(
                  *(_QWORD *)(v13 + 176),
                  Irp,
                  v54,
                  &v195,
                  &v160);
          ExFreePoolWithTag(*((PVOID *)&v195 + 1), 0);
          if ( v55 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v55, 665757LL);
            NtfsRaiseStatusInternal(a1, v55, 0, 0, 665757LL);
          }
          v45 = v181;
        }
        v53 = v160;
      }
      if ( v53 )
        *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
      else
        v154 = 1;
    }
  }
  v56 = *(_QWORD *)(v13 + 176);
  v57 = *(_WORD *)(v56 + 24);
  if ( !v154 )
  {
    *(_WORD *)(v56 + 24) = v57 & 0xF7FF;
    v59 = v164;
    goto LABEL_149;
  }
  *(_WORD *)(v56 + 24) = v57 | 0x800;
  v58 = (unsigned __int8)*(_WORD *)(a3 + 444);
  v171 = (unsigned __int8)*(_WORD *)(a3 + 444);
  if ( !(_WORD)v171 )
  {
    v59 = 1;
    v164 = 1;
LABEL_149:
    v171 = v59;
    goto LABEL_150;
  }
  v164 = v58;
LABEL_150:
  v60 = *(_QWORD *)(v13 + 224);
  if ( !v60 || (*(_BYTE *)(v60 + 2) & 0x40) == 0 || (*(_DWORD *)(v60 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(a3 + 168) + 176LL) & 0x2000;
    v60 = *(_QWORD *)(v13 + 224);
  }
  v61 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v170 = v61;
  if ( v60 && (v62 = *(_WORD *)(v60 + 2), (v62 & 0x40) != 0) && (*(_DWORD *)(v60 + 56) & 0x20000) != 0 )
  {
    if ( (v62 & 0x20) != 0 && (*(_DWORD *)(v60 + 40) & 0x20000) != 0 )
    {
      v63 = 1;
      v64 = *(_QWORD *)(a3 + 168);
    }
    else
    {
      v63 = 0;
      v64 = *(_QWORD *)(a3 + 168);
    }
  }
  else
  {
    v64 = *(_QWORD *)(a3 + 168);
    v63 = *(_DWORD *)(v64 + 176) & 0x20000;
  }
  if ( v63 )
  {
    v61 |= *(_DWORD *)(v64 + 176) & 0x20000;
    v170 = v61;
  }
  if ( v60
    && ((v65 = *(_WORD *)(v60 + 2), (v65 & 0x20) != 0) && (*(_DWORD *)(v60 + 40) & 0x180000) != 0
     || (v65 & 0x40) != 0 && (*(_DWORD *)(v60 + 56) & 0x180000) != 0) )
  {
    if ( (v65 & 0x20) != 0 )
    {
      v66 = *(_DWORD *)(v60 + 40);
LABEL_174:
      v61 |= v66 & 0x180000;
      v170 = v61;
    }
  }
  else if ( v147 || (*(_DWORD *)(v64 + 176) & 0x180000) != 0x100000 )
  {
    v66 = *(_DWORD *)(v64 + 176);
    goto LABEL_174;
  }
  if ( v60 && (*(_BYTE *)(v60 + 2) & 0x20) != 0 )
  {
    v61 |= *(_DWORD *)(v60 + 40) & 0x400000;
    v170 = v61;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v60);
    v68 = v153;
    if ( !IsEcpFromUserMode )
      v68 = 1;
    v153 = v68;
  }
  else
  {
    v68 = v153;
  }
  v69 = *(_QWORD *)(v166 + 168);
  v70 = v163 ^ ((unsigned __int16)v163 ^ (unsigned __int16)(*(unsigned __int8 *)(v69 + 37) << 8)) & 0xF00;
  v163 = v70;
  v71 = v147 && (dword_1C009076C & 1) != 0 && (*(_DWORD *)(v69 + 16) & 0x400) != 0;
  v72 = v71 | v70 & 0xFFFFFFFE;
  v163 = v72;
  if ( *(_BYTE *)(v45 + 37) && (*(_DWORD *)(v15 + 9496) & 1) != 0 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 168LL), 0LL, 0);
    v156 = 1;
    if ( (*(_DWORD *)(v15 + 9496) & 1) != 0 && (*(_QWORD *)(v45 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v15 + 10128) )
    {
      v73 = *(unsigned __int16 *)(v15 + 10124);
      if ( _bittest(&v73, *(unsigned __int8 *)(v45 + 37)) )
      {
        if ( *(int *)(v15 + 10120) >= 0 )
          *(_DWORD *)(v15 + 10120) = -1073740624;
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 168LL), 0);
    v156 = 0;
    v72 = v163;
  }
  v74 = *(_QWORD *)(v13 + 224);
  if ( v74 && (*(_BYTE *)(v74 + 2) & 0x10) != 0 )
  {
    v75 = *(_QWORD **)(v74 + 32);
    v186 = v75;
  }
  else
  {
    v75 = v186;
  }
  if ( v74 )
  {
    if ( *(char *)(v74 + 2) >= 0 )
      LOBYTE(v76) = 0;
    else
      v76 = *(_DWORD *)(v74 + 60);
    if ( (v76 & 1) != 0 )
      v77 = *(_DWORD *)(v74 + 76);
    else
      LOBYTE(v77) = 0;
    if ( (v77 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v74 + 80) & 1) != 0 )
      {
        if ( (dword_1C009076C & 1) == 0 )
          goto LABEL_211;
        v78 = v72 | 1;
      }
      else
      {
        v78 = v72 & 0xFFFFFFFE;
      }
      v163 = v78;
    }
  }
LABEL_211:
  v79 = v212;
  v80 = v155;
  if ( !v155 )
    v79 = 0LL;
  LOBYTE(v146) = *(_QWORD *)(v13 + 184) != 0LL;
  ReparseBuffer = v68;
  v81 = v181;
  NtfsInitializeFcbAndStdInfo(a1, v181, v147, 0, v154, v179, v61, &v163, ReparseBuffer, v146, (__int64)v79, v75);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              v81,
                              0LL,
                              0LL,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( !OwnerSecurityDescriptor )
  {
    v82 = *(_QWORD *)(v13 + 224);
    if ( v82 )
    {
      if ( (*(_BYTE *)(v82 + 2) & 0x10) != 0 )
      {
        v83 = v159;
        if ( v75[1] == -1LL )
        {
          v83 = v159 | 0x40;
          v159 |= 0x40u;
        }
        if ( v75[2] == -1LL )
        {
          v83 |= 0x10u;
          v159 = v83;
        }
        if ( v75[3] == -1LL )
          v159 = v83 | 0x20;
        *(_WORD *)(v82 + 4) |= 0x10u;
        v82 = *(_QWORD *)(v13 + 224);
      }
      if ( (*(_BYTE *)(v82 + 2) & 0x20) != 0 )
        *(_WORD *)(v82 + 4) |= 0x20u;
      if ( (v163 & 1) != 0 )
      {
        v84 = *(_QWORD *)(v13 + 224);
        if ( *(char *)(v84 + 2) >= 0 )
          LOBYTE(v85) = 0;
        else
          v85 = *(_DWORD *)(v84 + 60);
        if ( (v85 & 1) != 0 )
          *(_DWORD *)(v84 + 84) |= 1u;
      }
    }
    if ( v147 )
    {
      v86 = v177;
      NtfsCreateIndex(a1, *(_DWORD *)(v177 + 344), *(_BYTE *)(v177 + 340), 0LL, v171, 1, 0);
    }
    else
    {
      if ( (v159 & 2) == 0 )
      {
        v197 = *(int *)(*(_QWORD *)v190 + 352LL);
        NtfsConditionallyUpdateQuota(a1, v81, (__int64)&v197, 0LL, 1);
        memset(v210, 0, 0x58uLL);
        v150 = 1;
        NtfsCreateAttributeWithValue(a1, v81, 128, 0LL, 0LL, 0, v171, 0LL, 0, v210);
        NtfsCleanupAttributeContext(a1, v210);
        v150 = 0;
        *(_QWORD *)(v81 + 160) = 0LL;
        *(_QWORD *)(v81 + 168) = 0LL;
        *(_DWORD *)(v13 + 196) |= 0x200000u;
      }
      v150 = 0;
      v86 = v177;
    }
    Lcb = NtfsCreateLcb(a1, v166, v81, v175, 0, 0LL);
    v179 = (__int64)Lcb;
    v165 = Lcb;
    v88 = *(_DWORD *)(v13 + 156) & 0x40;
    if ( a8 == 160 )
    {
      v89 = v159;
      if ( v88 )
      {
        v89 = v159 | 8;
        v90 = 0;
      }
      else
      {
        v90 = *v187 - *(_WORD *)v175;
      }
      v91 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(v13 + 176),
              v86,
              (__int64)Lcb,
              v81,
              v90,
              (__int64)&NtfsFileNameIndex,
              160,
              2,
              3,
              1,
              v89,
              0LL,
              (__int64 *)(v13 + 104),
              v13,
              (__int64 *)(v13 + 112));
    }
    else
    {
      v93 = v88 ? 0 : *v187 - *(_WORD *)v175;
      v91 = NtfsOpenNewAttr(a1, (__int64)Irp, (__int64)Lcb, v81, v93, v188, a8, 1, v159, (char *)&v148, v13);
    }
    OwnerSecurityDescriptor = v91;
    if ( v91 >= 0 )
    {
      v94 = *(_QWORD *)(v13 + 224);
      if ( v94 && (*(_BYTE *)(v94 + 2) & 0x40) != 0 )
      {
        *(_DWORD *)(v94 + 56) &= 0xFFA54048;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
      }
      v95 = *(_QWORD *)(v13 + 104);
      v157 = (_QWORD *)v95;
      if ( !v147 )
      {
        if ( (*(_DWORD *)(v95 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, v95, 0LL, v92);
        v96 = *(_QWORD *)(v13 + 176);
        if ( (*(_DWORD *)(v96 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v96 + 48) + 80LL) |= 0x40u;
        if ( (*(_DWORD *)(v95 + 184) & 0x10) != 0 )
        {
          *(_QWORD *)(v81 + 160) = *(_QWORD *)(v95 + 456);
          *(_QWORD *)(v81 + 168) = *(_QWORD *)(v95 + 32);
        }
      }
      if ( *(_QWORD *)(a1 + 360) )
      {
        v205 = 24;
        v206 = &v213;
      }
      v97 = v166;
      if ( *(int *)(*(_QWORD *)(v166 + 168) + 176LL) >= 0 )
        goto LABEL_263;
      if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v175, 0LL) >= 0 )
      {
        v97 = v166;
        if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
        {
LABEL_263:
          v98 = v211;
          if ( !v80 )
            v98 = 0LL;
          v99 = v204;
          if ( !*(_QWORD *)(a1 + 360) )
            v99 = 0LL;
          v100 = v212[73];
          if ( !v80 )
            v100 = 0;
          NtfsAddLink(
            a1,
            (unsigned __int8)~*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) >> 7,
            v100,
            v97,
            v81,
            v180,
            (__int64)&v148,
            v158,
            (__int64)(Lcb + 19),
            (__int64)v99,
            (__int64)v98,
            *v191);
          if ( *(_QWORD *)(a1 + 360) )
          {
            v101 = (*(_DWORD *)(v13 + 156) & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(v166 + 168) + 16LL) & 0x400) == 0;
            v102 = v211;
            if ( !v80 )
              v102 = 0LL;
            TxfNewFileCreate(
              a1,
              v166,
              v180,
              (unsigned __int8)v158[0],
              (__int64)v102,
              (__int64)v204,
              v101,
              v95,
              (__int64)&v148);
          }
          else
          {
            v111 = *(_QWORD *)(v81 + 312);
            if ( v111 != *(_QWORD *)(*(_QWORD *)(v111 + 16) + 6224LL) )
              TxfAddTxfDataAttribute(a1, v111, v81, (unsigned int)&v148, 0, 0, 0LL);
          }
          *(_BYTE *)(Lcb[24] + 65LL) = v158[0];
          v103 = v158[0];
          *(_BYTE *)(v180 + 65) = v158[0];
          if ( v103 == 2 )
          {
            RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 9), (PCUNICODE_STRING)(Lcb + 9), 0);
            v104 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
            RtlUpcaseUnicodeString(v104, v104, 0);
          }
          *(_DWORD *)(v81 + 184) = 0;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 666332LL);
          v105 = v162;
          *(_DWORD *)(v162 + 4) &= ~0x10u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 666335LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
          if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
          v106 = v162;
          NtfsAssignSecurity(
            a1,
            *(_QWORD *)(v166 + 168),
            (__int64)Irp,
            v162,
            (LARGE_INTEGER *)v176,
            Bcb,
            FileOffset.QuadPart,
            &v148);
          v15 = v177;
          if ( !v148 )
          {
            v107 = NtfsWriteLog(
                     a1,
                     *(_QWORD *)(v177 + 48),
                     Bcb,
                     2,
                     (__int64 *)v176,
                     *((_DWORD *)v176 + 6),
                     0,
                     0LL,
                     0,
                     FileOffset.QuadPart,
                     0,
                     0,
                     *(_DWORD *)(v177 + 352));
            *((LARGE_INTEGER *)v176 + 1) = v107;
            v148 = 1;
          }
          v108 = *(_QWORD *)(v13 + 224);
          if ( v108 && (*(_BYTE *)(v108 + 2) & 2) != 0 )
          {
            v109 = (__int64)v157;
            OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                        a1,
                                        0LL,
                                        0LL,
                                        0,
                                        *(unsigned __int16 *)(v108 + 6),
                                        *(PREPARSE_DATA_BUFFER *)(v108 + 8));
            v110 = *(_QWORD *)(v13 + 224);
            if ( OwnerSecurityDescriptor < 0 )
            {
              if ( (*(_WORD *)(v110 + 2) & 0x100) == 0 )
              {
                v144 = OwnerSecurityDescriptor;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 666410LL);
                NtfsRaiseStatusInternal(a1, v144, 0, 0, 666410LL);
              }
            }
            else
            {
              *(_WORD *)(v110 + 4) |= 2u;
              *(_DWORD *)(v13 + 196) |= 0x100000u;
            }
          }
          else
          {
            v109 = (__int64)v157;
          }
          v112 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
          if ( v112 )
            NtfsAddEa(a1, v15, v106, v112, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
          v113 = *(_QWORD *)(v13 + 224);
          if ( !v113 || (*(_WORD *)(v113 + 2) & 0x200) == 0 )
            NtfsUpdateFcbTimestamps(*(_QWORD *)(v166 + 168), -1610612720);
          if ( (*(_DWORD *)(v105 + 4) & 4) != 0 )
          {
            v114 = *(__int64 *)(v109 + 24) >> *(_DWORD *)(*(_QWORD *)(v109 + 176) + 480LL);
            v208 = v114;
            NtfsPreloadAllocationInternal(a1, v109, 0, 0LL, v114, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v109 + 384, &v198, &v209) || v198 + 1 != v114 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666468, 0, v106 + 8, v106, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2B64LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 666468LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v106 + 8, v162, 666468LL);
            }
            v115 = Irp;
            NtfsPrepareForCriticalIo(a1, Irp, v109, 0LL, *(_QWORD *)(v15 + 7704), 3);
          }
          else
          {
            v115 = Irp;
          }
          v116 = v166;
          OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v166 + 88), v115, 0x10u, 0LL, 0LL, 0LL);
          if ( OwnerSecurityDescriptor >= 0 )
          {
            *(_QWORD *)(v13 + 96) = v106;
            NtfsEncryptionCreateCallback(
              a1,
              (__int64)v115,
              *(_QWORD *)(v13 + 104),
              *(_QWORD *)(v13 + 112),
              *(_QWORD *)(v116 + 168),
              v13,
              1);
            *(_QWORD *)(v13 + 96) = 0LL;
            if ( *v199 && (int)NtfsSetDesiredStorageClass(a1, v106, (__int64)v199) >= 0 )
              *(_DWORD *)(v13 + 196) |= 0x1000000u;
            v117 = *(_QWORD *)(v13 + 224);
            if ( v117 && (*(_WORD *)(v117 + 2) & 0x1000) != 0 )
            {
              v118 = (__int64)v165;
              NtfsUpdateDuplicateInfo(a1, v106, (__int64)v165, v116);
              *(_DWORD *)(v13 + 196) |= 0x80000000;
            }
            else
            {
              v118 = (__int64)v165;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
            v119 = *(_QWORD *)(v13 + 224);
            if ( v119 && *(int *)(v13 + 196) < 0 )
              *(_WORD *)(v119 + 4) |= 0x800u;
            v120 = *(_WORD **)(v13 + 104);
            if ( *v120 == 1795 && !v120[312] && *(_WORD *)(v116 + 624) )
              NtfsUpdateNormalizedName(a1, 0);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            v121 = *(__int16 **)(v13 + 224);
            if ( v121 )
            {
              if ( (v121[1] & 0x10) != 0 )
              {
                **((_QWORD **)v121 + 4) = *(_QWORD *)(v106 + 128);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v106 + 152);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v106 + 136);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v106 + 144);
                *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
                v121 = *(__int16 **)(v13 + 224);
              }
              v122 = *v121;
              if ( (unsigned __int16)*v121 >= 0x2Cu )
              {
                *((_DWORD *)v121 + 10) = *(_DWORD *)(v106 + 176);
                *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
                v121 = *(__int16 **)(v13 + 224);
                v122 = *v121;
              }
              if ( v122 >= 0x38u )
              {
                *((_QWORD *)v121 + 6) = *(_QWORD *)(v106 + 280);
                *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x1000u;
              }
            }
            if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
            {
              v123 = *(_QWORD *)(v13 + 224);
              if ( !v123 || (*(_WORD *)(v123 + 2) & 0x400) == 0 )
                NtfsReportDirNotify(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
                  *(_QWORD *)v190,
                  *(_QWORD *)(v13 + 112) + 16,
                  *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
                  0LL,
                  (v147 != 0) + 1,
                  1,
                  *(_QWORD *)(v116 + 168),
                  0LL);
            }
            if ( *(int *)(v13 + 196) < 0 )
            {
              *(_DWORD *)(v181 + 184) = 0;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 666727LL);
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
              if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
              v118 = (__int64)v165;
            }
            if ( *(_DWORD *)(v13 + 76)
              && (*(_DWORD *)(v13 + 156) & 0x201000) == 0
              && (v159 & 0x20000) == 0
              && (*(_BYTE *)(*(_QWORD *)(v179 + 192) + 65LL) & 3) != 2
              && !*(_QWORD *)(a1 + 360) )
            {
              if ( (*(_BYTE *)(v118 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v118 + 48) + 96LL) + 4888LL),
                  *(_DWORD *)(v118 + 184),
                  v118);
                *(_DWORD *)(v118 + 184) = 0;
                if ( (*(_DWORD *)(v118 + 4) & 0x20) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v118 + 4), 0xFFFFFFDF);
                v118 = (__int64)v165;
              }
              NtfsInsertPrefixHashEntry(
                (unsigned int *)(v15 + 4888),
                v118,
                *(_DWORD *)(v13 + 76),
                *(_DWORD *)(v13 + 72));
            }
            if ( !*(_QWORD *)(v13 + 184) )
              NtfsInsertPrefix(v118, *(_DWORD *)(v13 + 156));
            *((_QWORD *)Irp + 7) = 2LL;
          }
          goto LABEL_354;
        }
        if ( !_InterlockedCompareExchange(
                (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v166 + 168) + 312LL) + 132LL),
                4,
                4) )
        {
          Lcb = v165;
          v179 = (__int64)v165;
          v81 = v162;
          v181 = v162;
          v80 = v155;
          v95 = (__int64)v157;
          goto LABEL_263;
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 666237LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666237LL);
    }
  }
  v15 = v177;
LABEL_354:
  v44 = v182;
LABEL_355:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v44 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 160) + 168LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( (_QWORD *)v211[3] != &v211[7] )
    ExFreePoolWithTag((PVOID)v211[3], 0);
  if ( v169 )
    NtfsDereferenceSharedSecurity(&v169);
  if ( OwnerSecurityDescriptor < 0 )
  {
    v124 = (PVOID *)v191;
    if ( *v191 )
    {
      NtfsCleanupIndexContext(a1, *v191);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v124);
      *v124 = 0LL;
    }
    v125 = *(_QWORD *)(v13 + 104);
    if ( v125 && *(_QWORD *)(v13 + 112) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v162, v125, v13 + 112);
    if ( v173 )
      NtfsDereferenceQuotaControlBlock(v15, &v173, 0LL);
    v126 = v162;
    if ( v162 )
    {
      *(_DWORD *)(v162 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      *(_DWORD *)(v126 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(a1, *(_QWORD *)(a1 + 64));
      *(_DWORD *)(a1 + 12) |= 0x20u;
      NextChildScb = NtfsGetNextChildScb(v126, 0LL, 1);
      v157 = NextChildScb;
      if ( NextChildScb )
      {
        while ( 1 )
        {
          if ( *((_BYTE *)NextChildScb + 444) || (NextChildScb[62] & 1) != 0 )
            NextChildScb[56] = 0LL;
          NextChildScb[3] = 0LL;
          v128 = (int *)(NextChildScb + 23);
          v129 = *((_DWORD *)NextChildScb + 46);
          if ( (v129 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
          {
            v130 = NextChildScb + 56;
            v131 = 0LL;
            if ( (__int64)NextChildScb[56] <= 0 )
              v131 = NextChildScb[56];
            v132 = NextChildScb + 5;
            if ( v131 > NextChildScb[5] )
              break;
          }
LABEL_399:
          NextChildScb[4] = 0LL;
          if ( (*v128 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666941LL);
            NextChildScb = v157;
          }
          if ( (*v128 & 0x20000) == 0 )
            goto LABEL_423;
          v137 = NextChildScb + 56;
          v138 = NextChildScb[56];
          if ( v138 < 0 )
          {
            v139 = (*v128 & 0x200) == 0;
            goto LABEL_418;
          }
          if ( (__int64)NextChildScb[5] <= 0 || *(_QWORD *)(NextChildScb[34] + 16LL) && v138 <= 0 )
            goto LABEL_423;
          if ( (*v128 & 0x200) != 0 )
          {
            v139 = v138 == 0;
LABEL_418:
            if ( !v139 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666941LL);
              NextChildScb = v157;
            }
          }
          *v137 = 0LL;
LABEL_423:
          NextChildScb[5] = 0LL;
          *((_DWORD *)NextChildScb + 124) |= 0x40u;
          NextChildScb = NtfsGetNextChildScb(v162, (__int64)NextChildScb, 1);
          v157 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_424;
        }
        if ( (v129 & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666940LL);
          NextChildScb = v157;
        }
        v133 = *v128;
        if ( (*v128 & 0x20000) != 0 )
        {
          v134 = *v130;
          if ( *v130 < v131 )
          {
            v135 = (*v128 & 0x200) == 0;
            goto LABEL_408;
          }
          if ( *v132 > v131 )
          {
            if ( *(_QWORD *)(NextChildScb[34] + 16LL) && v131 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v136 = (v131 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v136 < v134 )
              {
                if ( (v133 & 0x200) != 0 && v134 != v136 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666940LL);
                  NextChildScb = v157;
                }
                *v130 = v136;
              }
              goto LABEL_398;
            }
            if ( (v133 & 0x200) == 0 )
              goto LABEL_412;
            v135 = v134 == v131;
LABEL_408:
            if ( !v135 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666940LL);
              NextChildScb = v157;
            }
LABEL_412:
            *v130 = v131;
          }
        }
LABEL_398:
        *v132 = v131;
        goto LABEL_399;
      }
LABEL_424:
      *(_QWORD *)(v13 + 104) = 0LL;
      v140 = v166;
      _InterlockedIncrement((volatile signed __int32 *)(v166 + 192));
      NtfsTeardownStructures(a1, v162, 0LL, v148, v151);
      if ( v151[0] )
      {
        v162 = 0LL;
        v165 = 0LL;
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967293LL, 666985LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v140 + 192));
    }
  }
  v141 = v162;
  if ( v162 && v165 )
  {
    *v200 = v165;
    *(_QWORD *)(v13 + 96) = v141;
  }
  v142 = OwnerSecurityDescriptor;
  if ( NtfsStatusDebugFlags && OwnerSecurityDescriptor )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OwnerSecurityDescriptor, 667031LL);
  return v142;
}
