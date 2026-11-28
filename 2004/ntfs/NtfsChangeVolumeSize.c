/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C0211408
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0005650 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsSetCcFileSizes @ 0x1C001318C (NtfsSetCcFileSizes.c)
 *     NtfsWriteBytes @ 0x1C00131BC (NtfsWriteBytes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0014F88 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0017C50 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0020A20 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042010 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C0043D14 (WPP_SF_q.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer @ 0x1C00493B8 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqq_EtwWriteTransfer @ 0x1C0049610 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqq_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddSparseAllocation @ 0x1C00D1AF4 (NtfsAddSparseAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     LfsFlushToLsn @ 0x1C00FEAF0 (LfsFlushToLsn.c)
 *     NtfsAcquireAllFiles @ 0x1C0105BA0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C010702C (NtfsReleaseAllFiles.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     NtfsPurgeCacheSection @ 0x1C0110F98 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsRemoveCachedRun @ 0x1C01259D8 (NtfsRemoveCachedRun.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x1C0129F80 (NtfsRunIsClearOrSet.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C0145530 (NtfsAddAttributeAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsScanEntireBitmap @ 0x1C018E96C (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C018FBDC (NtfsUpdateTieringInfo.c)
 *     NtfsGetDiskGeometry @ 0x1C0193B54 (NtfsGetDiskGeometry.c)
 *     NtfsReadBootSector @ 0x1C01946D8 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C01949D4 (NtfsIsBootSectorNtfs.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01A2558 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01F61DC (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C01F71DC (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FCA94 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C020628C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C020CA50 (NtfsWriteBootSector.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C02564F8 (NtfsTelemetryVolumeSizeChange.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r12
  __int64 v8; // rcx
  int ActivityIdIrp; // eax
  __int64 v10; // r9
  _BYTE *v11; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdi
  unsigned int v18; // ebx
  __int64 v19; // r8
  __int64 v20; // r9
  _DWORD *v21; // r15
  __int64 v22; // r8
  __int64 v23; // r13
  __int64 v24; // r8
  unsigned int IsClearOrSet; // ebx
  __int64 v26; // rdx
  struct _CC_FILE_SIZES *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r15
  __int64 QuadPart; // r9
  DWORD LowPart; // r8d
  LARGE_INTEGER ValidDataLength; // rdx
  signed __int64 v33; // r9
  bool v34; // zf
  signed __int64 v35; // rcx
  LARGE_INTEGER *p_AllocationSize; // rbx
  __int64 v37; // rbx
  struct _FAST_MUTEX *v38; // r13
  __int64 v39; // r15
  __int64 v40; // r12
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  signed __int64 v44; // r13
  signed __int64 v45; // r15
  _BYTE *v46; // r8
  char v47; // cl
  __int64 v48; // r12
  __int64 v49; // r9
  __int64 v50; // r12
  __int64 v51; // r13
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 *v54; // r12
  __int64 v55; // r9
  int *v56; // r11
  int v57; // ecx
  signed __int64 *v58; // r9
  signed __int64 v59; // r8
  signed __int64 v60; // rdx
  signed __int64 *v61; // r12
  int v62; // edx
  signed __int64 *v63; // r10
  signed __int64 v64; // rcx
  signed __int64 v65; // r9
  bool v66; // zf
  signed __int64 v67; // r8
  struct _CC_FILE_SIZES *v68; // r15
  __int64 v69; // r9
  __int64 v70; // r8
  _QWORD *PoolWithTag; // r13
  __int64 v72; // r12
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rcx
  ULONG v75; // ebx
  __int64 *v76; // r15
  __int64 v77; // r8
  _RTL_BITMAP *v78; // r12
  unsigned int v79; // r13d
  ULONG v80; // ebx
  __int64 v81; // rdx
  _BYTE *v82; // r9
  unsigned int *v83; // r8
  char *v84; // r14
  ULONG v85; // r15d
  ULONG v86; // r13d
  __int64 v87; // rax
  char v88; // r9
  unsigned __int64 v89; // rax
  unsigned __int64 v90; // r8
  ULONG v91; // r14d
  unsigned __int64 v92; // rax
  unsigned int v93; // ebx
  __int64 v94; // r8
  __int64 v95; // rdx
  __int64 v96; // r11
  __int64 v97; // rax
  int v98; // ecx
  __int64 v99; // rcx
  int v100; // r8d
  signed __int64 v101; // rdx
  int v102; // r8d
  signed __int64 v103; // r10
  bool v104; // zf
  signed __int64 v105; // r9
  __int64 v106; // rcx
  int v107; // r8d
  signed __int64 v108; // r9
  signed __int64 v109; // rdx
  bool v110; // zf
  unsigned __int64 v111; // rax
  char v112; // r14
  unsigned __int16 *v113; // rdi
  ULONGLONG v114; // rbx
  char v115; // al
  ULONGLONG v116; // r15
  char v117; // r12
  int v118; // ecx
  char v119; // r13
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // r9
  int v124; // [rsp+28h] [rbp-370h]
  char v125; // [rsp+88h] [rbp-310h]
  char v126; // [rsp+F0h] [rbp-2A8h]
  char v127[3]; // [rsp+F1h] [rbp-2A7h] BYREF
  unsigned int v128; // [rsp+F4h] [rbp-2A4h]
  char v129; // [rsp+F8h] [rbp-2A0h]
  char v130; // [rsp+F9h] [rbp-29Fh]
  int v131[2]; // [rsp+100h] [rbp-298h] BYREF
  __int64 v132; // [rsp+108h] [rbp-290h]
  char v133; // [rsp+110h] [rbp-288h]
  char v134; // [rsp+111h] [rbp-287h]
  char v135; // [rsp+112h] [rbp-286h]
  int v136; // [rsp+114h] [rbp-284h]
  unsigned __int16 v137; // [rsp+118h] [rbp-280h]
  unsigned __int16 *v138; // [rsp+120h] [rbp-278h]
  __int64 v139; // [rsp+128h] [rbp-270h]
  ULONG StartingIndex; // [rsp+130h] [rbp-268h]
  unsigned __int64 v141; // [rsp+138h] [rbp-260h]
  _BYTE *v142; // [rsp+140h] [rbp-258h]
  __int64 v143; // [rsp+148h] [rbp-250h]
  __int64 *v144; // [rsp+150h] [rbp-248h]
  struct _CC_FILE_SIZES *v145; // [rsp+158h] [rbp-240h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+160h] [rbp-238h]
  ULONG v147; // [rsp+168h] [rbp-230h]
  __int64 v148; // [rsp+170h] [rbp-228h]
  unsigned __int64 v149; // [rsp+178h] [rbp-220h]
  __int64 v150; // [rsp+180h] [rbp-218h]
  signed __int64 v151; // [rsp+188h] [rbp-210h] BYREF
  __int64 v152; // [rsp+190h] [rbp-208h]
  __int64 v153; // [rsp+198h] [rbp-200h]
  unsigned __int64 v154; // [rsp+1A0h] [rbp-1F8h]
  int v155[2]; // [rsp+1A8h] [rbp-1F0h]
  __int64 v156; // [rsp+1B0h] [rbp-1E8h]
  __int64 v157; // [rsp+1B8h] [rbp-1E0h]
  PULONG BitMapBuffer; // [rsp+1C0h] [rbp-1D8h]
  PVOID P[2]; // [rsp+1C8h] [rbp-1D0h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+1D8h] [rbp-1C0h]
  __int64 v161; // [rsp+1E0h] [rbp-1B8h]
  __int64 v162; // [rsp+1E8h] [rbp-1B0h]
  unsigned int *v163; // [rsp+1F0h] [rbp-1A8h]
  int v164[2]; // [rsp+1F8h] [rbp-1A0h]
  ULONG v165; // [rsp+200h] [rbp-198h]
  __int64 v166; // [rsp+208h] [rbp-190h]
  PVOID v167; // [rsp+210h] [rbp-188h]
  __int64 v168; // [rsp+218h] [rbp-180h] BYREF
  __int64 v169; // [rsp+220h] [rbp-178h]
  __int64 *v170; // [rsp+228h] [rbp-170h]
  unsigned int *v171; // [rsp+230h] [rbp-168h]
  __int64 *v172; // [rsp+238h] [rbp-160h]
  __int64 *v173; // [rsp+240h] [rbp-158h]
  __int64 v174; // [rsp+248h] [rbp-150h]
  __int64 v175; // [rsp+250h] [rbp-148h]
  _RTL_BITMAP BitMapHeader; // [rsp+258h] [rbp-140h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+268h] [rbp-130h] BYREF
  _QWORD v178[4]; // [rsp+278h] [rbp-120h] BYREF
  __int64 v179[11]; // [rsp+2A0h] [rbp-F8h] BYREF
  _BYTE v180[24]; // [rsp+300h] [rbp-98h] BYREF
  __int128 v181; // [rsp+318h] [rbp-80h] BYREF
  __int64 v182; // [rsp+328h] [rbp-70h]
  __int64 v183; // [rsp+330h] [rbp-68h]
  ULONGLONG v184; // [rsp+338h] [rbp-60h] BYREF
  ULONGLONG v185; // [rsp+340h] [rbp-58h]
  ULONGLONG v186; // [rsp+348h] [rbp-50h]
  ULONGLONG v187; // [rsp+350h] [rbp-48h]

  v154 = a2;
  v5 = a1;
  v153 = a1;
  v150 = a1;
  v6 = 0LL;
  v128 = 0;
  *(_QWORD *)v131 = 0LL;
  v145 = 0LL;
  v143 = 0LL;
  v168 = 0LL;
  v157 = 0LL;
  v156 = 0LL;
  *(_QWORD *)v155 = 0LL;
  IoStatus = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  LODWORD(v183) = 0;
  v151 = 0LL;
  v167 = 0LL;
  v133 = 0;
  v130 = 0;
  v134 = 0;
  v126 = 0;
  v135 = 0;
  v7 = 0LL;
  v138 = 0LL;
  BitMapBuffer = 0LL;
  StartingIndex = 0;
  *(_OWORD *)P = 0LL;
  v127[0] = 0;
  memset(v180, 0, sizeof(v180));
  LOWORD(v136) = 0;
  v185 = 0LL;
  v186 = 0LL;
  v187 = 0LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v184 = UnbiasedInterruptTime;
  v137 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v180[8]);
    v11 = &v180[8];
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    *(_QWORD *)v180 = v11;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v8);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v180[8] = *ActivityIdThread;
      *(_QWORD *)v180 = &v180[8];
    }
  }
  v13 = *(_QWORD *)(a2 + 184);
  v161 = v13;
  v14 = *(_DWORD *)(v13 + 16);
  if ( a3 )
  {
    if ( v14 < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201865LL);
      LOBYTE(v10) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1201866LL;
LABEL_425:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
      return 3221225485LL;
    }
    v7 = *(_QWORD *)(a2 + 24);
    v138 = (unsigned __int16 *)v7;
    v148 = *(_QWORD *)(v7 + 16);
    LOWORD(v136) = *(_WORD *)v7;
  }
  else
  {
    if ( v14 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201882LL);
      LOBYTE(v10) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1201883LL;
      goto LABEL_425;
    }
    v148 = **(_QWORD **)(a2 + 24);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       v5,
                       *(_QWORD *)(v13 + 48),
                       (__int64)v131,
                       v178,
                       (__int64)&v145,
                       (__int64)&v168,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201903LL);
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 1201904LL;
    goto LABEL_425;
  }
  if ( !v168 || (*(_WORD *)(v168 + 104) & 0x200) == 0 )
  {
    v18 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 3221225506LL, 1201915LL);
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741790, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1201916LL;
    goto LABEL_431;
  }
  v17 = *(_QWORD *)v131;
  v132 = *(_QWORD *)v131;
  v141 = *(_QWORD *)v131 + 4LL;
  if ( (*(_DWORD *)(*(_QWORD *)v131 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v131 + 6680LL), Executive, 0, 0, 0LL);
    if ( !a3 )
      goto LABEL_45;
    if ( *(_QWORD *)(v7 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201949LL);
      LOBYTE(v20) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v20, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1201950LL;
      goto LABEL_425;
    }
    if ( *(_DWORD *)v7 == 1 )
    {
LABEL_45:
      if ( v148 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201967LL);
        LOBYTE(v20) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v20, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v15 = 1201968LL;
        goto LABEL_425;
      }
      v157 = (v148 - 1) * *(unsigned int *)(v17 + 364);
      v6 = v157 >> *(_BYTE *)(v17 + 488);
      v139 = v6;
      if ( v157 < v148 || v6 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201985LL);
        LOBYTE(v20) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v20, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v15 = 1201986LL;
        goto LABEL_425;
      }
    }
    else
    {
      if ( v148 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225485LL, 1201993LL);
        LOBYTE(v20) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, v20, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v15 = 1201994LL;
        goto LABEL_425;
      }
      v139 = 0LL;
    }
    *(_DWORD *)(v5 + 12) |= 1u;
    memset(v179, 0, sizeof(v179));
    if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(v5, v17, 1);
    else
      NtfsAcquireSharedVcb(v5, v17, 1);
    v129 = 1;
    v145 = *(struct _CC_FILE_SIZES **)(v17 + 88);
    v173 = (__int64 *)(v17 + 424);
    v152 = *(_QWORD *)(v17 + 424);
    v166 = v152;
    v172 = (__int64 *)(v17 + 432);
    v175 = *(_QWORD *)(v17 + 432);
    v185 = KeQueryUnbiasedInterruptTime();
    v137 = 2;
    v21 = (_DWORD *)v141;
    if ( (*(_DWORD *)v141 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_59:
        v128 = -1073741202;
LABEL_60:
        v23 = *(_QWORD *)v131;
        v132 = *(_QWORD *)v131;
LABEL_345:
        v113 = v138;
        v112 = a3;
        goto LABEL_346;
      }
      v22 = 1202047LL;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v22);
      goto LABEL_59;
    }
    if ( a3 )
    {
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 168LL), 0LL, 9);
      if ( *(_DWORD *)v7 == 1 )
      {
        v26 = v161;
        if ( *(_QWORD *)(v17 + 5416) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v161 + 48) != *(_QWORD *)(v17 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483665LL, 1202098LL);
          v128 = -2147483631;
          goto LABEL_60;
        }
        if ( *(_QWORD *)(v17 + 296) <= v6 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_68;
          v24 = 1202119LL;
          goto LABEL_67;
        }
        *(_QWORD *)(v17 + 5416) = v6;
        *(_QWORD *)(v17 + 5424) = v148;
        *(_QWORD *)(v17 + 1480) = *(_QWORD *)(v26 + 48);
        NtfsRemoveCachedRun(v5, v17, *(_QWORD *)(v17 + 5416), 0x7FFFFFFFFFFFFFFFLL);
        if ( *(_QWORD *)(v17 + 4968) >= *(_QWORD *)(v17 + 5416) )
          *(_QWORD *)(v17 + 4968) = 0LL;
        goto LABEL_344;
      }
      if ( *(_DWORD *)v7 != 2 )
      {
        if ( *(_DWORD *)v7 != 3 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_68:
            v128 = -1073741811;
            goto LABEL_60;
          }
          v24 = 1202259LL;
LABEL_67:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v24);
          goto LABEL_68;
        }
        if ( *(_QWORD *)(v161 + 48) != *(_QWORD *)(v17 + 1480) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_68;
          v24 = 1202224LL;
          goto LABEL_67;
        }
        *(_QWORD *)(v17 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v17 + 5424) = 0LL;
        *(_QWORD *)(v17 + 1480) = 0LL;
        NtfsScanEntireBitmap(v5, v17, 0);
