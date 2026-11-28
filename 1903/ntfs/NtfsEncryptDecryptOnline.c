/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1C01E18B4
 * Callers:
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsCreateMdlAndBuffer @ 0x1C0003398 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000460C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005E38 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0011798 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C001241C (NtfsLookupAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0014A84 (NtfsDeleteEncryptionContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0015A30 (NtfsReleasePagingResourcePriv.c)
 *     NtfsInitializeIoContext @ 0x1C0018620 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0018800 (NtfsAcquirePagingResourceShared.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001A360 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsLockFsRtlHeader @ 0x1C001BF2C (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001BF70 (NtfsUnlockFsRtlHeader.c)
 *     NtfsSingleAsync @ 0x1C001C2D8 (NtfsSingleAsync.c)
 *     NtfsFreeIoContext @ 0x1C001E2A0 (NtfsFreeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0025E60 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireRange @ 0x1C0026760 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026C20 (NtfsReleaseRangeInternal.c)
 *     NtfsWaitOnIo @ 0x1C0027074 (NtfsWaitOnIo.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D980 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     LfsSetDefragLsn @ 0x1C005AD10 (LfsSetDefragLsn.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00AE944 (NtfsCommitDelayedAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsAllocateClusters @ 0x1C00BBF40 (NtfsAllocateClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C00BDB78 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C81A0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttribute @ 0x1C0109F60 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C012B560 (LfsFlushToLsn.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0145F94 (NtfsUpdateScbSnapshots.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C014D130 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01DE3A4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01DE7E0 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  char v7; // bl
  unsigned int v8; // r14d
  __int64 v9; // r12
  __int16 *Scb; // r13
  unsigned __int8 v11; // bl
  __int64 v12; // r8
  int v13; // edx
  int v14; // eax
  ULONG v15; // r15d
  PVOID PoolWithTag; // rax
  struct _MDL *v17; // rax
  unsigned __int8 v18; // r15
  ULONG v19; // ecx
  ULONG v20; // eax
  char v21; // r15
  char v22; // r15
  char v23; // bl
  int v24; // ecx
  char v25; // bl
  int v26; // eax
  __int64 v27; // r8
  int v28; // r14d
  char v29; // r15
  char v30; // bl
  char v31; // r15
  char v32; // bl
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // r9
  __int64 v36; // rcx
  bool v37; // cf
  int v38; // eax
  int v39; // eax
  __int64 v40; // rax
  char j; // cl
  unsigned __int64 v42; // rdx
  char v43; // bl
  char v44; // r8
  LONGLONG v45; // rdx
  LONGLONG v46; // r9
  LONGLONG v47; // rax
  __int64 v48; // rcx
  char v49; // bl
  LONGLONG v50; // rcx
  unsigned __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rdx
  int v54; // eax
  ULONG i; // eax
  __int64 v56; // rcx
  __int16 *v57; // rbx
  __int64 v58; // rdx
  char v59; // al
  unsigned int m; // eax
  __int64 v61; // rcx
  unsigned int n; // ecx
  unsigned int ii; // eax
  __int64 v64; // rdx
  unsigned int jj; // ecx
  size_t Size; // [rsp+B0h] [rbp-260h]
  unsigned __int8 v68; // [rsp+D8h] [rbp-238h]
  unsigned __int8 v69; // [rsp+D8h] [rbp-238h]
  unsigned __int8 v70; // [rsp+D8h] [rbp-238h]
  char v71; // [rsp+D9h] [rbp-237h]
  char v72; // [rsp+DCh] [rbp-234h]
  char v73; // [rsp+DDh] [rbp-233h]
  char v74; // [rsp+DDh] [rbp-233h]
  char v75; // [rsp+DFh] [rbp-231h]
  int v76; // [rsp+E0h] [rbp-230h]
  int v77; // [rsp+E0h] [rbp-230h]
  char v78; // [rsp+E4h] [rbp-22Ch]
  LONGLONG v79; // [rsp+F0h] [rbp-220h]
  unsigned int v80; // [rsp+F0h] [rbp-220h]
  __int64 v81; // [rsp+F0h] [rbp-220h]
  bool v82[8]; // [rsp+F8h] [rbp-218h] BYREF
  PVOID P; // [rsp+100h] [rbp-210h] BYREF
  PMDL Mdl; // [rsp+108h] [rbp-208h] BYREF
  __int16 v85; // [rsp+110h] [rbp-200h]
  __int64 v86; // [rsp+118h] [rbp-1F8h]
  __int16 *v87; // [rsp+120h] [rbp-1F0h]
  signed int v88; // [rsp+128h] [rbp-1E8h]
  LONGLONG SectorCountFromLbn; // [rsp+130h] [rbp-1E0h] BYREF
  ULONG v90; // [rsp+138h] [rbp-1D8h]
  unsigned int v91; // [rsp+13Ch] [rbp-1D4h]
  unsigned int v92; // [rsp+140h] [rbp-1D0h]
  LONGLONG v93; // [rsp+148h] [rbp-1C8h]
  int v94; // [rsp+150h] [rbp-1C0h]
  LONGLONG v95; // [rsp+158h] [rbp-1B8h] BYREF
  __int64 v96[2]; // [rsp+160h] [rbp-1B0h] BYREF
  __int64 v97; // [rsp+170h] [rbp-1A0h] BYREF
  ULONG v98[2]; // [rsp+178h] [rbp-198h] BYREF
  __int64 v99; // [rsp+180h] [rbp-190h]
  LONGLONG v100; // [rsp+188h] [rbp-188h] BYREF
  LONGLONG Lbn; // [rsp+190h] [rbp-180h] BYREF
  LONGLONG v102; // [rsp+198h] [rbp-178h] BYREF
  LONGLONG v103; // [rsp+1A0h] [rbp-170h] BYREF
  _OWORD v104[2]; // [rsp+1A8h] [rbp-168h] BYREF
  __int64 v105[12]; // [rsp+1C8h] [rbp-148h] BYREF
  LONGLONG v106; // [rsp+228h] [rbp-E8h]
  LONGLONG k; // [rsp+230h] [rbp-E0h]
  _BYTE v108[56]; // [rsp+240h] [rbp-D0h] BYREF
  _SLIST_ENTRY v109[9]; // [rsp+278h] [rbp-98h] BYREF

  v7 = 0x80;
  v8 = 0;
  memset(v105, 0, 0x58uLL);
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v96[1] = v9;
  Mdl = 0LL;
  P = 0LL;
  memset(v109, 0, 0x58uLL);
  memset(v104, 0, sizeof(v104));
  v85 = 0;
  v78 = 0;
  v75 = 0;
  Scb = 0LL;
  v87 = 0LL;
  v71 = 0;
  *(_DWORD *)(a1 + 12) |= 0x80000000;
  v72 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
      v7 = -126;
    }
    else
    {
      NtfsAcquirePagingResourceShared(a1, a3, *(_BYTE *)(a1 + 8) & 1);
      v7 = -124;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v11 = v7 | 1;
  v68 = v11;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
  {
    v8 = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_12:
      v11 = v68;
      goto LABEL_266;
    }
    v12 = 808943LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v12);
    goto LABEL_12;
  }
  v13 = *(_DWORD *)(a4 + 8);
  if ( ((v11 >> 2) & ((v13 & 0x100) == 0)) != 0 )
  {
    NtfsReleasePagingResourcePriv(a1, a3);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v11 = v11 & 0xF8 | 3;
    v68 = v11;
    v13 = *(_DWORD *)(a4 + 8);
  }
  if ( (v13 & 0x100) == 0 )
  {
    if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a4 + 8), 0x100u);
    ++*(_DWORD *)(a3 + 432);
    v8 = 0;
    v11 = v68;
    v78 = 0;
    Scb = v87;
  }
  if ( (v11 & 2) != 0 && (*(_DWORD *)(a3 + 184) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v11 = v11 & 0xF9 | 4;
    v68 = v11;
  }
  v14 = *(_DWORD *)(a3 + 496);
  if ( (v14 & 0x10000) != 0 )
  {
    v8 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v12 = 809020LL;
    goto LABEL_11;
  }
  if ( (v14 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v12 = 809030LL;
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
            (__int64)v105) )
    {
      v8 = 0;
      goto LABEL_266;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v105[0]);
    NtfsCleanupAttributeContext(a1, v105);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  v11 &= ~1u;
  NtfsCleanupAttributeContext(a1, v105);
  v72 = 0;
  v15 = *(_DWORD *)(v9 + 356);
  if ( v15 < 0x200000 )
    v15 = 0x200000;
  v88 = v15;
  v90 = v15;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v15, 0x4446744Eu);
  P = PoolWithTag;
  if ( PoolWithTag )
  {
    v17 = IoAllocateMdl(PoolWithTag, v15, 0, 0, 0LL);
    Mdl = v17;
    if ( v17 )
    {
      MmBuildMdlForNonPagedPool(v17);
      MmMdlPageContentsState(Mdl, 1LL);
      PoolWithTag = P;
    }
    else
    {
      ExFreePoolWithTag(P, 0);
      PoolWithTag = 0LL;
      P = 0LL;
    }
  }
  v18 = v11;
  if ( !PoolWithTag )
  {
    v11 |= 0x40u;
    v18 = v11;
    v19 = (*(_DWORD *)(a3 + 496) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(v9 + 5488) + 144LL) : dword_1C008F518;
    v90 = v19;
    v88 = v19;
    v20 = *(_DWORD *)(v9 + 356);
    if ( v19 < v20 )
    {
      v88 = *(_DWORD *)(v9 + 356);
      v90 = v20;
    }
  }
  NtfsInitializeIoContext(a1, v109, 0);
  if ( (v18 & 6) != 0 )
  {
    NtfsReleasePagingResourcePriv(a1, a3);
    v11 = v18 & 0xF9;
  }
  v21 = 0;
  while ( 1 )
  {
    if ( v78 )
      goto LABEL_236;
    v97 = 0LL;
    NtfsPurgeFileRecordCache(a1);
    if ( (v11 & 0x20) != 0 )
    {
      memset(v108, 0, sizeof(v108));
      v22 = v21 & 0xF7;
      NtfsAcquireCheckpointSynchronization(a1, v9, 18);
      v73 = 0;
      NtfsAcquireSharedVcb(a1, v9, 1);
      v23 = v11 & 0xD7 | 8;
      v24 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
      if ( (v24 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 809244LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 809244LL);
      }
      if ( (v24 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 809253LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 809253LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1056), 1u);
      *(_BYTE *)(v9 + 1273) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v9 + 1264) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(v9 + 5304));
        v73 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(v9 + 1056));
      if ( v73 )
        KeWaitForSingleObject((PVOID)(v9 + 5304), Executive, 0, 0, 0LL);
      NtfsCheckpointVolume((unsigned int *)a1, v9, 1, 0, 0, 0, *(_QWORD *)(a1 + 192));
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&Context.Logger, v9);
      }
      NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 96), (PLONGLONG *)&NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (struct _KEVENT *)v108);
      v21 = v22 | 8;
      v71 = v21;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, (__int64)&Context.Logger, v9);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1056), 1u);
      *(_BYTE *)(v9 + 1273) = 0;
      ExReleaseResourceLite((PERESOURCE)(v9 + 1056));
      NtfsReleaseCheckpointSynchronization(a1, v9, 18);
      v82[0] = (v23 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v108, v82);
      if ( v82[0] )
        ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
      v11 = v23 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v9, 1);
      v25 = v11 | 8;
      if ( (v21 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v11 = v25 | 2;
      }
      else
      {
        NtfsAcquirePagingResourceShared(a1, a3, 1u);
        v11 = v25 | 4;
      }
      v69 = v11;
      v26 = *(_DWORD *)(a3 + 496);
      if ( (v26 & 0x10000) != 0 )
      {
        v8 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v27 = 809372LL;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      if ( (v26 & 0x4000000) != 0 )
      {
        v8 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          v27 = 809382LL;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      if ( (v26 & 0x40) != 0 )
      {
        v8 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v27 = 809392LL;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      if ( (v26 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        v8 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v27 = 809405LL;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      v28 = v88;
      if ( *(_QWORD *)(a3 + 592) + v88 >= *(__int64 *)(a3 + 40) )
      {
        v28 = -*(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL) & (*(_DWORD *)(a3 + 40)
                                                           - *(_DWORD *)(a3 + 592)
                                                           + *(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL)
                                                           - 1);
        if ( v28 > v88 )
          v28 = v88;
      }
      if ( (v11 & 4) == 0 )
        break;
      NtfsLockFsRtlHeader(a1, a3);
      v29 = v21 | 2;
      if ( *(_QWORD *)(a3 + 592) + v28 < *(__int64 *)(a3 + 40) )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v105, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v30 = v11 | 1;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a3 + 168),
                  (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                  128,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v105) )
          {
            NtfsReleasePagingResourcePriv(a1, a3);
            v30 &= ~4u;
            v29 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v11 = v30 & 0xFE;
          v69 = v11;
          NtfsCleanupAttributeContext(a1, v105);
          v72 = 0;
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(a1, a3);
        v11 &= ~4u;
        v69 = v11;
        v29 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v21 = v29 & 0xFD;
      v71 = v21;
      if ( (v21 & 4) == 0 )
        break;
      if ( (v11 & 8) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
        v11 &= ~8u;
      }
    }
    v31 = v21 & 0xFB;
    v94 = a5 & 0x2000000;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v32 = v11 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
      v87 = Scb;
      *((_DWORD *)Scb + 46) |= 0x100u;
      *((_DWORD *)Scb + 124) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v105, 0, 0x58uLL);
      if ( NtfsLookupInFileRecord(
             a1,
             *((_QWORD *)Scb + 21),
             (_DWORD *)(*((_QWORD *)Scb + 21) + 8LL),
             *((_DWORD *)Scb + 60),
             (PCUNICODE_STRING)(Scb + 124),
             0LL,
             0,
             0LL,
             0,
             (__int64)v105) )
      {
        *((_DWORD *)Scb + 124) |= 0x80u;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v105[0]);
        NtfsSnapshotScb(a1, (__int64)Scb);
        *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
        NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      }
      else
      {
        *((_DWORD *)Scb + 124) &= ~0x80u;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)Scb + 21), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *((_DWORD *)Scb + 124) &= ~0x40u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(a1, v105);
      v72 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v11 = v32 & 0xFE;
      v69 = v11;
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    if ( (v31 & 0x10) != 0 && *(_QWORD *)(a3 + 592) + v28 < *(__int64 *)(a3 + 40) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v11 = v11 & 0xF9 | 4;
      v69 = v11;
    }
    v21 = v31 & 0xEF;
    v71 = v21;
    v33 = *(_QWORD *)(a3 + 592);
    v34 = *(_QWORD *)(a3 + 40);
    v86 = v34;
    if ( v33 < v34 )
      break;
    v99 = v34;
    v78 = 1;
    v75 = 1;
LABEL_117:
    NtfsReleaseQuotaControlIfOwned(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v11 |= 1u;
    v70 = v11;
    v36 = v86;
    if ( v78 )
      v36 = -1LL;
    v37 = v94 != 0;
    v94 = -v94;
    LOBYTE(v35) = v37 ? v78 : 0;
    v38 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1C008F338)(
            a1,
            *(_QWORD *)(a3 + 168),
            a3 + 248,
            v35,
            v36);
    v8 = v38;
    v76 = v38;
    if ( v38 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v38, 810167LL);
      NtfsRaiseStatusInternal(a1, v76, 0, 0, 810167LL);
    }
    NtfsCommitDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsUpdateScbSnapshots(a1);
    if ( v78 )
    {
      v54 = a5;
      if ( (a5 & 0x4000000) != 0 )
      {
        NtfsDeleteEncryptionContext(a3, v53);
        *(_QWORD *)(a3 + 592) = -1LL;
        v54 = a5;
      }
      else
      {
        *(_QWORD *)(a3 + 592) = 0LL;
      }
      *(_DWORD *)(a3 + 184) &= ~v54;
    }
    else
    {
      *(_QWORD *)(a3 + 592) = v86;
    }
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
    if ( (v21 & 2) != 0 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v21 &= ~2u;
      v71 = v21;
    }
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( P && (v11 & 0x40) != 0 )
    {
      NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
      *(_QWORD *)(a2 + 8) = 0LL;
      P = 0LL;
      Mdl = 0LL;
    }
    if ( (v21 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)v104);
      v21 &= ~1u;
      v71 = v21;
    }
    if ( Scb )
    {
      NtfsDeleteInternalAttributeStream(a1, (__int64)Scb, 1, 0);
      Scb = 0LL;
      v87 = 0LL;
    }
    if ( (v11 & 2) != 0 || (v11 & 4) != 0 )
    {
      NtfsReleasePagingResourcePriv(a1, a3);
      v11 &= 0xF9u;
      v70 = v11;
    }
    if ( (v11 & 1) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v11 &= ~1u;
      v70 = v11;
    }
    if ( (a5 & 0x2000000) != 0 )
    {
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
      if ( !v78 )
        goto LABEL_233;
      NtfsReleaseQuotaControlIfOwned(a1);
      memset(v105, 0, 0x58uLL);
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      for ( i = 0; ; ++i )
      {
        v98[1] = i;
        if ( i >= 2 )
          break;
        v56 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v56 || v56 == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v57 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
      v87 = v57;
      *((_DWORD *)v57 + 46) |= 0x100u;
      *((_DWORD *)v57 + 124) |= 0x800000u;
      *((_DWORD *)v57 + 124) |= 0x80u;
      if ( NtfsLookupInFileRecord(
             a1,
             *(_QWORD *)(a3 + 168),
             (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
             128,
             (PCUNICODE_STRING)&NtfsEfsBackupName,
             0LL,
             0,
             0LL,
             0,
             (__int64)v105) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 7, (PVOID *)v105);
          v58 = *((_QWORD *)v57 + 21);
          if ( v105[5] )
          {
            LODWORD(Size) = 0;
            v59 = NtfsLookupExternalAttribute(
                    a1,
                    v58,
                    *((_DWORD *)v57 + 60),
                    (const UNICODE_STRING *)(v57 + 124),
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v105);
          }
          else
          {
            v59 = NtfsLookupInFileRecord(
                    a1,
                    v58,
                    0LL,
                    *((_DWORD *)v57 + 60),
                    (PCUNICODE_STRING)(v57 + 124),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v105);
          }
        }
        while ( v59 );
      }
      NtfsCleanupAttributeContext(a1, v105);
      v72 = 0;
      NtfsCheckpointCurrentTransaction(a1);
      *((_DWORD *)v57 + 124) |= 0x40u;
      NtfsTeardownStructures(a1, (__int64)v57, 0LL, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v8 = v76;
      v21 = v71;
      v11 = v70;
      v78 = v75;
      Scb = v87;
      v88 = v90;
    }
    if ( v78 )
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
LABEL_233:
    if ( (v11 & 8) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
      v11 &= ~8u;
    }
  }
  if ( (v11 & 4) != 0 )
  {
    NtfsAcquireRange(a1, a3, v33, v28, 0, (__int64)v104);
    v21 |= 1u;
    v71 = v21;
  }
  v39 = *(_DWORD *)(a3 + 184);
  if ( (v39 & a5) == 0 )
    *(_DWORD *)(a3 + 184) = a5 | v39;
  *(_DWORD *)(a1 + 12) |= 0x40000u;
  v40 = *(_QWORD *)(a3 + 592);
  v86 = v40;
  v99 = v40;
  while ( 1 )
  {
    for ( j = v78; ; v75 = j )
    {
      if ( j || v28 <= 0 )
        goto LABEL_117;
      if ( (v11 & 4) != 0 && (v21 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 592), v28, 0, (__int64)v104);
        v21 |= 1u;
        v71 = v21;
        v40 = v86;
      }
      if ( NtfsLookupAllocation(a1, a3, (v40 + *(unsigned int *)(v9 + 480)) >> *(_BYTE *)(v9 + 488), &v95, &v103)
        && v95 != -1 )
      {
        break;
      }
      v51 = v103 << *(_BYTE *)(v9 + 488);
      if ( v28 < v51 )
        LODWORD(v51) = v28;
      v96[0] = (__int64)(*(unsigned int *)(v9 + 480) + (unsigned __int64)(unsigned int)v51) >> *(_BYTE *)(v9 + 488);
      v52 = v96[0] << *(_BYTE *)(v9 + 488);
      v40 = v52 + v86;
      v86 = v40;
      v99 = v40;
      v28 -= v52;
LABEL_194:
      j = v78;
      if ( v40 >= *(_QWORD *)(a3 + 40) )
        j = 1;
      v78 = j;
    }
    v42 = v103 << *(_BYTE *)(v9 + 488);
    if ( v28 < v42 )
      v42 = (unsigned int)v28;
    v96[0] = (__int64)(*(unsigned int *)(v9 + 480) + v42) >> *(_BYTE *)(v9 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            a1,
                            *(_QWORD *)(a3 + 176),
                            a3,
                            (v86 + *(unsigned int *)(v9 + 480)) >> *(_BYTE *)(v9 + 488),
                            1,
                            v96[0],
                            0LL,
                            0,
                            v11 >> 7,
                            1,
                            (__int64)v96) )
    {
      v85 = 0;
      if ( (v11 & 0x40) != 0 )
      {
        v98[0] = v96[0] << *(_BYTE *)(v9 + 488);
        NtfsCreateMdlAndBuffer(a1, a3, 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0), (POOL_TYPE)516, v98, &Mdl, &P);
      }
      v44 = *(_BYTE *)(v9 + 488);
      v45 = (v86 + *(unsigned int *)(v9 + 480)) >> v44;
      v106 = v45;
      v46 = v45 + v96[0] - 1;
      for ( k = v46; ; v46 = k )
      {
        v93 = v45;
        if ( v45 > v46 || v45 < 0 )
        {
          if ( (v11 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
            P = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v9 + 232));
          NtfsPurgeFileRecordCache(a1);
          v40 = v86;
          goto LABEL_194;
        }
        v100 = v45 << v44;
        v79 = v46 - v45 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v46 - v45 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL),
                v45,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( Lbn == -1 )
        {
          v50 = v79;
          if ( SectorCountFromLbn <= v79 )
            goto LABEL_187;
          goto LABEL_186;
        }
        v47 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v79 )
          v47 = v79;
        SectorCountFromLbn = v47;
        v80 = (_DWORD)v47 << *(_DWORD *)(v9 + 488);
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v9 + 224),
          v9,
          a3,
          v93 << *(_BYTE *)(v9 + 488),
          v95 << *(_BYTE *)(v9 + 488),
          v80,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 184) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        v48 = *(_QWORD *)(a3 + 488);
        if ( v48 && (*(_DWORD *)(a3 + 184) & 0x84000000) == 0x4000000 && qword_1C008F2D0 )
        {
          qword_1C008F2D0(P, &v100, v80);
          v48 = *(_QWORD *)(a3 + 488);
        }
        if ( v48 && (*(_DWORD *)(a3 + 184) & 0x82000000) == 0x2000000 && qword_1C008F2D8 )
          qword_1C008F2D8(P, P, &v100, v80, v48);
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v9 + 224),
          v9,
          a3,
          v93 << *(_BYTE *)(v9 + 488),
          Lbn << *(_BYTE *)(v9 + 488),
          v80,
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
          v102 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v74 = v11 | 1;
          Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          v87 = Scb;
          *((_DWORD *)Scb + 46) |= 0x100u;
          NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
          NtfsAddNtfsMcbEntry((_QWORD *)Scb + 48, v97, v95, SectorCountFromLbn, 0, 1);
          NtfsRemoveNtfsMcbEntry((_QWORD *)(a3 + 384), v93, SectorCountFromLbn);
          v77 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64))qword_1C008F338)(
                  a1,
                  *(_QWORD *)(a3 + 168),
                  a3 + 248,
                  0LL,
                  v86 + (SectorCountFromLbn << *(_BYTE *)(v9 + 488)));
          if ( v77 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v77, 809996LL);
            NtfsRaiseStatusInternal(a1, v77, 0, 0, 809996LL);
          }
          memset(v105, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *((_QWORD *)Scb + 21),
                  (_DWORD *)(*((_QWORD *)Scb + 21) + 8LL),
                  *((_DWORD *)Scb + 60),
                  (PCUNICODE_STRING)(Scb + 124),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v105)
            && (*((_DWORD *)Scb + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              810006,
              0LL,
              (int *)(*((_QWORD *)Scb + 21) + 8LL),
              *((_QWORD *)Scb + 21),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C5C16LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 810006LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 21) + 8, *((_QWORD *)Scb + 21), 810006LL);
          }
          NtfsSnapshotScb(a1, (__int64)Scb);
          *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
          NtfsAddAttributeAllocation(a1, (__int64)Scb, v105, &v97, &v102, 0);
          v81 = *((_QWORD *)Scb + 57);
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
          v49 = v11 | 1;
          if ( *(_BYTE *)(*((_QWORD *)Scb + 21) + 36LL) && *((_QWORD *)Scb + 57) != v81 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *((_QWORD *)Scb + 21),
              (*((_QWORD *)Scb + 57) - v81) >> *(_BYTE *)(v9 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
            v49 = v74 & 0xEF;
          }
          NtfsCleanupAttributeContext(a1, v105);
          v72 = 0;
          NtfsCommitDelayedAllocation(a1, v93, v93 + v102 - 1, 0LL);
          *(_QWORD *)(a3 + 592) = v86 + (SectorCountFromLbn << *(_BYTE *)(v9 + 488));
          NtfsUpdateScbSnapshots(a1);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v11 = v49 & 0xFE;
          v69 = v11;
          v97 += SectorCountFromLbn;
        }
