/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1C01B3178
 * Callers:
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0001994 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00019C8 (NtfsLockFsRtlHeader.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0005404 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000574C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00060E0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0008FC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001449C (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsDeleteEncryptionContext @ 0x1C00195B8 (NtfsDeleteEncryptionContext.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001AE30 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseRangeInternal @ 0x1C001C900 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00221DC (NtfsAcquireRange.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWaitOnIo @ 0x1C002807C (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C00280C4 (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     LfsSetDefragLsn @ 0x1C0055908 (LfsSetDefragLsn.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsAllocateClusters @ 0x1C00B8384 (NtfsAllocateClusters.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BE858 (NtfsUpdateScbSnapshots.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0137CF0 (NtfsCommitDelayedAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01AFF3C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01B0348 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  char v8; // di
  unsigned int v9; // r15d
  PVOID PoolWithTag; // r12
  __int16 *Scb; // r13
  __int64 k; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  char v15; // di
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  char v19; // bl
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  ULONG v24; // eax
  __int64 v25; // r9
  struct _MDL *v26; // rax
  ULONG v27; // edx
  ULONG v28; // eax
  __int64 v29; // rcx
  char v30; // al
  char v31; // di
  int v32; // ecx
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  signed int v37; // ecx
  char v38; // bl
  __int64 v39; // rcx
  char v40; // di
  __int64 v41; // rcx
  __int64 v42; // rcx
  char v43; // bl
  char v44; // di
  char v45; // al
  int v46; // r9d
  int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // rbx
  int v52; // eax
  __int64 v53; // rax
  char v54; // cl
  unsigned __int64 v55; // rdx
  __int64 v56; // rbx
  __int64 v57; // rdx
  char v58; // di
  __int64 v59; // rcx
  char v60; // dl
  __int64 v61; // rbx
  __int64 v62; // r8
  LONGLONG v63; // rdx
  __int64 v64; // rax
  int v65; // ecx
  int v66; // ecx
  char v67; // di
  int v68; // eax
  __int64 v69; // r9
  __int64 v70; // rcx
  __int64 v71; // rdx
  LONGLONG v72; // rax
  char v73; // cl
  LONGLONG v74; // rdx
  int v75; // eax
  __int64 v76; // rdx
  int v77; // eax
  __int64 v78; // rcx
  ULONG i; // eax
  __int64 v80; // rcx
  __int16 *v81; // rbx
  __int64 v82; // rcx
  unsigned int v83; // r8d
  __int64 v84; // rdx
  char v85; // al
  unsigned int j; // eax
  __int64 v87; // rcx
  unsigned int v88; // eax
  _QWORD *v89; // rcx
  __int64 v90; // rcx
  _QWORD *v91; // rcx
  size_t v93; // [rsp+B0h] [rbp-270h]
  char v94; // [rsp+D8h] [rbp-248h]
  char v95; // [rsp+D8h] [rbp-248h]
  char v96; // [rsp+D9h] [rbp-247h]
  char v97; // [rsp+D9h] [rbp-247h]
  char v98; // [rsp+D9h] [rbp-247h]
  char v99; // [rsp+DCh] [rbp-244h]
  char v100; // [rsp+DDh] [rbp-243h]
  char v101; // [rsp+E0h] [rbp-240h]
  char v102; // [rsp+E0h] [rbp-240h]
  __int16 v103; // [rsp+E0h] [rbp-240h]
  signed int v104; // [rsp+E0h] [rbp-240h]
  char v105; // [rsp+E4h] [rbp-23Ch]
  int v106; // [rsp+E8h] [rbp-238h]
  int v107; // [rsp+ECh] [rbp-234h]
  int v108; // [rsp+ECh] [rbp-234h]
  bool v109[8]; // [rsp+F0h] [rbp-230h] BYREF
  __int64 v110; // [rsp+F8h] [rbp-228h]
  PVOID P; // [rsp+100h] [rbp-220h] BYREF
  ULONG Length; // [rsp+108h] [rbp-218h]
  __int16 v113; // [rsp+10Ch] [rbp-214h]
  PMDL Mdl; // [rsp+110h] [rbp-210h] BYREF
  __int64 v115; // [rsp+118h] [rbp-208h]
  __int16 *v116; // [rsp+120h] [rbp-200h]
  ULONG v117; // [rsp+128h] [rbp-1F8h]
  LONGLONG SectorCountFromLbn; // [rsp+130h] [rbp-1F0h] BYREF
  int v120; // [rsp+13Ch] [rbp-1E4h]
  unsigned int v121; // [rsp+140h] [rbp-1E0h]
  LONGLONG v122; // [rsp+148h] [rbp-1D8h] BYREF
  __int64 v123; // [rsp+150h] [rbp-1D0h] BYREF
  __int64 v124; // [rsp+158h] [rbp-1C8h]
  LONGLONG v125; // [rsp+160h] [rbp-1C0h]
  _QWORD v126[2]; // [rsp+168h] [rbp-1B8h] BYREF
  ULONG v127[2]; // [rsp+178h] [rbp-1A8h] BYREF
  __int64 v128; // [rsp+180h] [rbp-1A0h]
  __int64 v129; // [rsp+188h] [rbp-198h]
  LONGLONG Lbn; // [rsp+190h] [rbp-190h] BYREF
  LONGLONG v131; // [rsp+198h] [rbp-188h] BYREF
  LONGLONG v132; // [rsp+1A0h] [rbp-180h] BYREF
  __int64 v133; // [rsp+1A8h] [rbp-178h]
  __int64 v134[12]; // [rsp+1B8h] [rbp-168h] BYREF
  int v135; // [rsp+218h] [rbp-108h]
  __int64 v136; // [rsp+220h] [rbp-100h]
  __int64 v137; // [rsp+230h] [rbp-F0h]
  int v138[8]; // [rsp+238h] [rbp-E8h] BYREF
  struct _KEVENT v139[2]; // [rsp+258h] [rbp-C8h] BYREF
  _BYTE v140[136]; // [rsp+298h] [rbp-88h] BYREF

  v8 = 64;
  v9 = 0;
  v110 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v126[1] = v110;
  Mdl = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  memset(v140, 0, 0x50uLL);
  memset(v138, 0, sizeof(v138));
  v113 = 0;
  v105 = 0;
  v100 = 0;
  Scb = 0LL;
  v116 = 0LL;
  v96 = 0;
  v133 = 2LL;
  *(_DWORD *)(a1 + 16) |= 2u;
  memset(v134, 0, 0x58uLL);
  v99 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
      v8 = 66;
    }
    else
    {
      NtfsAcquirePagingResourceShared(a1, a3, *(_BYTE *)(a1 + 8) & 1);
      v8 = 68;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v14 = 1LL;
  v15 = v8 | 1;
  v94 = v15;
  v16 = a4;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
  {
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_12:
      PoolWithTag = P;
      v15 = v94;
      goto LABEL_267;
    }
    v17 = 808666LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v17);
    goto LABEL_12;
  }
  LOBYTE(k) = v15;
  v101 = v15;
  if ( (v15 & 4) != 0 )
  {
    v101 = v15;
    if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      v18 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v18 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v14 = 1LL;
      v15 = v15 & 0xF8 | 3;
      v94 = v15;
      LOBYTE(k) = v15;
      v101 = v15;
    }
  }
  v16 = a4;
  if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a4 + 8), 0x100u);
    ++*(_DWORD *)(a3 + 432);
    v9 = 0;
    PoolWithTag = P;
    v105 = 0;
    Scb = v116;
    v15 = v94;
  }
  v19 = k;
  if ( (k & 2) != 0 && (*(_DWORD *)(a3 + 184) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v15 = v101 & 0xF9 | 4;
    v94 = v15;
    v19 = v15;
  }
  v20 = *(_DWORD *)(a3 + 496);
  if ( (v20 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v17 = 808743LL;
    goto LABEL_11;
  }
  if ( (v20 & 0x4000000) != 0 )
  {
    v9 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v17 = 808753LL;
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
            (__int64)v134) )
    {
      v9 = 0;
      goto LABEL_267;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v134[0], v13);
    NtfsCleanupAttributeContext(v21, v134);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  v15 = v19 & 0xFE;
  NtfsCleanupAttributeContext(v22, v134);
  v99 = 0;
  v23 = v110;
  v24 = *(_DWORD *)(v110 + 348);
  if ( v24 < 0x100000 )
    v24 = 0x100000;
  Length = v24;
  v117 = v24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v24, 0x4446744Eu);
  P = PoolWithTag;
  if ( PoolWithTag )
  {
    v26 = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL);
    Mdl = v26;
    if ( v26 )
    {
      MmBuildMdlForNonPagedPool(v26);
      MmMdlPageContentsState(Mdl, 1LL);
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
      P = 0LL;
    }
  }
  v102 = v15;
  if ( !PoolWithTag )
  {
    v15 |= 0x20u;
    v102 = v15;
    v27 = (*(_DWORD *)(a3 + 496) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(v110 + 5192) + 144LL) : dword_1C00874D8;
    v117 = v27;
    Length = v27;
    v28 = *(_DWORD *)(v110 + 348);
    if ( v27 < v28 )
    {
      Length = *(_DWORD *)(v110 + 348);
      v117 = v28;
      v102 = v15;
    }
  }
  NtfsInitializeIoContext(a1, v140, 0LL, v25);
  if ( (v102 & 6) != 0 )
  {
    v29 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v29 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v29 + 104));
    v15 = v102 & 0xF9;
  }
  v30 = 0;
LABEL_50:
  if ( v30 )
    goto LABEL_240;
  v123 = 0LL;
  NtfsPurgeFileRecordCache(a1);
  if ( (v15 & 0x10) != 0 )
  {
    v97 = v96 & 0xFB;
    NtfsAcquireCheckpointSynchronization(a1, v23, 18);
    NtfsAcquireSharedVcb(a1, v23, 1);
    v31 = v15 & 0xE7 | 8;
    v32 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL);
    if ( (v32 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 808967LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 808967LL);
    }
    if ( (v32 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 808976LL);
      NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 808976LL);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 1048), 1u);
    *(_BYTE *)(v23 + 1265) = 1;
    v103 = *(_WORD *)(*(_QWORD *)(v23 + 1256) + 4LL);
    if ( v103 )
      KeClearEvent((PRKEVENT)(v23 + 5008));
    ExReleaseResourceLite((PERESOURCE)(v23 + 1048));
    if ( v103 )
      KeWaitForSingleObject((PVOID)(v23 + 5008), Executive, 0, 0, 0LL);
    NtfsCheckpointVolume((_DWORD *)a1, v23, 1, 0, 0, 0, *(_QWORD *)(a1 + 160));
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids,
        v23);
    }
    NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), (PLONGLONG *)&NtfsLargeMax, 1u);
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v139);
    v96 = v97 | 4;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids,
        v23);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 1048), 1u);
    *(_BYTE *)(v23 + 1265) = 0;
    ExReleaseResourceLite((PERESOURCE)(v23 + 1048));
    NtfsReleaseCheckpointSynchronization(a1, v23, 18);
    v109[0] = (v31 & 8) != 0;
    NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v139, v109);
    if ( v109[0] )
      ExReleaseResourceLite((PERESOURCE)(v23 + 2152));
    v15 = v31 & 0xF7;
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(a1 + 32) )
      NtfsReleaseSharedResources(a1);
    if ( (v96 & 2) != 0 )
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      v15 |= 2u;
    }
    else
    {
      NtfsAcquirePagingResourceShared(a1, a3, 1u);
      v15 |= 4u;
    }
    v33 = *(_DWORD *)(a3 + 496);
    if ( (v33 & 0x10000) != 0 )
      break;
    if ( (v33 & 0x4000000) != 0 )
    {
      v9 = -1073741431;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_84;
      v34 = 809103LL;
      goto LABEL_83;
    }
    if ( (v33 & 0x40) != 0 )
    {
      v9 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_84;
      v34 = 809113LL;
      goto LABEL_83;
    }
    if ( (v33 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
    {
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_84;
      v34 = 809126LL;
LABEL_83:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v34);
      goto LABEL_84;
    }
    v104 = Length;
    v35 = *(_QWORD *)(a3 + 592);
    v36 = *(_QWORD *)(a3 + 40);
    if ( v35 + (int)Length >= v36 )
    {
      v37 = v36 - v35;
      if ( v37 > (int)Length )
        v37 = Length;
      v104 = v37;
    }
    if ( (v15 & 4) != 0 )
    {
      NtfsLockFsRtlHeader(a1, a3);
      v38 = v96 | 1;
      if ( *(_QWORD *)(a3 + 592) + v104 < *(__int64 *)(a3 + 40) )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          v104 = Length;
          memset(v134, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v40 = v15 | 1;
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
                  (__int64)v134) )
          {
            v41 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v41 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v41 + 104));
            v40 &= ~4u;
            v38 = v96 | 0xB;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v15 = v40 & 0xFE;
          NtfsCleanupAttributeContext(v42, v134);
          v99 = 0;
        }
      }
      else
      {
        v39 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v39 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v39 + 104));
        v15 &= ~4u;
        v38 = v96 | 3;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v96 = v38 & 0xFE;
      if ( (v38 & 2) != 0 )
        continue;
    }
    v106 = -*(_DWORD *)(*(_QWORD *)(a3 + 176) + 348LL) & (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 348LL) + v104 - 1);
    v43 = v96 & 0xFD;
    v98 = v96 & 0xFD;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v44 = v15 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
      v116 = Scb;
      *((_DWORD *)Scb + 46) |= 0x2000000u;
      *((_DWORD *)Scb + 124) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v134, 0, 0x58uLL);
      v45 = NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)Scb + 21),
              (_DWORD *)(*((_QWORD *)Scb + 21) + 8LL),
              *((_DWORD *)Scb + 60),
              (PCUNICODE_STRING)(Scb + 124),
              0LL,
              0,
              0LL,
              0,
              (__int64)v134);
      v47 = *((_DWORD *)Scb + 124);
      if ( v45 )
      {
        *((_DWORD *)Scb + 124) = v47 | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v134[0], v46);
        NtfsSnapshotScb(a1, (__int64)Scb);
        *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
        NtfsDeleteAllocation(a1, 0LL, (__int64)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      }
      else
      {
        *((_DWORD *)Scb + 124) = v47 & 0xFFFFFF7F;
        NtfsCreateAttribute((_DWORD *)a1, 0LL, *((_QWORD *)Scb + 21), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *((_DWORD *)Scb + 124) &= ~0x40u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(v48, v134);
      v99 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v15 = v44 & 0xFE;
    }
    if ( (v43 & 8) != 0 && *(_QWORD *)(a3 + 592) + v106 < *(__int64 *)(a3 + 40) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v15 = v15 & 0xF9 | 4;
    }
    v96 = v98 & 0xF7;
    v49 = *(_QWORD *)(a3 + 592);
    v50 = *(_QWORD *)(a3 + 40);
    v115 = v50;
    if ( v49 >= v50 )
    {
      v128 = v50;
      v105 = 1;
      v100 = 1;
      v51 = v110;
LABEL_192:
      if ( *(_QWORD *)(a1 + 32) )
        NtfsReleaseSharedResources(a1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v15 |= 1u;
      v95 = v15;
      v75 = _guard_dispatch_icall_fptr();
      v9 = v75;
      v108 = v75;
      if ( v75 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v75, 809820LL);
        NtfsRaiseStatusInternal(a1, v108, 0, 0, 809820LL);
      }
      NtfsCommitDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsUpdateScbSnapshots(a1, v76);
      if ( v105 )
      {
        v77 = a5;
        if ( (a5 & 0x4000000) != 0 )
        {
          NtfsDeleteEncryptionContext(a3);
          _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0x7FFFFFFFu);
          *(_QWORD *)(a3 + 592) = -1LL;
          v9 = v108;
          PoolWithTag = P;
          v105 = v100;
          Scb = v116;
          Length = v117;
          v77 = a5;
        }
        else
        {
          *(_QWORD *)(a3 + 592) = 0LL;
        }
        *(_DWORD *)(a3 + 184) &= ~v77;
      }
      else
      {
        *(_QWORD *)(a3 + 592) = v115;
      }
      *(_DWORD *)(a1 + 12) &= ~0x40000u;
      if ( (v96 & 1) != 0 )
      {
        NtfsUnlockFsRtlHeader(a1, a3);
        v96 &= ~1u;
      }
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( PoolWithTag && (v15 & 0x20) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v51, (__int64)Mdl, PoolWithTag);
        *(_QWORD *)(a2 + 8) = 0LL;
        PoolWithTag = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( v15 < 0 )
      {
        NtfsReleaseRangeInternal(v138);
        v15 &= ~0x80u;
        v95 = v15;
      }
      if ( Scb )
      {
        NtfsDeleteInternalAttributeStream(a1, (__int64)Scb, 1, 0);
        Scb = 0LL;
        v116 = 0LL;
      }
      if ( (v15 & 6) != 0 )
      {
        v78 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v78 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v78 + 104));
        v15 &= 0xF9u;
        v95 = v15;
      }
      if ( (v15 & 1) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
        v15 &= ~1u;
        v95 = v15;
      }
      if ( (v15 & 8) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v51 + 2152));
        v15 &= ~8u;
        v95 = v15;
      }
      if ( (a5 & 0x2000000) != 0 )
      {
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
        v30 = v105;
        if ( v105 )
        {
          if ( *(_QWORD *)(a1 + 32) )
            NtfsReleaseSharedResources(a1);
          memset(v134, 0, 0x58uLL);
          NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
          for ( i = 0; ; ++i )
          {
            v127[1] = i;
            if ( i >= 2 )
              break;
            v80 = *(_QWORD *)(a1 + 8LL * i + 40);
            if ( !v80 || v80 == *(_QWORD *)(a3 + 168) )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 168);
              break;
            }
          }
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v81 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          v116 = v81;
          *((_DWORD *)v81 + 46) |= 0x2000000u;
          *((_DWORD *)v81 + 124) |= 0x800000u;
          *((_DWORD *)v81 + 124) |= 0x80u;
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
                 (__int64)v134) )
          {
            do
            {
              NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 7, (__int64)v134);
              v83 = *((_DWORD *)v81 + 60);
              v84 = *((_QWORD *)v81 + 21);
              if ( v134[5] )
              {
                LODWORD(v93) = 0;
                v85 = NtfsLookupExternalAttribute(
                        a1,
                        v84,
                        v83,
                        (const UNICODE_STRING *)(v81 + 124),
                        0LL,
                        0,
                        0LL,
                        v93,
                        (__int64)v134);
              }
              else
              {
                v85 = NtfsLookupInFileRecord(
                        a1,
                        v84,
                        0LL,
                        v83,
                        (PCUNICODE_STRING)(v81 + 124),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v134);
              }
            }
            while ( v85 );
          }
          NtfsCleanupAttributeContext(v82, v134);
          v99 = 0;
          NtfsCheckpointCurrentTransaction(a1);
          *((_DWORD *)v81 + 124) |= 0x40u;
          NtfsTeardownStructures(a1, (__int64)v81, 0LL, 0, 0LL);
          *(_DWORD *)(a1 + 4) |= 0x40400u;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
          v9 = v108;
          PoolWithTag = P;
          v105 = v100;
          Scb = v116;
          v15 = v95;
          Length = v117;
          goto LABEL_236;
        }
      }
      else
      {
LABEL_236:
        v30 = v105;
        if ( v105 )
        {
          LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
          v30 = v105;
        }
      }
      v23 = v110;
      goto LABEL_50;
    }
    if ( (v15 & 4) != 0 )
    {
      NtfsAcquireRange(a1, a3, v49, v106, 0, (__int64)v138);
      v15 |= 0x80u;
    }
    v52 = *(_DWORD *)(a3 + 184);
    if ( (v52 & a5) == 0 )
      *(_DWORD *)(a3 + 184) = a5 | v52;
    *(_DWORD *)(a1 + 12) |= 0x40000u;
    v53 = *(_QWORD *)(a3 + 592);
    v115 = v53;
    v128 = v53;
    while ( 1 )
    {
      v54 = v105;
      v51 = v110;
      while ( 1 )
      {
        if ( v54 || v106 <= 0 )
          goto LABEL_192;
        if ( NtfsLookupAllocation(a1, a3, (v53 + *(unsigned int *)(v51 + 472)) >> *(_BYTE *)(v51 + 480), &v122, &v132)
          && v122 != -1 )
        {
          break;
        }
        v73 = *(_BYTE *)(v51 + 480);
        v74 = v132 << v73;
        if ( v106 < (unsigned __int64)(v132 << v73) )
          LODWORD(v74) = v106;
        v126[0] = (__int64)(*(unsigned int *)(v51 + 472) + (unsigned __int64)(unsigned int)v74) >> v73;
        v53 = (v126[0] << v73) + v115;
        v115 = v53;
        v128 = v53;
        v106 -= v126[0] << v73;
LABEL_189:
        v54 = v105;
        if ( v53 >= *(_QWORD *)(a3 + 40) )
          v54 = 1;
        v105 = v54;
        v100 = v54;
      }
      v55 = v132 << *(_BYTE *)(v51 + 480);
      if ( v106 < v55 )
        LODWORD(v55) = v106;
      v126[0] = (__int64)(*(unsigned int *)(v110 + 472) + (unsigned __int64)(unsigned int)v55) >> *(_BYTE *)(v51 + 480);
      v56 = v126[0];
      NtfsPurgeFileRecordCache(a1);
      if ( (unsigned __int8)NtfsAllocateClusters(
                              a1,
                              *(_QWORD *)(a3 + 176),
                              a3,
                              (v115 + *(unsigned int *)(v110 + 472)) >> *(_BYTE *)(v110 + 480),
                              1,
                              v56,
                              0LL,
                              0,
                              (v15 & 0x40) != 0,
                              1,
                              (__int64)v126) )
        break;
      if ( v113 )
        goto LABEL_239;
      v113 = 1;
      v58 = v15 | 0x10;
      if ( v58 < 0 )
      {
        NtfsReleaseRangeInternal(v138);
        v58 &= ~0x80u;
      }
      v59 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v59 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v59 + 104));
      v15 = v58 & 0xF9;
      v53 = v115;
    }
    v113 = 0;
    if ( (v15 & 0x20) != 0 )
    {
      v127[0] = v126[0] << *(_BYTE *)(v110 + 480);
      NtfsCreateMdlAndBuffer(a1, v57, 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0), (POOL_TYPE)516, v127, &Mdl, &P);
      PoolWithTag = P;
    }
    v60 = *(_BYTE *)(v110 + 480);
    v61 = (v115 + *(unsigned int *)(v110 + 472)) >> v60;
    v136 = v61;
    v62 = v61 + v126[0] - 1LL;
    v137 = v62;
    while ( 2 )
    {
      if ( v61 > v62 || v61 < 0 )
      {
        v51 = v110;
        if ( (v15 & 0x20) != 0 )
        {
          NtfsDeleteMdlAndBuffer(v110, (__int64)Mdl, PoolWithTag);
          PoolWithTag = 0LL;
          P = 0LL;
          Mdl = 0LL;
        }
        LfsSetDefragLsn(*(_QWORD *)(v51 + 224));
        NtfsPurgeFileRecordCache(a1);
        v53 = v115;
        goto LABEL_189;
      }
      v129 = v61 << v60;
      if ( v62 - v61 == 0x7FFFFFFFFFFFFFFFLL )
        v125 = 0x7FFFFFFFFFFFFFFFLL;
      else
        v125 = v62 - v61 + 1;
      if ( FsRtlLookupBaseMcbEntry(
             (PBASE_MCB)(*(_QWORD *)(a1 + 152) + 40LL),
             v61,
             &Lbn,
             &SectorCountFromLbn,
             0LL,
             0LL,
             0LL) )
      {
        if ( Lbn != -1 )
        {
          v63 = SectorCountFromLbn;
          if ( SectorCountFromLbn > v125 )
            v63 = v125;
          SectorCountFromLbn = v63;
          v124 = (unsigned int)((_DWORD)v63 << *(_DWORD *)(v110 + 480));
          v135 = v124;
          v9 = 0;
          *(_QWORD *)(a2 + 8) = Mdl;
          if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
            IoClearFsTrackOffsetState(a2);
          NtfsSingleAsync(
            a1,
            *(_QWORD *)(v110 + 216),
            v110,
            a3,
            v61 << *(_BYTE *)(v110 + 480),
            v122 << *(_BYTE *)(v110 + 480),
            v124,
            a2,
            3,
            0,
            (*(_DWORD *)(a3 + 184) & 0x4000000) != 0 ? 8 : 4);
          NtfsWaitOnIo(a1);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          *(_QWORD *)(a2 + 56) = 0LL;
          v64 = *(_QWORD *)(a3 + 488);
          if ( v64 )
          {
            v65 = *(_DWORD *)(a3 + 184);
            if ( v65 >= 0 && (v65 & 0x4000000) != 0 && qword_1C0087290 )
            {
              _guard_dispatch_icall_fptr();
              v64 = *(_QWORD *)(a3 + 488);
            }
          }
          if ( v64 )
          {
            v66 = *(_DWORD *)(a3 + 184);
            if ( v66 >= 0 && (v66 & 0x2000000) != 0 && qword_1C0087298 )
              _guard_dispatch_icall_fptr();
          }
          if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
            IoClearFsTrackOffsetState(a2);
          NtfsSingleAsync(
            a1,
            *(_QWORD *)(v110 + 216),
            v110,
            a3,
            v61 << *(_BYTE *)(v110 + 480),
            Lbn << *(_BYTE *)(v110 + 480),
            v124,
            a2,
            4,
            0,
            (*(_DWORD *)(a3 + 184) & 0x2000000) != 0 ? 8 : 4);
          NtfsWaitOnIo(a1);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          *(_QWORD *)(a2 + 56) = 0LL;
          *(_QWORD *)(a2 + 8) = 0LL;
          if ( (a5 & 0x2000000) != 0 )
          {
            v131 = SectorCountFromLbn;
            if ( *(_QWORD *)(a1 + 32) )
              NtfsReleaseSharedResources(a1);
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
            v67 = v15 | 1;
            Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
            v116 = Scb;
            *((_DWORD *)Scb + 46) |= 0x2000000u;
            NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
            NtfsAddNtfsMcbEntry((_QWORD *)Scb + 48, v123, v122, SectorCountFromLbn, 0, 1);
            NtfsRemoveNtfsMcbEntry((_QWORD *)(a3 + 384), v61, SectorCountFromLbn);
            v68 = _guard_dispatch_icall_fptr();
            v9 = v68;
            v107 = v68;
            if ( v68 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v68, 809680LL);
              NtfsRaiseStatusInternal(a1, v107, 0, 0, 809680LL);
            }
            memset(v134, 0, 0x58uLL);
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
                    (__int64)v134)
              && (*((_DWORD *)Scb + 124) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                809690,
                v69,
                (int *)(*((_QWORD *)Scb + 21) + 8LL),
                *((_QWORD *)Scb + 21),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C5ADALL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 809690LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 21) + 8, *((_QWORD *)Scb + 21), 809690LL);
            }
            NtfsSnapshotScb(a1, (__int64)Scb);
            *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
            NtfsAddAttributeAllocation(a1, (__int64)Scb, (__int64)v134, &v123, &v131, 1);
            NtfsCleanupAttributeContext(v70, v134);
            v99 = 0;
            NtfsCommitDelayedAllocation(a1, (char *)v61, v61 + v131 - 1);
            *(_QWORD *)(a3 + 592) = v115 + (SectorCountFromLbn << *(_BYTE *)(v110 + 480));
            NtfsUpdateScbSnapshots(a1, v71);
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
            v15 = v67 & 0xFE;
            v123 += SectorCountFromLbn;
          }
          goto LABEL_182;
        }
        v72 = v125;
        if ( SectorCountFromLbn > v125 )
