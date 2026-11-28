/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C01DA870
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000BE80 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsWriteBytes @ 0x1C0013A88 (NtfsWriteBytes.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsRunIsClearOrSet @ 0x1C010C198 (NtfsRunIsClearOrSet.c)
 *     NtfsRemoveCachedRun @ 0x1C012D0D0 (NtfsRemoveCachedRun.c)
 *     NtfsAcquireAllFiles @ 0x1C01424A4 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0144C0C (NtfsReleaseAllFiles.c)
 *     NtfsReadBootSector @ 0x1C01613F8 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C01616D8 (NtfsIsBootSectorNtfs.c)
 *     NtfsGetDiskGeometry @ 0x1C0162F30 (NtfsGetDiskGeometry.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C016A00C (NtfsUpdateTieringInfo.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01BC454 (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C01BD40C (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01CC410 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C01D37B4 (NtfsWriteBootSector.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, _IRP *a2, char a3, __int64 a4)
{
  int IsClearOrSet; // esi
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r15
  __int64 v17; // r14
  __int64 v18; // r10
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rcx
  struct _CC_FILE_SIZES *v30; // rbx
  signed __int64 v31; // r14
  char v32; // cl
  __int64 v33; // rsi
  __int64 QuadPart; // r12
  __int64 v35; // rsi
  LONGLONG v36; // r15
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r12
  __int64 v40; // rbx
  __int64 *v41; // rsi
  __int64 v42; // r15
  int v43; // ecx
  __int64 v44; // rbx
  signed __int64 v45; // rdx
  bool v46; // zf
  signed __int64 v47; // r14
  struct _CC_FILE_SIZES *v48; // rbx
  signed __int64 v49; // r14
  int v50; // ecx
  signed __int64 v51; // rsi
  int v52; // edx
  signed __int64 v53; // rcx
  bool v54; // zf
  signed __int64 v55; // r14
  __int64 v56; // rbx
  struct _CC_FILE_SIZES *v57; // rsi
  __int64 v58; // r9
  __int64 v59; // r8
  _QWORD *PoolWithTag; // r14
  __int64 v61; // r8
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rcx
  ULONG v64; // esi
  __int64 v65; // rdx
  ULONG v66; // r14d
  ULONG v67; // ebx
  BOOLEAN v68; // al
  __int64 v69; // r9
  unsigned int v70; // edx
  ULONG v71; // eax
  __int64 v72; // rcx
  ULONG v73; // r9d
  ULONG v74; // r15d
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // r8
  ULONG v77; // esi
  unsigned __int64 v78; // rax
  ULONG v79; // ebx
  ULONG v80; // eax
  __int64 v81; // rcx
  int v82; // edx
  signed __int64 v83; // rbx
  __int64 v84; // rax
  int v85; // edx
  signed __int64 v86; // rcx
  bool v87; // zf
  signed __int64 v88; // rsi
  __int64 v89; // rax
  int v90; // r9d
  signed __int64 v91; // r8
  signed __int64 v92; // rcx
  bool v93; // zf
  signed __int64 v94; // rcx
  __int64 v95; // rcx
  unsigned __int64 v96; // rax
  __int64 v97; // r9
  int v99[2]; // [rsp+70h] [rbp-1E8h] BYREF
  char v100; // [rsp+78h] [rbp-1E0h]
  char v101; // [rsp+79h] [rbp-1DFh]
  char v102; // [rsp+7Ah] [rbp-1DEh]
  unsigned int v103; // [rsp+7Ch] [rbp-1DCh]
  char v104; // [rsp+80h] [rbp-1D8h]
  char v105; // [rsp+81h] [rbp-1D7h]
  char v106; // [rsp+82h] [rbp-1D6h]
  char v107; // [rsp+83h] [rbp-1D5h]
  int v108[2]; // [rsp+88h] [rbp-1D0h]
  int v109[2]; // [rsp+90h] [rbp-1C8h]
  signed __int64 v110; // [rsp+98h] [rbp-1C0h]
  __int64 v111; // [rsp+A0h] [rbp-1B8h]
  __int64 v112; // [rsp+A8h] [rbp-1B0h]
  PULONG BitMapBuffer; // [rsp+B0h] [rbp-1A8h]
  struct _CC_FILE_SIZES *v114; // [rsp+B8h] [rbp-1A0h] BYREF
  __int64 v115; // [rsp+C0h] [rbp-198h]
  int v116[2]; // [rsp+C8h] [rbp-190h]
  ULONG v117; // [rsp+D0h] [rbp-188h]
  __int64 v118; // [rsp+D8h] [rbp-180h]
  __int64 v119; // [rsp+E0h] [rbp-178h]
  int v120[2]; // [rsp+E8h] [rbp-170h]
  ULONG v121; // [rsp+F0h] [rbp-168h]
  _DWORD *v122; // [rsp+F8h] [rbp-160h]
  PVOID P; // [rsp+100h] [rbp-158h]
  __int64 v124; // [rsp+108h] [rbp-150h] BYREF
  __int64 v125; // [rsp+110h] [rbp-148h]
  struct _CC_FILE_SIZES *v126; // [rsp+118h] [rbp-140h]
  unsigned int v127; // [rsp+120h] [rbp-138h]
  __int64 v128; // [rsp+128h] [rbp-130h] BYREF
  __int64 *v129; // [rsp+130h] [rbp-128h]
  signed __int64 v130; // [rsp+138h] [rbp-120h]
  __int64 v131; // [rsp+140h] [rbp-118h]
  __int64 v132; // [rsp+148h] [rbp-110h]
  __int64 v133; // [rsp+150h] [rbp-108h]
  _RTL_BITMAP BitMapHeader; // [rsp+158h] [rbp-100h] BYREF
  _QWORD v135[4]; // [rsp+168h] [rbp-F0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+188h] [rbp-D0h] BYREF
  __int64 v137[12]; // [rsp+1A0h] [rbp-B8h] BYREF
  int v138[4]; // [rsp+200h] [rbp-58h] BYREF

  v104 = a3;
  v112 = a1;
  IsClearOrSet = 0;
  v103 = 0;
  v114 = 0LL;
  *(_QWORD *)v109 = 0LL;
  v115 = 0LL;
  v124 = 0LL;
  P = 0LL;
  v105 = 0;
  v101 = 0;
  v106 = 0;
  v102 = 0;
  v107 = 0;
  v8 = 0LL;
  v122 = 0LL;
  BitMapBuffer = 0LL;
  v9 = *((_QWORD *)a2 + 23);
  v118 = v9;
  v10 = *(_DWORD *)(v9 + 16);
  if ( a3 )
  {
    if ( v10 < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1211270LL);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1211271LL;
LABEL_330:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v11);
      return 3221225485LL;
    }
    v8 = *((_QWORD *)a2 + 3);
    v122 = (_DWORD *)v8;
    v111 = *(_QWORD *)(v8 + 16);
  }
  else
  {
    if ( v10 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1211281LL);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1211282LL;
      goto LABEL_330;
    }
    v111 = **((_QWORD **)a2 + 3);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v9 + 48),
                       (__int64)v99,
                       v135,
                       (__int64)&v114,
                       (__int64)&v128,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1211302LL);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1211303LL;
    goto LABEL_330;
  }
  if ( !v128 || (*(_WORD *)(v128 + 104) & 0x200) == 0 )
  {
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1211314LL);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1211315LL;
    goto LABEL_336;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v99 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v99 + 6608LL), Executive, 0, 0, 0LL);
    v114 = 0LL;
    if ( !a3 )
      goto LABEL_39;
    if ( *(_QWORD *)(v8 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1211348LL);
      LOBYTE(v15) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v15, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1211349LL;
      goto LABEL_330;
    }
    if ( *(_DWORD *)v8 == 1 )
    {
LABEL_39:
      if ( v111 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1211366LL);
        LOBYTE(v15) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v15, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1211367LL;
        goto LABEL_330;
      }
      v16 = *(_QWORD *)v99;
      v17 = (v111 - 1) * *(unsigned int *)(*(_QWORD *)v99 + 356LL);
      v119 = v17;
      v18 = v17 >> *(_BYTE *)(*(_QWORD *)v99 + 480LL);
      *(_QWORD *)v108 = v18;
      if ( v17 < v111 || v18 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1211384LL);
        LOBYTE(v15) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v15, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1211385LL;
        goto LABEL_330;
      }
    }
    else
    {
      if ( v111 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1211392LL);
        LOBYTE(v15) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v15, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1211393LL;
        goto LABEL_330;
      }
      *(_QWORD *)v108 = 0LL;
      v16 = *(_QWORD *)v99;
      v17 = v119;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    memset(v137, 0, 0x58uLL);
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(a1, v16, 1);
    else
      NtfsAcquireSharedVcb(a1, v16, 1);
    v100 = 1;
    v19 = *(_QWORD *)v99;
    v114 = *(struct _CC_FILE_SIZES **)(*(_QWORD *)v99 + 88LL);
    v132 = *(_QWORD *)(*(_QWORD *)v99 + 416LL);
    v133 = *(_QWORD *)(*(_QWORD *)v99 + 424LL);
    if ( (*(_DWORD *)(*(_QWORD *)v99 + 4LL) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_53:
        v103 = -1073741202;
LABEL_312:
        if ( BitMapBuffer )
          ExFreePoolWithTag(BitMapBuffer, 0);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v106 )
          NtfsReleasePagingResourcePriv(a1, *(_QWORD *)(*(_QWORD *)v99 + 72LL));
        if ( v102 )
          NtfsReleaseFcbEx(a1, v114[7].AllocationSize.QuadPart, 0);
        if ( v107 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 48LL) + 168LL), 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 168LL), 0);
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v99 + 2152LL));
        NtfsCleanupAttributeContext(a1, v137);
        if ( NtfsStatusDebugFlags && v103 )
          NtfsStatusTraceAndDebugInternal(a1, v103, 1212611LL);
        v13 = v103;
        LOBYTE(v97) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, v103, v97, (v103 & 0x80000000) == 0);
        return v13;
      }
      v20 = 1211435LL;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v20);
      goto LABEL_53;
    }
    if ( a3 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 72LL) + 168LL), 0LL, 9);
      if ( *v122 == 1 )
      {
        v22 = v118;
        if ( *(_QWORD *)(*(_QWORD *)v99 + 5328LL) != 0x7FFFFFFFFFFFFFFFLL
          && *(_QWORD *)(v118 + 48) != *(_QWORD *)(*(_QWORD *)v99 + 1464LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483665LL, 1211486LL);
          v103 = -2147483631;
          goto LABEL_312;
        }
        if ( *(_QWORD *)(*(_QWORD *)v99 + 288LL) > *(__int64 *)v108 )
        {
          *(_QWORD *)(*(_QWORD *)v99 + 5328LL) = *(_QWORD *)v108;
          *(_QWORD *)(*(_QWORD *)v99 + 5336LL) = v111;
          *(_QWORD *)(*(_QWORD *)v99 + 1464LL) = *(_QWORD *)(v22 + 48);
          NtfsRemoveCachedRun(a1, *(__int64 *)v99, *(_QWORD *)(*(_QWORD *)v99 + 5328LL), 0x7FFFFFFFFFFFFFFFLL);
          if ( *(_QWORD *)(*(_QWORD *)v99 + 4880LL) >= *(_QWORD *)(*(_QWORD *)v99 + 5328LL) )
            *(_QWORD *)(*(_QWORD *)v99 + 4880LL) = 0LL;
          goto LABEL_312;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_311;
        v21 = 1211507LL;
        goto LABEL_310;
      }
      if ( *v122 != 2 )
      {
        if ( *v122 == 3 )
        {
          if ( *(_QWORD *)(v118 + 48) == *(_QWORD *)(*(_QWORD *)v99 + 1464LL) )
          {
            *(_QWORD *)(*(_QWORD *)v99 + 5328LL) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(*(_QWORD *)v99 + 5336LL) = 0LL;
            *(_QWORD *)(*(_QWORD *)v99 + 1464LL) = 0LL;
            NtfsScanEntireBitmap(a1, *(__int64 *)v99, 0);
            goto LABEL_312;
          }
          if ( NtfsStatusDebugFlags )
          {
            v21 = 1211612LL;
            goto LABEL_310;
          }
        }
        else if ( NtfsStatusDebugFlags )
        {
          v21 = 1211647LL;
LABEL_310:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v21);
        }
LABEL_311:
        v103 = -1073741811;
        goto LABEL_312;
      }
      if ( *(_QWORD *)(v118 + 48) != *(_QWORD *)(*(_QWORD *)v99 + 1464LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 1211572LL;
          goto LABEL_310;
        }
        goto LABEL_311;
      }
      *(_QWORD *)v108 = *(_QWORD *)(*(_QWORD *)v99 + 5328LL);
      v111 = *(_QWORD *)(*(_QWORD *)v99 + 5336LL);
      v17 = (v111 - 1) * *(unsigned int *)(*(_QWORD *)v99 + 356LL);
      v119 = v17;
      IsClearOrSet = NtfsRunIsClearOrSet(
                       a1,
                       *(__int64 *)v99,
                       *(__int64 *)v108,
                       *(_QWORD *)(*(_QWORD *)v99 + 288LL) - *(_QWORD *)v108,
                       0,
                       0LL);
      v103 = IsClearOrSet;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 72LL) + 168LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)v99 + 2152LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v99 + 2152LL));
          v100 = 0;
          NtfsAcquireExclusiveVcb(a1, *(__int64 *)v99, 1);
          v100 = 1;
        }
        if ( (*(_DWORD *)(*(_QWORD *)v99 + 4LL) & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_53;
          v20 = 1211694LL;
          goto LABEL_52;
        }
        NtfsAcquireAllFiles(a1, *(__int64 *)v99, 6LL);
        v101 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
            *(_QWORD *)v99);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), (PLONGLONG *)&NtfsLargeMax, 1u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
            *(_QWORD *)v99);
        }
        NtfsReleaseAllFiles(a1, *(__int64 *)v99, 6);
        v101 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 72LL) + 168LL), 0LL, 9);
        IsClearOrSet = NtfsRunIsClearOrSet(
                         a1,
                         *(__int64 *)v99,
                         *(__int64 *)v108,
                         *(_QWORD *)(*(_QWORD *)v99 + 288LL) - *(_QWORD *)v108,
                         0,
                         0LL);
        v103 = IsClearOrSet;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 72LL) + 168LL), 0);
      }
      v100 = 1;
      if ( IsClearOrSet < 0 )
      {
        v100 = 1;
        goto LABEL_312;
      }
      v19 = *(_QWORD *)v99;
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v19 + 184) + 168LL), 0LL, 1);
    if ( a3 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v114, 0);
      v102 = 1;
      if ( *(_QWORD *)v108 << *(_BYTE *)(*(_QWORD *)v99 + 480LL) >= v114[1].AllocationSize.QuadPart )
      {
        NtfsReleaseFcbEx(a1, v114[7].AllocationSize.QuadPart, 0);
        v102 = 0;
      }
      else
      {
        NtfsDeleteAllocation(a1, 0LL, v114, *(__int64 *)v108, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 48LL) + 168LL), 0LL, 1);
    v107 = 1;
    v23 = *(_QWORD *)(*(_QWORD *)v99 + 72LL);
    *(_QWORD *)v109 = v23;
    NtfsAcquirePagingResourceExclusive(a1, v23, 1u);
    v106 = 1;
    v129 = (__int64 *)(v23 + 168);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v23 + 168), 0LL, 9);
    if ( v104 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v99 + 704LL));
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v99 + 6352LL));
      v24 = *(_QWORD *)v99;
      v25 = *(_QWORD *)(*(_QWORD *)v99 + 288LL) - *(_QWORD *)v108;
      v26 = *(_QWORD *)(*(_QWORD *)v99 + 320LL)
          + *(_QWORD *)(*(_QWORD *)v99 + 6344LL)
          + (*(__int64 *)(*(_QWORD *)v99 + 320LL) >> 8);
      if ( v25 > *(_QWORD *)(*(_QWORD *)v99 + 296LL) )
      {
        NtfsAllocateDiskFullContext(a1, v25 << *(_BYTE *)(*(_QWORD *)v99 + 480LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1211870LL);
        IsClearOrSet = -1073741697;
        v103 = -1073741697;
        v24 = *(_QWORD *)v99;
        v17 = v119;
      }
      if ( v26 >= *(_QWORD *)(v24 + 296) - v25 )
      {
        NtfsAllocateDiskFullContext(a1, v25 << *(_BYTE *)(v24 + 480));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1211877LL);
        IsClearOrSet = -1073741697;
        v103 = -1073741697;
        v24 = *(_QWORD *)v99;
        v17 = v119;
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v24 + 6352));
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v99 + 704LL));
      if ( IsClearOrSet < 0 )
        goto LABEL_312;
    }
    else
    {
      v29 = *(_QWORD *)(*(_QWORD *)v99 + 288LL);
      if ( v29 > *(__int64 *)v108 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 1211896LL;
          goto LABEL_310;
        }
        goto LABEL_311;
      }
      if ( v29 == *(_QWORD *)v108 )
      {
        v103 = 0;
        goto LABEL_312;
      }
    }
    NtfsGetDiskGeometry(a1, *(_QWORD *)(*(_QWORD *)v99 + 216LL), (__int64)v138, &v124);
    v27 = *(unsigned int *)(*(_QWORD *)v99 + 356LL);
    if ( (_DWORD)v27 != v138[0] || v17 + v27 > v124 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1211920LL;
        goto LABEL_310;
      }
      goto LABEL_311;
    }
    v28 = *(_QWORD *)v109;
    v125 = *(_QWORD *)v109;
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v109 + 272LL) + 16LL), 0LL, 0, &IoStatus);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v28 + 272) + 16LL), 0LL, 0, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 1211942LL);
      NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 1211942LL);
    }
    v30 = *(struct _CC_FILE_SIZES **)v109;
    NtfsSnapshotScb(a1, *(__int64 *)v109);
    *(_QWORD *)(v30[20].AllocationSize.QuadPart + 64) = 0LL;
    *(_QWORD *)(v30[20].AllocationSize.QuadPart + 72) = 0x7FFFFFFFFFFFFFFFLL;
    v130 = (((*(_QWORD *)v108 + 7LL) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v31 = v130;
    v110 = v130;
    v32 = *(_BYTE *)(*(_QWORD *)v99 + 480LL);
    v33 = (v130 + *(unsigned int *)(*(_QWORD *)v99 + 472LL)) >> v32 << v32;
    v135[1] = v33;
    v126 = v30 + 1;
    QuadPart = v30[1].AllocationSize.QuadPart;
    *(_QWORD *)v120 = QuadPart;
    if ( v33 <= QuadPart )
    {
      v39 = 8 * v110;
      *(_QWORD *)(*(_QWORD *)v99 + 288LL) = 8 * v110;
      if ( v33 < *(__int64 *)v120 )
        NtfsDeleteAllocation(
          a1,
          0LL,
          *(struct _CC_FILE_SIZES **)v109,
          v33 >> *(_BYTE *)(*(_QWORD *)v99 + 480LL),
          0x7FFFFFFFFFFFFFFFLL,
          1u,
          0);
    }
    else
    {
      v35 = v33 - QuadPart;
      v135[2] = v35;
      v36 = v35 >> v32;
      v115 = v35 >> v32;
      v37 = *(_QWORD *)(*(_QWORD *)v99 + 328LL);
      v38 = v37 + 1;
      *(_QWORD *)v116 = v37 + 1;
      if ( v37 + 1 + (v35 >> v32) > *(__int64 *)v108 )
        v38 = v37;
      *(_QWORD *)v116 = v38;
      NtfsPreloadAllocationInternal(a1, (__int64)v30, 0, 0LL, QuadPart >> v32, 0LL);
      if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v99 + 8064LL) )
        {
          v103 = NtfsSetTPMap(a1, *(__int64 *)v116, v115, 3);
          if ( (v103 & 0x80000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v103, 1212066LL);
            NtfsRaiseStatusInternal(a1, v103, 0, 0, 1212066LL);
          }
        }
        if ( !NtfsAddNtfsMcbEntry(
                (_QWORD *)(*(_QWORD *)v109 + 384LL),
                *(__int64 *)v120 >> *(_BYTE *)(*(_QWORD *)v99 + 480LL),
                *(LONGLONG *)v116,
                v115,
                0,
                1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1212077LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1212077LL);
        }
        v105 = 1;
        v40 = *(_QWORD *)v109;
        NtfsWriteBytes(
          a1,
          *(__int64 *)v99,
          *(__int64 *)v109,
          *(LARGE_INTEGER *)v120,
          0LL,
          v35,
          ((unsigned int)dword_1C0090350 >> 19) & 4);
        v39 = 8 * v110;
        *(_QWORD *)(*(_QWORD *)v99 + 288LL) = 8 * v110;
        v41 = v129;
        if ( !NtfsLookupInFileRecord(
                a1,
                *v129,
                (_DWORD *)(*v129 + 8),
                *(_DWORD *)(v40 + 240),
                (PCUNICODE_STRING)(v40 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v137)
          && (*(_DWORD *)(v40 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1212111, 0LL, (int *)(*v41 + 8), *v41, 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900127ECFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1212111LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v41 + 8, *v41, 1212111LL);
        }
        NtfsAddAttributeAllocation(a1, *(__int64 *)v109, v137, 0LL, 0LL, 0);
        v105 = 0;
      }
      else
      {
        NtfsAddAllocation(a1, 0LL, (__int64)v30, QuadPart >> *(_BYTE *)(*(_QWORD *)v99 + 480LL), v36, 0, 0LL);
        v39 = 8 * v31;
        *(_QWORD *)(*(_QWORD *)v99 + 288LL) = 8 * v31;
        v115 = 0LL;
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*(_QWORD *)v109 + 264LL), *(__int64 *)v109, v126);
    }
    v42 = *(_QWORD *)v109;
    if ( (*(_DWORD *)(*(_QWORD *)v109 + 184LL) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1212165LL);
    v43 = *(_DWORD *)(v42 + 184);
    if ( (v43 & 0x20000) != 0 )
    {
      v44 = *(_QWORD *)v109;
      v45 = *(_QWORD *)(*(_QWORD *)v109 + 448LL);
      if ( v45 < v110 )
      {
        v46 = (*(_DWORD *)(v42 + 184) & 0x200) == 0;
        goto LABEL_162;
      }
      if ( *(_QWORD *)(*(_QWORD *)v109 + 40LL) <= v110 )
        goto LABEL_166;
      if ( !*(_QWORD *)(*(_QWORD *)(v125 + 272) + 16LL) )
      {
        if ( (v43 & 0x200) == 0 )
        {
LABEL_165:
          *(_QWORD *)(v44 + 448) = v110;
          goto LABEL_166;
        }
        v46 = v45 == v110;
LABEL_162:
        if ( !v46 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1212165LL);
        goto LABEL_165;
      }
      v47 = (v110 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v47 < v45 )
      {
        if ( (v43 & 0x200) != 0 && v45 != v47 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1212165LL);
        *(_QWORD *)(v44 + 448) = v47;
      }
    }
LABEL_166:
    v48 = *(struct _CC_FILE_SIZES **)v109;
    v49 = v110;
    *(_QWORD *)(*(_QWORD *)v109 + 40LL) = v110;
    v50 = *(_DWORD *)(v42 + 184);
    if ( (v50 & 0x20000) == 0 || v48[1].FileSize.QuadPart >= v49 )
      goto LABEL_193;
    v51 = v130;
    if ( v49 >= v48[18].ValidDataLength.QuadPart )
      v51 = v48[18].ValidDataLength.QuadPart;
    if ( v51 <= v130 )
      goto LABEL_193;
    if ( (v50 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1212166LL);
    v52 = *(_DWORD *)(v42 + 184);
    if ( (v52 & 0x20000) != 0 )
    {
      v53 = v48[18].ValidDataLength.QuadPart;
      if ( v53 < v51 )
      {
        v54 = (*(_DWORD *)(v42 + 184) & 0x200) == 0;
        goto LABEL_188;
      }
      if ( v48[1].ValidDataLength.QuadPart > v51 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v125 + 272) + 16LL) && v51 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v55 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v55 < v53 )
          {
            if ( (v52 & 0x200) != 0 && v53 != v55 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1212166LL);
            v48[18].ValidDataLength.QuadPart = v55;
          }
          goto LABEL_192;
        }
        if ( (v52 & 0x200) == 0 )
          goto LABEL_191;
        v54 = v53 == v51;
