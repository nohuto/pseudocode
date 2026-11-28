/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1C0206EB8
 * Callers:
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 * Callees:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0005650 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0007160 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsLockFsRtlHeader @ 0x1C00076A8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C00076EC (NtfsUnlockFsRtlHeader.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C000DE18 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000E098 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireRange @ 0x1C000E35C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C000E814 (NtfsReleaseRangeInternal.c)
 *     NtfsSingleAsync @ 0x1C000EA48 (NtfsSingleAsync.c)
 *     NtfsWaitOnIo @ 0x1C000F8D8 (NtfsWaitOnIo.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0012BF8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0014F88 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00154D8 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0017C50 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeIoContext @ 0x1C0017F08 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C001E6E0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0020A20 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0022914 (NtfsDeleteEncryptionContext.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0023AC8 (NtfsAcquirePagingResourceShared.c)
 *     NtfsInitializeIoContext @ 0x1C0024008 (NtfsInitializeIoContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_q @ 0x1C0043D14 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CE21C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CE348 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     LfsFlushToLsn @ 0x1C00FEAF0 (LfsFlushToLsn.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0125A9C (NtfsPersistDelayedAllocation.c)
 *     NtfsAllocateClusters @ 0x1C0127AF4 (NtfsAllocateClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C012986C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsAddAttributeAllocation @ 0x1C0145530 (NtfsAddAttributeAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateAttribute @ 0x1C014F68C (NtfsCreateAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0177950 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // r15d
  char v8; // bl
  unsigned int v9; // r14d
  __int64 v10; // r13
  PVOID PoolWithTag; // r12
  unsigned __int8 v12; // bl
  __int64 m; // rcx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  ULONG v21; // r15d
  struct _MDL *v22; // rax
  struct _MDL *v23; // r15
  unsigned __int8 v24; // r15
  ULONG v25; // ecx
  ULONG v26; // eax
  __int64 v27; // rcx
  char v28; // r15
  char v29; // r15
  char v30; // bl
  int v31; // ecx
  __int64 v32; // rcx
  char v33; // bl
  int v34; // eax
  __int64 v35; // r8
  int v36; // r14d
  char v37; // r15
  __int64 v38; // rcx
  char v39; // bl
  __int64 v40; // rcx
  __int64 v41; // rcx
  char v42; // r15
  char v43; // bl
  PSLIST_ENTRY Scb; // r14
  char v45; // al
  _SLIST_ENTRY *v46; // rdx
  int Next; // ecx
  __int64 v48; // rcx
  int v49; // r14d
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // r9
  __int64 v53; // rcx
  bool v54; // cf
  int v55; // ebx
  int v56; // eax
  __int64 v57; // rax
  int v58; // ecx
  unsigned __int64 v59; // r8
  __int64 v60; // rdx
  char v61; // bl
  __int64 v62; // rcx
  char v63; // r8
  LONGLONG v64; // rdx
  LONGLONG v65; // r9
  LONGLONG v66; // rax
  __int64 v67; // rcx
  PSLIST_ENTRY v68; // r14
  __int64 v69; // rbx
  int v70; // ebx
  __int64 v71; // r9
  __int64 v72; // rcx
  char v73; // bl
  LONGLONG v74; // rcx
  unsigned __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // rdx
  int v78; // eax
  __int64 v79; // rcx
  unsigned int i; // eax
  __int64 v81; // rcx
  PSLIST_ENTRY v82; // rbx
  __int64 v83; // rcx
  unsigned int v84; // r8d
  __int64 v85; // rdx
  char v86; // al
  int v87; // eax
  unsigned int k; // eax
  __int64 v89; // rcx
  unsigned int n; // eax
  __int64 v91; // rdx
  __int64 v93; // rcx
  unsigned int ii; // ecx
  PIRP Irp; // [rsp+98h] [rbp-278h]
  PIRP Irpa; // [rsp+98h] [rbp-278h]
  size_t v97; // [rsp+B0h] [rbp-260h]
  unsigned __int8 v98; // [rsp+D8h] [rbp-238h]
  unsigned __int8 v99; // [rsp+D8h] [rbp-238h]
  unsigned __int8 v100; // [rsp+D8h] [rbp-238h]
  char v101; // [rsp+D9h] [rbp-237h]
  char v102; // [rsp+DCh] [rbp-234h]
  char v103; // [rsp+DEh] [rbp-232h]
  bool v104; // [rsp+DFh] [rbp-231h] BYREF
  int v105; // [rsp+E0h] [rbp-230h]
  unsigned int v106; // [rsp+E4h] [rbp-22Ch]
  int v107; // [rsp+E8h] [rbp-228h]
  int v108; // [rsp+ECh] [rbp-224h]
  PVOID P; // [rsp+F0h] [rbp-220h] BYREF
  __int16 v110; // [rsp+F8h] [rbp-218h]
  __int16 v111; // [rsp+FCh] [rbp-214h]
  __int64 v112; // [rsp+100h] [rbp-210h]
  PMDL Mdl; // [rsp+108h] [rbp-208h] BYREF
  __int64 v114; // [rsp+110h] [rbp-200h]
  LONGLONG SectorCountFromLbn; // [rsp+118h] [rbp-1F8h] BYREF
  __int64 v116; // [rsp+120h] [rbp-1F0h]
  LONGLONG v117; // [rsp+128h] [rbp-1E8h]
  signed int v118; // [rsp+130h] [rbp-1E0h]
  int v119; // [rsp+134h] [rbp-1DCh]
  unsigned int v120; // [rsp+138h] [rbp-1D8h]
  ULONG v121; // [rsp+13Ch] [rbp-1D4h]
  LONGLONG v122; // [rsp+140h] [rbp-1D0h] BYREF
  LONGLONG v123; // [rsp+148h] [rbp-1C8h]
  __int64 v124; // [rsp+150h] [rbp-1C0h] BYREF
  int v125; // [rsp+158h] [rbp-1B8h]
  unsigned int v126; // [rsp+15Ch] [rbp-1B4h]
  __int64 v127[2]; // [rsp+160h] [rbp-1B0h] BYREF
  ULONG v128; // [rsp+170h] [rbp-1A0h] BYREF
  LONGLONG Lbn; // [rsp+178h] [rbp-198h] BYREF
  LONGLONG v130; // [rsp+180h] [rbp-190h] BYREF
  LONGLONG v131; // [rsp+188h] [rbp-188h] BYREF
  __int64 v132; // [rsp+190h] [rbp-180h]
  LONGLONG v133; // [rsp+198h] [rbp-178h] BYREF
  __int128 v134; // [rsp+1A0h] [rbp-170h] BYREF
  __int128 v135; // [rsp+1B0h] [rbp-160h]
  __int64 v136[12]; // [rsp+1C8h] [rbp-148h] BYREF
  LONGLONG v137; // [rsp+228h] [rbp-E8h]
  LONGLONG j; // [rsp+230h] [rbp-E0h]
  _OWORD v139[3]; // [rsp+240h] [rbp-D0h] BYREF
  __int64 v140; // [rsp+270h] [rbp-A0h]
  _SLIST_ENTRY v141[9]; // [rsp+278h] [rbp-98h] BYREF

  v8 = 0x80;
  v9 = 0;
  v106 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v127[1] = v10;
  Mdl = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  v105 = 0;
  v107 = 0;
  memset(v141, 0, 0x58uLL);
  v134 = 0LL;
  v135 = 0LL;
  v124 = 0LL;
  v111 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  LOBYTE(v5) = 0;
  v108 = v5;
  v103 = 0;
  v116 = 0LL;
  v114 = 0LL;
  v101 = 0;
  *(_DWORD *)(a1 + 16) |= 0x80000000;
  memset(v136, 0, 0x58uLL);
  v102 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v8 = -126;
    }
    else
    {
      NtfsAcquirePagingResourceShared(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v8 = -124;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v12 = v8 | 1;
  v98 = v12;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 )
  {
    m = 0LL;
    if ( a4 )
    {
      if ( (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_12:
          PoolWithTag = P;
          v12 = v98;
          goto LABEL_290;
        }
        v14 = 808852LL;
LABEL_11:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v14);
        goto LABEL_12;
      }
    }
  }
  v15 = *(_DWORD *)(a4 + 8);
  if ( ((v12 >> 2) & ((v15 & 0x100) == 0)) != 0 )
  {
    v16 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v16 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v12 = v12 & 0xF8 | 3;
    v98 = v12;
    v15 = *(_DWORD *)(a4 + 8);
  }
  m = 256LL;
  if ( (v15 & 0x100) == 0 )
  {
    v17 = *(_DWORD *)(a4 + 8);
    if ( (v17 & 0x100) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a4 + 8), 0x100u);
    ++*(_DWORD *)(a3 + 432);
    v9 = v106;
    PoolWithTag = P;
    v105 = v107;
    v12 = v98;
    LOBYTE(v17) = 0;
    v108 = v17;
    m = v114;
    v116 = v114;
  }
  if ( (v12 & 2) != 0 && (*(_DWORD *)(a3 + 184) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v12 = v12 & 0xF9 | 4;
    v98 = v12;
  }
  v18 = *(_DWORD *)(a3 + 496);
  if ( (v18 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v14 = 808933LL;
    goto LABEL_11;
  }
  if ( (v18 & 0x4000000) != 0 )
  {
    v9 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v14 = 808943LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v136) )
    {
      v9 = 0;
      goto LABEL_290;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v136[0]);
    NtfsCleanupAttributeContext(v19, v136);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  v12 &= ~1u;
  NtfsCleanupAttributeContext(v20, v136);
  v102 = 0;
  v21 = *(_DWORD *)(v10 + 356);
  if ( v21 < 0x200000 )
    v21 = 0x200000;
  v118 = v21;
  v121 = v21;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v21, 0x4446744Eu);
  P = PoolWithTag;
  if ( PoolWithTag )
  {
    v22 = IoAllocateMdl(PoolWithTag, v21, 0, 0, 0LL);
    v23 = v22;
    Mdl = v22;
    if ( v22 )
    {
      MmBuildMdlForNonPagedPool(v22);
      MmMdlPageContentsState(v23, 1LL);
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
      P = 0LL;
    }
  }
  v24 = v12;
  if ( !PoolWithTag )
  {
    v12 |= 0x40u;
    v24 = v12;
    v25 = (*(_DWORD *)(a3 + 496) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(v10 + 5560) + 144LL) : dword_1C0095618;
    v121 = v25;
    v118 = v25;
    v26 = *(_DWORD *)(v10 + 356);
    if ( v25 < v26 )
    {
      v118 = *(_DWORD *)(v10 + 356);
      v121 = v26;
    }
  }
  NtfsInitializeIoContext(a1, v141, 0);
  if ( (v24 & 6) != 0 )
  {
    v27 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v27 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
    v12 = v24 & 0xF9;
  }
  v28 = 0;
  while ( 2 )
  {
    if ( (_BYTE)v108 )
      goto LABEL_259;
    v122 = 0LL;
    v131 = 0LL;
    v127[0] = 0LL;
    NtfsPurgeFileRecordCache(a1);
    if ( (v12 & 0x20) != 0 )
    {
      memset(v139, 0, sizeof(v139));
      v140 = 0LL;
      v104 = 0;
      v29 = v28 & 0xF7;
      NtfsAcquireCheckpointSynchronization(a1, v10, 18);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v30 = v12 & 0xD7 | 8;
      v31 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
      if ( (v31 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 809157LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 809157LL);
      }
      if ( (v31 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 809166LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 809166LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 1;
      v110 = *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL);
      if ( v110 )
        KeClearEvent((PRKEVENT)(v10 + 5376));
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      if ( v110 )
        KeWaitForSingleObject((PVOID)(v10 + 5376), Executive, 0, 0, 0LL);
      NtfsCheckpointVolume((_DWORD *)a1, v10, 1, 0, 0, 0, *(_QWORD *)(a1 + 192));
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x21u,
          (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
          v10);
      }
      NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 96), (PLONGLONG *)&NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v139);
      v28 = v29 | 8;
      v101 = v28;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x22u,
          (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
          v10);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      NtfsReleaseCheckpointSynchronization(v32, v10, 18);
      v104 = (v30 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v139, &v104);
      if ( v104 )
        NtfsReleaseVcb(a1, v10);
      v12 = v30 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v33 = v12 | 8;
      if ( (v28 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v12 = v33 | 2;
      }
      else
      {
        NtfsAcquirePagingResourceShared(a1, a3, 1u);
        v12 = v33 | 4;
      }
      v99 = v12;
      v34 = *(_DWORD *)(a3 + 496);
      if ( (v34 & 0x10000) != 0 )
      {
        v9 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_85:
          v106 = v9;
          v105 = v107;
          goto LABEL_86;
        }
        v35 = 809285LL;
LABEL_84:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v35);
        goto LABEL_85;
      }
      if ( (v34 & 0x4000000) != 0 )
      {
        v9 = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_85;
        v35 = 809295LL;
        goto LABEL_84;
      }
      if ( (v34 & 0x40) != 0 )
      {
        v9 = -1073741533;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_85;
        v35 = 809305LL;
        goto LABEL_84;
      }
      if ( (v34 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_85;
        v35 = 809318LL;
        goto LABEL_84;
      }
      v36 = v118;
      v105 = v118;
      v107 = v118;
      if ( *(_QWORD *)(a3 + 600) + v118 >= *(__int64 *)(a3 + 40) )
      {
        v36 = -*(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL) & (*(_DWORD *)(a3 + 40)
                                                           - *(_DWORD *)(a3 + 600)
                                                           + *(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL)
                                                           - 1);
        v107 = v36;
        if ( v36 > v118 )
          v36 = v118;
        v105 = v36;
        v107 = v36;
      }
      if ( (v12 & 4) == 0 )
        break;
      NtfsLockFsRtlHeader(a1, a3);
      v37 = v28 | 2;
      if ( *(_QWORD *)(a3 + 600) + v36 < *(__int64 *)(a3 + 40) )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v136, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v39 = v12 | 1;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a3 + 168),
                  (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                  0x80u,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v136) )
          {
            v40 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v40 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
            v39 &= ~4u;
            v37 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v12 = v39 & 0xFE;
          v99 = v12;
          NtfsCleanupAttributeContext(v41, v136);
          v102 = 0;
        }
      }
      else
      {
        v38 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v38 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v38 + 112));
        v12 &= ~4u;
        v99 = v12;
        v37 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v28 = v37 & 0xFD;
      v101 = v28;
      if ( (v28 & 4) == 0 )
        break;
      if ( (v12 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v12 &= ~8u;
      }
    }
    v42 = v28 & 0xFB;
    v125 = a5 & 0x2000000;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v43 = v12 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
      v116 = (__int64)Scb;
      v114 = (__int64)Scb;
      *((_DWORD *)&Scb[11].Next + 2) |= 0x100u;
      LODWORD(Scb[31].Next) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v136, 0, 0x58uLL);
      v45 = NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (unsigned int)Scb[15].Next,
              (PCUNICODE_STRING)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v136);
      v46 = Scb + 31;
      Next = (int)Scb[31].Next;
      if ( v45 )
      {
        LODWORD(v46->Next) = Next | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v136[0]);
        NtfsSnapshotScb(a1, (__int64)Scb);
        Scb[30].Next[6].Next = (_SLIST_ENTRY *)a1;
        NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      }
      else
      {
        LODWORD(v46->Next) = Next & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        LODWORD(Scb[31].Next) &= ~0x40u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(v48, v136);
      v102 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v12 = v43 & 0xFE;
      v99 = v12;
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    if ( (v42 & 0x10) != 0 )
    {
      v49 = v105;
      if ( *(_QWORD *)(a3 + 600) + v105 < *(__int64 *)(a3 + 40) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v12 = v12 & 0xF9 | 4;
        v99 = v12;
      }
    }
    else
    {
      v49 = v105;
    }
    v28 = v42 & 0xEF;
    v101 = v28;
    v50 = *(_QWORD *)(a3 + 600);
    v51 = *(_QWORD *)(a3 + 40);
    v112 = v51;
    if ( v50 >= v51 )
    {
      v132 = v51;
      v108 = 1;
      v103 = 1;
LABEL_128:
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v12 |= 1u;
      v100 = v12;
      v53 = v112;
      if ( (_BYTE)v108 )
        v53 = -1LL;
      v54 = v125 != 0;
      v125 = -v125;
      LOBYTE(v52) = v54 ? v108 : 0;
      Irp = (PIRP)v53;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_1C0095438)(
             a1,
             *(_QWORD *)(a3 + 168),
             a3 + 248,
             v52);
      v106 = v9;
      if ( (v9 & 0x80000000) != 0 )
      {
        v55 = v106;
        if ( NtfsStatusDebugFlags
          && v106 < 0xFFFFFFED
          && v106 != -1073741802
          && v106 + 2147483643 > 1
          && v106 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v106, 810093LL);
        }
        NtfsRaiseStatusInternal(a1, v55, 0, 0, 810093LL);
      }
      NtfsPersistDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Irp);
      if ( (_BYTE)v108 )
      {
        v78 = a5;
        if ( (a5 & 0x4000000) != 0 )
        {
          NtfsDeleteEncryptionContext(a3, v77);
          *(_QWORD *)(a3 + 600) = -1LL;
          v78 = a5;
        }
        else
        {
          *(_QWORD *)(a3 + 600) = 0LL;
        }
        *(_DWORD *)(a3 + 184) &= ~v78;
      }
      else
      {
        *(_QWORD *)(a3 + 600) = v112;
      }
      *(_DWORD *)(a1 + 16) &= ~0x40000u;
      if ( (v28 & 2) != 0 )
      {
        NtfsUnlockFsRtlHeader(a1, a3);
        v28 &= ~2u;
        v101 = v28;
      }
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( PoolWithTag && (v12 & 0x40) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
        *(_QWORD *)(a2 + 8) = 0LL;
        PoolWithTag = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v28 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v134);
        v28 &= ~1u;
        v101 = v28;
      }
      if ( v116 )
      {
        NtfsDeleteInternalAttributeStream(a1, v116, 1, 0);
        v116 = 0LL;
        v114 = 0LL;
      }
      if ( (v12 & 6) != 0 )
      {
        v79 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v79 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v79 + 112));
        v12 &= 0xF9u;
        v100 = v12;
      }
      if ( (v12 & 1) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
        v12 &= ~1u;
        v100 = v12;
      }
      if ( (a5 & 0x2000000) != 0 )
      {
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( (_BYTE)v108 )
        {
          NtfsReleaseQuotaControlIfOwned(a1);
          memset(v136, 0, 0x58uLL);
          NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
          v126 = 0;
          for ( i = 0; ; ++i )
          {
            v126 = i;
            if ( i >= 2 )
              break;
            v81 = *(_QWORD *)(a1 + 8LL * i + 40);
            if ( !v81 || v81 == *(_QWORD *)(a3 + 168) )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 168);
              break;
            }
          }
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v82 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          v114 = (__int64)v82;
          *((_DWORD *)&v82[11].Next + 2) |= 0x100u;
          LODWORD(v82[31].Next) |= 0x800000u;
          LODWORD(v82[31].Next) |= 0x80u;
          if ( NtfsLookupInFileRecord(
                 a1,
                 *(_QWORD *)(a3 + 168),
                 (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                 0x80u,
                 (PCUNICODE_STRING)&NtfsEfsBackupName,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v136) )
          {
            do
            {
              NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 7, (__int64)v136);
              v84 = (unsigned int)v82[15].Next;
              v85 = *((_QWORD *)&v82[10].Next + 1);
              if ( v136[5] )
              {
                LODWORD(v97) = 0;
                v86 = NtfsLookupExternalAttribute(
                        a1,
                        v85,
                        v84,
                        (PCUNICODE_STRING)(&v82[15].Next + 1),
                        0LL,
                        0,
                        0LL,
                        v97,
                        (__int64)v136);
              }
              else
              {
                v86 = NtfsLookupInFileRecord(
                        a1,
                        v85,
                        0LL,
                        v84,
                        (PCUNICODE_STRING)(&v82[15].Next + 1),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v136);
              }
            }
            while ( v86 );
          }
          NtfsCleanupAttributeContext(v83, v136);
          v102 = 0;
          NtfsCheckpointCurrentTransaction(a1);
          LODWORD(v82[31].Next) |= 0x40u;
          NtfsTeardownStructures(a1, (__int64)v82, 0LL, 0, 0LL);
          *(_DWORD *)(a1 + 4) |= 0x40400u;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
          v9 = v106;
          PoolWithTag = P;
          v118 = v121;
          v87 = v107;
          v105 = v107;
          v28 = v101;
          v12 = v100;
          LOBYTE(v87) = v103;
          v108 = v87;
          v116 = v114;
          goto LABEL_254;
        }
      }
      else
      {
LABEL_254:
        if ( (_BYTE)v108 )
          LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      }
      if ( (v12 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v12 &= ~8u;
      }
      continue;
    }
    break;
  }
  if ( (v12 & 4) != 0 )
  {
    NtfsAcquireRange(a1, a3, v50, v49, 0, (__int64)&v134);
    v28 |= 1u;
    v101 = v28;
  }
  v56 = *(_DWORD *)(a3 + 184);
  if ( (v56 & a5) == 0 )
    *(_DWORD *)(a3 + 184) = a5 | v56;
  *(_DWORD *)(a1 + 16) |= 0x40000u;
  v57 = *(_QWORD *)(a3 + 600);
  v112 = v57;
  v132 = v57;
  while ( 2 )
  {
    LOBYTE(v58) = v108;
    while ( 1 )
    {
      if ( (_BYTE)v58 || v49 <= 0 )
        goto LABEL_128;
      if ( (v12 & 4) != 0 && (v28 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 600), v49, 0, (__int64)&v134);
        v28 |= 1u;
        v101 = v28;
        v57 = v112;
      }
      if ( NtfsLookupAllocation(a1, a3, (v57 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488), &v122, &v131)
        && v122 != -1 )
      {
        break;
      }
      v75 = v131 << *(_BYTE *)(v10 + 488);
      if ( v49 < v75 )
        LODWORD(v75) = v49;
      v124 = (__int64)((unsigned int)v75 + (unsigned __int64)*(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
      v76 = v124 << *(_BYTE *)(v10 + 488);
      v57 = v76 + v112;
      v112 = v57;
      v132 = v57;
      v49 -= v76;
      v105 = v49;
      v107 = v49;
LABEL_216:
      v58 = (unsigned __int8)v108;
      if ( v57 >= *(_QWORD *)(a3 + 40) )
        v58 = 1;
      v108 = v58;
      v103 = v58;
    }
    v59 = v131 << *(_BYTE *)(v10 + 488);
    if ( v49 < v59 )
      LODWORD(v59) = v49;
    v124 = (__int64)((unsigned int)v59 + (unsigned __int64)*(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            a1,
                            *(_QWORD *)(a3 + 176),
                            a3,
                            (v112 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                            1,
                            v124,
                            0LL,
                            0,
                            v12 >> 7,
                            1,
                            (__int64)&v124) )
    {
      v111 = 0;
      if ( (v12 & 0x40) != 0 )
      {
        v128 = v124 << *(_BYTE *)(v10 + 488);
        NtfsCreateMdlAndBuffer(a1, v60, 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0), (POOL_TYPE)516, &v128, &Mdl, &P);
        PoolWithTag = P;
      }
      v63 = *(_BYTE *)(v10 + 488);
      v64 = (v112 + *(unsigned int *)(v10 + 480)) >> v63;
      v137 = v64;
      v65 = v64 + v124 - 1;
      for ( j = v65; ; v65 = j )
      {
        v123 = v64;
        if ( v64 > v65 || v64 < 0 )
        {
          if ( (v12 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
            PoolWithTag = 0LL;
            P = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
          NtfsPurgeFileRecordCache(a1);
          v57 = v112;
          goto LABEL_216;
        }
        v133 = v64 << v63;
        v117 = v65 - v64 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v65 - v64 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL),
                v64,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( Lbn == -1 )
        {
          v74 = v117;
          if ( SectorCountFromLbn <= v117 )
            goto LABEL_209;
          goto LABEL_208;
        }
        v66 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v117 )
          v66 = v117;
        SectorCountFromLbn = v66;
        v117 = (unsigned int)((_DWORD)v66 << *(_DWORD *)(v10 + 488));
        v106 = 0;
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 224),
          v10,
          a3,
          v123 << *(_BYTE *)(v10 + 488),
          v122 << *(_BYTE *)(v10 + 488),
          v117,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 184) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        v67 = *(_QWORD *)(a3 + 488);
        if ( v67 && (*(_DWORD *)(a3 + 184) & 0x84000000) == 0x4000000 && qword_1C00953D0 )
        {
          qword_1C00953D0(PoolWithTag, &v133, (unsigned int)v117);
          v67 = *(_QWORD *)(a3 + 488);
        }
        if ( v67 && (*(_DWORD *)(a3 + 184) & 0x82000000) == 0x2000000 && qword_1C00953D8 )
          qword_1C00953D8(PoolWithTag, PoolWithTag, &v133, (unsigned int)v117, v67);
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 224),
          v10,
          a3,
          v123 << *(_BYTE *)(v10 + 488),
          Lbn << *(_BYTE *)(v10 + 488),
          v117,
          a2,
          4,
          0,
          (*(_DWORD *)(a3 + 184) & 0x2000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        if ( (a5 & 0x2000000) != 0 )
        {
          v130 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          LOBYTE(v110) = v12 | 1;
          v68 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          v116 = (__int64)v68;
          v114 = (__int64)v68;
          *((_DWORD *)&v68[11].Next + 2) |= 0x100u;
          NtfsCreateInternalAttributeStream(a1, (__int64)v68, 0, 0, 0LL, 0LL);
          v69 = v123;
          NtfsPreloadAllocationInternal(a1, a3, 0, v123, v123 + v130 - 1, 0LL);
          NtfsAddNtfsMcbEntry((__int64)&v68[24], v127[0], v122, SectorCountFromLbn, 0, 1);
          NtfsRemoveNtfsMcbEntry((_QWORD *)(a3 + 384), v69, SectorCountFromLbn);
          v106 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64))qword_1C0095438)(
                   a1,
                   *(_QWORD *)(a3 + 168),
                   a3 + 248,
                   0LL,
                   v112 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488)));
          if ( (v106 & 0x80000000) != 0 )
          {
            v70 = v106;
            if ( NtfsStatusDebugFlags
              && v106 < 0xFFFFFFED
              && v106 != -1073741802
              && v106 + 2147483643 > 1
              && v106 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v106, 809917LL);
            }
            NtfsRaiseStatusInternal(a1, v70, 0, 0, 809917LL);
          }
          memset(v136, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *((_QWORD *)&v68[10].Next + 1),
                  (_DWORD *)(*((_QWORD *)&v68[10].Next + 1) + 8LL),
                  (unsigned int)v68[15].Next,
                  (PCUNICODE_STRING)(&v68[15].Next + 1),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v136)
            && ((__int64)v68[31].Next & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              809927,
              v71,
              (int *)(*((_QWORD *)&v68[10].Next + 1) + 8LL),
              *((_QWORD *)&v68[10].Next + 1),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C5BC7LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 809927LL);
            NtfsRaiseStatusInternal(
              a1,
              -1073741566,
              *((_QWORD *)&v68[10].Next + 1) + 8,
              *((_QWORD *)&v68[10].Next + 1),
              809927LL);
          }
          NtfsSnapshotScb(a1, (__int64)v68);
          v68[30].Next[6].Next = (_SLIST_ENTRY *)a1;
          NtfsAddAttributeAllocation(a1, (__int64)v68, v136, v127, &v130, 0);
          NtfsCleanupAttributeContext(v72, v136);
          v102 = 0;
          v117 = *((_QWORD *)&v68[28].Next + 1);
          NtfsUpdateScbFromAttribute(a1, (__int64)v68, 0LL);
          v73 = v110;
          if ( *(_BYTE *)(*((_QWORD *)&v68[10].Next + 1) + 36LL) && *((_QWORD *)&v68[28].Next + 1) != v117 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *((_QWORD *)&v68[10].Next + 1),
              (*((_QWORD *)&v68[28].Next + 1) - v117) >> *(_BYTE *)(v10 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0);
            v73 &= ~0x10u;
          }
          NtfsPersistDelayedAllocation(a1, v123, v123 + v130 - 1, 1, (LONGLONG)Irpa);
          *(_QWORD *)(a3 + 600) = v112 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488));
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v12 = v73 & 0xFE;
          v99 = v12;
          v127[0] += SectorCountFromLbn;
          v49 = v105;
        }
