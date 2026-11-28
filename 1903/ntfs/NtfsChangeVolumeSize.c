/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C01ED734
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0015A30 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001A360 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsWriteBytes @ 0x1C001CDE8 (NtfsWriteBytes.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddSparseAllocation @ 0x1C00AEB98 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C00C09F0 (NtfsScanEntireBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x1C00C4404 (NtfsRunIsClearOrSet.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C81A0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C012B560 (LfsFlushToLsn.c)
 *     NtfsRemoveCachedRun @ 0x1C01414F0 (NtfsRemoveCachedRun.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0155190 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01559AC (NtfsReleaseAllFiles.c)
 *     NtfsUpdateTieringInfo @ 0x1C015AEA0 (NtfsUpdateTieringInfo.c)
 *     NtfsGetDiskGeometry @ 0x1C015D894 (NtfsGetDiskGeometry.c)
 *     NtfsReadBootSector @ 0x1C015ECBC (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C015EFB8 (NtfsIsBootSectorNtfs.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01CEAC4 (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C01CFA94 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01DE5D0 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C01E70A0 (NtfsWriteBootSector.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, __int64 a2, char a3)
{
  char v3; // si
  _IRP *v4; // r15
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r8
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  int IsClearOrSet; // ebx
  struct _CC_FILE_SIZES *v18; // rdx
  __int64 v19; // rcx
  LARGE_INTEGER v20; // r14
  __int64 QuadPart; // r9
  DWORD v22; // ecx
  LARGE_INTEGER v23; // rbx
  DWORD v24; // ecx
  LARGE_INTEGER v25; // rdx
  bool v26; // zf
  signed __int64 v27; // rsi
  struct _CC_FILE_SIZES *v28; // rbx
  __int64 *v29; // r13
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rsi
  __int64 v33; // rcx
  unsigned int v34; // ecx
  struct _CC_FILE_SIZES *v35; // rbx
  struct _CC_FILE_SIZES *v36; // rbx
  signed __int64 v37; // r14
  char v38; // cl
  LARGE_INTEGER v39; // rsi
  LARGE_INTEGER AllocationSize; // r12
  __int64 v41; // rsi
  __int64 v42; // r15
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r13
  struct _CC_FILE_SIZES *v46; // rbx
  struct _CC_FILE_SIZES *v47; // r15
  DWORD LowPart; // ecx
  struct _CC_FILE_SIZES *v49; // rbx
  LARGE_INTEGER ValidDataLength; // rdx
  bool v51; // zf
  signed __int64 v52; // r14
  struct _CC_FILE_SIZES *v53; // rbx
  LARGE_INTEGER v54; // r14
  DWORD v55; // ecx
  signed __int64 v56; // rsi
  DWORD v57; // edx
  signed __int64 v58; // rcx
  bool v59; // zf
  signed __int64 v60; // r14
  struct _CC_FILE_SIZES *v61; // rbx
  struct _CC_FILE_SIZES *v62; // rsi
  __int64 v63; // r9
  __int64 v64; // r8
  _QWORD *PoolWithTag; // r14
  __int64 v66; // r8
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rcx
  ULONG v69; // esi
  __int64 v70; // r8
  ULONG v71; // r14d
  ULONG v72; // ebx
  BOOLEAN v73; // al
  __int64 v74; // r9
  unsigned int v75; // edx
  ULONG v76; // eax
  __int64 v77; // rcx
  ULONG v78; // r9d
  ULONG v79; // r14d
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // r8
  ULONG v82; // esi
  unsigned __int64 v83; // rax
  ULONG v84; // ebx
  ULONG v85; // eax
  __int64 v86; // rbx
  __int64 v87; // rcx
  int v88; // eax
  __int64 v89; // rcx
  int v90; // edx
  signed __int64 v91; // rbx
  __int64 v92; // rax
  int v93; // edx
  signed __int64 v94; // rcx
  bool v95; // zf
  signed __int64 v96; // rsi
  __int64 v97; // rax
  int v98; // r8d
  signed __int64 v99; // rdx
  signed __int64 v100; // rcx
  bool v101; // zf
  signed __int64 v102; // rcx
  __int64 v103; // rcx
  unsigned __int64 v104; // rax
  __int64 v105; // [rsp+48h] [rbp-210h]
  int v106[2]; // [rsp+70h] [rbp-1E8h] BYREF
  char v107; // [rsp+78h] [rbp-1E0h]
  char v108; // [rsp+79h] [rbp-1DFh]
  int v109; // [rsp+7Ch] [rbp-1DCh]
  char v110; // [rsp+80h] [rbp-1D8h]
  char v111; // [rsp+81h] [rbp-1D7h]
  char v112; // [rsp+82h] [rbp-1D6h]
  char v113; // [rsp+83h] [rbp-1D5h]
  char v114; // [rsp+84h] [rbp-1D4h]
  struct _CC_FILE_SIZES *v115; // [rsp+88h] [rbp-1D0h] BYREF
  int v116[2]; // [rsp+90h] [rbp-1C8h]
  struct _CC_FILE_SIZES *v117; // [rsp+98h] [rbp-1C0h]
  LARGE_INTEGER v118; // [rsp+A0h] [rbp-1B8h]
  __int64 v119; // [rsp+A8h] [rbp-1B0h]
  __int64 v120; // [rsp+B0h] [rbp-1A8h]
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-1A0h]
  __int64 v122; // [rsp+C0h] [rbp-198h]
  int v123[2]; // [rsp+C8h] [rbp-190h]
  ULONG v124; // [rsp+D0h] [rbp-188h]
  LARGE_INTEGER v125; // [rsp+D8h] [rbp-180h]
  ULONG v126; // [rsp+E0h] [rbp-178h]
  PVOID P; // [rsp+E8h] [rbp-170h]
  __int64 v128; // [rsp+F0h] [rbp-168h]
  signed __int64 v129; // [rsp+F8h] [rbp-160h] BYREF
  struct _CC_FILE_SIZES *v130; // [rsp+100h] [rbp-158h]
  struct _CC_FILE_SIZES *v131; // [rsp+108h] [rbp-150h]
  _IRP *v132; // [rsp+110h] [rbp-148h]
  _DWORD *v133; // [rsp+118h] [rbp-140h]
  __int64 v134; // [rsp+120h] [rbp-138h]
  _RTL_BITMAP BitMapHeader; // [rsp+128h] [rbp-130h] BYREF
  unsigned int v136; // [rsp+138h] [rbp-120h]
  __int64 v137; // [rsp+140h] [rbp-118h] BYREF
  signed __int64 v138; // [rsp+148h] [rbp-110h]
  __int64 v139; // [rsp+150h] [rbp-108h]
  __int64 v140; // [rsp+158h] [rbp-100h]
  __int64 v141; // [rsp+160h] [rbp-F8h]
  __int64 v142; // [rsp+168h] [rbp-F0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+170h] [rbp-E8h] BYREF
  _QWORD v144[4]; // [rsp+180h] [rbp-D8h] BYREF
  __int64 v145[12]; // [rsp+1A0h] [rbp-B8h] BYREF
  _QWORD v146[3]; // [rsp+200h] [rbp-58h] BYREF
  int v147; // [rsp+218h] [rbp-40h]

  v3 = a3;
  v111 = a3;
  v4 = (_IRP *)a2;
  v132 = (_IRP *)a2;
  v120 = a1;
  v109 = 0;
  v115 = 0LL;
  v117 = 0LL;
  v122 = 0LL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  memset(v145, 0, 0x58uLL);
  memset(v146, 0, sizeof(v146));
  v147 = 0;
  v129 = 0LL;
  P = 0LL;
  v112 = 0;
  v110 = 0;
  v113 = 0;
  v107 = 0;
  v114 = 0;
  v6 = 0LL;
  v133 = 0LL;
  BitMapBuffer = 0LL;
  v7 = *((_QWORD *)v4 + 23);
  v140 = v7;
  if ( v3 )
  {
    if ( *(_DWORD *)(v7 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201342LL);
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v4 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1201343LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
      return 3221225485LL;
    }
    v6 = *((_QWORD *)v4 + 3);
    v133 = (_DWORD *)v6;
    v119 = *(_QWORD *)(v6 + 16);
  }
  else
  {
    if ( *(_DWORD *)(v7 + 16) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201353LL);
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v4 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1201354LL;
      goto LABEL_7;
    }
    v119 = **((_QWORD **)v4 + 3);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v7 + 48),
                       (__int64)v106,
                       v144,
                       (__int64)&v115,
                       (__int64)&v137,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201374LL);
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v4 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1201375LL;
    goto LABEL_7;
  }
  if ( !v137 || (*(_WORD *)(v137 + 104) & 0x200) == 0 )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1201386LL);
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741790, v4 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1201387LL;
    goto LABEL_373;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v106 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v106 + 6608LL), Executive, 0, 0, 0LL);
    v115 = 0LL;
    if ( !v3 )
      goto LABEL_41;
    if ( *(_QWORD *)(v6 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201420LL);
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v4 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1201421LL;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v6 == 1 )
    {
LABEL_41:
      if ( v119 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201438LL);
        NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v4 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v8 = 1201439LL;
        goto LABEL_7;
      }
      v12 = *(_QWORD *)v106;
      v128 = (v119 - 1) * *(unsigned int *)(*(_QWORD *)v106 + 364LL);
      v13 = v128 >> *(_BYTE *)(*(_QWORD *)v106 + 488LL);
      *(_QWORD *)v116 = v13;
      if ( v128 < v119 || v13 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201456LL);
        NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v4 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v8 = 1201457LL;
        goto LABEL_7;
      }
    }
    else
    {
      if ( v119 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201464LL);
        NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v4 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v8 = 1201465LL;
        goto LABEL_7;
      }
      *(_QWORD *)v116 = 0LL;
      v12 = *(_QWORD *)v106;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(a1, v12, 1);
    else
      NtfsAcquireSharedVcb(a1, v12, 1);
    v108 = 1;
    v14 = *(_QWORD *)v106;
    v115 = *(struct _CC_FILE_SIZES **)(*(_QWORD *)v106 + 88LL);
    v141 = *(_QWORD *)(*(_QWORD *)v106 + 424LL);
    v142 = *(_QWORD *)(*(_QWORD *)v106 + 432LL);
    if ( (*(_DWORD *)(*(_QWORD *)v106 + 4LL) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_55:
        v109 = -1073741202;
LABEL_351:
        if ( BitMapBuffer )
          ExFreePoolWithTag(BitMapBuffer, 0);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v113 )
          NtfsReleasePagingResourcePriv(a1, *(_QWORD *)(*(_QWORD *)v106 + 72LL));
        if ( v107 )
          NtfsReleaseFcbEx(a1, v115[7].AllocationSize.QuadPart, 0);
        if ( v114 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 48LL) + 168LL), 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL) + 168LL), 0);
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v106 + 2160LL));
        NtfsCleanupAttributeContext(a1, v145);
        if ( NtfsStatusDebugFlags && v109 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v109, 1202719LL);
        v10 = v109;
        NtfsExtendedCompleteRequestInternal(a1, v4, v109, v4 != 0LL, v109 >= 0);
        return v10;
      }
      v15 = 1201507LL;