LABEL_344:
        v23 = v132;
        goto LABEL_345;
      }
      if ( *(_QWORD *)(v161 + 48) != *(_QWORD *)(v17 + 1480) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_68;
        v24 = 1202184LL;
        goto LABEL_67;
      }
      v6 = *(_QWORD *)(v17 + 5416);
      v139 = v6;
      v148 = *(_QWORD *)(v17 + 5424);
      v157 = (v148 - 1) * *(unsigned int *)(v17 + 364);
      IsClearOrSet = NtfsRunIsClearOrSet(v5, v17, v6, *(_QWORD *)(v17 + 296) - v6, 0, 0LL);
      v128 = IsClearOrSet;
      NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 168LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v17 + 2168)) )
        {
          NtfsReleaseVcb(v5, v17);
          NtfsAcquireExclusiveVcb(v5, v17, 1);
          v129 = 1;
        }
        if ( (*v21 & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v22 = 1202306LL;
          goto LABEL_58;
        }
        NtfsAcquireAllFiles(v5, v17, 6LL);
        v130 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_85b497e8869a3c1084c84075099eef64_Traceguids,
            v17);
        }
        NtfsFreeRecentlyDeallocated(v5, *(_QWORD *)(v5 + 96), (PLONGLONG *)&NtfsLargeMax, 1u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_85b497e8869a3c1084c84075099eef64_Traceguids,
            v17);
        }
        NtfsReleaseAllFiles(v5, v17, 6);
        v130 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(v5);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v5 + 96), 1u);
        NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 168LL), 0LL, 9);
        v128 = NtfsRunIsClearOrSet(v5, v17, v6, *(_QWORD *)(v17 + 296) - v6, 0, 0LL);
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 168LL), 0);
      }
      v129 = 1;
      if ( (v128 & 0x80000000) != 0 )
      {
        v129 = 1;
        goto LABEL_344;
      }
    }
    v174 = v17 + 192;
    NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v17 + 192) + 168LL), 0LL, 1);
    v27 = v145;
    if ( a3 )
    {
      NtfsAcquireExclusiveScbEx(v5, (__int64)v145, 0);
      v126 = 1;
      v142 = (_BYTE *)(v17 + 488);
      v28 = v5;
      if ( (unsigned __int64)(v6 << *(_BYTE *)(v17 + 488)) < v27[1].AllocationSize.QuadPart )
      {
        NtfsDeleteAllocation(v5, 0LL, v27, v6, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        goto LABEL_139;
      }
      goto LABEL_138;
    }
    v142 = (_BYTE *)(v17 + 488);
    v29 = v6 << *(_BYTE *)(v17 + 488);
    NtfsAcquireExclusiveScbEx(v5, (__int64)v145, 0);
    v126 = 1;
    QuadPart = v27[1].AllocationSize.QuadPart;
    v28 = v5;
    if ( v29 <= QuadPart )
    {
LABEL_138:
      NtfsReleaseFcbEx(v28, v145[7].AllocationSize.QuadPart, 0);
      v126 = 0;
LABEL_139:
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL), 0LL, 1);
      v135 = 1;
      v186 = KeQueryUnbiasedInterruptTime();
      v137 = 3;
      v37 = *(_QWORD *)(v17 + 72);
      v143 = v37;
      NtfsAcquirePagingResourceExclusive(v5, v37, 1u);
      v134 = 1;
      v170 = (__int64 *)(v37 + 168);
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(v37 + 168), 0LL, 9);
      if ( a3 )
      {
        v38 = (struct _FAST_MUTEX *)(v17 + 720);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
        FastMutex = (PFAST_MUTEX)(v17 + 6424);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v17 + 6424));
        v144 = (__int64 *)(v17 + 296);
        v39 = *(_QWORD *)(v17 + 296) - v6;
        v40 = *(_QWORD *)(v17 + 328) + (*(__int64 *)(v17 + 328) >> 8) + *(_QWORD *)(v17 + 6416);
        v41 = *(_QWORD *)(v17 + 304);
        if ( v39 > v41 )
        {
          NtfsAllocateDiskFullContext(v5, v39 << *v142);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1202529LL);
          v128 = -1073741697;
          v41 = *(_QWORD *)(v17 + 304);
          v17 = *(_QWORD *)v131;
          v132 = *(_QWORD *)v131;
          v37 = v143;
          v6 = v139;
        }
        if ( v40 >= v41 - v39 )
        {
          NtfsAllocateDiskFullContext(v5, v39 << *v142);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1202536LL);
          v128 = -1073741697;
          v17 = *(_QWORD *)v131;
          v132 = *(_QWORD *)v131;
          v37 = v143;
          v6 = v139;
        }
        ExReleaseFastMutexUnsafe(FastMutex);
        KeReleaseGuardedMutex(v38);
        if ( (v128 & 0x80000000) != 0 )
          goto LABEL_344;
      }
      else
      {
        v144 = (__int64 *)(v17 + 296);
        v43 = *(_QWORD *)(v17 + 296);
        if ( v43 > v6 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_68;
          v24 = 1202555LL;
          goto LABEL_67;
        }
        if ( v43 == v6 )
        {
          v128 = 0;
          goto LABEL_344;
        }
      }
      NtfsGetDiskGeometry(v5, *(_DEVICE_OBJECT **)(v17 + 224), (__int64)&v181, &v151);
      v171 = (unsigned int *)(v17 + 364);
      v42 = *(unsigned int *)(v17 + 364);
      if ( (_DWORD)v42 != (_DWORD)v181 || v157 + v42 > v151 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_68;
        v24 = 1202579LL;
        goto LABEL_67;
      }
      v149 = v37 + 272;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v37 + 272) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(v5, (NTSTATUS *)&IoStatus.0);
      if ( !NtfsPurgeCacheSection(v5, (_QWORD *)v37, 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225499LL, 1202601LL);
        NtfsRaiseStatusInternal(v5, -1073741797, 0, 0, 1202601LL);
      }
      NtfsSnapshotScb(v5, v37);
      *(_QWORD *)(*(_QWORD *)(v37 + 480) + 64LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v37 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      v44 = (((v6 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v169 = v44;
      v45 = v44;
      v132 = v44;
      v163 = (unsigned int *)(v17 + 480);
      v46 = v142;
      v47 = *v142;
      v48 = (v44 + *(unsigned int *)(v17 + 480)) >> *v142 << *v142;
      v178[1] = v48;
      FastMutex = (PFAST_MUTEX)(v37 + 24);
      v49 = *(_QWORD *)(v37 + 24);
      v162 = v49;
      *(_QWORD *)v164 = v49;
      if ( v48 <= v49 )
      {
        v162 = 8 * v44;
        *v144 = 8 * v44;
        if ( v48 < *(__int64 *)v164 )
          NtfsDeleteAllocation(v5, 0LL, (struct _CC_FILE_SIZES *)v37, v48 >> *v46, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
      else
      {
        v50 = v48 - v49;
        v178[2] = v50;
        v51 = v50 >> v47;
        v156 = v50 >> v47;
        v52 = *(_QWORD *)(v17 + 336);
        v53 = v52 + 1;
        *(_QWORD *)v155 = v52 + 1;
        if ( v52 + 1 + (v50 >> v47) > v6 )
          v53 = v52;
        *(_QWORD *)v155 = v53;
        NtfsPreloadAllocationInternal(v5, v37, 0, 0LL, v49 >> v47, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v17 + 8184) )
          {
            v128 = NtfsSetTPMap(v5, *(__int64 *)v155, v156, 3);
            if ( (v128 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v128 < 0xFFFFFFED
                && v128 != -1073741802
                && v128 + 2147483643 > 1
                && v128 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(v5, v128, 1202725LL);
              }
              NtfsRaiseStatusInternal(v5, v128, 0, 0, 1202725LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   v37 + 384,
                                   *(__int64 *)v164 >> *v142,
                                   *(LONGLONG *)v155,
                                   v156,
                                   0,
                                   1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 3221225626LL, 1202736LL);
            NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 1202736LL);
          }
          v133 = 1;
          NtfsWriteBytes(v5, v17, v37, *(LARGE_INTEGER *)v164, 0LL, v50, ((unsigned int)dword_1C0095350 >> 19) & 4);
          v162 = 8 * v45;
          *v144 = 8 * v45;
          v54 = v170;
          if ( !NtfsLookupInFileRecord(
                  v5,
                  *v170,
                  (_DWORD *)(*v170 + 8),
                  *(_DWORD *)(v37 + 240),
                  (PCUNICODE_STRING)(v37 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v179)
            && (*(_DWORD *)(v37 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v5, 2u, 1202770, v55, (int *)(*v54 + 8), *v54, 0);
            NtfsAttachRepairInfoPriv(v5, 512, 0LL, (_LIST_ENTRY *)0xA900125A52LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 3221225730LL, 1202770LL);
            NtfsRaiseStatusInternal(v5, -1073741566, *(_DWORD *)v54 + 8, *v54, 1202770LL);
          }
          NtfsAddAttributeAllocation(v5, v37, v179, 0LL, 0LL, 0);
          v133 = 0;
        }
        else
        {
          NtfsAddAllocation(v5, 0LL, v37, v162 >> *v142, v51, 0, 0LL);
          v162 = 8 * v45;
          *v144 = 8 * v45;
          v156 = 0LL;
        }
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v37 + 264), v37, (struct _CC_FILE_SIZES *)FastMutex);
        v44 = v169;
      }
      v56 = (int *)(v37 + 184);
      v57 = *(_DWORD *)(v37 + 184);
      if ( (v57 & 0x200) != 0 )
      {
        v57 = *v56;
        v17 = *(_QWORD *)v131;
        v37 = v143;
        v6 = v139;
        v45 = v132;
      }
      if ( (v57 & 0x20000) != 0 )
      {
        v58 = (signed __int64 *)(v37 + 448);
        v59 = *(_QWORD *)(v37 + 448);
        if ( v59 >= v45 )
        {
          if ( *(_QWORD *)(v37 + 40) > v45 )
          {
            if ( *(_QWORD *)(*(_QWORD *)v149 + 16LL) )
            {
              v60 = (v45 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v60 < v59 )
              {
                if ( (v57 & 0x200) != 0 )
                {
                  v17 = *(_QWORD *)v131;
                  v37 = v143;
                  v6 = v139;
                  v45 = v132;
                }
                *v58 = v60;
              }
            }
            else
            {
              if ( (v57 & 0x200) != 0 && v59 != v45 )
              {
                v17 = *(_QWORD *)v131;
                v37 = v143;
                v6 = v139;
                v45 = v132;
              }
              *v58 = v45;
            }
          }
        }
        else
        {
          if ( (v57 & 0x200) != 0 )
          {
            v17 = *(_QWORD *)v131;
            v37 = v143;
            v6 = v139;
            v45 = v132;
          }
          *v58 = v45;
        }
      }
      v61 = (signed __int64 *)(v37 + 40);
      *(_QWORD *)(v37 + 40) = v45;
      v62 = *v56;
      if ( (*v56 & 0x20000) == 0 || *(_QWORD *)(v37 + 32) >= v45 )
        goto LABEL_227;
      v63 = (signed __int64 *)(v37 + 448);
      v64 = v44;
      if ( v45 >= *(_QWORD *)(v37 + 448) )
        v64 = *(_QWORD *)(v37 + 448);
      if ( v64 <= v44 )
      {
LABEL_227:
        *(_QWORD *)(v37 + 32) = v45;
        v68 = (struct _CC_FILE_SIZES *)FastMutex;
        *(_QWORD *)(v37 + 456) = *(_QWORD *)&FastMutex->Count;
        NtfsWriteFileSizes(v5, v37, 0LL, 1, 1, 1);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v37 + 264), v37, v68);
        if ( !a3 )
        {
          v69 = 8LL * *(_QWORD *)v164;
          if ( *v144 < 8LL * *(_QWORD *)v164 )
            v69 = *v144;
          v70 = *(_QWORD *)(v17 + 336);
          if ( v69 != v70 )
            NtfsModifyBitsInBitmap(v5, v17, v70, v69, 22, 21);
          if ( v156 )
            NtfsModifyBitsInBitmap(v5, v17, *(__int64 *)v155, *(_QWORD *)v155 + v156, 21, 22);
        }
        v169 = v162;
        if ( v162 != v6 )
          NtfsModifyBitsInBitmap(v5, v17, v6, v162, 21, 0);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *v171, 0x6646744Eu);
        v167 = PoolWithTag;
        v72 = v154;
        NtfsReadBootSector(v5, v154, v17, PoolWithTag, 3);
        if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
        {
          v178[3] = 0xDD00125ADALL;
          NtfsAttachCorruptionSimple(v5, 1LL, 0x802u, 1202906, 0);
          NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xDD00125ADALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v5, 3221225522LL, 1202906LL);
          NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 1202906LL);
        }
        if ( *(_QWORD *)(v17 + 8184) )
        {
          v73 = v6 << *v142;
          v74 = *(_QWORD *)(v17 + 8216);
          StartingIndex = v73 < v74 ? 1 : (v74 != 0) + 1 + (v73 - v74) / *(_QWORD *)(v17 + 0x2000);
          if ( StartingIndex != *(_DWORD *)(v17 + 8176) )
          {
            v147 = (((StartingIndex + 7) >> 3) + 3) & 0xFFFFFFFC;
            v75 = v147;
            BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v147, 0x6646744Eu);
            memset(BitMapBuffer, 0, v75);
          }
        }
        v76 = v144;
        *v144 = v6;
        v77 = v148;
        *v172 = v148;
        v148 = --v77;
        *v173 = v77;
        PoolWithTag[5] = v77;
        NtfsWriteBootSector(v5, v72, v17, PoolWithTag, 3);
        NtfsCheckpointCurrentTransaction(v5);
        if ( !*(_QWORD *)(v17 + 8184) )
        {
LABEL_284:
          NtfsUpdateTieringInfo(v5);
          NtfsScanEntireBitmap(v5, v17, 0);
          LfsFlushToLsn(*(_QWORD *)(v17 + 232), NtfsLargeMax);
          *(_QWORD *)(v17 + 336) = *v76;
          v95 = *v76 << *v142;
          v96 = v174;
          v97 = *(_QWORD *)v174;
          v98 = *(_DWORD *)(*(_QWORD *)v174 + 184LL);
          if ( (v98 & 0x20000) != 0 && *(_QWORD *)(v97 + 24) > v95 && *(_QWORD *)(v97 + 448) > v95 )
          {
            if ( (v98 & 0x200) != 0 )
              v97 = *(_QWORD *)v174;
            *(_QWORD *)(v97 + 448) = v95;
          }
          *(_QWORD *)(*(_QWORD *)v96 + 24LL) = v95;
          v99 = *(_QWORD *)v96;
          v100 = *(_DWORD *)(*(_QWORD *)v96 + 184LL);
          if ( (v100 & 0x20000) == 0 )
            goto LABEL_308;
          v101 = *(_QWORD *)(v99 + 24);
          if ( *(_QWORD *)(v99 + 32) >= v101 )
            goto LABEL_308;
          if ( v101 >= *(_QWORD *)(v99 + 448) )
            v101 = *(_QWORD *)(v99 + 448);
          if ( v101 <= *(_QWORD *)(v99 + 40) )
          {
LABEL_308:
            *(_QWORD *)(*(_QWORD *)v96 + 32LL) = *(_QWORD *)(*(_QWORD *)v96 + 24LL);
            v106 = *(_QWORD *)v96;
            if ( (*(_DWORD *)(*(_QWORD *)v96 + 184LL) & 0x200) != 0 )
              v106 = *(_QWORD *)v96;
            v107 = *(_DWORD *)(v106 + 184);
            if ( (v107 & 0x20000) == 0 )
              goto LABEL_335;
            v108 = *(_QWORD *)(v106 + 448);
            v109 = *(_QWORD *)(v106 + 32);
            if ( v108 < v109 )
            {
              v110 = (*(_DWORD *)(v106 + 184) & 0x200) == 0;
              goto LABEL_332;
            }
            if ( *(_QWORD *)(v106 + 40) > v109 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v106 + 272) + 16LL) )
              {
                if ( (v107 & 0x200) == 0 )
                {
LABEL_334:
                  *(_QWORD *)(v106 + 448) = *(_QWORD *)(v106 + 32);
                  goto LABEL_335;
                }
                v110 = v108 == v109;
LABEL_332:
                if ( !v110 )
                  v106 = *(_QWORD *)v96;
                goto LABEL_334;
              }
              if ( v109 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v107 & 0x200) != 0 && v108 != 0x7FFFFFFFFFFFFFFFLL )
                  v106 = *(_QWORD *)v96;
                v111 = *(_QWORD *)(v106 + 32);
                goto LABEL_329;
              }
              if ( (__int64)((v109 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v108 )
              {
                if ( (v107 & 0x200) != 0 )
                  v106 = *(_QWORD *)v96;
                v111 = (*(_QWORD *)(v106 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_329:
                *(_QWORD *)(v106 + 448) = v111;
              }
            }
LABEL_335:
            *(_QWORD *)(*(_QWORD *)v96 + 40LL) = *(_QWORD *)(*(_QWORD *)v96 + 32LL);
            if ( (*(_DWORD *)v141 & 0x80u) == 0 )
              _InterlockedOr((volatile signed __int32 *)v141, 0x80u);
            v112 = a3;
            v23 = *(_QWORD *)v131;
            v132 = *(_QWORD *)v131;
            if ( a3 )
            {
              *(_QWORD *)(*(_QWORD *)v131 + 5416LL) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(v23 + 5424) = 0LL;
              *(_QWORD *)(v23 + 1480) = 0LL;
            }
            v113 = v138;
            if ( !a3 || *(_DWORD *)v138 == 2 )
              FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v161 + 48), 0xDu);
LABEL_346:
            v114 = KeQueryUnbiasedInterruptTime();
            v187 = v114;
            NtfsTelemetryFillVcbVolumeState(v23);
            v115 = NtfsTelemetryGuard(0x800u);
            v116 = UnbiasedInterruptTime;
            if ( v115 )
              NtfsTelemetryVolumeSizeChange(
                (unsigned int)v180,
                v23,
                v128,
                (unsigned __int16)v136,
                v114 - UnbiasedInterruptTime,
                v124,
                (__int64)&v184);
            NtfsRepairGetVolumeId(v5, v23, 1, (__int64)P, v127);
            if ( (v128 & 0x80000000) != 0 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
              {
                if ( v187 && v186 )
                  v141 = 1000 * (v187 - v186) / NtfsPerformanceFrequency.QuadPart;
                else
                  v141 = 0LL;
                if ( v186 && v185 )
                  FastMutex = (PFAST_MUTEX)(1000 * (v186 - v185) / NtfsPerformanceFrequency.QuadPart);
                else
                  FastMutex = 0LL;
                if ( v185 && v184 )
                  v149 = 1000 * (v185 - v184) / NtfsPerformanceFrequency.QuadPart;
                else
                  v149 = 0LL;
                if ( v114 && v116 )
                  v151 = 1000 * (v114 - v116) / NtfsPerformanceFrequency.QuadPart;
                else
                  v151 = 0LL;
                if ( v112 )
                  v136 = *v113;
                else
                  v136 = 0;
                v118 = *(_DWORD *)(v23 + 6708);
                v119 = 0;
                if ( (unsigned int)(v118 - 1) <= 0x10 )
                  v119 = v118;
                v125 = v119;
                v23 = v132;
                McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqq_EtwWriteTransfer(
                  v137,
                  LOWORD(P[0]) >> 1,
                  v152 * *(unsigned int *)(v132 + 364) / 0x100000,
                  v132 + 7864,
                  LOWORD(P[0]) >> 1,
                  (__int64)P[1],
                  v152 * *(unsigned int *)(v132 + 364) / 0x100000,
                  v157 / 0x100000,
                  v132 + 7848,
                  *(unsigned __int16 *)(v132 + 6712) >> 1,
                  *(_QWORD *)(v132 + 6720),
                  *(unsigned __int16 *)(v132 + 6728) >> 1,
                  *(_QWORD *)(v132 + 6736),
                  *(unsigned __int16 *)(v132 + 6744) >> 1,
                  *(_QWORD *)(v132 + 6752),
                  *(unsigned __int16 *)(v132 + 6760) >> 1,
                  *(_QWORD *)(v132 + 6768),
                  v125,
                  *(unsigned __int16 *)(v132 + 6776) >> 1,
                  *(_QWORD *)(v132 + 6784),
                  v112 != 0,
                  v136,
                  v151,
                  v149,
                  (char)FastMutex,
                  v141,
                  v137,
                  v128,
                  v128);
                goto LABEL_395;
              }
            }
            else if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
            {
              if ( v187 && v186 )
                v141 = 1000 * (v187 - v186) / NtfsPerformanceFrequency.QuadPart;
              else
                v141 = 0LL;
              if ( v186 && v185 )
                FastMutex = (PFAST_MUTEX)(1000 * (v186 - v185) / NtfsPerformanceFrequency.QuadPart);
              else
                FastMutex = 0LL;
              if ( v185 && v184 )
                v149 = 1000 * (v185 - v184) / NtfsPerformanceFrequency.QuadPart;
              else
                v149 = 0LL;
              if ( v114 && v116 )
                v151 = 1000 * (v114 - v116) / NtfsPerformanceFrequency.QuadPart;
              else
                v151 = 0LL;
              if ( v112 )
                v136 = *v113;
              else
                v136 = 0;
              v117 = 0;
              if ( (unsigned int)(*(_DWORD *)(v23 + 6708) - 1) <= 0x10 )
                v117 = *(_DWORD *)(v23 + 6708);
              McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer(
                *(_QWORD *)(v23 + 6784),
                LOWORD(P[0]) >> 1,
                v152 * *(unsigned int *)(v23 + 364) / 0x100000,
                v23 + 7864,
                LOWORD(P[0]) >> 1,
                (__int64)P[1],
                v152 * *(unsigned int *)(v23 + 364) / 0x100000,
                v157 / 0x100000,
                v23 + 7848,
                *(unsigned __int16 *)(v23 + 6712) >> 1,
                *(_QWORD *)(v23 + 6720),
                *(unsigned __int16 *)(v23 + 6728) >> 1,
                *(_QWORD *)(v23 + 6736),
                *(unsigned __int16 *)(v23 + 6744) >> 1,
                *(_QWORD *)(v23 + 6752),
                *(unsigned __int16 *)(v23 + 6760) >> 1,
                *(_QWORD *)(v23 + 6768),
                v117,
                *(unsigned __int16 *)(v23 + 6776) >> 1,
                *(_QWORD *)(v23 + 6784),
                v112 != 0,
                v136,
                v151,
                v149,
                (char)FastMutex,
                v141);
LABEL_395:
              v5 = v153;
            }
            if ( v127[0] )
              ExFreePoolWithTag(P[1], 0);
            if ( BitMapBuffer )
              ExFreePoolWithTag(BitMapBuffer, 0);
            if ( v167 )
              ExFreePoolWithTag(v167, 0);
            if ( v134 )
            {
              v120 = *(_QWORD *)(v23 + 72);
              if ( *(_WORD *)v120 != 1794 )
                v120 = *(_QWORD *)(v120 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v120 + 112));
            }
            if ( v126 )
              NtfsReleaseFcbEx(v5, v145[7].AllocationSize.QuadPart, 0);
            if ( v135 )
            {
              NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v23 + 48) + 168LL), 0);
              NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v23 + 192) + 168LL), 0);
            }
            NtfsReleaseVcb(v5, v23);
            NtfsCleanupAttributeContext(v121, v179);
            v18 = v128;
            if ( NtfsStatusDebugFlags
              && v128 != 294
              && v128
              && v128 - 298 > 1
              && v128 < 0xFFFFFFED
              && v128 != -1073741608
              && v128 != -1073741802
              && v128 + 2147483643 > 1
              && v128 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(v5, v128, 1203388LL);
            }
            LOBYTE(v122) = v154 != 0;
            NtfsExtendedCompleteRequestInternal(v5, v154, v18, v122, (v18 & 0x80000000) == 0);
            return v18;
          }
          if ( (v100 & 0x200) != 0 )
            v99 = *(_QWORD *)v96;
          v102 = *(_DWORD *)(v99 + 184);
          if ( (v102 & 0x20000) != 0 )
          {
            v103 = *(_QWORD *)(v99 + 448);
            if ( v103 < v101 )
            {
              v104 = (*(_DWORD *)(v99 + 184) & 0x200) == 0;
              goto LABEL_315;
            }
            if ( *(_QWORD *)(v99 + 40) > v101 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v99 + 272) + 16LL) && v101 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v105 = (v101 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v105 < v103 )
                {
                  if ( (v102 & 0x200) != 0 )
                    v99 = *(_QWORD *)v96;
                  *(_QWORD *)(v99 + 448) = v105;
                }
                goto LABEL_307;
              }
              if ( (v102 & 0x200) == 0 )
                goto LABEL_317;
              v104 = v103 == v101;