LABEL_188:
        if ( !v54 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1212166LL);
LABEL_191:
        v48[18].ValidDataLength.QuadPart = v51;
      }
    }
LABEL_192:
    v48[1].ValidDataLength.QuadPart = v51;
LABEL_193:
    v56 = *(_QWORD *)v109;
    *(_QWORD *)(*(_QWORD *)v109 + 32LL) = v110;
    v57 = v126;
    *(_QWORD *)(v56 + 456) = v126->AllocationSize.QuadPart;
    NtfsWriteFileSizes(a1, v56, 0LL, 1, 1, 1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v56 + 264), v56, v57);
    if ( !v104 )
    {
      v58 = 8LL * *(_QWORD *)v120;
      if ( *(_QWORD *)(*(_QWORD *)v99 + 288LL) < 8LL * *(_QWORD *)v120 )
        v58 = *(_QWORD *)(*(_QWORD *)v99 + 288LL);
      v59 = *(_QWORD *)(*(_QWORD *)v99 + 328LL);
      if ( v58 != v59 )
        NtfsModifyBitsInBitmap(a1, *(__int64 *)v99, v59, v58, 22, 21);
      if ( v115 )
        NtfsModifyBitsInBitmap(a1, *(__int64 *)v99, *(__int64 *)v116, *(_QWORD *)v116 + v115, 21, 22);
    }
    v135[3] = v39;
    if ( v39 != *(_QWORD *)v108 )
      NtfsModifyBitsInBitmap(a1, *(__int64 *)v99, *(__int64 *)v108, v39, 21, 0);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(*(_QWORD *)v99 + 356LL), 0x6646744Eu);
    P = PoolWithTag;
    NtfsReadBootSector(a1, (__int64)a2, *(__int64 *)v99, PoolWithTag, 3);
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, *(__int64 *)v99) )
    {
      v131 = 0xDD00127F57LL;
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1212247, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDD00127F57LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1212247LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1212247LL);
    }
    v61 = *(_QWORD *)v99;
    if ( *(_QWORD *)(*(_QWORD *)v99 + 8064LL) )
    {
      v62 = *(_QWORD *)v108 << *(_BYTE *)(*(_QWORD *)v99 + 480LL);
      v63 = *(_QWORD *)(*(_QWORD *)v99 + 8096LL);
      if ( v62 < v63 )
        v64 = 1;
      else
        v64 = (v62 - v63) / *(_QWORD *)(*(_QWORD *)v99 + 8072LL) + (v63 != 0) + 1;
      v117 = v64;
      if ( v64 != *(_DWORD *)(*(_QWORD *)v99 + 8056LL) )
      {
        v127 = (((v64 + 7) >> 3) + 3) & 0xFFFFFFFC;
        BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)17, v127, 0x6646744Eu);
        memset(BitMapBuffer, 0, (((v64 + 7) >> 3) + 3) & 0xFFFFFFFC);
        v61 = *(_QWORD *)v99;
      }
    }
    else
    {
      v64 = v117;
    }
    *(_QWORD *)(v61 + 288) = *(_QWORD *)v108;
    v65 = v111;
    *(_QWORD *)(*(_QWORD *)v99 + 424LL) = v111;
    v111 = --v65;
    *(_QWORD *)(*(_QWORD *)v99 + 416LL) = v65;
    PoolWithTag[5] = v65;
    NtfsWriteBootSector(a1, (__int64)a2, *(__int64 *)v99, PoolWithTag, 3);
    NtfsCheckpointCurrentTransaction(a1);
    if ( !*(_QWORD *)(*(_QWORD *)v99 + 8064LL) )
    {
LABEL_249:
      NtfsUpdateTieringInfo(a1);
      NtfsScanEntireBitmap(a1, *(__int64 *)v99, 0);
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)v99 + 224LL), NtfsLargeMax);
      *(_QWORD *)(*(_QWORD *)v99 + 328LL) = *(_QWORD *)(*(_QWORD *)v99 + 288LL);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 24LL) = *(_QWORD *)(*(_QWORD *)v99 + 288LL) << *(_BYTE *)(*(_QWORD *)v99 + 480LL);
      v81 = *(_QWORD *)(*(_QWORD *)v99 + 184LL);
      v82 = *(_DWORD *)(v81 + 184);
      if ( (v82 & 0x20000) == 0 )
        goto LABEL_276;
      v83 = *(_QWORD *)(v81 + 24);
      if ( *(_QWORD *)(v81 + 32) >= v83 )
        goto LABEL_276;
      if ( v83 >= *(_QWORD *)(v81 + 448) )
        v83 = *(_QWORD *)(v81 + 448);
      if ( v83 <= *(_QWORD *)(v81 + 40) )
      {
LABEL_276:
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 32LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 24LL);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 184LL) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1212503LL);
        v89 = *(_QWORD *)(*(_QWORD *)v99 + 184LL);
        v90 = *(_DWORD *)(v89 + 184);
        if ( (v90 & 0x20000) == 0 )
          goto LABEL_303;
        v91 = *(_QWORD *)(v89 + 448);
        v92 = *(_QWORD *)(v89 + 32);
        if ( v91 < v92 )
        {
          v93 = (*(_DWORD *)(v89 + 184) & 0x200) == 0;
          goto LABEL_299;
        }
        if ( *(_QWORD *)(v89 + 40) > v92 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v89 + 272) + 16LL) )
          {
            if ( (v90 & 0x200) == 0 )
            {
LABEL_302:
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 448LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL)
                                                                                   + 32LL);
              goto LABEL_303;
            }
            v93 = v91 == v92;