LABEL_54:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v15);
      goto LABEL_55;
    }
    if ( v3 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 72LL) + 168LL), 0LL, 9);
      if ( *(_DWORD *)v6 == 1 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v106 + 5344LL) != 0x7FFFFFFFFFFFFFFFLL
          && *(_QWORD *)(v7 + 48) != *(_QWORD *)(*(_QWORD *)v106 + 1472LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483665LL, 1201558LL);
          v109 = -2147483631;
          goto LABEL_351;
        }
        if ( *(_QWORD *)(*(_QWORD *)v106 + 296LL) > *(__int64 *)v116 )
        {
          *(_QWORD *)(*(_QWORD *)v106 + 5344LL) = *(_QWORD *)v116;
          *(_QWORD *)(*(_QWORD *)v106 + 5352LL) = v119;
          *(_QWORD *)(*(_QWORD *)v106 + 1472LL) = *(_QWORD *)(v7 + 48);
          NtfsRemoveCachedRun(a1, *(__int64 *)v106, *(_QWORD *)(*(_QWORD *)v106 + 5344LL), 0x7FFFFFFFFFFFFFFFLL);
          if ( *(_QWORD *)(*(_QWORD *)v106 + 4896LL) >= *(_QWORD *)(*(_QWORD *)v106 + 5344LL) )
            *(_QWORD *)(*(_QWORD *)v106 + 4896LL) = 0LL;
          goto LABEL_351;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_350;
        v16 = 1201579LL;
        goto LABEL_349;
      }
      if ( *(_DWORD *)v6 != 2 )
      {
        if ( *(_DWORD *)v6 == 3 )
        {
          if ( *(_QWORD *)(v7 + 48) == *(_QWORD *)(*(_QWORD *)v106 + 1472LL) )
          {
            *(_QWORD *)(*(_QWORD *)v106 + 5344LL) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(*(_QWORD *)v106 + 5352LL) = 0LL;
            *(_QWORD *)(*(_QWORD *)v106 + 1472LL) = 0LL;
            NtfsScanEntireBitmap(a1, *(__int64 *)v106, 0);
            goto LABEL_351;
          }
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1201684LL;
            goto LABEL_349;
          }
        }
        else if ( NtfsStatusDebugFlags )
        {
          v16 = 1201719LL;
LABEL_349:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
        }
