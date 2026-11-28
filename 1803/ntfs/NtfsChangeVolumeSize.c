/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C01BCA54
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsWriteBytes @ 0x1C0013ED8 (NtfsWriteBytes.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001AE30 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRunIsClearOrSet @ 0x1C00B5EB8 (NtfsRunIsClearOrSet.c)
 *     NtfsRemoveCachedRun @ 0x1C00B84C0 (NtfsRemoveCachedRun.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     NtfsScanEntireBitmap @ 0x1C013C5EC (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C013D250 (NtfsUpdateTieringInfo.c)
 *     NtfsGetDiskGeometry @ 0x1C013FBEC (NtfsGetDiskGeometry.c)
 *     NtfsReadBootSector @ 0x1C0140D30 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0140FF8 (NtfsIsBootSectorNtfs.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01A0FA8 (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01B015C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C01B738C (NtfsWriteBootSector.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  char v4; // r12
  int IsClearOrSet; // r15d
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // eax
  __int64 v11; // r8
  __int64 v13; // r9
  __int64 v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r14
  __int64 v19; // r10
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // r12
  __int64 v27; // rax
  _QWORD *v28; // r12
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rbx
  signed __int64 v34; // r15
  char v35; // cl
  __int64 v36; // r14
  __int64 v37; // r9
  __int64 v38; // r14
  __int64 v39; // r12
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 *v43; // r14
  __int64 v44; // r9
  __int64 v45; // r12
  int v46; // ecx
  __int64 v47; // rbx
  signed __int64 v48; // rdx
  bool v49; // zf
  signed __int64 v50; // r15
  _QWORD *v51; // rbx
  signed __int64 v52; // r15
  int v53; // ecx
  signed __int64 v54; // r14
  int v55; // edx
  signed __int64 v56; // rcx
  bool v57; // zf
  signed __int64 v58; // r15
  __int64 v59; // rbx
  struct _CC_FILE_SIZES *v60; // r14
  __int64 v61; // r9
  __int64 v62; // r8
  _QWORD *PoolWithTag; // r15
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rcx
  ULONG v66; // r14d
  __int64 v67; // rdx
  _RTL_BITMAP *v68; // rbx
  ULONG v69; // r12d
  ULONG v70; // r15d
  __int64 v71; // rdx
  _BYTE *v72; // r8
  unsigned int *v73; // r9
  _QWORD *v74; // rdx
  ULONG v75; // r9d
  ULONG v76; // eax
  _BYTE *v77; // rdx
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // r8
  ULONG v80; // r15d
  unsigned __int64 v81; // rax
  ULONG v82; // r14d
  _QWORD *v83; // rdx
  __int64 v84; // r15
  _QWORD *v85; // rcx
  int v86; // edx
  signed __int64 v87; // rbx
  _QWORD *v88; // rax
  int v89; // edx
  signed __int64 v90; // rcx
  bool v91; // zf
  signed __int64 v92; // r14
  _QWORD *v93; // rax
  int v94; // r9d
  signed __int64 v95; // r8
  signed __int64 v96; // rcx
  bool v97; // zf
  signed __int64 v98; // rcx
  __int64 v99; // rcx
  unsigned __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // r9
  char v104; // [rsp+72h] [rbp-226h]
  int v105; // [rsp+74h] [rbp-224h]
  int v106[2]; // [rsp+78h] [rbp-220h] BYREF
  char v107; // [rsp+80h] [rbp-218h]
  char v108; // [rsp+81h] [rbp-217h]
  char v109; // [rsp+82h] [rbp-216h]
  char v110; // [rsp+83h] [rbp-215h]
  int v111[2]; // [rsp+88h] [rbp-210h]
  _BYTE *v112; // [rsp+90h] [rbp-208h]
  int v113[2]; // [rsp+98h] [rbp-200h]
  signed __int64 v114; // [rsp+A0h] [rbp-1F8h]
  __int64 v115; // [rsp+A8h] [rbp-1F0h]
  _QWORD *v116; // [rsp+B0h] [rbp-1E8h]
  __int64 v117; // [rsp+B8h] [rbp-1E0h]
  __int64 v118; // [rsp+C0h] [rbp-1D8h]
  PULONG BitMapBuffer; // [rsp+C8h] [rbp-1D0h]
  __int64 v120; // [rsp+D0h] [rbp-1C8h]
  int v121[2]; // [rsp+D8h] [rbp-1C0h]
  __int64 v122; // [rsp+E0h] [rbp-1B8h] BYREF
  ULONG v123; // [rsp+E8h] [rbp-1B0h]
  __int64 v124; // [rsp+F0h] [rbp-1A8h]
  PKGUARDED_MUTEX Mutex; // [rsp+F8h] [rbp-1A0h]
  PFAST_MUTEX FastMutex; // [rsp+100h] [rbp-198h]
  __int64 v127; // [rsp+108h] [rbp-190h]
  int v128[2]; // [rsp+110h] [rbp-188h]
  unsigned int *v129; // [rsp+118h] [rbp-180h]
  ULONG v130; // [rsp+120h] [rbp-178h]
  PVOID P; // [rsp+128h] [rbp-170h]
  volatile signed __int32 *v132; // [rsp+130h] [rbp-168h]
  _DWORD *v133; // [rsp+138h] [rbp-160h]
  __int64 v134; // [rsp+140h] [rbp-158h] BYREF
  unsigned int v135; // [rsp+148h] [rbp-150h]
  __int64 v136; // [rsp+150h] [rbp-148h] BYREF
  __int64 *v137; // [rsp+158h] [rbp-140h]
  signed __int64 v138; // [rsp+160h] [rbp-138h]
  unsigned int *v139; // [rsp+168h] [rbp-130h]
  __int64 *v140; // [rsp+170h] [rbp-128h]
  __int64 *v141; // [rsp+178h] [rbp-120h]
  __int64 v142; // [rsp+180h] [rbp-118h]
  __int64 v143; // [rsp+188h] [rbp-110h]
  __int64 v144; // [rsp+190h] [rbp-108h]
  _RTL_BITMAP BitMapHeader; // [rsp+198h] [rbp-100h] BYREF
  _QWORD v146[5]; // [rsp+1A8h] [rbp-F0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1D0h] [rbp-C8h] BYREF
  _QWORD v148[12]; // [rsp+1E0h] [rbp-B8h] BYREF
  int v149[4]; // [rsp+240h] [rbp-58h] BYREF

  v4 = a3;
  v107 = a3;
  v120 = a1;
  IsClearOrSet = 0;
  v105 = 0;
  v122 = 0LL;
  *(_QWORD *)v113 = 0LL;
  v118 = 0LL;
  v134 = 0LL;
  P = 0LL;
  v108 = 0;
  v109 = 0;
  v104 = 0;
  v110 = 0;
  v8 = 0LL;
  v133 = 0LL;
  BitMapBuffer = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  v124 = v9;
  v10 = *(_DWORD *)(v9 + 16);
  if ( a3 )
  {
    if ( v10 < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210328LL);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1210329LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v11);
      return 3221225485LL;
    }
    v8 = *(_QWORD *)(a2 + 24);
    v133 = (_DWORD *)v8;
    v115 = *(_QWORD *)(v8 + 16);
  }
  else
  {
    if ( v10 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210339LL);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1210340LL;
      goto LABEL_7;
    }
    v115 = **(_QWORD **)(a2 + 24);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v9 + 48),
                       (__int64)v106,
                       v146,
                       (__int64)&v122,
                       (__int64)&v136,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210360LL);
    LOBYTE(v13) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1210361LL;
    goto LABEL_7;
  }
  if ( !v136 || (*(_WORD *)(v136 + 104) & 0x200) == 0 )
  {
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1210372LL);
    LOBYTE(v13) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 1210373LL;
    goto LABEL_343;
  }
  v14 = *(_QWORD *)v106;
  v132 = (volatile signed __int32 *)(*(_QWORD *)v106 + 4LL);
  if ( (*(_DWORD *)(*(_QWORD *)v106 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v106 + 6328LL), Executive, 0, 0, 0LL);
    if ( !v4 )
      goto LABEL_41;
    if ( *(_QWORD *)(v8 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210406LL);
      LOBYTE(v17) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1210407LL;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v8 == 1 )
    {
LABEL_41:
      if ( v115 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210424LL);
        LOBYTE(v17) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1210425LL;
        goto LABEL_7;
      }
      v18 = (v115 - 1) * *(unsigned int *)(v14 + 356);
      v127 = v18;
      v19 = v18 >> *(_BYTE *)(v14 + 480);
      *(_QWORD *)v111 = v19;
      if ( v18 < v115 || v19 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210442LL);
        LOBYTE(v17) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1210443LL;
        goto LABEL_7;
      }
    }
    else
    {
      if ( v115 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210450LL);
        LOBYTE(v17) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1210451LL;
        goto LABEL_7;
      }
      *(_QWORD *)v111 = 0LL;
      v18 = v127;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    memset(v148, 0, 0x58uLL);
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(a1, v14, 1);
    else
      NtfsAcquireSharedVcb(a1, v14, 1);
    v122 = *(_QWORD *)(v14 + 88);
    v141 = (__int64 *)(v14 + 416);
    v143 = *(_QWORD *)(v14 + 416);
    v140 = (__int64 *)(v14 + 424);
    v144 = *(_QWORD *)(v14 + 424);
    if ( (*v132 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_55:
        v105 = -1073741202;
LABEL_318:
        v14 = *(_QWORD *)v106;
        goto LABEL_319;
      }
      v20 = 1210493LL;
LABEL_54:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v20);
      goto LABEL_55;
    }
    if ( v4 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 9);
      if ( *v133 == 1 )
      {
        v22 = v124;
        if ( *(_QWORD *)(v14 + 5048) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v124 + 48) != *(_QWORD *)(v14 + 1464) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483665LL, 1210544LL);
          v105 = -2147483631;
          goto LABEL_318;
        }
        if ( *(_QWORD *)(v14 + 288) > *(__int64 *)v111 )
        {
          *(_QWORD *)(v14 + 5048) = *(_QWORD *)v111;
          *(_QWORD *)(v14 + 5056) = v115;
          *(_QWORD *)(v14 + 1464) = *(_QWORD *)(v22 + 48);
          NtfsRemoveCachedRun(a1, v14, *(_QWORD *)(v14 + 5048), 0x7FFFFFFFFFFFFFFFLL);
          if ( *(_QWORD *)(v14 + 4880) >= *(_QWORD *)(v14 + 5048) )
            *(_QWORD *)(v14 + 4880) = 0LL;
          goto LABEL_319;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_317;
        v21 = 1210565LL;
        goto LABEL_316;
      }
      if ( *v133 != 2 )
      {
        if ( *v133 != 3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v21 = 1210705LL;
LABEL_316:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v21);
            goto LABEL_317;
          }
          goto LABEL_317;
        }
        if ( *(_QWORD *)(v124 + 48) != *(_QWORD *)(v14 + 1464) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v21 = 1210670LL;
            goto LABEL_316;
          }