LABEL_299:
            if ( !v93 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1212503LL);
            goto LABEL_302;
          }
          if ( v92 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v90 & 0x200) != 0 && v91 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1212503LL);
            v95 = *(_QWORD *)(*(_QWORD *)v99 + 184LL);
            v96 = *(_QWORD *)(v95 + 32);
            goto LABEL_296;
          }
          v94 = (v92 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v94 < v91 )
          {
            if ( (v90 & 0x200) != 0 && v91 != v94 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1212503LL);
            v95 = *(_QWORD *)(*(_QWORD *)v99 + 184LL);
            v96 = (*(_QWORD *)(v95 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_296:
            *(_QWORD *)(v95 + 448) = v96;
          }
        }
LABEL_303:
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 32LL);
        if ( (*(_DWORD *)(*(_QWORD *)v99 + 4LL) & 0x80u) == 0 )
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v99 + 4LL), 0x80u);
        if ( !v104
          || (*(_QWORD *)(*(_QWORD *)v99 + 5328LL) = 0x7FFFFFFFFFFFFFFFLL,
              *(_QWORD *)(*(_QWORD *)v99 + 5336LL) = 0LL,
              *(_QWORD *)(*(_QWORD *)v99 + 1464LL) = 0LL,
              *v122 == 2) )
        {
          FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v118 + 48), 0xDu);
        }
        goto LABEL_312;
      }
      if ( (v82 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1212502LL);
      v84 = *(_QWORD *)(*(_QWORD *)v99 + 184LL);
      v85 = *(_DWORD *)(v84 + 184);
      if ( (v85 & 0x20000) != 0 )
      {
        v86 = *(_QWORD *)(v84 + 448);
        if ( v86 < v83 )
        {
          v87 = (*(_DWORD *)(v84 + 184) & 0x200) == 0;
          goto LABEL_271;
        }
        if ( *(_QWORD *)(v84 + 40) > v83 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v84 + 272) + 16LL) && v83 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v88 = (v83 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v88 < v86 )
            {
              if ( (v85 & 0x200) != 0 && v86 != v88 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1212502LL);
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 448LL) = v88;
            }
            goto LABEL_275;
          }
          if ( (v85 & 0x200) == 0 )
            goto LABEL_274;
          v87 = v86 == v83;