LABEL_350:
        v109 = -1073741811;
        goto LABEL_351;
      }
      if ( *(_QWORD *)(v7 + 48) != *(_QWORD *)(*(_QWORD *)v106 + 1472LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1201644LL;
          goto LABEL_349;
        }
        goto LABEL_350;
      }
      *(_QWORD *)v116 = *(_QWORD *)(*(_QWORD *)v106 + 5344LL);
      v119 = *(_QWORD *)(*(_QWORD *)v106 + 5352LL);
      v128 = (v119 - 1) * *(unsigned int *)(*(_QWORD *)v106 + 364LL);
      IsClearOrSet = NtfsRunIsClearOrSet(
                       a1,
                       *(__int64 *)v106,
                       *(__int64 *)v116,
                       *(_QWORD *)(*(_QWORD *)v106 + 296LL) - *(_QWORD *)v116,
                       0,
                       0LL);
      v109 = IsClearOrSet;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 72LL) + 168LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)v106 + 2160LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v106 + 2160LL));
          v108 = 0;
          NtfsAcquireExclusiveVcb(a1, *(__int64 *)v106, 1);
          v108 = 1;
        }
        if ( (*(_DWORD *)(*(_QWORD *)v106 + 4LL) & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_55;
          v15 = 1201766LL;
          goto LABEL_54;
        }
        NtfsAcquireAllFiles(a1, *(__int64 *)v106, 6);
        v110 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
            *(_QWORD *)v106);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 96), (PLONGLONG *)&NtfsLargeMax, 1u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
            *(_QWORD *)v106);
        }
        NtfsReleaseAllFiles(a1, *(__int64 *)v106, 6);
        v110 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 96), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 72LL) + 168LL), 0LL, 9);
        v109 = NtfsRunIsClearOrSet(
                 a1,
                 *(__int64 *)v106,
                 *(__int64 *)v116,
                 *(_QWORD *)(*(_QWORD *)v106 + 296LL) - *(_QWORD *)v116,
                 0,
                 0LL);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 72LL) + 168LL), 0);
      }
      v108 = 1;
      if ( v109 < 0 )
      {
        v108 = 1;
        goto LABEL_351;
      }
      v14 = *(_QWORD *)v106;
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 192) + 168LL), 0LL, 1);
    if ( v3 )
    {
      NtfsAcquireExclusiveScbEx(a1, (__int64)v115, 0);
      v107 = 1;
      v18 = v115;
      v19 = a1;
      if ( *(_QWORD *)v116 << *(_BYTE *)(*(_QWORD *)v106 + 488LL) < v115[1].AllocationSize.QuadPart )
      {
        NtfsDeleteAllocation(a1, 0LL, v115, *(__int64 *)v116, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        goto LABEL_138;
      }
      goto LABEL_137;
    }
    v20.QuadPart = *(_QWORD *)v116 << *(_BYTE *)(*(_QWORD *)v106 + 488LL);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v115, 0);
    v107 = 1;
    v18 = v115;
    QuadPart = v115[1].AllocationSize.QuadPart;
    v19 = a1;
    if ( v20.QuadPart <= QuadPart )
    {
LABEL_137:
      NtfsReleaseFcbEx(v19, v18[7].AllocationSize.QuadPart, 0);
      v107 = 0;
LABEL_138:
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 48LL) + 168LL), 0LL, 1);
      v114 = 1;
      v28 = *(struct _CC_FILE_SIZES **)(*(_QWORD *)v106 + 72LL);
      v117 = v28;
      NtfsAcquirePagingResourceExclusive(a1, (__int64)v28, 1u);
      v113 = 1;
      v29 = (__int64 *)&v28[7];
      NtfsAcquireExclusiveFcb(a1, v28[7].AllocationSize.QuadPart, 0LL, 9);
      if ( v3 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v106 + 712LL));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v106 + 6352LL));
        v30 = *(_QWORD *)v106;
        v31 = *(_QWORD *)(*(_QWORD *)v106 + 296LL) - *(_QWORD *)v116;
        v32 = *(_QWORD *)(*(_QWORD *)v106 + 328LL)
            + *(_QWORD *)(*(_QWORD *)v106 + 6344LL)
            + (*(__int64 *)(*(_QWORD *)v106 + 328LL) >> 8);
        if ( v31 > *(_QWORD *)(*(_QWORD *)v106 + 304LL) )
        {
          NtfsAllocateDiskFullContext(a1, v31 << *(_BYTE *)(*(_QWORD *)v106 + 488LL));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1201978LL);
          v109 = -1073741697;
          v30 = *(_QWORD *)v106;
        }
        if ( v32 >= *(_QWORD *)(v30 + 304) - v31 )
        {
          NtfsAllocateDiskFullContext(a1, v31 << *(_BYTE *)(v30 + 488));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1201985LL);
          v109 = -1073741697;
          v30 = *(_QWORD *)v106;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v30 + 6352));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v106 + 712LL));
        if ( v109 < 0 )
          goto LABEL_351;
      }
      else
      {
        v33 = *(_QWORD *)(*(_QWORD *)v106 + 296LL);
        if ( v33 > *(__int64 *)v116 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1202004LL;
            goto LABEL_349;
          }
          goto LABEL_350;
        }
        if ( v33 == *(_QWORD *)v116 )
        {
          v109 = 0;
          goto LABEL_351;
        }
      }
      NtfsGetDiskGeometry(a1, *(_QWORD *)(*(_QWORD *)v106 + 224LL), (__int64)v146, &v129);
      v34 = *(_DWORD *)(*(_QWORD *)v106 + 364LL);
      if ( v34 != LODWORD(v146[0]) || v128 + v34 > v129 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1202028LL;
          goto LABEL_349;
        }
        goto LABEL_350;
      }
      v35 = v117;
      v130 = v117;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(v117[11].FileSize.QuadPart + 16), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v35[11].FileSize.QuadPart + 16), 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 1202050LL);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 1202050LL);
      }
      v36 = v117;
      NtfsSnapshotScb(a1, (__int64)v117);
      *(_QWORD *)(v36[20].AllocationSize.QuadPart + 64) = 0LL;
      *(_QWORD *)(v36[20].AllocationSize.QuadPart + 72) = 0x7FFFFFFFFFFFFFFFLL;
      v138 = (((*(_QWORD *)v116 + 7LL) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v37 = v138;
      v118.QuadPart = v138;
      v38 = *(_BYTE *)(*(_QWORD *)v106 + 488LL);
      v39.QuadPart = (v138 + *(unsigned int *)(*(_QWORD *)v106 + 480LL)) >> v38 << v38;
      v144[1] = v39.QuadPart;
      v131 = v36 + 1;
      AllocationSize = v36[1].AllocationSize;
      v125 = AllocationSize;
      if ( v39.QuadPart <= AllocationSize.QuadPart )
      {
        v45 = 8 * v118.QuadPart;
        *(_QWORD *)(*(_QWORD *)v106 + 296LL) = 8 * v118.QuadPart;
        if ( v39.QuadPart < v125.QuadPart )
          NtfsDeleteAllocation(
            a1,
            0LL,
            v117,
            v39.QuadPart >> *(_BYTE *)(*(_QWORD *)v106 + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            0);
      }
      else
      {
        v41 = v39.QuadPart - AllocationSize.QuadPart;
        v144[2] = v41;
        v42 = v41 >> v38;
        v122 = v41 >> v38;
        v43 = *(_QWORD *)(*(_QWORD *)v106 + 336LL);
        v44 = v43 + 1;
        *(_QWORD *)v123 = v43 + 1;
        if ( v43 + 1 + (v41 >> v38) > *(__int64 *)v116 )
          v44 = v43;
        *(_QWORD *)v123 = v44;
        NtfsPreloadAllocationInternal(a1, (__int64)v36, 0, 0LL, AllocationSize.QuadPart >> v38, 0LL);
        if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v106 + 8064LL) )
          {
            v109 = NtfsSetTPMap(a1, *(__int64 *)v123, v122, 3);
            if ( v109 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v109, 1202174LL);
              NtfsRaiseStatusInternal(a1, v109, 0, 0, 1202174LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (LARGE_INTEGER *)&v117[16].AllocationSize.QuadPart,
                                   v125.QuadPart >> *(_BYTE *)(*(_QWORD *)v106 + 488LL),
                                   *(LONGLONG *)v123,
                                   v122,
                                   0,
                                   1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1202185LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1202185LL);
          }
          v112 = 1;
          v46 = v117;
          NtfsWriteBytes(a1, *(__int64 *)v106, (__int64)v117, v125, 0LL, v41, ((unsigned int)dword_1C008F250 >> 19) & 4);
          v134 = 8 * v118.QuadPart;
          *(_QWORD *)(*(_QWORD *)v106 + 296LL) = 8 * v118.QuadPart;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *v29,
                  (_DWORD *)(*v29 + 8),
                  v46[10].AllocationSize.LowPart,
                  (PCUNICODE_STRING)&v46[10].FileSize,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v145)
            && (v46[20].ValidDataLength.LowPart & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1202219, 0LL, (int *)(*v29 + 8), *v29, 0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012582BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1202219LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v29 + 8, *v29, 1202219LL);
          }
          NtfsAddAttributeAllocation(a1, (__int64)v117, v145, 0LL, 0LL, 0);
          v112 = 0;
          v45 = v134;
        }
        else
        {
          LODWORD(v105) = 0;
          NtfsAddAllocation(
            a1,
            0LL,
            (__int64)v36,
            AllocationSize.QuadPart >> *(_BYTE *)(*(_QWORD *)v106 + 488LL),
            v42,
            v105,
            0LL);
          v45 = 8 * v37;
          *(_QWORD *)(*(_QWORD *)v106 + 296LL) = 8 * v37;
          v122 = 0LL;
        }
        NtfsSetCcFileSizes((_FILE_OBJECT *)v117[11].AllocationSize.QuadPart, (__int64)v117, v131);
      }
      v47 = v117;
      if ( (v117[7].ValidDataLength.LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1202273LL);
      LowPart = v47[7].ValidDataLength.LowPart;
      if ( (LowPart & 0x20000) != 0 )
      {
        v49 = v117;
        ValidDataLength = v117[18].ValidDataLength;
        if ( ValidDataLength.QuadPart < v118.QuadPart )
        {
          v51 = (v47[7].ValidDataLength.LowPart & 0x200) == 0;
          goto LABEL_199;
        }
        if ( v117[1].ValidDataLength.QuadPart <= v118.QuadPart )
          goto LABEL_203;
        if ( !*(_QWORD *)(v130[11].FileSize.QuadPart + 16) )
        {
          if ( (LowPart & 0x200) == 0 )
          {
LABEL_202:
            v49[18].ValidDataLength = v118;
            goto LABEL_203;
          }
          v51 = ValidDataLength.QuadPart == v118.QuadPart;
LABEL_199:
          if ( !v51 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1202273LL);
          goto LABEL_202;
        }
        v52 = (v118.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v52 < ValidDataLength.QuadPart )
        {
          if ( (LowPart & 0x200) != 0 && ValidDataLength.QuadPart != v52 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1202273LL);
          v49[18].ValidDataLength.QuadPart = v52;
        }
      }
LABEL_203:
      v53 = v117;
      v54 = v118;
      v117[1].ValidDataLength = v118;
      v55 = v47[7].ValidDataLength.LowPart;
      if ( (v55 & 0x20000) == 0 || v53[1].FileSize.QuadPart >= v54.QuadPart )
        goto LABEL_230;
      v56 = v138;
      if ( v54.QuadPart >= v53[18].ValidDataLength.QuadPart )
        v56 = v53[18].ValidDataLength.QuadPart;
      if ( v56 <= v138 )
        goto LABEL_230;
      if ( (v55 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1202274LL);
      v57 = v47[7].ValidDataLength.LowPart;
      if ( (v57 & 0x20000) != 0 )
      {
        v58 = v53[18].ValidDataLength.QuadPart;
        if ( v58 < v56 )
        {
          v59 = (v47[7].ValidDataLength.LowPart & 0x200) == 0;
          goto LABEL_225;
        }
        if ( v53[1].ValidDataLength.QuadPart > v56 )
        {
          if ( *(_QWORD *)(v130[11].FileSize.QuadPart + 16) && v56 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v60 = (v56 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v60 < v58 )
            {
              if ( (v57 & 0x200) != 0 && v58 != v60 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1202274LL);
              v53[18].ValidDataLength.QuadPart = v60;
            }
            goto LABEL_229;
          }
          if ( (v57 & 0x200) == 0 )
            goto LABEL_228;
          v59 = v58 == v56;
LABEL_225:
          if ( !v59 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1202274LL);
LABEL_228:
          v53[18].ValidDataLength.QuadPart = v56;
        }
      }
LABEL_229:
      v53[1].ValidDataLength.QuadPart = v56;
LABEL_230:
      v61 = v117;
      v117[1].FileSize = v118;
      v62 = v131;
      v61[19].AllocationSize.QuadPart = v131->AllocationSize.QuadPart;
      NtfsWriteFileSizes(a1, (__int64)v61, 0LL, 1, 1, 1);
      NtfsSetCcFileSizes((_FILE_OBJECT *)v61[11].AllocationSize.QuadPart, (__int64)v61, v62);
      if ( !v111 )
      {
        v63 = 8 * v125.QuadPart;
        if ( *(_QWORD *)(*(_QWORD *)v106 + 296LL) < 8 * v125.QuadPart )
          v63 = *(_QWORD *)(*(_QWORD *)v106 + 296LL);
        v64 = *(_QWORD *)(*(_QWORD *)v106 + 336LL);
        if ( v63 != v64 )
          NtfsModifyBitsInBitmap(a1, *(__int64 *)v106, v64, v63, 22, 21);
        if ( v122 )
          NtfsModifyBitsInBitmap(a1, *(__int64 *)v106, *(__int64 *)v123, *(_QWORD *)v123 + v122, 21, 22);
      }
      v134 = v45;
      if ( v45 != *(_QWORD *)v116 )
        NtfsModifyBitsInBitmap(a1, *(__int64 *)v106, *(__int64 *)v116, v45, 21, 0);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(*(_QWORD *)v106 + 364LL), 0x6646744Eu);
      P = PoolWithTag;
      v4 = v132;
      NtfsReadBootSector(a1, (__int64)v132, *(__int64 *)v106, PoolWithTag, 3);
      if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
      {
        v139 = 0xDD001258B3LL;
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1202355, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDD001258B3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1202355LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1202355LL);
      }
      v66 = *(_QWORD *)v106;
      if ( *(_QWORD *)(*(_QWORD *)v106 + 8064LL) )
      {
        v67 = *(_QWORD *)v116 << *(_BYTE *)(*(_QWORD *)v106 + 488LL);
        v68 = *(_QWORD *)(*(_QWORD *)v106 + 8096LL);
        if ( v67 < v68 )
          v69 = 1;
        else
          v69 = (v67 - v68) / *(_QWORD *)(*(_QWORD *)v106 + 8072LL) + (v68 != 0) + 1;
        v124 = v69;
        if ( v69 != *(_DWORD *)(*(_QWORD *)v106 + 8056LL) )
        {
          v136 = (((v69 + 7) >> 3) + 3) & 0xFFFFFFFC;
          BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)17, v136, 0x6646744Eu);
          memset(BitMapBuffer, 0, (((v69 + 7) >> 3) + 3) & 0xFFFFFFFC);
          v66 = *(_QWORD *)v106;
        }
      }
      else
      {
        v69 = v124;
      }
      *(_QWORD *)(v66 + 296) = *(_QWORD *)v116;
      v70 = v119;
      *(_QWORD *)(*(_QWORD *)v106 + 432LL) = v119;
      v119 = --v70;
      *(_QWORD *)(*(_QWORD *)v106 + 424LL) = v70;
      PoolWithTag[5] = v70;
      NtfsWriteBootSector(a1, (__int64)v4, *(__int64 *)v106, PoolWithTag, 3);
      NtfsCheckpointCurrentTransaction(a1);
      if ( !*(_QWORD *)(*(_QWORD *)v106 + 8064LL) )
      {
LABEL_286:
        NtfsUpdateTieringInfo(a1);
        NtfsScanEntireBitmap(a1, *(__int64 *)v106, 0);
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)v106 + 232LL), NtfsLargeMax);
        *(_QWORD *)(*(_QWORD *)v106 + 336LL) = *(_QWORD *)(*(_QWORD *)v106 + 296LL);
        v86 = *(_QWORD *)(*(_QWORD *)v106 + 296LL) << *(_BYTE *)(*(_QWORD *)v106 + 488LL);
        v87 = *(_QWORD *)(*(_QWORD *)v106 + 192LL);
        v88 = *(_DWORD *)(v87 + 184);
        if ( (v88 & 0x20000) != 0 && *(_QWORD *)(v87 + 24) > v86 && *(_QWORD *)(v87 + 448) > v86 )
        {
          if ( (v88 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1202609LL);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL) + 448LL) = v86;
        }
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL) + 24LL) = v86;
        v89 = *(_QWORD *)(*(_QWORD *)v106 + 192LL);
        v90 = *(_DWORD *)(v89 + 184);
        if ( (v90 & 0x20000) == 0 )
          goto LABEL_314;
        v91 = *(_QWORD *)(v89 + 24);
        if ( *(_QWORD *)(v89 + 32) >= v91 )
          goto LABEL_314;
        if ( v91 >= *(_QWORD *)(v89 + 448) )
          v91 = *(_QWORD *)(v89 + 448);
        if ( v91 <= *(_QWORD *)(v89 + 40) )
        {
LABEL_314:
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL) + 32LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL)
                                                                               + 24LL);
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL) + 184LL) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1202611LL);
          v97 = *(_QWORD *)(*(_QWORD *)v106 + 192LL);
          v98 = *(_DWORD *)(v97 + 184);
          if ( (v98 & 0x20000) == 0 )
            goto LABEL_342;
          v99 = *(_QWORD *)(v97 + 448);
          v100 = *(_QWORD *)(v97 + 32);
          if ( v99 < v100 )
          {
            v101 = (*(_DWORD *)(v97 + 184) & 0x200) == 0;
            goto LABEL_337;
          }
          if ( *(_QWORD *)(v97 + 40) > v100 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v97 + 272) + 16LL) || v100 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v98 & 0x200) == 0 )
              {
LABEL_340:
                v103 = *(_QWORD *)(*(_QWORD *)v106 + 192LL);
                v104 = *(_QWORD *)(v103 + 32);
LABEL_341:
                *(_QWORD *)(v103 + 448) = v104;
                goto LABEL_342;
              }
              v101 = v99 == v100;