LABEL_315:
              if ( !v104 )
                v99 = *(_QWORD *)v96;
LABEL_317:
              *(_QWORD *)(v99 + 448) = v101;
            }
          }
LABEL_307:
          *(_QWORD *)(*(_QWORD *)v96 + 40LL) = v101;
          goto LABEL_308;
        }
        v78 = (_RTL_BITMAP *)(v17 + 8176);
        v79 = *(_DWORD *)(v17 + 8176);
        v80 = 0;
        v165 = 0;
        if ( _bittest64(*(const signed __int64 **)(v17 + 8184), v79 - 1) && v79 > 1 )
        {
          RtlClearBit((PRTL_BITMAP)(v17 + 8176), v79 - 1);
          *(_QWORD *)(v17 + 288) -= (__int64)(*v163 + *(_QWORD *)(v17 + 8232)) >> *v142;
          v80 = v78->SizeOfBitMap - 1;
          v165 = v80;
        }
        if ( BitMapBuffer )
        {
          if ( v79 > StartingIndex )
            *(_QWORD *)(v17 + 288) -= *(_DWORD *)(v17 + 8200)
                                    * RtlNumberOfSetBitsInRange(
                                        (PRTL_BITMAP)(v17 + 8176),
                                        StartingIndex,
                                        v79 - StartingIndex);
          v76 = v144;
        }
        if ( StartingIndex <= 1 )
        {
          *(_QWORD *)(v17 + 8232) = 0LL;
          *(_QWORD *)(v17 + 288) = *v76;
          v84 = v142;
          *(_QWORD *)(v17 + 8224) = *v76 << *v142;
        }
        else
        {
          v81 = *(_QWORD *)(v17 + 8224);
          v82 = v142;
          if ( v81 != *(_QWORD *)(v17 + 8216) )
          {
            v83 = v163;
            *(_QWORD *)(v17 + 288) -= (v81 + *v163) >> *v142;
            *(_QWORD *)(v17 + 288) += (__int64)(*(_QWORD *)(v17 + 8216) + *v83) >> *v82;
            v81 = *(_QWORD *)(v17 + 8216);
            *(_QWORD *)(v17 + 8224) = v81;
          }
          *(_QWORD *)(v17 + 8232) = (unsigned __int64)((v6 << *v82) - v81) % *(_QWORD *)(v17 + 0x2000);
          v84 = v142;
        }
        if ( BitMapBuffer )
        {
          BitMapHeader = 0LL;
          v85 = StartingIndex;
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, StartingIndex);
          if ( v79 < v85 )
            v85 = v79;
          RtlExtractBitMap((PRTL_BITMAP)(v17 + 8176), &BitMapHeader, 0, v85);
          ExFreePoolWithTag(*(PVOID *)(v17 + 8184), 0);
          *v78 = BitMapHeader;
          BitMapBuffer = 0LL;
        }
        v86 = StartingIndex - 1;
        if ( v80 )
        {
          if ( v80 < v86 )
          {
            RtlSetBit((PRTL_BITMAP)(v17 + 8176), v80);
            v87 = *(unsigned int *)(v17 + 8200);
LABEL_268:
            *(_QWORD *)(v17 + 288) += v87;
LABEL_272:
            if ( v156 )
            {
              v88 = *v84;
              v89 = *(_QWORD *)v155 << *v84;
              v90 = *(_QWORD *)(v17 + 8224);
              if ( v89 < v90 )
                v91 = 0;
              else
                v91 = (v90 != 0) + (unsigned int)((v89 - v90) / *(_QWORD *)(v17 + 0x2000));
              v92 = (*(_QWORD *)v155 + v156 - 1) << v88;
              if ( v92 < v90 )
                v93 = 0;
              else
                v93 = (v90 != 0) + (unsigned int)((v92 - v90) / *(_QWORD *)(v17 + 0x2000));
              *(_QWORD *)(v17 + 288) += *(_DWORD *)(v17 + 8200)
                                      * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v17 + 8176), v91, v93 - v91 + 1);
              if ( v93 == v86 && !_bittest64(*(const signed __int64 **)(v17 + 8184), v93) )
              {
                v94 = *(_QWORD *)(v17 + 288) - *(unsigned int *)(v17 + 8200);
                *(_QWORD *)(v17 + 288) = v94;
                *(_QWORD *)(v17 + 288) = v94 + *(_QWORD *)(v17 + 8232) / (unsigned __int64)*(unsigned int *)(v17 + 356);
              }
              RtlSetBits((PRTL_BITMAP)(v17 + 8176), v91, v93 - v91 + 1);
            }
            v76 = v144;
            goto LABEL_284;
          }
          if ( v80 == v86 )
          {
            RtlSetBit((PRTL_BITMAP)(v17 + 8176), v80);
            v87 = (__int64)(*(_QWORD *)(v17 + 8232) + *v163) >> *v84;
            goto LABEL_268;
          }
        }
        if ( _bittest64(*(const signed __int64 **)(v17 + 8184), v86) && StartingIndex > 1 )
        {
          *(_QWORD *)(v17 + 288) -= *(unsigned int *)(v17 + 8200);
          *(_QWORD *)(v17 + 288) += (__int64)(*(_QWORD *)(v17 + 8232) + *v163) >> *v84;
        }
        goto LABEL_272;
      }
      if ( (v62 & 0x200) != 0 )
      {
        v62 = *v56;
        v17 = *(_QWORD *)v131;
        v37 = v143;
        v6 = v139;
        v45 = v132;
      }
      if ( (v62 & 0x20000) != 0 )
      {
        v65 = *v63;
        if ( *v63 < v64 )
        {
          v66 = (v62 & 0x200) == 0;
          goto LABEL_223;
        }
        if ( *v61 > v64 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v149 + 16LL) && v64 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v67 = (v64 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v67 < v65 )
            {
              if ( (v62 & 0x200) != 0 )
              {
                v17 = *(_QWORD *)v131;
                v37 = v143;
                v6 = v139;
                v45 = v132;
              }
              *v63 = v67;
            }
            goto LABEL_226;
          }
          if ( (v62 & 0x200) == 0 )
            goto LABEL_225;
          v66 = v65 == v64;
