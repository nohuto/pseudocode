/*
 * XREFs of NtfsCreateNewFile @ 0x1C00E74B0
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002FF0 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C000D03C (NtfsConditionallyUpdateQuota.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0013234 (NtfsDereferenceSharedSecurity.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsSetDesiredStorageClass @ 0x1C002A638 (NtfsSetDesiredStorageClass.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002F2B0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsAcquireSharedStorageReserveTable @ 0x1C002F2D8 (NtfsAcquireSharedStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsAccessCheck @ 0x1C00CF180 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00D3E0C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsAddEa @ 0x1C00D7488 (NtfsAddEa.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddLink @ 0x1C00E6EA4 (NtfsAddLink.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00E7148 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsReleaseFcbTable @ 0x1C00E9DE4 (NtfsReleaseFcbTable.c)
 *     NtfsInitializeMftRecord @ 0x1C00E9E08 (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00E9F88 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00E9FC0 (NtfsAcquireFcbTableShared.c)
 *     NtfsPinMftRecord @ 0x1C00E9FE4 (NtfsPinMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00EA3BC (NtfsAllocateMftRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0106934 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     TxfAddTxfDataAttribute @ 0x1C010BA88 (TxfAddTxfDataAttribute.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0122DD0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C01248B0 (NtfsCheckValidAttributeAccess.c)
 *     TxfGetCurrentFileInfo @ 0x1C0125A54 (TxfGetCurrentFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateNormalizedName @ 0x1C0134150 (NtfsUpdateNormalizedName.c)
 *     NtfsInsertPrefix @ 0x1C0138B2C (NtfsInsertPrefix.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C013F0D8 (NtfsInsertPrefixHashEntry.c)
 *     NtfsCreateIndex @ 0x1C0144C38 (NtfsCreateIndex.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C0144EBC (TxfSetupTransactionContextForCreate.c)
 *     NtfsAssignSecurity @ 0x1C0145714 (NtfsAssignSecurity.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     TxfNewFileCreate @ 0x1C0159F50 (TxfNewFileCreate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C015A5B4 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsGetOwnerId @ 0x1C016E260 (NtfsGetOwnerId.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017FEB8 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020EB08 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0210260 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0210C1C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0218FE0 (NtfsPostAsyncRepairRequest.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C023648C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        _WORD *a6,
        _WORD *a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v13; // r14
  char v14; // di
  __int64 v15; // r12
  __int64 result; // rax
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  __int16 v20; // dx
  __int64 v21; // r8
  __int64 v22; // rax
  __int16 v23; // cx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned int CurrentFileInfo; // eax
  __int64 v30; // rcx
  _DWORD *v31; // rbx
  int v32; // ecx
  int v33; // edx
  int v34; // eax
  int v35; // eax
  __int64 v36; // r8
  unsigned __int16 v37; // ax
  _WORD *v38; // rbx
  unsigned int v39; // ecx
  int v40; // ebx
  int v41; // r9d
  __int64 v42; // rax
  volatile signed __int32 *v43; // r8
  __int64 v44; // rbx
  char v45; // cl
  __int64 v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int16 v50; // ax
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rdx
  int v55; // eax
  char v56; // al
  __int64 v57; // r8
  int v58; // ebx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int16 v61; // ax
  int v62; // edi
  __int16 v63; // dx
  int v64; // eax
  __int64 v65; // rdx
  __int16 v66; // r9
  int v67; // eax
  BOOLEAN IsEcpFromUserMode; // al
  char v69; // r15
  __int64 v70; // rcx
  int v71; // edx
  unsigned int v72; // eax
  __int64 v73; // rdx
  int v74; // eax
  __int64 v75; // rdx
  _QWORD *v76; // rbx
  int v77; // ecx
  int v78; // ecx
  unsigned int v79; // eax
  _QWORD *v80; // rcx
  char v81; // r12
  __int64 v82; // r15
  __int64 v83; // rcx
  int v84; // eax
  __int64 v85; // rcx
  int v86; // eax
  __int64 v87; // rbx
  __int64 Lcb; // rdi
  int v89; // r8d
  __int16 v90; // dx
  int v91; // eax
  __int16 v92; // cx
  __int64 v93; // rcx
  __int64 v94; // rbx
  __int64 v95; // rcx
  __int64 v96; // r11
  _WORD *v97; // r8
  __int64 *v98; // r9
  char v99; // r10
  BOOL v100; // ecx
  _QWORD *v101; // rax
  unsigned __int8 v102; // al
  UNICODE_STRING *v103; // rdx
  __int64 v104; // rbx
  __int64 v105; // rdi
  LARGE_INTEGER v106; // rax
  __int64 v107; // rdx
  __int64 v108; // r15
  __int64 v109; // rax
  __int64 v110; // rdx
  _FILE_FULL_EA_INFORMATION *v111; // r9
  __int64 v112; // rax
  __int64 v113; // rbx
  _IRP *v114; // rbx
  __int64 v115; // r15
  __int64 v116; // rax
  __int64 v117; // rbx
  __int64 v118; // rax
  _WORD *v119; // r8
  __int64 v120; // rdx
  __int16 *v121; // rdx
  unsigned __int16 v122; // ax
  __int64 v123; // rax
  int v124; // r9d
  PVOID *v125; // rbx
  __int64 v126; // r9
  __int64 v127; // rbx
  __int64 v128; // rbx
  int *v129; // r12
  int v130; // eax
  __int64 *v131; // rbx
  __int64 v132; // rdi
  int v133; // r8d
  signed __int64 v134; // rdx
  signed __int64 v135; // r15
  __int64 v136; // rdi
  __int64 v137; // rcx
  bool v138; // zf
  __int64 v139; // rbx
  __int64 v140; // rbx
  __int64 v141; // rbx
  unsigned int v142; // ebx
  int v143; // ebx
  int v144; // ebx
  LARGE_INTEGER FileOffset; // [rsp+30h] [rbp-358h]
  ULONG BufferLength[2]; // [rsp+38h] [rbp-350h]
  char ReparseBuffer; // [rsp+40h] [rbp-348h]
  int v148; // [rsp+48h] [rbp-340h]
  unsigned __int8 v149; // [rsp+80h] [rbp-308h] BYREF
  char v150; // [rsp+81h] [rbp-307h] BYREF
  char v151; // [rsp+82h] [rbp-306h]
  char v152; // [rsp+83h] [rbp-305h]
  char v153; // [rsp+84h] [rbp-304h]
  char v154[3]; // [rsp+85h] [rbp-303h] BYREF
  int OwnerSecurityDescriptor; // [rsp+88h] [rbp-300h]
  char v156; // [rsp+8Ch] [rbp-2FCh]
  char v157; // [rsp+8Dh] [rbp-2FBh]
  char v158[2]; // [rsp+8Eh] [rbp-2FAh] BYREF
  int v159; // [rsp+90h] [rbp-2F8h] BYREF
  int v160[2]; // [rsp+98h] [rbp-2F0h]
  char v161; // [rsp+A0h] [rbp-2E8h] BYREF
  char v162; // [rsp+A1h] [rbp-2E7h]
  unsigned int v163; // [rsp+A4h] [rbp-2E4h] BYREF
  __int64 v164; // [rsp+A8h] [rbp-2E0h]
  unsigned __int16 v165; // [rsp+B0h] [rbp-2D8h]
  __int64 v166; // [rsp+B8h] [rbp-2D0h]
  __int64 v167; // [rsp+C0h] [rbp-2C8h]
  int v168[2]; // [rsp+C8h] [rbp-2C0h] BYREF
  PIRP Irp; // [rsp+D0h] [rbp-2B8h]
  int v170; // [rsp+D8h] [rbp-2B0h]
  int v171; // [rsp+DCh] [rbp-2ACh]
  volatile signed __int32 *v172; // [rsp+E0h] [rbp-2A8h] BYREF
  PVOID Bcb; // [rsp+E8h] [rbp-2A0h] BYREF
  __int64 v174; // [rsp+F0h] [rbp-298h] BYREF
  BOOLEAN OwnerDefaulted[7]; // [rsp+F9h] [rbp-28Fh] BYREF
  _WORD *v176; // [rsp+100h] [rbp-288h]
  PVOID v177; // [rsp+108h] [rbp-280h] BYREF
  __int64 v178; // [rsp+110h] [rbp-278h]
  int v179; // [rsp+118h] [rbp-270h]
  int v180; // [rsp+11Ch] [rbp-26Ch]
  __int64 v181; // [rsp+120h] [rbp-268h]
  __int64 v182; // [rsp+128h] [rbp-260h]
  __int64 v183; // [rsp+130h] [rbp-258h]
  __int64 v184; // [rsp+138h] [rbp-250h]
  int v185; // [rsp+140h] [rbp-248h] BYREF
  unsigned int OwnerId; // [rsp+144h] [rbp-244h]
  int v187; // [rsp+148h] [rbp-240h] BYREF
  _QWORD *v188; // [rsp+150h] [rbp-238h]
  _WORD *v189; // [rsp+158h] [rbp-230h]
  _WORD *v190; // [rsp+160h] [rbp-228h] BYREF
  LARGE_INTEGER v191; // [rsp+168h] [rbp-220h] BYREF
  __int64 v192; // [rsp+170h] [rbp-218h]
  __int64 *v193; // [rsp+178h] [rbp-210h]
  __int64 v194; // [rsp+180h] [rbp-208h]
  __int64 v195; // [rsp+188h] [rbp-200h]
  __int64 v196; // [rsp+190h] [rbp-1F8h]
  __int128 v197; // [rsp+198h] [rbp-1F0h] BYREF
  __int64 v198; // [rsp+1A8h] [rbp-1E0h] BYREF
  char *v199; // [rsp+1B0h] [rbp-1D8h]
  PSID Owner; // [rsp+1B8h] [rbp-1D0h] BYREF
  __int64 v201; // [rsp+1C0h] [rbp-1C8h] BYREF
  LONGLONG v202; // [rsp+1C8h] [rbp-1C0h] BYREF
  _BYTE *v203; // [rsp+1D0h] [rbp-1B8h]
  __int64 *v204; // [rsp+1D8h] [rbp-1B0h]
  __int64 v205; // [rsp+1E0h] [rbp-1A8h]
  __int64 v206; // [rsp+1E8h] [rbp-1A0h]
  __int64 v207; // [rsp+1F0h] [rbp-198h]
  _DWORD *v208; // [rsp+1F8h] [rbp-190h]
  __int64 v209; // [rsp+200h] [rbp-188h]
  LONGLONG v210; // [rsp+208h] [rbp-180h] BYREF
  PVOID v211[12]; // [rsp+210h] [rbp-178h] BYREF
  _QWORD v212[14]; // [rsp+270h] [rbp-118h] BYREF
  _QWORD v213[10]; // [rsp+2E0h] [rbp-A8h] BYREF
  char v214; // [rsp+330h] [rbp-58h] BYREF

  v182 = a4;
  v166 = a3;
  Irp = a2;
  v13 = a10;
  v195 = a1;
  v206 = a3;
  v189 = a5;
  v176 = a6;
  v190 = a7;
  v193 = a9;
  v205 = (__int64)a9;
  v196 = a10;
  v204 = a11;
  v207 = (__int64)a11;
  v159 = 0;
  Bcb = 0LL;
  *(_QWORD *)v168 = 0LL;
  v167 = 0LL;
  v164 = 0LL;
  v174 = 0LL;
  v172 = 0LL;
  v198 = 0LL;
  v199 = 0LL;
  v165 = 0;
  v163 = 0;
  v154[0] = 0;
  v162 = 0;
  v153 = 0;
  v150 = 0;
  v157 = 0;
  v14 = 0;
  v152 = 0;
  v156 = 0;
  v151 = 0;
  v188 = 0LL;
  memset(v212, 0, sizeof(v212));
  memset(v213, 0, sizeof(v213));
  memset(v211, 0, 0x58uLL);
  v15 = *(_QWORD *)(a3 + 176);
  v178 = v15;
  v194 = v15;
  if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 664898LL);
    return 3221225634LL;
  }
  v17 = *(_DWORD *)(a3 + 496);
  if ( (v17 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 664912LL);
    return 3221225865LL;
  }
  if ( (v17 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 664917LL);
    return 3221226094LL;
  }
  v212[1] = &v212[4];
  v212[3] = &v212[7];
  LODWORD(v212[0]) = 1572864;
  LODWORD(v212[2]) = 3407872;
  v18 = *(_DWORD *)(a10 + 156);
  v19 = 0;
  if ( (v18 & 1) != 0 )
    v19 = 0x20000;
  v159 = v19;
  result = NtfsCheckValidAttributeAccess(
             a1,
             *(_QWORD *)(a10 + 176),
             v15,
             0,
             (__int64)&v190,
             (__int64)&a8,
             v18,
             (__int64)&v159,
             (__int64)&v149);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  if ( v149 )
  {
    v20 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
    if ( (v20 & 0x100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v21 = 664981LL;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v21);
      return 3221225485LL;
    }
    v22 = *(_QWORD *)(v13 + 224);
    if ( v22 )
    {
      v23 = *(_WORD *)(v22 + 2);
      if ( (v23 & 0xD) != 0 || (v23 & 0x40) != 0 && (*(_DWORD *)(v22 + 56) & 0x200) != 0 && (v20 & 0x200) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v21 = 664997LL;
        goto LABEL_20;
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
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v21 = 665010LL;
        goto LABEL_20;
      }
    }
  }
  v27 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v27 + 16) & 0x1000) != 0 && (*(_BYTE *)(v27 + 24) & 1) != 0 && (*(_BYTE *)(v27 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 665022LL);
    return 3221225761LL;
  }
  v28 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v28 + 176) & 0x10000000) != 0
    && (TxfGetCurrentFileInfo(a1, v28, 1, 1, *(_QWORD *)(v13 + 184)) & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1, *(_QWORD *)(v13 + 184));
    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 665043LL);
      return 3221226113LL;
    }
  }
  v30 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v30 + 4) & 0x100) != 0 && a3 != *(_QWORD *)(v15 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v30 + 176) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v30 + 312) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, v176, 0LL) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665073LL);
      return 3221225506LL;
    }
    v14 = v152;
  }
  if ( (*(_DWORD *)(v15 + 24) & 0x40000) != 0 && (*(_WORD *)(a3 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 665087LL);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v31 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v208 = v31;
  v32 = 4;
  if ( !v149 )
    v32 = 2;
  v179 = v32;
  v33 = v31[4];
  if ( (v33 & 0x1000000) != 0 )
  {
    v32 |= 0x1000000u;
    v179 = v32;
  }
  if ( (v31[3] & 4) != 0 )
  {
    v31[5] |= v33 & 0xFEFFFFFF;
    v31[4] &= ~v31[5];
    v32 = 0;
    v179 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD **)(a3 + 168), 0LL, (__int64)Irp, v32, 1, 1, 0);
  v31[5] |= v31[4];
  v34 = v31[5];
  if ( (v34 & 0x2000000) != 0 )
  {
    v35 = v34 | 0x1F01FF;
    v31[5] = v35;
    v31[5] = v35 & 0xFDFFFFFF;
  }
  v31[4] = 0;
  v172 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(a3 + 168));
  v37 = *(_WORD *)(a3 + 624);
  if ( !v37 )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a3 + 168), a3, 0, 0LL, 0LL, (_OWORD *)(a3 + 624));
    v37 = *(_WORD *)(a3 + 624);
  }
  v38 = v176;
  v39 = (unsigned __int16)*v176 + v37 + 2;
  if ( a3 == *(_QWORD *)(v15 + 32) )
    v39 = (unsigned __int16)*v176 + v37;
  if ( v39 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 665226LL);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 665226LL);
  }
  LOBYTE(v36) = 1;
  TxfSetupTransactionContextForCreate(a1, v13, v36, *(_QWORD *)(a3 + 168));
  if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 665243LL);
    OwnerSecurityDescriptor = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 665244LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665244LL);
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    v40 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL);
    TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
    if ( (v40 & 0x40000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665278LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665278LL);
    }
    v38 = v176;
  }
  *(_DWORD *)(a1 + 428) |= 6u;
  if ( !v149 && *(int *)(v15 + 4) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
  {
    v187 = 80;
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v15 + 4656,
                            *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                            v38,
                            v212,
                            &v212[2],
                            (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) >> 10) & 1,
                            &v187,
                            v213) )
    {
      v157 = 1;
      if ( LOBYTE(v213[9]) )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v15 + 160), 0);
        *(_DWORD *)(v13 + 156) |= 0x80u;
        *(_DWORD *)(v13 + 196) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v15 + 4440) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v172 + 7), &Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v143 = OwnerSecurityDescriptor;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 665369LL);
      NtfsRaiseStatusInternal(a1, v143, 0, 0, 665369LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 665374LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665374LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v174 = NtfsInitializeQuotaControlBlock(v15, OwnerId);
    NtfsAcquireQuotaControl(a1);
  }
  *(_QWORD *)v168 = NtfsAllocateMftRecord(a1, v15);
  LOBYTE(v41) = 1;
  NtfsPinMftRecord(a1, v15, (int)v168, v41, &Bcb, &v177, (LARGE_INTEGER)&v191);
  HIWORD(v168[1]) = *((_WORD *)v177 + 8);
  if ( !HIWORD(v168[1]) )
    HIWORD(v168[1]) = 1;
  v42 = *(_QWORD *)(a3 + 168);
  v43 = *(volatile signed __int32 **)(v42 + 312);
  if ( !v43 )
    v43 = *(volatile signed __int32 **)(*(_QWORD *)(v42 + 96) + 6224LL);
  v44 = NtfsCreateFcb(
          a1,
          v15,
          v43,
          *(__int64 *)v168,
          (v149 != 0 ? 2 : 0) | (((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36),
          &v185);
  v164 = v44;
  v45 = v14;
  if ( (v185 & 4) != 0 )
    v45 = 1;
  v152 = v45;
  if ( (v185 & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665454LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665454LL);
  }
  if ( (v185 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(a1, v15);
    _InterlockedDecrement((volatile signed __int32 *)(v44 + 28));
    NtfsReleaseFcbTable(a1, v15);
    v152 = 0;
    v164 = 0LL;
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665486, 0, (__int64)v168, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A278ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665486LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v168, 0, 665486LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665502, 0, (__int64)v168, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A279ELL);
    NtfsPostAsyncRepairRequest(a1, 3221225730LL);
    *(_DWORD *)(a1 + 16) |= 0x10000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665507LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665507LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v44, 0LL, 4);
  NtfsAcquireFcbTableShared(a1, v15);
  _InterlockedDecrement((volatile signed __int32 *)(v44 + 28));
  NtfsReleaseFcbTable(a1, v15);
  v152 = 0;
  v46 = v164;
  v184 = v164;
  NtfsVerifyFileRecordIsNotInUse(a1, v164, (_DWORD)v177, (unsigned int)v168, 0);
  NtfsInitializeMftRecord(a1, v15, (unsigned int)v168, (_DWORD)v177, (__int64)Bcb, v149);
  *((_WORD *)v177 + 11) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v46 + 24));
  v162 = 1;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 665576LL);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_363;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v159 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665570LL);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_363;
    }
  }
  v47 = v164;
  v183 = v164;
  v192 = v164 + 96;
  if ( *(_QWORD *)(*(_QWORD *)(v164 + 96) + 104LL) )
  {
    *(_DWORD *)(v164 + 272) = *((_DWORD *)v172 + 3);
    *(_QWORD *)(v47 + 208) = v172;
    v172 = 0LL;
  }
  if ( v174 )
  {
    *(_DWORD *)(v47 + 256) = OwnerId;
    *(_QWORD *)(v47 + 120) = v174;
    v174 = 0LL;
  }
  v48 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v48 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v48, 0LL, 0LL);
    v48 = *(_QWORD *)(a3 + 168);
  }
  v203 = (_BYTE *)(v47 + 224);
  *(_QWORD *)(v47 + 224) = *(_QWORD *)(v48 + 224);
  v49 = *(_QWORD *)(v13 + 224);
  if ( (!v49 || (*(_BYTE *)(v49 + 2) & 0x40) == 0 || (*(_DWORD *)(v49 + 56) & 0x20) == 0) && !v149 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
    v49 = *(_QWORD *)(v13 + 224);
  }
  if ( !v49 )
    goto LABEL_129;
  v50 = *(_WORD *)(v49 + 2);
  if ( (v50 & 1) != 0 )
  {
    v51 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v50 & 0x40) == 0
         || (*(_DWORD *)(v49 + 56) & 0x200) == 0
         || (v51 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v51 + 24) & 0x200) == 0) )
  {
LABEL_129:
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
    v180 = 0;
    goto LABEL_130;
  }
  *(_WORD *)(v51 + 24) |= 0x200u;
  v180 = 1;
LABEL_130:
  v52 = *(_QWORD *)(v13 + 176);
  v53 = v52;
  if ( (*(_DWORD *)(v52 + 16) & 0x8000) != 0 || (*(_BYTE *)(v52 + 2) & 2) != 0 || (dword_1C008F250 & 0x400) != 0 )
    goto LABEL_151;
  v54 = *(_QWORD *)(v13 + 224);
  if ( v54 && (*(_BYTE *)(v54 + 2) & 0x40) != 0 && (*(_DWORD *)(v54 + 56) & 0x800) != 0 )
    v55 = *(_WORD *)(v52 + 24) & 0x800;
  else
    v55 = (unsigned __int8)*(_WORD *)(a3 + 444);
  v53 = *(_QWORD *)(v13 + 176);
  if ( !v55 )
    goto LABEL_151;
  v56 = 0;
  v161 = 0;
  if ( (dword_1C008F250 & 0x80u) != 0 && qword_1C008F308 && a8 != 160 && byte_1C008F350 )
  {
    v197 = 0uLL;
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, &v197);
    if ( *((_QWORD *)&v197 + 1) )
    {
      LOBYTE(v57) = a8 == 160;
      v58 = ((__int64 (__fastcall *)(_QWORD, PIRP, __int64, __int128 *, char *))qword_1C008F308)(
              *(_QWORD *)(v13 + 176),
              Irp,
              v57,
              &v197,
              &v161);
      ExFreePoolWithTag(*((PVOID *)&v197 + 1), 0);
      if ( v58 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v58, 665743LL);
        NtfsRaiseStatusInternal(a1, v58, 0, 0, 665743LL);
      }
      v47 = v183;
    }
    v56 = v161;
  }
  v138 = v56 == 0;
  v59 = *(_QWORD *)(v13 + 176);
  if ( !v138 )
  {
    *(_DWORD *)(v59 + 16) |= 0x8000u;
    v53 = *(_QWORD *)(v13 + 176);
LABEL_151:
    *(_WORD *)(v53 + 24) &= ~0x800u;
    LODWORD(v181) = 0;
    v171 = v165;
    goto LABEL_152;
  }
  *(_WORD *)(v59 + 24) |= 0x800u;
  v61 = (unsigned __int8)*(_WORD *)(a3 + 444);
  v171 = (unsigned __int8)*(_WORD *)(a3 + 444);
  if ( !(_WORD)v171 )
  {
    v61 = 1;
    v171 = 1;
  }
  v165 = v61;
  LODWORD(v181) = 1;
LABEL_152:
  v60 = *(_QWORD *)(v13 + 224);
  if ( !v60 || (*(_BYTE *)(v60 + 2) & 0x40) == 0 || (*(_DWORD *)(v60 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(a3 + 168) + 176LL) & 0x2000;
    v60 = *(_QWORD *)(v13 + 224);
  }
  v62 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v170 = v62;
  if ( v60 && (v63 = *(_WORD *)(v60 + 2), (v63 & 0x40) != 0) && (*(_DWORD *)(v60 + 56) & 0x20000) != 0 )
  {
    if ( (v63 & 0x20) == 0 || (v64 = 1, (*(_DWORD *)(v60 + 40) & 0x20000) == 0) )
      v64 = 0;
    v65 = *(_QWORD *)(a3 + 168);
  }
  else
  {
    v65 = *(_QWORD *)(a3 + 168);
    v64 = *(_DWORD *)(v65 + 176) & 0x20000;
  }
  if ( v64 )
  {
    v62 |= *(_DWORD *)(v65 + 176) & 0x20000;
    v170 = v62;
  }
  if ( v60
    && ((v66 = *(_WORD *)(v60 + 2), (v66 & 0x20) != 0) && (*(_DWORD *)(v60 + 40) & 0x180000) != 0
     || (v66 & 0x40) != 0 && (*(_DWORD *)(v60 + 56) & 0x180000) != 0) )
  {
    if ( (v66 & 0x20) != 0 )
    {
      v67 = *(_DWORD *)(v60 + 40);
LABEL_180:
      v62 |= v67 & 0x180000;
      v170 = v62;
    }
  }
  else if ( v149 || (*(_DWORD *)(v65 + 176) & 0x180000) != 0x100000 )
  {
    v67 = *(_DWORD *)(v65 + 176);
    goto LABEL_180;
  }
  if ( v60 && (*(_BYTE *)(v60 + 2) & 0x20) != 0 )
  {
    v62 |= *(_DWORD *)(v60 + 40) & 0x400000;
    v170 = v62;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v60);
    v69 = v156;
    if ( !IsEcpFromUserMode )
      v69 = 1;
    v156 = v69;
  }
  else
  {
    v69 = v156;
  }
  if ( v149 && (dword_1C008F664 & 1) != 0 && (v70 = *(_QWORD *)(v166 + 168), (*(_DWORD *)(v70 + 16) & 0x400) != 0) )
  {
    v71 = 1;
  }
  else
  {
    v71 = 0;
    v70 = *(_QWORD *)(v166 + 168);
  }
  v72 = v71 | v163 & 0xFFFFFFFE;
  v163 = v72;
  if ( *(_BYTE *)(v70 + 36) )
  {
    NtfsAcquireSharedStorageReserveTable(a1, v15);
    v151 = 1;
    v73 = *(unsigned __int8 *)(*(_QWORD *)(v166 + 168) + 36LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v15 + 8 * v73 + 9720) + 4LL) & 2) == 0 )
      v163 ^= ((unsigned __int16)v163 ^ (unsigned __int16)((_WORD)v73 << 8)) & 0xF00;
    NtfsReleaseStorageReserveTable(a1, v15);
    v151 = 0;
    v72 = v163;
  }
  v151 = 0;
  if ( (v72 & 0xF00) != 0 )
  {
    v151 = 0;
    if ( (*(_DWORD *)(v15 + 9712) & 1) != 0 )
    {
      NtfsAcquireExclusiveStorageReserveTable(a1, v15, 1u);
      v151 = 1;
      if ( (*(_DWORD *)(v15 + 9712) & 1) != 0 && (*(_QWORD *)(v47 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v15 + 10344) )
      {
        v74 = *(unsigned __int16 *)(v15 + 10340);
        if ( _bittest(&v74, (v163 >> 8) & 0xF) )
        {
          if ( *(int *)(v15 + 10336) >= 0 )
            *(_DWORD *)(v15 + 10336) = -1073740624;
        }
      }
      NtfsReleaseStorageReserveTable(a1, v15);
      v151 = 0;
      v72 = v163;
    }
  }
  v75 = *(_QWORD *)(v13 + 224);
  if ( v75 && (*(_BYTE *)(v75 + 2) & 0x10) != 0 )
  {
    v76 = *(_QWORD **)(v75 + 32);
    v188 = v76;
  }
  else
  {
    v76 = v188;
  }
  if ( v75 )
  {
    if ( *(char *)(v75 + 2) >= 0 )
      LOBYTE(v77) = 0;
    else
      v77 = *(_DWORD *)(v75 + 60);
    if ( (v77 & 1) != 0 )
      v78 = *(_DWORD *)(v75 + 76);
    else
      LOBYTE(v78) = 0;
    if ( (v78 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v75 + 80) & 1) != 0 )
      {
        if ( (dword_1C008F664 & 1) == 0 )
          goto LABEL_221;
        v79 = v72 | 1;
      }
      else
      {
        v79 = v72 & 0xFFFFFFFE;
      }
      v163 = v79;
    }
  }
LABEL_221:
  v80 = v213;
  v81 = v157;
  if ( !v157 )
    v80 = 0LL;
  LOBYTE(v148) = *(_QWORD *)(v13 + 184) != 0LL;
  ReparseBuffer = v69;
  v82 = v183;
  NtfsInitializeFcbAndStdInfo(a1, v183, v149, 0, v181, v180, v62, (int *)&v163, ReparseBuffer, v148, (__int64)v80, v76);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              v82,
                              0LL,
                              0LL,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( !OwnerSecurityDescriptor )
  {
    v83 = *(_QWORD *)(v13 + 224);
    if ( v83 )
    {
      if ( (*(_BYTE *)(v83 + 2) & 0x10) != 0 )
      {
        v84 = v159;
        if ( v76[1] == -1LL )
        {
          v84 = v159 | 0x40;
          v159 |= 0x40u;
        }
        if ( v76[2] == -1LL )
        {
          v84 |= 0x10u;
          v159 = v84;
        }
        if ( v76[3] == -1LL )
          v159 = v84 | 0x20;
        *(_WORD *)(v83 + 4) |= 0x10u;
        v83 = *(_QWORD *)(v13 + 224);
      }
      if ( (*(_BYTE *)(v83 + 2) & 0x20) != 0 )
        *(_WORD *)(v83 + 4) |= 0x20u;
      if ( (v163 & 1) != 0 )
      {
        v85 = *(_QWORD *)(v13 + 224);
        if ( *(char *)(v85 + 2) >= 0 )
          LOBYTE(v86) = 0;
        else
          v86 = *(_DWORD *)(v85 + 60);
        if ( (v86 & 1) != 0 )
          *(_DWORD *)(v85 + 84) |= 1u;
      }
    }
    if ( v149 )
    {
      v87 = v178;
      NtfsCreateIndex(a1, *(_DWORD *)(v178 + 352), *(_BYTE *)(v178 + 348), 0LL, v171, 1, 0);
    }
    else
    {
      if ( (v159 & 2) == 0 )
      {
        v201 = *(int *)(*(_QWORD *)v192 + 360LL);
        NtfsConditionallyUpdateQuota(a1, v82, (__int64)&v201, 0LL, 1);
        memset(v211, 0, 0x58uLL);
        v153 = 1;
        NtfsCreateAttributeWithValue(a1, v82, 128, 0LL, 0LL, 0, v171, 0LL, 0, v211);
        NtfsCleanupAttributeContext(a1, v211);
        v153 = 0;
        *(_QWORD *)(v82 + 160) = 0LL;
        *(_QWORD *)(v82 + 168) = 0LL;
        *(_DWORD *)(v13 + 196) |= 0x200000u;
      }
      v153 = 0;
      v87 = v178;
    }
    Lcb = NtfsCreateLcb(a1, v166, v82, (_DWORD)v176, 0, 0LL);
    v181 = Lcb;
    v167 = Lcb;
    if ( a8 == 160 )
    {
      v89 = v159;
      if ( (*(_DWORD *)(v13 + 156) & 0x40) != 0 )
      {
        v89 = v159 | 8;
        v90 = 0;
      }
      else
      {
        v90 = *v189 - *v176;
      }
      v91 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(v13 + 176),
              v87,
              Lcb,
              v82,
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
      v92 = (*(_DWORD *)(v13 + 156) & 0x40) != 0 ? 0 : *v189 - *v176;
      v91 = NtfsOpenNewAttr(a1, (__int64)Irp, Lcb, v82, v92, v190, a8, 1, v159, &v150, v13);
    }
    OwnerSecurityDescriptor = v91;
    if ( v91 >= 0 )
    {
      v93 = *(_QWORD *)(v13 + 224);
      if ( v93 && (*(_BYTE *)(v93 + 2) & 0x40) != 0 )
      {
        *(_DWORD *)(v93 + 56) &= 0xFFA54048;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
      }
      v94 = *(_QWORD *)(v13 + 104);
      *(_QWORD *)v160 = v94;
      if ( !v149 )
      {
        if ( (*(_DWORD *)(v94 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, v94, 0LL);
        v95 = *(_QWORD *)(v13 + 176);
        if ( (*(_DWORD *)(v95 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v95 + 48) + 80LL) |= 0x40u;
        if ( (*(_DWORD *)(v94 + 184) & 0x10) != 0 )
        {
          *(_QWORD *)(v82 + 160) = *(_QWORD *)(v94 + 456);
          *(_QWORD *)(v82 + 168) = *(_QWORD *)(v94 + 32);
        }
      }
      if ( *(_QWORD *)(a1 + 392) )
      {
        WORD1(v198) = 24;
        v199 = &v214;
      }
      v96 = v166;
      if ( *(int *)(*(_QWORD *)(v166 + 168) + 176LL) >= 0 )
        goto LABEL_273;
      if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v176, 0LL) >= 0 )
      {
        v96 = v166;
        if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
        {
LABEL_273:
          v97 = v212;
          if ( !v81 )
            v97 = 0LL;
          v98 = &v198;
          if ( !*(_QWORD *)(a1 + 392) )
            v98 = 0LL;
          v99 = BYTE1(v213[9]);
          if ( !v81 )
            v99 = 0;
          NtfsAddLink(
            a1,
            (unsigned __int8)~*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) >> 7,
            v99,
            v96,
            v82,
            v182,
            (__int64)&v150,
            v158,
            Lcb + 152,
            (__int64)v98,
            v97,
            *v193);
          if ( *(_QWORD *)(a1 + 392) )
          {
            v100 = (*(_DWORD *)(v13 + 156) & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(v166 + 168) + 16LL) & 0x400) == 0;
            v101 = v212;
            if ( !v81 )
              v101 = 0LL;
            TxfNewFileCreate(
              a1,
              v166,
              v182,
              (unsigned __int8)v158[0],
              (__int64)v101,
              (__int64)&v198,
              v100,
              v94,
              (__int64)&v150);
          }
          else
          {
            v110 = *(_QWORD *)(v82 + 312);
            if ( v110 != *(_QWORD *)(*(_QWORD *)(v110 + 16) + 6224LL) )
              TxfAddTxfDataAttribute(a1, v110, v82, (unsigned int)&v150, 0, 0, 0LL);
          }
          *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) = v158[0];
          v102 = v158[0];
          *(_BYTE *)(v182 + 65) = v158[0];
          if ( v102 == 2 )
          {
            RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 72), (PCUNICODE_STRING)(Lcb + 72), 0);
            v103 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
            RtlUpcaseUnicodeString(v103, v103, 0);
          }
          *(_DWORD *)(v82 + 184) = 0;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 666337LL);
          v104 = v164;
          *(_DWORD *)(v164 + 4) &= ~0x10u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 666340LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
          if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
          v105 = v164;
          NtfsAssignSecurity(
            a1,
            *(_QWORD *)(v166 + 168),
            (_DWORD)Irp,
            v164,
            (__int64)v177,
            (__int64)Bcb,
            v191.QuadPart,
            (__int64)&v150);
          v15 = v178;
          if ( !v150 )
          {
            v106 = NtfsWriteLog(
                     a1,
                     *(_QWORD *)(v178 + 48),
                     Bcb,
                     2,
                     (__int64 *)v177,
                     *((_DWORD *)v177 + 6),
                     0,
                     0LL,
                     0,
                     v191.QuadPart,
                     0,
                     0,
                     *(_DWORD *)(v178 + 360));
            *((LARGE_INTEGER *)v177 + 1) = v106;
            v150 = 1;
          }
          v107 = *(_QWORD *)(v13 + 224);
          if ( v107 && (*(_BYTE *)(v107 + 2) & 2) != 0 )
          {
            v108 = *(_QWORD *)v160;
            OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                        a1,
                                        (int)Irp,
                                        v160[0],
                                        *(_QWORD *)(v13 + 112),
                                        0LL,
                                        0LL,
                                        0,
                                        *(unsigned __int16 *)(v107 + 6),
                                        *(PREPARSE_DATA_BUFFER *)(v107 + 8));
            v109 = *(_QWORD *)(v13 + 224);
            if ( OwnerSecurityDescriptor < 0 )
            {
              if ( (*(_WORD *)(v109 + 2) & 0x100) == 0 )
              {
                v144 = OwnerSecurityDescriptor;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 666415LL);
                NtfsRaiseStatusInternal(a1, v144, 0, 0, 666415LL);
              }
            }
            else
            {
              *(_WORD *)(v109 + 4) |= 2u;
              *(_DWORD *)(v13 + 196) |= 0x100000u;
            }
          }
          else
          {
            v108 = *(_QWORD *)v160;
          }
          v111 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
          if ( v111 )
            NtfsAddEa(a1, v15, v105, v111, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
          v112 = *(_QWORD *)(v13 + 224);
          if ( !v112 || (*(_WORD *)(v112 + 2) & 0x200) == 0 )
            NtfsUpdateFcbTimestamps(*(_QWORD *)(v166 + 168), 2684354576LL);
          if ( (*(_DWORD *)(v104 + 4) & 4) != 0 )
          {
            v113 = *(__int64 *)(v108 + 24) >> *(_DWORD *)(*(_QWORD *)(v108 + 176) + 488LL);
            v209 = v113;
            NtfsPreloadAllocationInternal(a1, v108, 0, 0, v113, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v108 + 384, &v202, &v210) || v202 + 1 != v113 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666473, 0, v105 + 8, v105, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2B69LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 666473LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v105 + 8, v164, 666473LL);
            }
            v114 = Irp;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsPrepareForCriticalIo)(
              a1,
              Irp,
              v108,
              0LL,
              *(_QWORD *)(v15 + 7704),
              3,
              (LARGE_INTEGER)FileOffset.QuadPart,
              *(_QWORD *)BufferLength);
          }
          else
          {
            v114 = Irp;
          }
          v115 = v166;
          OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v166 + 88), v114, 0x10u, 0LL, 0LL, 0LL);
          if ( OwnerSecurityDescriptor >= 0 )
          {
            *(_QWORD *)(v13 + 96) = v105;
            NtfsEncryptionCreateCallback(
              a1,
              (_DWORD)v114,
              *(_QWORD *)(v13 + 104),
              *(_QWORD *)(v13 + 112),
              *(_QWORD *)(v115 + 168),
              v13,
              1);
            *(_QWORD *)(v13 + 96) = 0LL;
            if ( *v203 && (int)NtfsSetDesiredStorageClass(a1, v105, (__int64)v203) >= 0 )
              *(_DWORD *)(v13 + 196) |= 0x1000000u;
            v116 = *(_QWORD *)(v13 + 224);
            if ( v116 && (*(_WORD *)(v116 + 2) & 0x1000) != 0 )
            {
              v117 = v167;
              NtfsUpdateDuplicateInfo(a1, v105, v167, v115);
              *(_DWORD *)(v13 + 196) |= 0x80000000;
            }
            else
            {
              v117 = v167;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), *(_DWORD *)(v13 + 196), 0, 0LL, 0LL, 0LL);
            v118 = *(_QWORD *)(v13 + 224);
            if ( v118 && *(int *)(v13 + 196) < 0 )
              *(_WORD *)(v118 + 4) |= 0x800u;
            v119 = *(_WORD **)(v13 + 104);
            if ( *v119 == 1795 && !v119[312] && *(_WORD *)(v115 + 624) )
              NtfsUpdateNormalizedName(a1, 0);
            if ( *(_QWORD *)(a1 + 232) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1, v120);
            }
            v121 = *(__int16 **)(v13 + 224);
            if ( v121 )
            {
              if ( (v121[1] & 0x10) != 0 )
              {
                **((_QWORD **)v121 + 4) = *(_QWORD *)(v105 + 128);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v105 + 152);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v105 + 136);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v105 + 144);
                *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
                v121 = *(__int16 **)(v13 + 224);
              }
              v122 = *v121;
              if ( (unsigned __int16)*v121 >= 0x2Cu )
              {
                *((_DWORD *)v121 + 10) = *(_DWORD *)(v105 + 176);
                *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
                v121 = *(__int16 **)(v13 + 224);
                v122 = *v121;
              }
              if ( v122 >= 0x38u )
              {
                *((_QWORD *)v121 + 6) = *(_QWORD *)(v105 + 280);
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
                  *(_QWORD *)v192,
                  *(_QWORD *)(v13 + 112) + 16,
                  *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
                  0LL,
                  (v149 != 0) + 1,
                  1,
                  *(_QWORD *)(v115 + 168),
                  0LL);
            }
            if ( *(int *)(v13 + 196) < 0 )
            {
              *(_DWORD *)(v183 + 184) = 0;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 666732LL);
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
              if ( (*(_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL) & 0x2700000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 112) + 4LL), 0xFD8FFFFF);
              v117 = v167;
            }
            v124 = *(_DWORD *)(v13 + 76);
            if ( v124
              && (*(_DWORD *)(v13 + 156) & 0x201000) == 0
              && (v159 & 0x20000) == 0
              && (*(_BYTE *)(*(_QWORD *)(v181 + 192) + 65LL) & 3) != 2
              && !*(_QWORD *)(a1 + 392) )
            {
              if ( (*(_BYTE *)(v117 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v117 + 48) + 96LL) + 4904LL,
                  *(unsigned int *)(v117 + 184),
                  v117);
                *(_DWORD *)(v117 + 184) = 0;
                *(_DWORD *)(v117 + 4) &= ~0x20u;
                v124 = *(_DWORD *)(v13 + 76);
              }
              NtfsInsertPrefixHashEntry(a1, v15 + 4904, v117, v124, *(_DWORD *)(v13 + 72));
            }
            if ( !*(_QWORD *)(v13 + 184) )
              NtfsInsertPrefix(v117);
            *((_QWORD *)Irp + 7) = 2LL;
          }
          goto LABEL_362;
        }
        if ( !_InterlockedCompareExchange(
                (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v166 + 168) + 312LL) + 132LL),
                4,
                4) )
        {
          Lcb = v167;
          v181 = v167;
          v82 = v164;
          v183 = v164;
          v81 = v157;
          v94 = *(_QWORD *)v160;
          goto LABEL_273;
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 666242LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666242LL);
    }
  }
  v15 = v178;
LABEL_362:
  v46 = v184;
LABEL_363:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v46 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 160) + 168LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( (_QWORD *)v212[3] != &v212[7] )
    ExFreePoolWithTag((PVOID)v212[3], 0);
  if ( v172 )
    NtfsDereferenceSharedSecurity(&v172);
  if ( OwnerSecurityDescriptor < 0 )
  {
    v125 = (PVOID *)v193;
    if ( *v193 )
    {
      NtfsCleanupIndexContext(a1, *v193);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v125);
      *v125 = 0LL;
    }
    v126 = *(_QWORD *)(v13 + 104);
    if ( v126 && *(_QWORD *)(v13 + 112) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v164, v126, v13 + 112);
    if ( v174 )
      NtfsDereferenceQuotaControlBlock(v15, &v174, 0LL);
    v127 = v164;
    if ( v164 )
    {
      *(_DWORD *)(v164 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      *(_DWORD *)(v127 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(a1, *(_QWORD *)(a1 + 96));
      *(_DWORD *)(a1 + 16) |= 0x20u;
      *(_QWORD *)v160 = NtfsGetNextChildScb(v127, 0LL, 1);
      if ( *(_QWORD *)v160 )
      {
        while ( 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v160 + 444LL) || (*(_DWORD *)(*(_QWORD *)v160 + 496LL) & 1) != 0 )
            *(_QWORD *)(*(_QWORD *)v160 + 448LL) = 0LL;
          v128 = *(_QWORD *)v160;
          v129 = (int *)(*(_QWORD *)v160 + 184LL);
          v130 = *(_DWORD *)(*(_QWORD *)v160 + 184LL);
          if ( (v130 & 0x20000) != 0
            && *(__int64 *)(*(_QWORD *)v160 + 24LL) > 0
            && *(__int64 *)(*(_QWORD *)v160 + 448LL) > 0 )
          {
            if ( (v130 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666945LL);
            *(_QWORD *)(v128 + 448) = 0LL;
          }
          v131 = *(__int64 **)v160;
          *(_QWORD *)(*(_QWORD *)v160 + 24LL) = 0LL;
          if ( (*v129 & 0x20000) != 0 && v131[4] < 0 )
          {
            v132 = 0LL;
            if ( v131[56] <= 0 )
              v132 = v131[56];
            if ( v132 > v131[5] )
              break;
          }
LABEL_414:
          *(_QWORD *)(*(_QWORD *)v160 + 32LL) = 0LL;
          if ( (*v129 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666947LL);
          if ( (*v129 & 0x20000) == 0 )
            goto LABEL_434;
          v136 = *(_QWORD *)v160;
          v137 = *(_QWORD *)(*(_QWORD *)v160 + 448LL);
          if ( v137 < 0 )
          {
            v138 = (*v129 & 0x200) == 0;
LABEL_430:
            if ( !v138 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666947LL);
            goto LABEL_433;
          }
          if ( *(__int64 *)(*(_QWORD *)v160 + 40LL) <= 0
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v160 + 272LL) + 16LL) && v137 <= 0 )
          {
            goto LABEL_434;
          }
          if ( (*v129 & 0x200) != 0 )
          {
            v138 = v137 == 0;
            goto LABEL_430;
          }
LABEL_433:
          *(_QWORD *)(v136 + 448) = 0LL;
LABEL_434:
          v139 = *(_QWORD *)v160;
          *(_QWORD *)(*(_QWORD *)v160 + 40LL) = 0LL;
          *(_DWORD *)(v139 + 496) |= 0x40u;
          *(_QWORD *)v160 = NtfsGetNextChildScb(v164, v139, 1);
          if ( !*(_QWORD *)v160 )
            goto LABEL_435;
        }
        if ( (*v129 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666946LL);
        v133 = *v129;
        if ( (*v129 & 0x20000) != 0 )
        {
          v134 = v131[56];
          if ( v134 >= v132 )
          {
            if ( v131[5] <= v132 )
              goto LABEL_413;
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v160 + 272LL) + 16LL) && v132 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v135 = (v132 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v135 < v134 )
              {
                if ( (v133 & 0x200) != 0 && v134 != v135 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666946LL);
                v131[56] = v135;
              }
              goto LABEL_413;
            }
            if ( (v133 & 0x200) != 0 && v134 != v132 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666946LL);
          }
          else if ( (v133 & 0x200) != 0 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666946LL);
            v131[56] = v132;
            goto LABEL_413;
          }
          v131[56] = v132;
        }
LABEL_413:
        v131[5] = v132;
        goto LABEL_414;
      }
LABEL_435:
      *(_QWORD *)(v13 + 104) = 0LL;
      v140 = v166;
      _InterlockedIncrement((volatile signed __int32 *)(v166 + 192));
      NtfsTeardownStructures(a1, v164, 0LL, v150, v154);
      if ( v154[0] )
      {
        v164 = 0LL;
        v167 = 0LL;
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967293LL, 666991LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v140 + 192));
    }
  }
  v141 = v164;
  if ( v164 && v167 )
  {
    *v204 = v167;
    *(_QWORD *)(v13 + 96) = v141;
  }
  v142 = OwnerSecurityDescriptor;
  if ( NtfsStatusDebugFlags && OwnerSecurityDescriptor )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OwnerSecurityDescriptor, 667037LL);
  return v142;
}