LABEL_181:
          SectorCountFromLbn = v72;
LABEL_182:
        v122 += SectorCountFromLbn;
        v60 = *(_BYTE *)(v110 + 480);
        v115 += SectorCountFromLbn << v60;
        v128 = v115;
        v106 -= SectorCountFromLbn << v60;
        v61 += SectorCountFromLbn;
        v136 = v61;
        v62 = v137;
        continue;
      }
      break;
    }
    v72 = v125;
    goto LABEL_181;
  }
  v9 = -1073741202;
  if ( NtfsStatusDebugFlags )
  {
    v34 = 809093LL;
    goto LABEL_83;
  }
LABEL_84:
  PoolWithTag = P;
LABEL_239:
  v23 = v110;
LABEL_240:
  *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( PoolWithTag && (v15 & 0x20) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v23, (__int64)Mdl, PoolWithTag);
    *(_QWORD *)(a2 + 8) = 0LL;
    PoolWithTag = 0LL;
    P = 0LL;
    Mdl = 0LL;
  }
  if ( (v96 & 1) != 0 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v15 < 0 )
  {
    NtfsReleaseRangeInternal(v138);
    v15 &= ~0x80u;
  }
  if ( (v15 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      for ( j = 0; ; ++j )
      {
        v121 = j;
        if ( j >= 2 )
          break;
        v16 = j;
        k = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !k || k == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
    }
    else
    {
      v87 = *(_QWORD *)(a3 + 168);
      if ( *(_WORD *)v87 != 1794 )
        v87 = *(_QWORD *)(v87 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v87 + 104));
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v120 = k;
        if ( (unsigned int)k >= 2 )
          break;
        v16 = (unsigned int)k;
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) == *(_QWORD *)(a3 + 168) )
          *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) = 0LL;
      }
    }
    v15 &= 0x79u;
  }
  if ( (v15 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v15 &= ~1u;
  }
  if ( (v15 & 8) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v23 + 2152));
    v15 &= ~8u;
  }
LABEL_267:
  *(_DWORD *)(a1 + 16) &= ~2u;
  if ( v99 )
    NtfsCleanupAttributeContext(k, v134);
  NtfsFreeIoContext(a1, v16, v14, v13);
  if ( PoolWithTag )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( (v15 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v88 = 0;
      v89 = (_QWORD *)(a1 + 40);
      while ( *v89 && *v89 != *(_QWORD *)(a3 + 168) )
      {
        ++v88;
        ++v89;
        if ( v88 >= 2 )
          goto LABEL_285;
      }
      *(_QWORD *)(a1 + 8LL * v88 + 40) = *(_QWORD *)(a3 + 168);
    }
    else
    {
      v90 = *(_QWORD *)(a3 + 168);
      if ( *(_WORD *)v90 != 1794 )
        v90 = *(_QWORD *)(v90 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v90 + 104));
      v91 = (_QWORD *)(a1 + 40);
      do
      {
        if ( *v91 == *(_QWORD *)(a3 + 168) )
          *v91 = 0LL;
        ++v91;
        --v133;
      }
      while ( v133 );
    }
  }
LABEL_285:
  if ( (v15 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  if ( (v15 & 8) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v110 + 2152));
  return v9;
}
