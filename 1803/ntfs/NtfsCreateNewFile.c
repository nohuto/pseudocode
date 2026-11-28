/*
 * XREFs of NtfsCreateNewFile @ 0x1C00DFDC0
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0015604 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0023744 (RemoveReferenceSharedSecurityUnsafe.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsSetDesiredStorageClass @ 0x1C00407DC (NtfsSetDesiredStorageClass.c)
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAllocateMftRecord @ 0x1C00BC0EC (NtfsAllocateMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00DCAB8 (TxfSetupTransactionContextForCreate.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00DCF08 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00DCF28 (NtfsReleaseFcbTable.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCF48 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCF80 (NtfsInitializeMftRecord.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00DD104 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00DD584 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAssignSecurity @ 0x1C00DFD68 (NtfsAssignSecurity.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddEa @ 0x1C00E867C (NtfsAddEa.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsInsertPrefix @ 0x1C00F1444 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2EF0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00F3EE0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     TxfGetCurrentFileInfo @ 0x1C0113758 (TxfGetCurrentFileInfo.c)
 *     NtfsCreateIndex @ 0x1C01148C4 (NtfsCreateIndex.c)
 *     TxfUseCurrentFileInfo @ 0x1C01152F0 (TxfUseCurrentFileInfo.c)
 *     NtfsPrepareForCriticalIo @ 0x1C011F95C (NtfsPrepareForCriticalIo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C0123078 (TxfAddTxfDataAttribute.c)
 *     TxfGetTransFileInfo @ 0x1C0134A40 (TxfGetTransFileInfo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 *     TxfNewFileCreate @ 0x1C013A73C (TxfNewFileCreate.c)
 *     NtfsGetOwnerId @ 0x1C0146D20 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DAF60 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DC558 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DCE4C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01E7C88 (NtfsPostAsyncRepairRequest.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0202A50 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int8 *a4,
        _WORD *a5,
        UNICODE_STRING *a6,
        _WORD *a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v13; // r14
  unsigned __int8 v14; // r12
  __int64 v15; // r13
  __int64 result; // rax
  int v17; // ecx
  int v18; // eax
  char v19; // di
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rbx
  int v24; // eax
  unsigned int CurrentFileInfo; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _DWORD *v28; // rbx
  int v29; // ecx
  int v30; // edx
  int v31; // eax
  int v32; // eax
  __int64 v33; // r8
  _DWORD *v34; // r15
  __int64 v35; // rbx
  int v36; // ebx
  int v37; // ebx
  __int64 v38; // r15
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 Fcb; // rbx
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // r9d
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rbx
  __int64 v48; // r8
  PIRP v49; // rbx
  int v50; // edi
  __int64 v51; // r13
  _DWORD *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  char v56; // al
  int v57; // ebx
  unsigned __int8 v58; // r15
  int v59; // edx
  int v60; // r9d
  __int64 v61; // rcx
  unsigned __int8 v62; // r8
  int v63; // edx
  __int16 v64; // dx
  char v65; // al
  __int64 *v66; // rbx
  _BYTE *v67; // rdx
  __int64 v68; // rcx
  __int16 v69; // ax
  __int64 v70; // rcx
  __int16 v71; // ax
  UNICODE_STRING *v72; // rbx
  int v73; // r8d
  __int64 Lcb; // r15
  int v75; // ecx
  __int16 v76; // dx
  int v77; // eax
  int v78; // r9d
  __int16 v79; // cx
  __int64 v80; // rbx
  __int64 v81; // rcx
  __int64 v82; // r11
  UNICODE_STRING *v83; // r8
  char v84; // di
  _BYTE *v85; // r9
  char v86; // r10
  BOOL v87; // ecx
  UNICODE_STRING *v88; // rax
  unsigned __int8 v89; // bl
  __int64 v90; // rdx
  UNICODE_STRING *v91; // rdx
  __int64 v92; // r15
  __int64 QuadPart; // rdi
  __int64 v94; // rbx
  LARGE_INTEGER v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rdi
  __int64 v98; // rcx
  int v99; // ebx
  __int64 v100; // rax
  __int64 v101; // rbx
  __int64 v102; // rax
  __int64 v103; // r15
  int v104; // r9d
  __int64 v105; // r8
  PIRP v106; // rdi
  __int64 v107; // r15
  __int64 v108; // rax
  __int64 v109; // rax
  _WORD *v110; // r8
  __int16 *v111; // rdx
  unsigned __int16 v112; // ax
  __int64 v113; // rax
  PVOID *v114; // rbx
  __int64 v115; // r9
  __int64 v116; // rbx
  __int64 v117; // rcx
  __int64 v118; // rbx
  int v119; // ecx
  signed __int64 v120; // rdi
  int v121; // r8d
  signed __int64 v122; // rdx
  signed __int64 v123; // r15
  int v124; // edx
  __int64 v125; // rdi
  __int64 v126; // rcx
  bool v127; // zf
  __int64 v128; // rbx
  __int64 v129; // rbx
  __int64 v130; // rbx
  unsigned __int32 v131; // ebx
  int LongName; // [rsp+B8h] [rbp-358h]
  int v133; // [rsp+D0h] [rbp-340h]
  __int64 v134; // [rsp+D0h] [rbp-340h]
  unsigned __int8 v135; // [rsp+118h] [rbp-2F8h] BYREF
  char v136; // [rsp+119h] [rbp-2F7h] BYREF
  unsigned __int8 v137; // [rsp+11Ah] [rbp-2F6h]
  char v138; // [rsp+11Bh] [rbp-2F5h]
  char v139[4]; // [rsp+11Ch] [rbp-2F4h] BYREF
  NTSTATUS OwnerSecurityDescriptor; // [rsp+120h] [rbp-2F0h]
  char v141; // [rsp+124h] [rbp-2ECh]
  unsigned __int8 v142; // [rsp+125h] [rbp-2EBh]
  unsigned __int8 v143; // [rsp+126h] [rbp-2EAh] BYREF
  char v144; // [rsp+127h] [rbp-2E9h]
  int v145[2]; // [rsp+128h] [rbp-2E8h]
  char v146; // [rsp+130h] [rbp-2E0h] BYREF
  char v147; // [rsp+131h] [rbp-2DFh]
  __int64 v148; // [rsp+138h] [rbp-2D8h]
  __int64 v149; // [rsp+140h] [rbp-2D0h]
  int v150; // [rsp+148h] [rbp-2C8h] BYREF
  int v151; // [rsp+14Ch] [rbp-2C4h]
  int v152[2]; // [rsp+150h] [rbp-2C0h] BYREF
  __int64 v153; // [rsp+158h] [rbp-2B8h]
  __int64 v154; // [rsp+160h] [rbp-2B0h]
  PIRP Irp; // [rsp+168h] [rbp-2A8h]
  PVOID Bcb; // [rsp+170h] [rbp-2A0h] BYREF
  BOOLEAN OwnerDefaulted[8]; // [rsp+178h] [rbp-298h] BYREF
  PVOID v158; // [rsp+180h] [rbp-290h] BYREF
  _DWORD *v159; // [rsp+188h] [rbp-288h] BYREF
  __int64 v160; // [rsp+190h] [rbp-280h] BYREF
  int v161; // [rsp+198h] [rbp-278h] BYREF
  int v162; // [rsp+19Ch] [rbp-274h]
  UNICODE_STRING *Name; // [rsp+1A0h] [rbp-270h]
  unsigned __int8 *v164; // [rsp+1A8h] [rbp-268h]
  ULONG DataLength; // [rsp+1B0h] [rbp-260h] BYREF
  int v166; // [rsp+1B4h] [rbp-25Ch] BYREF
  unsigned int OwnerId; // [rsp+1B8h] [rbp-258h]
  __int64 *v168; // [rsp+1C0h] [rbp-250h]
  __int64 v169; // [rsp+1C8h] [rbp-248h]
  _WORD *v170; // [rsp+1D0h] [rbp-240h]
  _WORD *v171; // [rsp+1D8h] [rbp-238h] BYREF
  __int64 v172; // [rsp+1E0h] [rbp-230h]
  __int64 *v173; // [rsp+1E8h] [rbp-228h]
  __int64 v174; // [rsp+1F0h] [rbp-220h]
  __int64 v175; // [rsp+1F8h] [rbp-218h]
  __int128 v176; // [rsp+200h] [rbp-210h] BYREF
  PSID Owner[2]; // [rsp+210h] [rbp-200h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+220h] [rbp-1F0h] BYREF
  LONGLONG v179; // [rsp+228h] [rbp-1E8h] BYREF
  _BYTE *v180; // [rsp+230h] [rbp-1E0h]
  __int64 v181; // [rsp+238h] [rbp-1D8h]
  _QWORD *v182; // [rsp+240h] [rbp-1D0h]
  __int64 v183; // [rsp+248h] [rbp-1C8h]
  __int64 v184; // [rsp+250h] [rbp-1C0h]
  __int64 v185; // [rsp+258h] [rbp-1B8h]
  char v186[8]; // [rsp+260h] [rbp-1B0h] BYREF
  _BYTE v187[2]; // [rsp+268h] [rbp-1A8h] BYREF
  __int16 v188; // [rsp+26Ah] [rbp-1A6h]
  char *v189; // [rsp+270h] [rbp-1A0h]
  LONGLONG v190[4]; // [rsp+278h] [rbp-198h] BYREF
  unsigned int *v191[12]; // [rsp+298h] [rbp-178h] BYREF
  UNICODE_STRING ShortName[7]; // [rsp+2F8h] [rbp-118h] BYREF
  _BYTE Data[80]; // [rsp+368h] [rbp-A8h] BYREF
  char v194; // [rsp+3B8h] [rbp-58h] BYREF

  v164 = a4;
  v149 = a3;
  Irp = a2;
  v13 = a10;
  v169 = a1;
  v184 = a3;
  v170 = a5;
  Name = a6;
  v171 = a7;
  v173 = a9;
  v183 = (__int64)a9;
  v175 = a10;
  v182 = a11;
  v185 = (__int64)a11;
  Bcb = 0LL;
  v154 = 0LL;
  v148 = 0LL;
  v160 = 0LL;
  v159 = 0LL;
  v139[0] = 0;
  v147 = 0;
  v138 = 0;
  v135 = 0;
  v144 = 0;
  v141 = 0;
  v142 = 0;
  v14 = 0;
  v137 = 0;
  v168 = 0LL;
  memset(ShortName, 0, sizeof(ShortName));
  v15 = *(_QWORD *)(a3 + 176);
  v153 = v15;
  v174 = v15;
  if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 664641LL);
    return 3221225634LL;
  }
  ShortName[0].Buffer = (PWCH)&ShortName[2];
  ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
  *(_DWORD *)&ShortName[0].Length = 1572864;
  *(_DWORD *)&ShortName[1].Length = 3407872;
  v17 = *(_DWORD *)(a10 + 140);
  v18 = 0;
  if ( (v17 & 1) != 0 )
    v18 = 0x20000;
  v150 = v18;
  result = NtfsCheckValidAttributeAccess(
             v17,
             *(_QWORD *)(a10 + 160),
             v15,
             0,
             (__int64)&v171,
             (__int64)&a8,
             v17,
             (__int64)&v150,
             (__int64)&v136);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  v19 = v136;
  if ( v136 )
  {
    if ( (*(_WORD *)(*(_QWORD *)(v13 + 160) + 24LL) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 664705LL;
LABEL_360:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v21 = *(_QWORD *)(v13 + 200);
    if ( v21 && (*(_BYTE *)(v21 + 2) & 0xD) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 664718LL;
        goto LABEL_360;
      }
      return 3221225485LL;
    }
  }
  v22 = *(_QWORD *)(v13 + 160);
  if ( (*(_DWORD *)(v22 + 16) & 0x1000) != 0 && (*(_BYTE *)(v22 + 24) & 1) != 0 && (*(_BYTE *)(v22 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 664730LL);
    return 3221225761LL;
  }
  v23 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v23 + 160) & 0x10000000) != 0 )
  {
    if ( !*(_QWORD *)(v23 + 304)
      || (unsigned int)TxfUseCurrentFileInfo(a1, *(_QWORD *)(a3 + 168), 1LL, *(_QWORD *)(v13 + 168), LongName) )
    {
      v24 = *(_DWORD *)(v23 + 160);
      v161 = v24;
    }
    else
    {
      TxfGetTransFileInfo(v23, &v161, v186);
      LOWORD(v24) = v161;
    }
    if ( (v24 & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 80), 0, 1, *(_QWORD *)(v13 + 168));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo, v26) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 664751LL);
        return 3221226113LL;
      }
    }
  }
  v27 = *(_QWORD *)(a3 + 168);
  if ( (*(_DWORD *)(v27 + 4) & 0x100) != 0 && a3 != *(_QWORD *)(v15 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v27 + 160) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v27 + 288) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, Name, 0LL) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 664781LL);
      return 3221225506LL;
    }
    v14 = v137;
    v19 = v136;
  }
  if ( (*(_DWORD *)(v15 + 24) & 0x40000) != 0 && (*(_WORD *)(a3 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 664795LL);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 180) |= 0x100u;
  v28 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 160) + 8LL) + 8LL);
  v190[1] = (LONGLONG)v28;
  v29 = 4;
  if ( !v19 )
    v29 = 2;
  v162 = v29;
  v30 = v28[4];
  if ( (v30 & 0x1000000) != 0 )
  {
    v29 |= 0x1000000u;
    v162 = v29;
  }
  if ( (v28[3] & 4) != 0 )
  {
    v28[5] |= v30 & 0xFEFFFFFF;
    v28[4] &= ~v28[5];
    v29 = 0;
    v162 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD *)(a3 + 168), 0, (__int64)Irp, v29, 1);
  v28[5] |= v28[4];
  v31 = v28[5];
  if ( (v31 & 0x2000000) != 0 )
  {
    v32 = v31 | 0x1F01FF;
    v28[5] = v32;
    v28[5] = v32 & 0xFDFFFFFF;
  }
  v28[4] = 0;
  v34 = (_DWORD *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(a3 + 168));
  v159 = v34;
  v35 = v149;
  if ( !*(_WORD *)(v149 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v149 + 168), v33, 0, 0LL, 0LL, (_OWORD *)(v149 + 624));
  LOBYTE(v33) = 1;
  TxfSetupTransactionContextForCreate(a1, v13, v33, *(_QWORD *)(v35 + 168));
  if ( (*(_DWORD *)(v13 + 140) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 664935LL);
    OwnerSecurityDescriptor = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 664936LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 664936LL);
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    v36 = *(_DWORD *)(*(_QWORD *)(v35 + 168) + 4LL);
    TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
    if ( (v36 & 0x40000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 664970LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664970LL);
    }
    v35 = v149;
  }
  *(_DWORD *)(a1 + 396) |= 6u;
  if ( !v19 && *(int *)(v15 + 4) >= 0 && (*(_DWORD *)(v13 + 140) & 0x20) != 0 )
  {
    DataLength = 80;
    if ( FsRtlFindInTunnelCache(
           (TUNNEL *)(v15 + 4640),
           *(_QWORD *)(*(_QWORD *)(v35 + 168) + 8LL),
           Name,
           ShortName,
           &ShortName[1],
           &DataLength,
           Data) )
    {
      v144 = 1;
      if ( Data[72] )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v15 + 160), 0);
        *(_DWORD *)(v13 + 140) |= 0x80u;
        *(_DWORD *)(v13 + 180) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v15 + 4432) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(v34 + 7, Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v37 = OwnerSecurityDescriptor;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 665059LL);
      NtfsRaiseStatusInternal(a1, v37, 0, 0, 665059LL);
    }
    if ( !Owner[0] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 665064LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665064LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner[0]);
    v160 = NtfsInitializeQuotaControlBlock(v15, OwnerId);
    NtfsAcquireQuotaControl(a1, v160);
  }
  *(_QWORD *)v152 = NtfsAllocateMftRecord(a1, v15, 0);
  NtfsPinMftRecord(a1, v15, v152, 1, &Bcb, &v158, (LARGE_INTEGER)&FileOffset);
  HIWORD(v152[1]) = *((_WORD *)v158 + 8);
  if ( !HIWORD(v152[1]) )
    HIWORD(v152[1]) = 1;
  v38 = v149;
  v39 = *(_QWORD *)(v149 + 168);
  v40 = *(_QWORD *)(v39 + 288);
  if ( !v40 )
    v40 = *(_QWORD *)(*(_QWORD *)(v39 + 88) + 5944LL);
  Fcb = NtfsCreateFcb(
          a1,
          v15,
          v40,
          v152[0],
          (v19 != 0 ? 2 : 0) | ((unsigned int)((*(_BYTE *)(*(_QWORD *)(v13 + 160) + 2LL) & 2) != 0) + 36),
          (__int64)&v166);
  v148 = Fcb;
  v42 = v14;
  if ( (v166 & 4) != 0 )
    v42 = 1LL;
  v137 = v42;
  if ( (v166 & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665144LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665144LL);
  }
  if ( (v166 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v42, v15);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    NtfsReleaseFcbTable(v43, v15);
    v137 = 0;
    v148 = 0LL;
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665176, v44, (__int64)v152, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A2658LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665176LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v152, 0, 665176LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665192, v44, (__int64)v152, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A2668LL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 12) |= 0x10000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 665197LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665197LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 4);
  NtfsAcquireFcbTableShared(v45, v15);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  NtfsReleaseFcbTable(v46, v15);
  v137 = 0;
  v47 = v148;
  v181 = v148;
  NtfsVerifyFileRecordIsNotInUse(a1, v148, (__int64)v158, (__int64 *)v152, 0);
  NtfsInitializeMftRecord(a1, v15, (__int64)v152, (__int64)v158, Bcb, v136);
  *((_WORD *)v158 + 11) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v47 + 24));
  v147 = 1;
  v49 = Irp;
  if ( *((_QWORD *)Irp + 3) )
  {
    if ( *(_QWORD *)(v13 + 168) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 665266LL);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_283;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 160) + 16LL) & 0x200) != 0 || (v50 = v150, (v150 & 2) == 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 665260LL);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_283;
    }
  }
  else
  {
    v50 = v150;
  }
  v51 = v148;
  v172 = v148 + 88;
  if ( *(_QWORD *)(*(_QWORD *)(v148 + 88) + 104LL) )
  {
    v52 = v159;
    *(_DWORD *)(v148 + 256) = v159[3];
    *(_QWORD *)(v51 + 192) = v52;
    v159 = 0LL;
  }
  v53 = v160;
  if ( v160 )
  {
    *(_DWORD *)(v51 + 248) = OwnerId;
    *(_QWORD *)(v51 + 200) = v53;
    v160 = 0LL;
  }
  v54 = *(_QWORD *)(v38 + 168);
  if ( (*(_DWORD *)(v54 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v54, 0LL, 0LL);
    v54 = *(_QWORD *)(v38 + 168);
  }
  v180 = (_BYTE *)(v51 + 216);
  *(_QWORD *)(v51 + 216) = *(_QWORD *)(v54 + 216);
  *(_WORD *)(*(_QWORD *)(v13 + 160) + 24LL) &= ~0x2000u;
  *(_WORD *)(*(_QWORD *)(v13 + 160) + 24LL) |= *(_WORD *)(*(_QWORD *)(v38 + 168) + 160LL) & 0x2000;
  if ( *(_BYTE *)(v38 + 444) )
  {
    v55 = *(_QWORD *)(v13 + 160);
    if ( (*(_DWORD *)(v55 + 16) & 0x8000) == 0 && (*(_BYTE *)(v55 + 2) & 2) == 0 && (dword_1C0087210 & 0x400) == 0 )
    {
      v56 = 0;
      v146 = 0;
      if ( (dword_1C0087210 & 0x80u) != 0 && qword_1C00872D0 && a8 != 160 && byte_1C0087310 )
      {
        v176 = 0uLL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 80), v48, 0, 0LL, 0LL, &v176);
        if ( *((_QWORD *)&v176 + 1) )
        {
          v57 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, __int128 *, char *))qword_1C00872D0)(
                  *(_QWORD *)(v13 + 160),
                  v49,
                  0LL,
                  &v176,
                  &v146);
          ExFreePoolWithTag(*((PVOID *)&v176 + 1), 0);
          if ( v57 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v57, 665397LL);
            NtfsRaiseStatusInternal(a1, v57, 0, 0, 665397LL);
          }
        }
        v56 = v146;
      }
      if ( !v56 )
      {
        v58 = 1;
        v141 = 1;
        goto LABEL_129;
      }
      *(_DWORD *)(*(_QWORD *)(v13 + 160) + 16LL) |= 0x8000u;
    }
  }
  v58 = v141;
LABEL_129:
  v151 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 160) + 24LL);
  v59 = *(_DWORD *)(*(_QWORD *)(v149 + 168) + 160LL);
  v60 = v59 & 0x20000 | v151;
  v151 = v60;
  v61 = *(_QWORD *)(v13 + 200);
  if ( v61 && (*(_BYTE *)(v61 + 2) & 0x20) != 0 && (*(_DWORD *)(v61 + 40) & 0x180000) != 0 )
  {
    v60 |= *(_DWORD *)(v61 + 40) & 0x180000;
    v151 = v60;
    v62 = v136;
  }
  else
  {
    v63 = v59 & 0x180000;
    v62 = v136;
    if ( v136 || v63 != 0x100000 )
    {
      v60 |= v63;
      v151 = v60;
    }
  }
  if ( !v61 )
    goto LABEL_146;
  if ( (*(_BYTE *)(v61 + 2) & 0x20) != 0 )
  {
    v60 |= *(_DWORD *)(v61 + 40) & 0x400000;
    v151 = v60;
  }
  v64 = *(_WORD *)(v61 + 2);
  if ( (v64 & 1) != 0 )
  {
    v65 = v142;
    if ( (*(_DWORD *)(v153 + 24) & 0x40000) == 0 )
      v65 = 1;
    v142 = v65;
  }
  if ( (v64 & 0x10) != 0 )
  {
    v66 = *(__int64 **)(v61 + 32);
    v168 = v66;
  }
  else
  {
LABEL_146:
    v66 = v168;
  }
  v67 = Data;
  if ( !v144 )
    v67 = 0LL;
  NtfsInitializeFcbAndStdInfo(a1, v51, v62, 0, v58, v142, v60, v133, (__int64)v67, v66);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              v51,
                              0,
                              0,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 160) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 160) + 48LL),
                              v13,
                              0LL);
  if ( OwnerSecurityDescriptor )
    goto LABEL_282;
  v68 = *(_QWORD *)(v13 + 200);
  if ( v68 )
  {
    if ( (*(_BYTE *)(v68 + 2) & 0x10) != 0 )
    {
      if ( v66[1] == -1 )
      {
        v50 |= 0x40u;
        v150 = v50;
      }
      if ( v66[2] == -1 )
      {
        v50 |= 0x10u;
        v150 = v50;
      }
      if ( v66[3] == -1 )
      {
        v50 |= 0x20u;
        v150 = v50;
      }
      *(_WORD *)(v68 + 4) |= 0x10u;
      v68 = *(_QWORD *)(v13 + 200);
    }
    if ( (*(_BYTE *)(v68 + 2) & 0x20) != 0 )
      *(_WORD *)(v68 + 4) |= 0x20u;
  }
  if ( v136 )
  {
    v71 = v58 ? (unsigned __int8)*(_WORD *)(v149 + 444) : 0;
    NtfsCreateIndex(a1, *(_DWORD *)(v153 + 344), *(_BYTE *)(v153 + 340), 0LL, v71, 1, 0);
  }
  else if ( (v50 & 2) != 0 )
  {
    v138 = 0;
  }
  else
  {
    Owner[1] = (PSID)*(int *)(*(_QWORD *)v172 + 352LL);
    if ( *(_QWORD *)(v51 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    memset(v191, 0, 0x58uLL);
    v138 = 1;
    v69 = v58 ? (unsigned __int8)*(_WORD *)(v149 + 444) : 0;
    NtfsCreateAttributeWithValue(a1, v51, 0x80u, 0LL, 0LL, 0, v69, 0LL, 0, v191);
    NtfsCleanupAttributeContext(v70, v191);
    v138 = 0;
    *(_QWORD *)(v51 + 144) = 0LL;
    *(_QWORD *)(v51 + 152) = 0LL;
    *(_DWORD *)(v13 + 180) |= 0x200000u;
    v138 = 0;
  }
  v72 = Name;
  Lcb = NtfsCreateLcb(a1, v149, v51, (_DWORD)Name, 0, 0LL);
  v154 = Lcb;
  v75 = *(_DWORD *)(v13 + 140) & 0x40;
  if ( a8 == 160 )
  {
    if ( v75 )
    {
      v50 |= 8u;
      v76 = 0;
    }
    else
    {
      v76 = *v170 - v72->Length;
    }
    v77 = NtfsOpenAttribute(
            a1,
            *(_QWORD *)(v13 + 160),
            v73,
            Lcb,
            v51,
            v76,
            (__int64)&NtfsFileNameIndex,
            160,
            2,
            3,
            1,
            v50,
            0LL,
            v13 + 88,
            v13,
            v13 + 96);
  }
  else
  {
    v79 = v75 ? 0 : *v170 - v72->Length;
    v77 = NtfsOpenNewAttr(a1, (__int64)Irp, Lcb, v51, v79, v171, a8, 1, v50, (char *)&v135, v13);
  }
  OwnerSecurityDescriptor = v77;
  if ( v77 < 0 )
    goto LABEL_282;
  v80 = *(_QWORD *)(v13 + 88);
  *(_QWORD *)v145 = v80;
  if ( !v136 )
  {
    if ( (*(_DWORD *)(v80 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v80, 0LL, v78);
    v81 = *(_QWORD *)(v13 + 160);
    if ( (*(_DWORD *)(v81 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v81 + 48) + 80LL) |= 0x40u;
    if ( (*(_DWORD *)(v80 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(v51 + 144) = *(_QWORD *)(v80 + 456);
      *(_QWORD *)(v51 + 152) = *(_QWORD *)(v80 + 32);
    }
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    v188 = 24;
    v189 = &v194;
  }
  v82 = v149;
  if ( *(int *)(*(_QWORD *)(v149 + 168) + 160LL) < 0 )
  {
    if ( (int)TxfConvertMungedNameToTxfFileId(0LL, Name, 0LL) < 0 )
      goto LABEL_209;
    v82 = v149;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    {
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v149 + 168) + 288LL) + 132LL),
              4,
              4) )
      {
        Lcb = v154;
        v51 = v148;
        v80 = *(_QWORD *)v145;
        goto LABEL_199;
      }
LABEL_209:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 665754LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 665754LL);
    }
  }
LABEL_199:
  v83 = ShortName;
  v84 = v144;
  if ( !v144 )
    v83 = 0LL;
  v85 = v187;
  if ( !*(_QWORD *)(a1 + 360) )
    v85 = 0LL;
  v86 = Data[73];
  if ( !v144 )
    v86 = 0;
  NtfsAddLink(
    a1,
    (unsigned __int8)~*(_BYTE *)(*(_QWORD *)(v13 + 160) + 2LL) >> 7,
    v86,
    v82,
    v51,
    (__int64)v164,
    (__int64)&v135,
    &v143,
    Lcb + 152,
    (__int64)v85,
    (__int64)v83,
    *v173);
  if ( *(_QWORD *)(a1 + 360) )
  {
    v87 = (*(_DWORD *)(v13 + 140) & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(v149 + 168) + 16LL) & 0x400) == 0;
    v88 = ShortName;
    if ( !v84 )
      v88 = 0LL;
    v134 = v80;
    v89 = v143;
    TxfNewFileCreate(a1, v149, (_DWORD)v164, v143, (__int64)v88, (__int64)v187, v87, v134, (__int64)&v135);
  }
  else
  {
    v90 = *(_QWORD *)(v51 + 288);
    if ( v90 != *(_QWORD *)(*(_QWORD *)(v90 + 16) + 5944LL) )
      TxfAddTxfDataAttribute(a1, v90, v51, (unsigned int)&v135, 0, 0, 0LL);
    v89 = v143;
  }
  *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) = v89;
  v164[65] = v89;
  if ( v89 == 2 )
  {
    RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 72), (PCUNICODE_STRING)(Lcb + 72), 0);
    v91 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 160) + 48LL) + 88LL);
    RtlUpcaseUnicodeString(v91, v91, 0);
  }
  *(_DWORD *)(v51 + 168) = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 665849LL);
  v92 = v148;
  *(_DWORD *)(v148 + 4) &= ~0x10u;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 665852LL);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 160) + 48LL) + 80LL) &= 0xFFF7CFFF;
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 96) + 4LL), 0xFF8FFFFF);
  QuadPart = FileOffset.QuadPart;
  v94 = v148;
  NtfsAssignSecurity(
    a1,
    *(_QWORD *)(v149 + 168),
    (__int64)Irp,
    v148,
    (LARGE_INTEGER *)v158,
    Bcb,
    FileOffset.QuadPart,
    &v135);
  if ( !v135 )
  {
    v95 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v153 + 48),
            Bcb,
            2,
            (__int64 *)v158,
            *((_DWORD *)v158 + 6),
            0,
            0LL,
            0,
            QuadPart,
            0,
            0,
            *(_DWORD *)(v153 + 352));
    *((LARGE_INTEGER *)v158 + 1) = v95;
    v135 = 1;
  }
  v96 = *(_QWORD *)(v13 + 200);
  if ( v96 && (*(_BYTE *)(v96 + 2) & 2) != 0 )
  {
    v97 = *(_QWORD *)v145;
    OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                a1,
                                (__int64)Irp,
                                *(__int64 *)v145,
                                *(_QWORD *)(v13 + 96),
                                *(unsigned __int16 *)(v96 + 6),
                                *(PREPARSE_DATA_BUFFER *)(v96 + 8));
    v98 = *(_QWORD *)(v13 + 200);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( (*(_WORD *)(v98 + 2) & 0x100) == 0 )
      {
        v99 = OwnerSecurityDescriptor;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 665923LL);
        NtfsRaiseStatusInternal(a1, v99, 0, 0, 665923LL);
      }
    }
    else
    {
      *(_WORD *)(v98 + 4) |= 2u;
      *(_DWORD *)(v13 + 180) |= 0x100000u;
    }
  }
  else
  {
    v97 = *(_QWORD *)v145;
  }
  if ( *((_QWORD *)Irp + 3) )
    NtfsAddEa(a1, v153, v94);
  v100 = *(_QWORD *)(v13 + 200);
  if ( !v100 || (*(_WORD *)(v100 + 2) & 0x200) == 0 )
  {
    v101 = *(_QWORD *)(v149 + 168);
    *(_QWORD *)(v101 + 128) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(v101 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 208200LL);
    v102 = *(_QWORD *)(v101 + 128);
    *(_QWORD *)(v101 + 120) = v102;
    *(_QWORD *)(v101 + 176) = v102;
    *(_DWORD *)(v101 + 168) |= 0xA0000010;
    v94 = v148;
    v97 = *(_QWORD *)v145;
  }
  if ( (*(_DWORD *)(v92 + 4) & 4) != 0 )
  {
    v103 = *(__int64 *)(v97 + 24) >> *(_DWORD *)(*(_QWORD *)(v97 + 176) + 480LL);
    v190[2] = v103;
    NtfsPreloadAllocation(a1, v97, 0LL, v103);
    if ( !NtfsLookupLastNtfsMcbEntry(v97 + 384, &v179, v190) || v179 + 1 != v103 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 665984, v104, v94 + 8, v94, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2980LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 665984LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v94 + 8, v148, 665984LL);
    }
    v105 = v97;
    v106 = Irp;
    NtfsPrepareForCriticalIo(a1, Irp, v105, 0LL, *(_QWORD *)(v153 + 7424), 3);
  }
  else
  {
    v106 = Irp;
  }
  v107 = v149;
  OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v149 + 88), v106, 0x10u, 0LL, 0LL, 0LL);
  if ( OwnerSecurityDescriptor >= 0 )
  {
    *(_QWORD *)(v13 + 80) = v94;
    NtfsEncryptionCreateCallback(
      a1,
      (_DWORD)v106,
      *(_QWORD *)(v13 + 88),
      *(_QWORD *)(v13 + 96),
      *(_QWORD *)(v107 + 168),
      v13,
      1);
    *(_QWORD *)(v13 + 80) = 0LL;
    if ( *v180 && (int)NtfsSetDesiredStorageClass(a1, v94, (__int64)v180) >= 0 )
      *(_DWORD *)(v13 + 180) |= 0x1000000u;
    v108 = *(_QWORD *)(v13 + 200);
    if ( v108 && (*(_WORD *)(v108 + 2) & 0x1000) != 0 )
    {
      NtfsUpdateDuplicateInfo(a1, v94, v154, v107);
      *(_DWORD *)(v13 + 180) |= 0x80000000;
    }
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 88), *(_DWORD *)(v13 + 180), 0, 0LL, 0LL, 0LL);
    v109 = *(_QWORD *)(v13 + 200);
    if ( v109 && *(int *)(v13 + 180) < 0 )
      *(_WORD *)(v109 + 4) |= 0x800u;
    v110 = *(_WORD **)(v13 + 88);
    if ( *v110 == 1795 && !v110[312] && *(_WORD *)(v107 + 624) )
      NtfsUpdateNormalizedName(a1, v107, (__int64)v110, v164, 0);
    if ( *(_QWORD *)(a1 + 200) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v111 = *(__int16 **)(v13 + 200);
    if ( v111 )
    {
      if ( (v111[1] & 0x10) != 0 )
      {
        **((_QWORD **)v111 + 4) = *(_QWORD *)(v94 + 112);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 200) + 32LL) + 8LL) = *(_QWORD *)(v94 + 136);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 200) + 32LL) + 16LL) = *(_QWORD *)(v94 + 120);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 200) + 32LL) + 24LL) = *(_QWORD *)(v94 + 128);
        *(_WORD *)(*(_QWORD *)(v13 + 200) + 4LL) |= 0x100u;
        v111 = *(__int16 **)(v13 + 200);
      }
      v112 = *v111;
      if ( (unsigned __int16)*v111 >= 0x2Cu )
      {
        *((_DWORD *)v111 + 10) = *(_DWORD *)(v94 + 160);
        *(_WORD *)(*(_QWORD *)(v13 + 200) + 4LL) |= 0x200u;
        v111 = *(__int16 **)(v13 + 200);
        v112 = *v111;
      }
      if ( v112 >= 0x38u )
      {
        *((_QWORD *)v111 + 6) = *(_QWORD *)(v94 + 264);
        *(_WORD *)(*(_QWORD *)(v13 + 200) + 4LL) |= 0x1000u;
      }
    }
    if ( (*(_DWORD *)(v13 + 140) & 0x40) == 0 )
    {
      v113 = *(_QWORD *)(v13 + 200);
      if ( !v113 || (*(_WORD *)(v113 + 2) & 0x400) == 0 )
        NtfsReportDirNotify(
          a1,
          *(_QWORD *)(*(_QWORD *)(v13 + 96) + 72LL),
          *(_QWORD *)v172,
          *(_QWORD *)(v13 + 96) + 16,
          *(unsigned __int16 *)(*(_QWORD *)(v13 + 96) + 32LL),
          0LL,
          (v136 != 0) + 1,
          1,
          *(_QWORD *)(v107 + 168),
          0LL);
    }
    if ( *(int *)(v13 + 180) < 0 )
    {
      *(_DWORD *)(v51 + 168) = 0;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 666224LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 160) + 48LL) + 80LL) &= 0xFFF7CFFF;
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v13 + 96) + 4LL), 0xFF8FFFFF);
    }
    if ( !*(_QWORD *)(v13 + 168) )
      NtfsInsertPrefix(v154);
    *((_QWORD *)v106 + 7) = 2LL;
  }
LABEL_282:
  v15 = v153;
LABEL_283:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v181 + 24));
  if ( (*(_DWORD *)(v13 + 140) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 160) + 168LL), 0);
    *(_DWORD *)(v13 + 140) &= ~0x80u;
  }
  if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
    ExFreePoolWithTag(ShortName[1].Buffer, 0);
  if ( v159 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 648));
    RemoveReferenceSharedSecurityUnsafe(&v159);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 648));
  }
  if ( OwnerSecurityDescriptor < 0 )
  {
    v114 = (PVOID *)v173;
    if ( *v173 )
    {
      NtfsCleanupIndexContext(a1, *v173);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v114);
      *v114 = 0LL;
    }
    v115 = *(_QWORD *)(v13 + 88);
    if ( v115 && *(_QWORD *)(v13 + 96) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 160) + 48LL), v148, v115, v13 + 96);
    if ( v160 )
      NtfsDereferenceQuotaControlBlock(v15, &v160, 0LL);
    v116 = v148;
    if ( v148 )
    {
      *(_DWORD *)(v148 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      *(_DWORD *)(v116 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(v117, *(_QWORD *)(a1 + 64));
      *(_DWORD *)(a1 + 12) |= 0x20u;
      *(_QWORD *)v145 = NtfsGetNextChildScb(v116, 0LL, 1);
      if ( *(_QWORD *)v145 )
      {
        while ( 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v145 + 444LL) || (*(_DWORD *)(*(_QWORD *)v145 + 496LL) & 1) != 0 )
            *(_QWORD *)(*(_QWORD *)v145 + 448LL) = 0LL;
          v118 = *(_QWORD *)v145;
          *(_QWORD *)(*(_QWORD *)v145 + 24LL) = 0LL;
          v119 = *(_DWORD *)(v118 + 184);
          if ( (v119 & 0x20000) != 0 && *(__int64 *)(v118 + 32) < 0 )
          {
            v120 = 0LL;
            if ( *(__int64 *)(v118 + 448) <= 0 )
              v120 = *(_QWORD *)(v118 + 448);
            if ( v120 > *(_QWORD *)(v118 + 40) )
              break;
          }
LABEL_327:
          *(_QWORD *)(*(_QWORD *)v145 + 32LL) = 0LL;
          if ( (*(_DWORD *)(v118 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666392LL);
          v124 = *(_DWORD *)(v118 + 184);
          if ( (v124 & 0x20000) == 0 )
            goto LABEL_347;
          v125 = *(_QWORD *)v145;
          v126 = *(_QWORD *)(*(_QWORD *)v145 + 448LL);
          if ( v126 < 0 )
          {
            v127 = (*(_DWORD *)(v118 + 184) & 0x200) == 0;
LABEL_343:
            if ( !v127 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666392LL);
            goto LABEL_346;
          }
          if ( *(__int64 *)(*(_QWORD *)v145 + 40LL) <= 0
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v145 + 272LL) + 16LL) && v126 <= 0 )
          {
            goto LABEL_347;
          }
          if ( (v124 & 0x200) != 0 )
          {
            v127 = v126 == 0;
            goto LABEL_343;
          }
LABEL_346:
          *(_QWORD *)(v125 + 448) = 0LL;
LABEL_347:
          v128 = *(_QWORD *)v145;
          *(_QWORD *)(*(_QWORD *)v145 + 40LL) = 0LL;
          *(_DWORD *)(v128 + 496) |= 0x40u;
          *(_QWORD *)v145 = NtfsGetNextChildScb(v148, v128, 1);
          if ( !*(_QWORD *)v145 )
            goto LABEL_348;
        }
        if ( (v119 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 666391LL);
        v121 = *(_DWORD *)(v118 + 184);
        if ( (v121 & 0x20000) != 0 )
        {
          v122 = *(_QWORD *)(v118 + 448);
          if ( v122 >= v120 )
          {
            if ( *(_QWORD *)(v118 + 40) <= v120 )
              goto LABEL_326;
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v145 + 272LL) + 16LL) && v120 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v123 = (v120 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v123 < v122 )
              {
                if ( (v121 & 0x200) != 0 && v122 != v123 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666391LL);
                *(_QWORD *)(v118 + 448) = v123;
              }
              goto LABEL_326;
            }
            if ( (v121 & 0x200) != 0 && v122 != v120 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666391LL);
          }
          else if ( (v121 & 0x200) != 0 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 666391LL);
            *(_QWORD *)(v118 + 448) = v120;
            goto LABEL_326;
          }
          *(_QWORD *)(v118 + 448) = v120;
        }
LABEL_326:
        *(_QWORD *)(v118 + 40) = v120;
        goto LABEL_327;
      }
LABEL_348:
      *(_QWORD *)(v13 + 88) = 0LL;
      v129 = v149;
      _InterlockedIncrement((volatile signed __int32 *)(v149 + 192));
      NtfsTeardownStructures(a1, v148, 0, v135, (__int64)v139);
      if ( v139[0] )
      {
        v148 = 0LL;
        v154 = 0LL;
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967293LL, 666436LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v129 + 192));
    }
  }
  v130 = v148;
  if ( v148 && v154 )
  {
    *v182 = v154;
    *(_QWORD *)(v13 + 80) = v130;
  }
  v131 = OwnerSecurityDescriptor;
  if ( NtfsStatusDebugFlags && OwnerSecurityDescriptor )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OwnerSecurityDescriptor, 666482LL);
  return v131;
}