LABEL_209:
        v122 += SectorCountFromLbn;
        v63 = *(_BYTE *)(v10 + 488);
        v112 += SectorCountFromLbn << v63;
        v132 = v112;
        v49 -= SectorCountFromLbn << v63;
        v105 = v49;
        v107 = v49;
        v64 = SectorCountFromLbn + v123;
        v137 = SectorCountFromLbn + v123;
      }
      v74 = v117;
LABEL_208:
      SectorCountFromLbn = v74;
      goto LABEL_209;
    }
    if ( !v111 )
    {
      v111 = 1;
      v61 = v12 | 0x20;
      if ( (v28 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v134);
        v28 &= ~1u;
        v101 = v28;
      }
      v62 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v62 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v62 + 112));
      v12 = v61 & 0xF9;
      v99 = v12;
      v57 = v112;
      continue;
    }
    break;
  }
  v9 = -1073741697;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 809627LL);
  v106 = -1073741697;
  v105 = v107;
LABEL_86:
  PoolWithTag = P;
  v28 = v101;
  v12 = v99;
  v116 = v114;
LABEL_259:
  *(_DWORD *)(a1 + 16) &= ~0x40000u;
  if ( (v12 & 0x10) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0);
    v12 &= ~0x10u;
  }
  if ( PoolWithTag && (v12 & 0x40) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, PoolWithTag);
    *(_QWORD *)(a2 + 8) = 0LL;
    PoolWithTag = 0LL;
    P = 0LL;
    Mdl = 0LL;
  }
  if ( (v28 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v28 &= ~2u;
  }
  NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v28 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_OWORD *)(a1 + 64) = v134;
      *(_OWORD *)(a1 + 80) = v135;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v134);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v120 = 0;
      for ( k = 0; ; ++k )
      {
        v120 = k;
        if ( k >= 2 )
          break;
        m = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !m || m == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
    }
    else
    {
      v89 = *(_QWORD *)(a3 + 168);
      if ( *(_WORD *)v89 != 1794 )
        v89 = *(_QWORD *)(v89 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v89 + 112));
      v119 = 0;
      for ( m = 0LL; ; m = (unsigned int)(m + 1) )
      {
        v119 = m;
        if ( (unsigned int)m >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)m + 40) == *(_QWORD *)(a3 + 168) )
          *(_QWORD *)(a1 + 8LL * (unsigned int)m + 40) = 0LL;
      }
    }
    v12 &= 0xF9u;
  }
  if ( (v12 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v12 &= ~1u;
  }
  if ( (v12 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v10);
    v12 &= ~8u;
  }
LABEL_290:
  *(_DWORD *)(a1 + 16) &= ~0x80000000;
  if ( v102 )
    NtfsCleanupAttributeContext(m, v136);
  NtfsFreeIoContext(a1);
  if ( PoolWithTag )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      for ( n = 0; n < 2; ++n )
      {
        v91 = *(_QWORD *)(a1 + 8LL * n + 40);
        if ( !v91 || v91 == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * n + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
    }
    else
    {
      v93 = *(_QWORD *)(a3 + 168);
      if ( *(_WORD *)v93 != 1794 )
        v93 = *(_QWORD *)(v93 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v93 + 112));
      for ( ii = 0; ii < 2; ++ii )
      {
        if ( *(_QWORD *)(a1 + 8LL * ii + 40) == *(_QWORD *)(a3 + 168) )
          *(_QWORD *)(a1 + 8LL * ii + 40) = 0LL;
      }
    }
  }
  if ( (v12 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  if ( (v12 & 8) != 0 )
    NtfsReleaseVcb(a1, v10);
  return v9;
}