LABEL_223:
          if ( !v66 )
          {
            v17 = *(_QWORD *)v131;
            v37 = v143;
            v6 = v139;
            v45 = v132;
          }
LABEL_225:
          *v63 = v64;
        }
      }
LABEL_226:
      *v61 = v64;
      goto LABEL_227;
    }
    NtfsAddSparseAllocation(v5, 0LL, (__int64)v27, QuadPart, v29 - QuadPart);
    LowPart = v27[7].ValidDataLength.LowPart;
    if ( (LowPart & 0x20000) == 0 || v27[1].FileSize.QuadPart >= v29 )
      goto LABEL_131;
    ValidDataLength = v27[18].ValidDataLength;
    if ( v29 < ValidDataLength.QuadPart )
      ValidDataLength.QuadPart = v29;
    if ( ValidDataLength.QuadPart <= v27[1].ValidDataLength.QuadPart )
    {
LABEL_131:
      p_AllocationSize = &v145->AllocationSize;
      v145[1].FileSize.QuadPart = v29;
      NtfsWriteFileSizes(v5, (__int64)p_AllocationSize, 0LL, 0, 1, 1);
      goto LABEL_139;
    }
    if ( (LowPart & 0x200) != 0 )
    {
      LowPart = v27[7].ValidDataLength.LowPart;
      v17 = *(_QWORD *)v131;
      v132 = *(_QWORD *)v131;
      v6 = v139;
    }
    v33 = v27[18].ValidDataLength.QuadPart;
    if ( v33 >= ValidDataLength.QuadPart )
    {
      if ( v27[1].ValidDataLength.QuadPart <= ValidDataLength.QuadPart )
        goto LABEL_130;
      if ( *(_QWORD *)(v145[11].FileSize.QuadPart + 16) )
      {
        if ( ValidDataLength.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (LowPart & 0x200) != 0 && v33 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v17 = *(_QWORD *)v131;
            v132 = *(_QWORD *)v131;
            v6 = v139;
          }
          v27[18].ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v35 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v35 < v33 )
          {
            if ( (LowPart & 0x200) != 0 )
            {
              v17 = *(_QWORD *)v131;
              v132 = *(_QWORD *)v131;
              v6 = v139;
            }
            v27[18].ValidDataLength.QuadPart = v35;
          }
        }
        goto LABEL_130;
      }
      if ( (LowPart & 0x200) == 0 )
      {
LABEL_122:
        v27[18].ValidDataLength = ValidDataLength;
LABEL_130:
        v27[1].ValidDataLength = ValidDataLength;
        goto LABEL_131;
      }
      v34 = v33 == ValidDataLength.QuadPart;
    }
    else
    {
      v34 = (LowPart & 0x200) == 0;
    }
    if ( !v34 )
    {
      v17 = *(_QWORD *)v131;
      v132 = *(_QWORD *)v131;
      v6 = v139;
    }
    goto LABEL_122;
  }
  v18 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 3221225634LL, 1201925LL);
  LOBYTE(v16) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v5, a2, -1073741662, v16, 0);
  if ( !NtfsStatusDebugFlags )
    return v18;
  v19 = 1201926LL;
LABEL_431:
  NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
  return v18;
}