LABEL_317:
          v105 = -1073741811;
          goto LABEL_318;
        }
        *(_QWORD *)(v14 + 5048) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v14 + 5056) = 0LL;
        *(_QWORD *)(v14 + 1464) = 0LL;
        NtfsScanEntireBitmap(a1, v14, 0);
LABEL_319:
        if ( BitMapBuffer )
          ExFreePoolWithTag(BitMapBuffer, 0);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v109 )
        {
          v101 = *(_QWORD *)(v14 + 72);
          if ( *(_WORD *)v101 != 1794 )
            v101 = *(_QWORD *)(v101 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v101 + 104));
        }
        if ( v104 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v122 + 168), 0);
        if ( v110 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 184) + 168LL), 0);
        }
        ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
        NtfsCleanupAttributeContext(v102, v148);
        if ( NtfsStatusDebugFlags && v105 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v105, 1211669LL);
        v15 = v105;
        LOBYTE(v103) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, v105, v103, v105 >= 0);
        return v15;
      }
      if ( *(_QWORD *)(v124 + 48) != *(_QWORD *)(v14 + 1464) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 1210630LL;
          goto LABEL_316;
        }
        goto LABEL_317;
      }
      *(_QWORD *)v111 = *(_QWORD *)(v14 + 5048);
      v115 = *(_QWORD *)(v14 + 5056);
      v18 = (v115 - 1) * *(unsigned int *)(v14 + 356);
      v127 = v18;
      IsClearOrSet = NtfsRunIsClearOrSet(a1, v14, *(__int64 *)v111, *(_QWORD *)(v14 + 288) - *(_QWORD *)v111, 0, 0LL);
      v105 = IsClearOrSet;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v14 + 2152)) )
        {
          ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
          NtfsAcquireExclusiveVcb(a1, v14, 1);
        }
        if ( (*v132 & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_55;
          v20 = 1210752LL;
          goto LABEL_54;
        }
        NtfsAcquireAllFiles(a1, v14, 6);
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
            v14);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), (PLONGLONG *)&NtfsLargeMax, 1u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
            v14);
        }
        NtfsReleaseAllFiles(a1, v14, 6);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 9);
        IsClearOrSet = NtfsRunIsClearOrSet(a1, v14, *(__int64 *)v111, *(_QWORD *)(v14 + 288) - *(_QWORD *)v111, 0, 0LL);
        v105 = IsClearOrSet;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0);
      }
      if ( IsClearOrSet < 0 )
        goto LABEL_319;
    }
    v142 = v14 + 184;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 184) + 168LL), 0LL, 1);
    if ( v4 )
    {
      v23 = v122;
      NtfsAcquireExclusiveScbEx(a1, v122, 0);
      v104 = 1;
      if ( *(_QWORD *)v111 << *(_BYTE *)(v14 + 480) >= *(_QWORD *)(v23 + 24) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v122 + 168), 0);
        v104 = 0;
      }
      else
      {
        NtfsDeleteAllocation(a1, 0LL, v23, *(__int64 *)v111, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        v4 = v107;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), 0LL, 1);
    v110 = 1;
    v24 = *(_QWORD *)(v14 + 72);
    *(_QWORD *)v113 = v24;
    NtfsAcquirePagingResourceExclusive(a1, v24, 1u);
    v109 = 1;
    v137 = (__int64 *)(v24 + 168);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v24 + 168), 0LL, 9);
    if ( v4 )
    {
      Mutex = (PKGUARDED_MUTEX)(v14 + 704);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 704));
      FastMutex = (PFAST_MUTEX)(v14 + 6072);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v14 + 6072));
      v116 = (_QWORD *)(v14 + 288);
      v25 = *(_QWORD *)(v14 + 288) - *(_QWORD *)v111;
      v26 = *(_QWORD *)(v14 + 320) + *(_QWORD *)(v14 + 6064) + (*(__int64 *)(v14 + 320) >> 8);
      v27 = *(_QWORD *)(v14 + 296);
      if ( v25 > v27 )
      {
        NtfsAllocateDiskFullContext(a1, v25 << *(_BYTE *)(v14 + 480));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1210928LL);
        IsClearOrSet = -1073741697;
        v105 = -1073741697;
        v27 = *(_QWORD *)(v14 + 296);
        v14 = *(_QWORD *)v106;
        v18 = v127;
      }
      if ( v26 >= v27 - v25 )
      {
        NtfsAllocateDiskFullContext(a1, v25 << *(_BYTE *)(v14 + 480));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1210935LL);
        IsClearOrSet = -1073741697;
        v105 = -1073741697;
        v14 = *(_QWORD *)v106;
        v18 = v127;
      }
      ExReleaseFastMutexUnsafe(FastMutex);
      KeReleaseGuardedMutex(Mutex);
      if ( IsClearOrSet < 0 )
        goto LABEL_319;
      v28 = v116;
    }
    else
    {
      v28 = (_QWORD *)(v14 + 288);
      v116 = (_QWORD *)(v14 + 288);
      v32 = *(_QWORD *)(v14 + 288);
      if ( v32 > *(__int64 *)v111 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 1210954LL;
          goto LABEL_316;
        }
        goto LABEL_317;
      }
      if ( v32 == *(_QWORD *)v111 )
      {
        v105 = 0;
        goto LABEL_319;
      }
    }
    NtfsGetDiskGeometry(a1, *(_QWORD *)(v14 + 216), (__int64)v149, &v134);
    v139 = (unsigned int *)(v14 + 356);
    v29 = *(unsigned int *)(v14 + 356);
    if ( (_DWORD)v29 != v149[0] || v18 + v29 > v134 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1210978LL;
        goto LABEL_316;
      }
      goto LABEL_317;
    }
    v30 = *(_QWORD *)v113;
    Mutex = (PKGUARDED_MUTEX)(*(_QWORD *)v113 + 272LL);
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v113 + 272LL) + 16LL), 0LL, 0, &IoStatus);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    if ( !NtfsPurgeCacheSection(v31, v30, 0LL, 0, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 1211000LL);
      NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 1211000LL);
    }
    v33 = *(_QWORD *)v113;
    NtfsSnapshotScb(a1, *(__int64 *)v113);
    *(_QWORD *)(*(_QWORD *)(v33 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(v33 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v138 = (((*(_QWORD *)v111 + 7LL) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v34 = v138;
    v114 = v138;
    v129 = (unsigned int *)(v14 + 472);
    v112 = (_BYTE *)(v14 + 480);
    v35 = *(_BYTE *)(v14 + 480);
    v36 = (v138 + *(unsigned int *)(v14 + 472)) >> v35 << v35;
    v146[1] = v36;
    FastMutex = (PFAST_MUTEX)(v33 + 24);
    v37 = *(_QWORD *)(v33 + 24);
    v117 = v37;
    *(_QWORD *)v128 = v37;
    if ( v36 <= v37 )
    {
      v117 = 8 * v114;
      *v28 = 8 * v114;
      if ( v36 < *(__int64 *)v128 )
        NtfsDeleteAllocation(a1, 0LL, *(__int64 *)v113, v36 >> *(_BYTE *)(v14 + 480), 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
    }
    else
    {
      v38 = v36 - v37;
      v146[2] = v38;
      v39 = v38 >> v35;
      v118 = v38 >> v35;
      v40 = *(_QWORD *)(v14 + 328);
      v41 = v40 + 1;
      *(_QWORD *)v121 = v40 + 1;
      if ( v40 + 1 + (v38 >> v35) > *(__int64 *)v111 )
        v41 = v40;
      *(_QWORD *)v121 = v41;
      NtfsPreloadAllocation(a1, v33, 0LL, v37 >> v35);
      if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
      {
        if ( *(_QWORD *)(v14 + 7784) )
        {
          v105 = NtfsSetTPMap(a1, *(__int64 *)v121, v118, 3);
          if ( v105 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v105, 1211124LL);
            NtfsRaiseStatusInternal(a1, v105, 0, 0, 1211124LL);
          }
        }
        if ( !NtfsAddNtfsMcbEntry(
                (_QWORD *)(*(_QWORD *)v113 + 384LL),
                *(__int64 *)v128 >> *v112,
                *(LONGLONG *)v121,
                v118,
                0,
                1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1211135LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1211135LL);
        }
        v108 = 1;
        v42 = *(_QWORD *)v113;
        NtfsWriteBytes(
          a1,
          v14,
          *(__int64 *)v113,
          *(LARGE_INTEGER *)v128,
          0LL,
          v38,
          ((unsigned int)dword_1C0087210 >> 19) & 4);
        v117 = 8 * v114;
        *v116 = 8 * v114;
        v43 = v137;
        if ( !NtfsLookupInFileRecord(
                a1,
                *v137,
                (_DWORD *)(*v137 + 8),
                *(_DWORD *)(v42 + 240),
                (PCUNICODE_STRING)(v42 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v148)
          && (*(_DWORD *)(v42 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1211169, v44, (int *)(*v43 + 8), *v43, 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900127B21LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1211169LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v43 + 8, *v43, 1211169LL);
        }
        NtfsAddAttributeAllocation(a1, *(__int64 *)v113, (__int64)v148, 0LL, 0LL, 0);
        v108 = 0;
      }
      else
      {
        NtfsAddAllocation(a1, 0LL, v33, v117 >> *v112, v39, 0, 0LL);
        v117 = 8 * v34;
        *v116 = 8 * v34;
        v118 = 0LL;
      }
      NtfsSetCcFileSizes(
        *(_FILE_OBJECT **)(*(_QWORD *)v113 + 264LL),
        *(__int64 *)v113,
        (struct _CC_FILE_SIZES *)FastMutex);
    }
    v45 = *(_QWORD *)v113;
    if ( (*(_DWORD *)(*(_QWORD *)v113 + 184LL) & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1211223LL);
      v14 = *(_QWORD *)v106;
    }
    v46 = *(_DWORD *)(v45 + 184);
    if ( (v46 & 0x20000) != 0 )
    {
      v47 = *(_QWORD *)v113;
      v48 = *(_QWORD *)(*(_QWORD *)v113 + 448LL);
      if ( v48 < v114 )
      {
        v49 = (*(_DWORD *)(v45 + 184) & 0x200) == 0;
        goto LABEL_166;
      }
      if ( *(_QWORD *)(*(_QWORD *)v113 + 40LL) <= v114 )
        goto LABEL_171;
      if ( !*(_QWORD *)(*(_QWORD *)&Mutex->Count + 16LL) )
      {
        if ( (v46 & 0x200) == 0 )
        {
LABEL_170:
          *(_QWORD *)(v47 + 448) = v114;
          goto LABEL_171;
        }
        v49 = v48 == v114;
LABEL_166:
        if ( !v49 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1211223LL);
          v14 = *(_QWORD *)v106;
        }
        goto LABEL_170;
      }
      v50 = (v114 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v50 < v48 )
      {
        if ( (v46 & 0x200) != 0 && v48 != v50 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1211223LL);
          v14 = *(_QWORD *)v106;
        }
        *(_QWORD *)(v47 + 448) = v50;
      }
    }
LABEL_171:
    v51 = *(_QWORD **)v113;
    v52 = v114;
    *(_QWORD *)(*(_QWORD *)v113 + 40LL) = v114;
    v53 = *(_DWORD *)(v45 + 184);
    if ( (v53 & 0x20000) == 0 || v51[4] >= v52 )
      goto LABEL_201;
    v54 = v138;
    if ( v52 >= v51[56] )
      v54 = v51[56];
    if ( v54 <= v138 )
    {
LABEL_201:
      v59 = *(_QWORD *)v113;
      *(_QWORD *)(*(_QWORD *)v113 + 32LL) = v114;
      v60 = (struct _CC_FILE_SIZES *)FastMutex;
      *(_QWORD *)(v59 + 456) = *(_QWORD *)&FastMutex->Count;
      NtfsWriteFileSizes(a1, v59, 0LL, 1, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v59 + 264), v59, v60);
      if ( !v107 )
      {
        v61 = 8LL * *(_QWORD *)v128;
        if ( *v116 < 8LL * *(_QWORD *)v128 )
          v61 = *v116;
        v62 = *(_QWORD *)(v14 + 328);
        if ( v61 != v62 )
          NtfsModifyBitsInBitmap(a1, v14, v62, v61, 22, 21);
        if ( v118 )
          NtfsModifyBitsInBitmap(a1, v14, *(__int64 *)v121, *(_QWORD *)v121 + v118, 21, 22);
      }
      v146[3] = v117;
      if ( v117 != *(_QWORD *)v111 )
        NtfsModifyBitsInBitmap(a1, v14, *(__int64 *)v111, v117, 21, 0);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *v139, 0x6646744Eu);
      P = PoolWithTag;
      NtfsReadBootSector(a1, a2, v14, PoolWithTag, 3);
      if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
      {
        v146[4] = 0xDD00127BA9LL;
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1211305, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDD00127BA9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1211305LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1211305LL);
      }
      if ( *(_QWORD *)(v14 + 7784) )
      {
        v64 = *(_QWORD *)v111 << *v112;
        v65 = *(_QWORD *)(v14 + 7816);
        if ( v64 < v65 )
          v66 = 1;
        else
          v66 = (v64 - v65) / *(_QWORD *)(v14 + 7792) + (v65 != 0) + 1;
        v123 = v66;
        if ( v66 != *(_DWORD *)(v14 + 7776) )
        {
          v135 = (((v66 + 7) >> 3) + 3) & 0xFFFFFFFC;
          BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)17, v135, 0x6646744Eu);
          memset(BitMapBuffer, 0, (((v66 + 7) >> 3) + 3) & 0xFFFFFFFC);
        }
      }
      else
      {
        v66 = v123;
      }
      *v116 = *(_QWORD *)v111;
      v67 = v115;
      *v140 = v115;
      v115 = --v67;
      *v141 = v67;
      PoolWithTag[5] = v67;
      NtfsWriteBootSector(a1, a2, v14, PoolWithTag, 3);
      NtfsCheckpointCurrentTransaction(a1);
      if ( !*(_QWORD *)(v14 + 7784) )
      {
LABEL_257:
        NtfsUpdateTieringInfo(a1);
        NtfsScanEntireBitmap(a1, v14, 0);
        LfsFlushToLsn(*(_QWORD *)(v14 + 224), NtfsLargeMax);
        v83 = v116;
        *(_QWORD *)(v14 + 328) = *v116;
        v84 = v142;
        *(_QWORD *)(*(_QWORD *)v142 + 24LL) = *v83 << *v112;
        v85 = *(_QWORD **)v84;
        v86 = *(_DWORD *)(*(_QWORD *)v84 + 184LL);
        if ( (v86 & 0x20000) == 0 )
          goto LABEL_284;
        v87 = v85[3];
        if ( v85[4] >= v87 )
          goto LABEL_284;
        if ( v87 >= v85[56] )
          v87 = v85[56];
        if ( v87 <= v85[5] )
        {
LABEL_284:
          *(_QWORD *)(*(_QWORD *)v84 + 32LL) = *(_QWORD *)(*(_QWORD *)v84 + 24LL);
          if ( (*(_DWORD *)(*(_QWORD *)v84 + 184LL) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1211561LL);
          v93 = *(_QWORD **)v84;
          v94 = *(_DWORD *)(*(_QWORD *)v84 + 184LL);
          if ( (v94 & 0x20000) == 0 )
            goto LABEL_311;
          v95 = v93[56];
          v96 = v93[4];
          if ( v95 < v96 )
          {
            v97 = (*(_DWORD *)(*(_QWORD *)v84 + 184LL) & 0x200) == 0;
            goto LABEL_307;
          }
          if ( v93[5] > v96 )
          {
            if ( !*(_QWORD *)(v93[34] + 16LL) )
            {
              if ( (v94 & 0x200) == 0 )
              {
LABEL_310:
                *(_QWORD *)(*(_QWORD *)v84 + 448LL) = *(_QWORD *)(*(_QWORD *)v84 + 32LL);
                goto LABEL_311;
              }
              v97 = v95 == v96;
LABEL_307:
              if ( !v97 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1211561LL);
              goto LABEL_310;
            }
            if ( v96 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v94 & 0x200) != 0 && v95 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1211561LL);
              v99 = *(_QWORD *)v84;
              v100 = *(_QWORD *)(*(_QWORD *)v84 + 32LL);
              goto LABEL_304;
            }
            v98 = (v96 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v98 < v95 )
            {
              if ( (v94 & 0x200) != 0 && v95 != v98 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1211561LL);
              v99 = *(_QWORD *)v84;
              v100 = (*(_QWORD *)(*(_QWORD *)v84 + 32LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_304:
              *(_QWORD *)(v99 + 448) = v100;
            }
          }
LABEL_311:
          *(_QWORD *)(*(_QWORD *)v84 + 40LL) = *(_QWORD *)(*(_QWORD *)v84 + 32LL);
          _InterlockedOr(v132, 0x80u);
          v14 = *(_QWORD *)v106;
          if ( !v107
            || (*(_QWORD *)(*(_QWORD *)v106 + 5048LL) = 0x7FFFFFFFFFFFFFFFLL,
                *(_QWORD *)(v14 + 5056) = 0LL,
                *(_QWORD *)(v14 + 1464) = 0LL,
                *v133 == 2) )
          {
            FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v124 + 48), 0xDu);
          }
          goto LABEL_319;
        }
        if ( (v86 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1211560LL);
        v88 = *(_QWORD **)v84;
        v89 = *(_DWORD *)(*(_QWORD *)v84 + 184LL);
        if ( (v89 & 0x20000) != 0 )
        {
          v90 = v88[56];
          if ( v90 < v87 )
          {
            v91 = (*(_DWORD *)(*(_QWORD *)v84 + 184LL) & 0x200) == 0;
            goto LABEL_279;
          }
          if ( v88[5] > v87 )
          {
            if ( *(_QWORD *)(v88[34] + 16LL) && v87 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v92 = (v87 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v92 < v90 )
              {
                if ( (v89 & 0x200) != 0 && v90 != v92 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1211560LL);
                *(_QWORD *)(*(_QWORD *)v84 + 448LL) = v92;
              }
              goto LABEL_283;
            }
            if ( (v89 & 0x200) == 0 )
              goto LABEL_282;
            v91 = v90 == v87;
LABEL_279:
            if ( !v91 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1211560LL);
LABEL_282:
            *(_QWORD *)(*(_QWORD *)v84 + 448LL) = v87;
          }
        }
LABEL_283:
        *(_QWORD *)(*(_QWORD *)v84 + 40LL) = v87;
        goto LABEL_284;
      }
      v68 = (_RTL_BITMAP *)(v14 + 7776);
      v69 = *(_DWORD *)(v14 + 7776);
      v70 = 0;
      v130 = 0;
      if ( RtlTestBit((PRTL_BITMAP)(v14 + 7776), v69 - 1) && v68->SizeOfBitMap > 1 )
      {
        RtlClearBit((PRTL_BITMAP)(v14 + 7776), v68->SizeOfBitMap - 1);
        *(_QWORD *)(v14 + 280) -= (__int64)(*v129 + *(_QWORD *)(v14 + 7832)) >> *v112;
        v70 = v68->SizeOfBitMap - 1;
        v130 = v70;
      }
      if ( BitMapBuffer && v69 > v66 )
        *(_QWORD *)(v14 + 280) -= *(_DWORD *)(v14 + 7800)
                                * RtlNumberOfSetBitsInRange((PRTL_BITMAP)(v14 + 7776), v66, v69 - v66);
      if ( v66 <= 1 )
      {
        *(_QWORD *)(v14 + 7832) = 0LL;
        v74 = v116;
        *(_QWORD *)(v14 + 280) = *v116;
        *(_QWORD *)(v14 + 7824) = *v74 << *v112;
      }
      else
      {
        v71 = *(_QWORD *)(v14 + 7824);
        v72 = v112;
        if ( v71 != *(_QWORD *)(v14 + 7816) )
        {
          v73 = v129;
          *(_QWORD *)(v14 + 280) -= (v71 + *v129) >> *v112;
          *(_QWORD *)(v14 + 280) += (__int64)(*(_QWORD *)(v14 + 7816) + *v73) >> *v72;
          v71 = *(_QWORD *)(v14 + 7816);
          *(_QWORD *)(v14 + 7824) = v71;
        }
        *(_QWORD *)(v14 + 7832) = (unsigned __int64)((*(_QWORD *)v111 << *v72) - v71) % *(_QWORD *)(v14 + 7792);
      }
      if ( BitMapBuffer )
      {
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v66);
        v75 = v66;
        if ( v69 < v66 )
          v75 = v69;
        RtlExtractBitMap((PRTL_BITMAP)(v14 + 7776), &BitMapHeader, 0, v75);
        ExFreePoolWithTag(*(PVOID *)(v14 + 7784), 0);
        *v68 = BitMapHeader;
        BitMapBuffer = 0LL;
      }
      v76 = v66 - 1;
      LODWORD(v117) = v66 - 1;
      if ( v70 )
      {
        if ( v70 < v76 )
        {
          RtlSetBit((PRTL_BITMAP)(v14 + 7776), v70);
          *(_QWORD *)(v14 + 280) += *(unsigned int *)(v14 + 7800);
LABEL_245:
          v77 = v112;
LABEL_246:
          if ( v118 )
          {
            v78 = *(_QWORD *)v121 << *v77;
            v79 = *(_QWORD *)(v14 + 7824);
            if ( v78 < v79 )
              v80 = 0;
            else
              v80 = (v79 != 0) + (unsigned int)((v78 - v79) / *(_QWORD *)(v14 + 7792));
            v81 = (v118 + *(_QWORD *)v121 - 1LL) << *v77;
            if ( v81 < v79 )
              v82 = 0;
            else
              v82 = (v79 != 0) + (unsigned int)((v81 - v79) / *(_QWORD *)(v14 + 7792));
            *(_QWORD *)(v14 + 280) += *(_DWORD *)(v14 + 7800)
                                    * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v14 + 7776), v80, v82 - v80 + 1);
            if ( v82 == (_DWORD)v117 && !RtlTestBit((PRTL_BITMAP)(v14 + 7776), v82) )
            {
              *(_QWORD *)(v14 + 280) -= *(unsigned int *)(v14 + 7800);
              *(_QWORD *)(v14 + 280) += *(_QWORD *)(v14 + 7832) / (unsigned __int64)*(unsigned int *)(v14 + 348);
            }
            RtlSetBits((PRTL_BITMAP)(v14 + 7776), v80, v82 - v80 + 1);
          }
          goto LABEL_257;
        }
        if ( v70 == v76 )
        {
          RtlSetBit((PRTL_BITMAP)(v14 + 7776), v70);
          v77 = v112;
          *(_QWORD *)(v14 + 280) += (__int64)(*(_QWORD *)(v14 + 7832) + *v129) >> *v112;
          goto LABEL_246;
        }
      }
      if ( RtlTestBit((PRTL_BITMAP)(v14 + 7776), v76) && v66 > 1 )
      {
        *(_QWORD *)(v14 + 280) -= *(unsigned int *)(v14 + 7800);
        *(_QWORD *)(v14 + 280) += (__int64)(*(_QWORD *)(v14 + 7832) + *v129) >> *v112;
      }
      goto LABEL_245;
    }
    if ( (v53 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1211224LL);
      v14 = *(_QWORD *)v106;
    }
    v55 = *(_DWORD *)(v45 + 184);
    if ( (v55 & 0x20000) != 0 )
    {
      v56 = v51[56];
      if ( v56 < v54 )
      {
        v57 = (*(_DWORD *)(v45 + 184) & 0x200) == 0;
        goto LABEL_195;
      }
      if ( v51[5] > v54 )
      {
        if ( *(_QWORD *)(*(_QWORD *)&Mutex->Count + 16LL) && v54 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v58 = (v54 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v58 < v56 )
          {
            if ( (v55 & 0x200) != 0 && v56 != v58 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1211224LL);
              v14 = *(_QWORD *)v106;
            }
            v51[56] = v58;
          }
          goto LABEL_200;
        }
        if ( (v55 & 0x200) == 0 )
          goto LABEL_199;
        v57 = v56 == v54;
LABEL_195:
        if ( !v57 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1211224LL);
          v14 = *(_QWORD *)v106;
        }
LABEL_199:
        v51[56] = v54;
      }
    }
LABEL_200:
    v51[5] = v54;
    goto LABEL_201;
  }
  v15 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1210382LL);
  LOBYTE(v13) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v13, 0);
  if ( !NtfsStatusDebugFlags )
    return v15;
  v16 = 1210383LL;
LABEL_343:
  NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
  return v15;
}