LABEL_271:
          if ( !v87 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1212502LL);
LABEL_274:
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 448LL) = v83;
        }
      }
LABEL_275:
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 184LL) + 40LL) = v83;
      goto LABEL_276;
    }
    v66 = *(_DWORD *)(*(_QWORD *)v99 + 8056LL);
    v67 = 0;
    v121 = 0;
    v68 = RtlTestBit((PRTL_BITMAP)(*(_QWORD *)v99 + 8056LL), v66 - 1);
    v69 = *(_QWORD *)v99;
    if ( v68 )
    {
      v70 = *(_DWORD *)(*(_QWORD *)v99 + 8056LL);
      if ( v70 > 1 )
      {
        RtlClearBit((PRTL_BITMAP)(*(_QWORD *)v99 + 8056LL), v70 - 1);
        *(_QWORD *)(*(_QWORD *)v99 + 280LL) -= (__int64)(*(_QWORD *)(*(_QWORD *)v99 + 8112LL)
                                                       + *(unsigned int *)(*(_QWORD *)v99 + 472LL)) >> *(_BYTE *)(*(_QWORD *)v99 + 480LL);
        v69 = *(_QWORD *)v99;
        v67 = *(_DWORD *)(*(_QWORD *)v99 + 8056LL) - 1;
        v121 = v67;
      }
    }
    if ( BitMapBuffer && v66 > v64 )
    {
      v71 = RtlNumberOfSetBitsInRange((PRTL_BITMAP)(v69 + 8056), v64, v66 - v64);
      *(_QWORD *)(*(_QWORD *)v99 + 280LL) -= *(_DWORD *)(*(_QWORD *)v99 + 8080LL) * v71;
      v69 = *(_QWORD *)v99;
    }
    if ( v64 <= 1 )
    {
      *(_QWORD *)(v69 + 8112) = 0LL;
      *(_QWORD *)(*(_QWORD *)v99 + 280LL) = *(_QWORD *)(*(_QWORD *)v99 + 288LL);
      *(_QWORD *)(*(_QWORD *)v99 + 8104LL) = *(_QWORD *)(*(_QWORD *)v99 + 288LL) << *(_BYTE *)(*(_QWORD *)v99 + 480LL);
    }
    else
    {
      v72 = *(_QWORD *)(v69 + 8104);
      if ( v72 != *(_QWORD *)(v69 + 8096) )
      {
        *(_QWORD *)(v69 + 280) -= (v72 + *(unsigned int *)(v69 + 472)) >> *(_BYTE *)(v69 + 480);
        *(_QWORD *)(*(_QWORD *)v99 + 280LL) += (__int64)(*(_QWORD *)(*(_QWORD *)v99 + 8096LL)
                                                       + *(unsigned int *)(*(_QWORD *)v99 + 472LL)) >> *(_BYTE *)(*(_QWORD *)v99 + 480LL);
        *(_QWORD *)(*(_QWORD *)v99 + 8104LL) = *(_QWORD *)(*(_QWORD *)v99 + 8096LL);
        v69 = *(_QWORD *)v99;
      }
      *(_QWORD *)(v69 + 8112) = ((*(_QWORD *)v108 << *(_BYTE *)(v69 + 480)) - *(_QWORD *)(v69 + 8104))
                              % *(_QWORD *)(v69 + 8072);
    }
    if ( BitMapBuffer )
    {
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v64);
      v73 = v64;
      if ( v66 < v64 )
        v73 = v66;
      RtlExtractBitMap((PRTL_BITMAP)(*(_QWORD *)v99 + 8056LL), &BitMapHeader, 0, v73);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)v99 + 8064LL), 0);
      *(_RTL_BITMAP *)(*(_QWORD *)v99 + 8056LL) = BitMapHeader;
      BitMapBuffer = 0LL;
    }
    v74 = v64 - 1;
    if ( !v67 )
      goto LABEL_235;
    if ( v67 < v74 )
    {
      RtlSetBit((PRTL_BITMAP)(*(_QWORD *)v99 + 8056LL), v67);
      *(_QWORD *)(*(_QWORD *)v99 + 280LL) += *(unsigned int *)(*(_QWORD *)v99 + 8080LL);
      goto LABEL_238;
    }
    if ( v67 == v74 )
    {
      RtlSetBit((PRTL_BITMAP)(*(_QWORD *)v99 + 8056LL), v67);
    }
    else
    {
LABEL_235:
      if ( !RtlTestBit((PRTL_BITMAP)(*(_QWORD *)v99 + 8056LL), v74) || v64 <= 1 )
      {
LABEL_238:
        if ( v115 )
        {
          v75 = *(_QWORD *)v116 << *(_BYTE *)(*(_QWORD *)v99 + 480LL);
          v76 = *(_QWORD *)(*(_QWORD *)v99 + 8104LL);
          if ( v75 < v76 )
            v77 = 0;
          else
            v77 = (v76 != 0) + (unsigned int)((v75 - v76) / *(_QWORD *)(*(_QWORD *)v99 + 8072LL));
          v78 = (v115 + *(_QWORD *)v116 - 1LL) << *(_BYTE *)(*(_QWORD *)v99 + 480LL);
          if ( v78 < v76 )
            v79 = 0;
          else
            v79 = (v76 != 0) + (unsigned int)((v78 - v76) / *(_QWORD *)(*(_QWORD *)v99 + 8072LL));
          v80 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(*(_QWORD *)v99 + 8056LL), v77, v79 - v77 + 1);
          *(_QWORD *)(*(_QWORD *)v99 + 280LL) += *(_DWORD *)(*(_QWORD *)v99 + 8080LL) * v80;
          if ( v79 == v74 && !RtlTestBit((PRTL_BITMAP)(*(_QWORD *)v99 + 8056LL), v79) )
          {
            *(_QWORD *)(*(_QWORD *)v99 + 280LL) -= *(unsigned int *)(*(_QWORD *)v99 + 8080LL);
            *(_QWORD *)(*(_QWORD *)v99 + 280LL) += *(_QWORD *)(*(_QWORD *)v99 + 8112LL)
                                                 / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v99 + 348LL);
          }
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)v99 + 8056LL), v77, v79 - v77 + 1);
        }
        goto LABEL_249;
      }
      *(_QWORD *)(*(_QWORD *)v99 + 280LL) -= *(unsigned int *)(*(_QWORD *)v99 + 8080LL);
    }
    *(_QWORD *)(*(_QWORD *)v99 + 280LL) += (__int64)(*(_QWORD *)(*(_QWORD *)v99 + 8112LL)
                                                   + *(unsigned int *)(*(_QWORD *)v99 + 472LL)) >> *(_BYTE *)(*(_QWORD *)v99 + 480LL);
    goto LABEL_238;
  }
  v13 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1211324LL);
  LOBYTE(v12) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v12, 0);
  if ( !NtfsStatusDebugFlags )
    return v13;
  v14 = 1211325LL;
LABEL_336:
  NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
  return v13;
}