LABEL_187:
        v95 += SectorCountFromLbn;
        v44 = *(_BYTE *)(v9 + 488);
        v86 += SectorCountFromLbn << v44;
        v99 = v86;
        v28 -= SectorCountFromLbn << v44;
        v45 = SectorCountFromLbn + v93;
        v106 = SectorCountFromLbn + v93;
      }
      v50 = v79;
LABEL_186:
      SectorCountFromLbn = v50;
      goto LABEL_187;
    }
    if ( v85 )
      break;
    v85 = 1;
    v43 = v11 | 0x20;
    if ( (v21 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)v104);
      v21 &= ~1u;
      v71 = v21;
    }
    NtfsReleasePagingResourcePriv(a1, a3);
    v11 = v43 & 0xF9;
    v69 = v11;
    v40 = v86;
  }
  v8 = -1073741697;
  if ( NtfsStatusDebugFlags )
  {
    v27 = 809709LL;
LABEL_80:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v27);
  }
LABEL_81:
  v21 = v71;
  v11 = v69;
LABEL_236:
  *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( (v11 & 0x10) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
    v11 &= ~0x10u;
  }
  if ( P && (v11 & 0x40) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
    *(_QWORD *)(a2 + 8) = 0LL;
    P = 0LL;
    Mdl = 0LL;
  }
  if ( (v21 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v21 &= ~2u;
  }
  NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v21 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      *(_OWORD *)(a1 + 64) = v104[0];
      *(_OWORD *)(a1 + 80) = v104[1];
    }
    else
    {
      NtfsReleaseRangeInternal((int *)v104);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  if ( (v11 & 2) != 0 || (v11 & 4) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      for ( m = 0; ; ++m )
      {
        v92 = m;
        if ( m >= 2 )
          break;
        v61 = *(_QWORD *)(a1 + 8LL * m + 40);
        if ( !v61 || v61 == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * m + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(a1, *(_QWORD *)(a3 + 168));
      for ( n = 0; ; ++n )
      {
        v91 = n;
        if ( n >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * n + 40) == *(_QWORD *)(a3 + 168) )
          *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
      }
    }
    v11 &= 0xF9u;
  }
  if ( (v11 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v11 &= ~1u;
  }
  if ( (v11 & 8) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
    v11 &= ~8u;
  }
LABEL_266:
  *(_DWORD *)(a1 + 12) &= ~0x80000000;
  if ( v72 )
    NtfsCleanupAttributeContext(a1, v105);
  NtfsFreeIoContext(a1);
  if ( P )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(P, 0);
    Mdl = 0LL;
    P = 0LL;
  }
  if ( (v11 & 2) != 0 || (v11 & 4) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      for ( ii = 0; ii < 2; ++ii )
      {
        v64 = *(_QWORD *)(a1 + 8LL * ii + 40);
        if ( !v64 || v64 == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * ii + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(a1, *(_QWORD *)(a3 + 168));
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == *(_QWORD *)(a3 + 168) )
          *(_QWORD *)(a1 + 8LL * jj + 40) = 0LL;
      }
    }
  }
  if ( (v11 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  if ( (v11 & 8) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
  return v8;
}