LABEL_337:
              if ( !v101 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1202611LL);
              goto LABEL_340;
            }
            v102 = (v100 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v102 < v99 )
            {
              if ( (v98 & 0x200) != 0 && v99 != v102 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1202611LL);
              v103 = *(_QWORD *)(*(_QWORD *)v106 + 192LL);
              v104 = (*(_QWORD *)(v103 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
              goto LABEL_341;
            }
          }
LABEL_342:
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL) + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL)
                                                                               + 32LL);
          if ( (*(_DWORD *)(*(_QWORD *)v106 + 4LL) & 0x80u) == 0 )
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v106 + 4LL), 0x80u);
          if ( !v111
            || (*(_QWORD *)(*(_QWORD *)v106 + 5344LL) = 0x7FFFFFFFFFFFFFFFLL,
                *(_QWORD *)(*(_QWORD *)v106 + 5352LL) = 0LL,
                *(_QWORD *)(*(_QWORD *)v106 + 1472LL) = 0LL,
                *v133 == 2) )
          {
            FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v140 + 48), 0xDu);
          }
          goto LABEL_351;
        }
        if ( (v90 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1202610LL);
        v92 = *(_QWORD *)(*(_QWORD *)v106 + 192LL);
        v93 = *(_DWORD *)(v92 + 184);
        if ( (v93 & 0x20000) != 0 )
        {
          v94 = *(_QWORD *)(v92 + 448);
          if ( v94 < v91 )
          {
            v95 = (*(_DWORD *)(v92 + 184) & 0x200) == 0;
            goto LABEL_322;
          }
          if ( *(_QWORD *)(v92 + 40) > v91 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v92 + 272) + 16LL) && v91 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v96 = (v91 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v96 < v94 )
              {
                if ( (v93 & 0x200) != 0 && v94 != v96 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1202610LL);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL) + 448LL) = v96;
              }
              goto LABEL_313;
            }
            if ( (v93 & 0x200) == 0 )
              goto LABEL_325;
            v95 = v94 == v91;
LABEL_322:
            if ( !v95 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1202610LL);
LABEL_325:
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL) + 448LL) = v91;
          }
        }
LABEL_313:
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 192LL) + 40LL) = v91;
        goto LABEL_314;
      }
      v71 = *(_DWORD *)(*(_QWORD *)v106 + 8056LL);
      v72 = 0;
      v126 = 0;
      v73 = RtlTestBit((PRTL_BITMAP)(*(_QWORD *)v106 + 8056LL), v71 - 1);
      v74 = *(_QWORD *)v106;
      if ( v73 )
      {
        v75 = *(_DWORD *)(*(_QWORD *)v106 + 8056LL);
        if ( v75 > 1 )
        {
          RtlClearBit((PRTL_BITMAP)(*(_QWORD *)v106 + 8056LL), v75 - 1);
          *(_QWORD *)(*(_QWORD *)v106 + 288LL) -= (__int64)(*(_QWORD *)(*(_QWORD *)v106 + 8112LL)
                                                          + *(unsigned int *)(*(_QWORD *)v106 + 480LL)) >> *(_BYTE *)(*(_QWORD *)v106 + 488LL);
          v74 = *(_QWORD *)v106;
          v72 = *(_DWORD *)(*(_QWORD *)v106 + 8056LL) - 1;
          v126 = v72;
        }
      }
      if ( BitMapBuffer && v71 > v69 )
      {
        v76 = RtlNumberOfSetBitsInRange((PRTL_BITMAP)(v74 + 8056), v69, v71 - v69);
        *(_QWORD *)(*(_QWORD *)v106 + 288LL) -= *(_DWORD *)(*(_QWORD *)v106 + 8080LL) * v76;
        v74 = *(_QWORD *)v106;
      }
      if ( v69 <= 1 )
      {
        *(_QWORD *)(v74 + 8112) = 0LL;
        *(_QWORD *)(*(_QWORD *)v106 + 288LL) = *(_QWORD *)(*(_QWORD *)v106 + 296LL);
        *(_QWORD *)(*(_QWORD *)v106 + 8104LL) = *(_QWORD *)(*(_QWORD *)v106 + 296LL) << *(_BYTE *)(*(_QWORD *)v106
                                                                                                 + 488LL);
      }
      else
      {
        v77 = *(_QWORD *)(v74 + 8104);
        if ( v77 != *(_QWORD *)(v74 + 8096) )
        {
          *(_QWORD *)(v74 + 288) -= (v77 + *(unsigned int *)(v74 + 480)) >> *(_BYTE *)(v74 + 488);
          *(_QWORD *)(*(_QWORD *)v106 + 288LL) += (__int64)(*(_QWORD *)(*(_QWORD *)v106 + 8096LL)
                                                          + *(unsigned int *)(*(_QWORD *)v106 + 480LL)) >> *(_BYTE *)(*(_QWORD *)v106 + 488LL);
          *(_QWORD *)(*(_QWORD *)v106 + 8104LL) = *(_QWORD *)(*(_QWORD *)v106 + 8096LL);
          v74 = *(_QWORD *)v106;
        }
        *(_QWORD *)(v74 + 8112) = ((*(_QWORD *)v116 << *(_BYTE *)(v74 + 488)) - *(_QWORD *)(v74 + 8104))
                                % *(_QWORD *)(v74 + 8072);
      }
      if ( BitMapBuffer )
      {
        *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
        BitMapHeader.Buffer = 0LL;
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v69);
        v78 = v69;
        if ( v71 < v69 )
          v78 = v71;
        RtlExtractBitMap((PRTL_BITMAP)(*(_QWORD *)v106 + 8056LL), &BitMapHeader, 0, v78);
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)v106 + 8064LL), 0);
        *(_RTL_BITMAP *)(*(_QWORD *)v106 + 8056LL) = BitMapHeader;
        BitMapBuffer = 0LL;
      }
      v79 = v69 - 1;
      if ( !v72 )
        goto LABEL_272;
      if ( v72 < v79 )
      {
        RtlSetBit((PRTL_BITMAP)(*(_QWORD *)v106 + 8056LL), v72);
        *(_QWORD *)(*(_QWORD *)v106 + 288LL) += *(unsigned int *)(*(_QWORD *)v106 + 8080LL);
        goto LABEL_275;
      }
      if ( v72 == v79 )
      {
        RtlSetBit((PRTL_BITMAP)(*(_QWORD *)v106 + 8056LL), v72);
      }
      else
      {
LABEL_272:
        if ( !RtlTestBit((PRTL_BITMAP)(*(_QWORD *)v106 + 8056LL), v79) || v69 <= 1 )
        {
LABEL_275:
          if ( v122 )
          {
            v80 = *(_QWORD *)v123 << *(_BYTE *)(*(_QWORD *)v106 + 488LL);
            v81 = *(_QWORD *)(*(_QWORD *)v106 + 8104LL);
            if ( v80 < v81 )
              v82 = 0;
            else
              v82 = (*(_QWORD *)(*(_QWORD *)v106 + 8104LL) != 0LL)
                  + (unsigned int)((v80 - v81) / *(_QWORD *)(*(_QWORD *)v106 + 8072LL));
            v83 = (v122 + *(_QWORD *)v123 - 1LL) << *(_BYTE *)(*(_QWORD *)v106 + 488LL);
            if ( v83 < v81 )
              v84 = 0;
            else
              v84 = (*(_QWORD *)(*(_QWORD *)v106 + 8104LL) != 0LL)
                  + (unsigned int)((v83 - v81) / *(_QWORD *)(*(_QWORD *)v106 + 8072LL));
            v85 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(*(_QWORD *)v106 + 8056LL), v82, v84 - v82 + 1);
            *(_QWORD *)(*(_QWORD *)v106 + 288LL) += *(_DWORD *)(*(_QWORD *)v106 + 8080LL) * v85;
            if ( v84 == v79 && !RtlTestBit((PRTL_BITMAP)(*(_QWORD *)v106 + 8056LL), v84) )
            {
              *(_QWORD *)(*(_QWORD *)v106 + 288LL) -= *(unsigned int *)(*(_QWORD *)v106 + 8080LL);
              *(_QWORD *)(*(_QWORD *)v106 + 288LL) += *(_QWORD *)(*(_QWORD *)v106 + 8112LL)
                                                    / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v106 + 356LL);
            }
            RtlSetBits((PRTL_BITMAP)(*(_QWORD *)v106 + 8056LL), v82, v84 - v82 + 1);
            v4 = v132;
          }
          goto LABEL_286;
        }
        *(_QWORD *)(*(_QWORD *)v106 + 288LL) -= *(unsigned int *)(*(_QWORD *)v106 + 8080LL);
      }
      *(_QWORD *)(*(_QWORD *)v106 + 288LL) += (__int64)(*(_QWORD *)(*(_QWORD *)v106 + 8112LL)
                                                      + *(unsigned int *)(*(_QWORD *)v106 + 480LL)) >> *(_BYTE *)(*(_QWORD *)v106 + 488LL);
      goto LABEL_275;
    }
    NtfsAddSparseAllocation(a1, 0LL, (__int64)v115, QuadPart, v20.QuadPart - QuadPart);
    v22 = v115[7].ValidDataLength.LowPart;
    if ( (v22 & 0x20000) == 0 || v115[1].FileSize.QuadPart >= v20.QuadPart )
      goto LABEL_136;
    v23 = v115[18].ValidDataLength;
    if ( v20.QuadPart < v23.QuadPart )
      v23 = v20;
    if ( v23.QuadPart <= v115[1].ValidDataLength.QuadPart )
    {
LABEL_136:
      v115[1].FileSize = v20;
      NtfsWriteFileSizes(a1, (__int64)v115, 0LL, 0, 1, 1);
      v3 = v111;
      goto LABEL_138;
    }
    if ( (v22 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1201909LL);
    v24 = v115[7].ValidDataLength.LowPart;
    if ( (v24 & 0x20000) != 0 )
    {
      v25 = v115[18].ValidDataLength;
      if ( v25.QuadPart < v23.QuadPart )
      {
        v26 = (v115[7].ValidDataLength.LowPart & 0x200) == 0;
        goto LABEL_131;
      }
      if ( v115[1].ValidDataLength.QuadPart > v23.QuadPart )
      {
        if ( *(_QWORD *)(v115[11].FileSize.QuadPart + 16) )
        {
          if ( v23.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v24 & 0x200) != 0 && v25.QuadPart != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1201909LL);
            v115[18].ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v27 = (v23.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < v25.QuadPart )
            {
              if ( (v24 & 0x200) != 0 && v25.QuadPart != v27 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1201909LL);
              v115[18].ValidDataLength.QuadPart = v27;
            }
          }
          goto LABEL_135;
        }
        if ( (v24 & 0x200) == 0 )
          goto LABEL_134;
        v26 = v25.QuadPart == v23.QuadPart;
LABEL_131:
        if ( !v26 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1201909LL);
LABEL_134:
        v115[18].ValidDataLength = v23;
      }
    }
LABEL_135:
    v115[1].ValidDataLength = v23;
    goto LABEL_136;
  }
  v10 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1201396LL);
  NtfsExtendedCompleteRequestInternal(a1, v4, -1073741662, v4 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
    return v10;
  v11 = 1201397LL;
LABEL_373:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  return v10;
}
