/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1C01CF5F0
 * Callers:
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0001CB4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0001E40 (NtfsAcquireRange.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0002358 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002394 (NtfsLockFsRtlHeader.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0004E40 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00053D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsInitializeIoContext @ 0x1C00099A0 (NtfsInitializeIoContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000BE80 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeIoContext @ 0x1C0013FF4 (NtfsFreeIoContext.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0014BFC (NtfsDeleteEncryptionContext.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00152DC (NtfsReleaseDelayedAllocation.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001BE58 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWaitOnIo @ 0x1C002DD78 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C002DDCC (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     LfsSetDefragLsn @ 0x1C005A878 (LfsSetDefragLsn.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00B4134 (NtfsCommitDelayedAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAllocateClusters @ 0x1C010E918 (NtfsAllocateClusters.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0128E0C (NtfsUpdateScbSnapshots.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01467DC (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01CC1E4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01CC620 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  char v8; // bl
  unsigned int v9; // r14d
  __int64 v10; // r13
  __int16 *Scb; // r12
  char v12; // bl
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  int v16; // r9d
  ULONG v17; // r15d
  PVOID PoolWithTag; // rax
  struct _MDL *v19; // rax
  char v20; // r15
  ULONG v21; // ecx
  ULONG v22; // eax
  char v23; // bl
  int v24; // ecx
  __int16 v25; // r15
  char v26; // bl
  int v27; // eax
  __int64 v28; // r8
  int v29; // r15d
  __int64 v30; // r8
  __int64 v31; // rdx
  char v32; // r14
  char v33; // bl
  char v34; // r14
  char v35; // bl
  char v36; // al
  int v37; // r9d
  _DWORD *v38; // rdx
  int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // r14
  __int64 v42; // r9
  __int64 v43; // rcx
  bool v44; // cf
  int v45; // eax
  int v46; // eax
  char j; // al
  unsigned __int64 v48; // rdx
  char v49; // bl
  char v50; // dl
  __int64 v51; // r14
  __int64 v52; // r8
  LONGLONG v53; // rax
  __int64 v54; // rax
  int v55; // ecx
  int v56; // ecx
  char v57; // bl
  LONGLONG v58; // rcx
  unsigned __int64 v59; // rdx
  LONGLONG v60; // r8
  int v61; // eax
  ULONG i; // eax
  __int64 v63; // rcx
  __int16 *v64; // rbx
  unsigned int v65; // r8d
  __int64 v66; // rdx
  char v67; // al
  unsigned int m; // eax
  __int64 v69; // rcx
  unsigned int n; // ecx
  unsigned int v71; // eax
  _QWORD *v72; // rcx
  _QWORD *v73; // rcx
  size_t Size; // [rsp+B0h] [rbp-260h]
  char v76; // [rsp+D8h] [rbp-238h]
  char v77; // [rsp+D8h] [rbp-238h]
  char v78; // [rsp+D8h] [rbp-238h]
  char v79; // [rsp+D9h] [rbp-237h]
  char v80; // [rsp+D9h] [rbp-237h]
  char v81; // [rsp+D9h] [rbp-237h]
  char v82; // [rsp+DCh] [rbp-234h]
  char v83; // [rsp+DEh] [rbp-232h]
  int v84; // [rsp+E0h] [rbp-230h]
  int v85; // [rsp+E0h] [rbp-230h]
  char v86; // [rsp+E4h] [rbp-22Ch]
  bool v87[4]; // [rsp+ECh] [rbp-224h] BYREF
  PVOID P; // [rsp+F0h] [rbp-220h] BYREF
  PMDL Mdl; // [rsp+F8h] [rbp-218h] BYREF
  __int16 v90; // [rsp+100h] [rbp-210h]
  __int16 *v91; // [rsp+108h] [rbp-208h]
  signed int v92; // [rsp+110h] [rbp-200h]
  LONGLONG SectorCountFromLbn; // [rsp+118h] [rbp-1F8h] BYREF
  ULONG v94; // [rsp+120h] [rbp-1F0h]
  __int64 v95; // [rsp+128h] [rbp-1E8h]
  LONGLONG v96; // [rsp+130h] [rbp-1E0h]
  unsigned int v97; // [rsp+138h] [rbp-1D8h]
  unsigned int v98; // [rsp+13Ch] [rbp-1D4h]
  int v99; // [rsp+140h] [rbp-1D0h]
  LONGLONG v100; // [rsp+148h] [rbp-1C8h] BYREF
  LONGLONG v101; // [rsp+150h] [rbp-1C0h] BYREF
  __int64 v102[2]; // [rsp+158h] [rbp-1B8h] BYREF
  ULONG v103[2]; // [rsp+168h] [rbp-1A8h] BYREF
  __int64 v104; // [rsp+170h] [rbp-1A0h]
  __int64 v105; // [rsp+178h] [rbp-198h] BYREF
  LONGLONG Lbn; // [rsp+180h] [rbp-190h] BYREF
  char *v107; // [rsp+188h] [rbp-188h] BYREF
  LONGLONG v108; // [rsp+190h] [rbp-180h] BYREF
  __int64 v109; // [rsp+198h] [rbp-178h]
  __int64 v110[12]; // [rsp+1A8h] [rbp-168h] BYREF
  __int64 v111; // [rsp+208h] [rbp-108h]
  __int64 k; // [rsp+210h] [rbp-100h]
  int v113[8]; // [rsp+220h] [rbp-F0h] BYREF
  struct _KEVENT v114[2]; // [rsp+240h] [rbp-D0h] BYREF
  _SLIST_ENTRY v115[9]; // [rsp+278h] [rbp-98h] BYREF

  v8 = 64;
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v102[1] = v10;
  Mdl = 0LL;
  P = 0LL;
  memset(v115, 0, 0x58uLL);
  memset(v113, 0, sizeof(v113));
  v90 = 0;
  v86 = 0;
  v83 = 0;
  Scb = 0LL;
  v91 = 0LL;
  v79 = 0;
  *(_DWORD *)(a1 + 12) |= 0x80000000;
  memset(v110, 0, 0x58uLL);
  v82 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
      v8 = 66;
    }
    else
    {
      NtfsAcquirePagingShared(a1, a3, *(_BYTE *)(a1 + 8) & 1, 0LL);
      v8 = 68;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v12 = v8 | 1;
  v76 = v12;
  v13 = *(_DWORD *)(a3 + 496);
  v109 = 2LL;
  if ( (v13 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
  {
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_12:
      v12 = v76;
      goto LABEL_240;
    }
    v14 = 808774LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v14);
    goto LABEL_12;
  }
  if ( (v12 & 4) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    NtfsReleasePagingResourcePriv(a1, a3);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v12 = v12 & 0xF8 | 3;
    v76 = v12;
  }
  if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a4 + 8), 0x100u);
    ++*(_DWORD *)(a3 + 432);
    v9 = 0;
    v86 = 0;
    Scb = v91;
    v12 = v76;
  }
  if ( (v12 & 2) != 0 && (*(_DWORD *)(a3 + 184) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v12 = v12 & 0xF9 | 4;
    v76 = v12;
  }
  v15 = *(_DWORD *)(a3 + 496);
  if ( (v15 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v14 = 808851LL;
    goto LABEL_11;
  }
  if ( (v15 & 0x4000000) != 0 )
  {
    v9 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v14 = 808861LL;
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
            (__int64)v110) )
    {
      v9 = 0;
      goto LABEL_240;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v110[0], v16);
    NtfsCleanupAttributeContext(a1, v110);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  v12 &= ~1u;
  NtfsCleanupAttributeContext(a1, v110);
  v82 = 0;
  v17 = *(_DWORD *)(v10 + 348);
  if ( v17 < 0x200000 )
    v17 = 0x200000;
  v92 = v17;
  v94 = v17;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x4446744Eu);
  P = PoolWithTag;
  if ( PoolWithTag )
  {
    v19 = IoAllocateMdl(PoolWithTag, v17, 0, 0, 0LL);
    Mdl = v19;
    if ( v19 )
    {
      MmBuildMdlForNonPagedPool(v19);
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
  v20 = v12;
  if ( !PoolWithTag )
  {
    v12 |= 0x20u;
    v20 = v12;
    v21 = (*(_DWORD *)(a3 + 496) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(v10 + 5472) + 144LL) : dword_1C0090620;
    v94 = v21;
    v92 = v21;
    v22 = *(_DWORD *)(v10 + 348);
    if ( v21 < v22 )
    {
      v92 = *(_DWORD *)(v10 + 348);
      v94 = v22;
    }
  }
  NtfsInitializeIoContext(a1, v115, 0);
  if ( (v20 & 6) != 0 )
  {
    NtfsReleasePagingResourcePriv(a1, a3);
    v12 = v20 & 0xF9;
  }
  while ( 1 )
  {
    if ( v86 )
      goto LABEL_215;
    v102[0] = 0LL;
    NtfsPurgeFileRecordCache(a1);
    if ( (v12 & 0x10) != 0 )
    {
      v80 = v79 & 0xFB;
      NtfsAcquireCheckpointSynchronization(a1, v10, 18);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v23 = v12 & 0xE7 | 8;
      v24 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL);
      if ( (v24 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 809075LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 809075LL);
      }
      if ( (v24 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 809084LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 809084LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1048), 1u);
      *(_BYTE *)(v10 + 1265) = 1;
      v25 = *(_WORD *)(*(_QWORD *)(v10 + 1256) + 4LL);
      if ( v25 )
        KeClearEvent((PRKEVENT)(v10 + 5288));
      ExReleaseResourceLite((PERESOURCE)(v10 + 1048));
      if ( v25 )
        KeWaitForSingleObject((PVOID)(v10 + 5288), Executive, 0, 0, 0LL);
      NtfsCheckpointVolume((unsigned int *)a1, v10, 1, 0, 0, 0, *(_QWORD *)(a1 + 160));
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x21u,
          (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids,
          v10);
      }
      NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), (PLONGLONG *)&NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v114);
      v79 = v80 | 4;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x22u,
          (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids,
          v10);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1048), 1u);
      *(_BYTE *)(v10 + 1265) = 0;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1048));
      NtfsReleaseCheckpointSynchronization(a1, v10, 18);
      v87[0] = (v23 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v114, v87);
      if ( v87[0] )
        ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
      v12 = v23 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v26 = v12 | 8;
      if ( (v79 & 2) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v12 = v26 | 2;
      }
      else
      {
        NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
        v12 = v26 | 4;
      }
      v77 = v12;
      v27 = *(_DWORD *)(a3 + 496);
      if ( (v27 & 0x10000) != 0 )
      {
        v9 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v28 = 809203LL;
          goto LABEL_72;
        }
        goto LABEL_73;
      }
      if ( (v27 & 0x4000000) != 0 )
      {
        v9 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          v28 = 809213LL;
          goto LABEL_72;
        }
        goto LABEL_73;
      }
      if ( (v27 & 0x40) != 0 )
      {
        v9 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v28 = 809223LL;
          goto LABEL_72;
        }
        goto LABEL_73;
      }
      if ( (v27 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        v9 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v28 = 809236LL;
          goto LABEL_72;
        }
        goto LABEL_73;
      }
      v29 = v92;
      v30 = *(_QWORD *)(a3 + 592);
      v31 = *(_QWORD *)(a3 + 40);
      if ( v30 + v92 >= v31 )
      {
        v29 = -*(_DWORD *)(*(_QWORD *)(a3 + 176) + 348LL) & (v31 - v30 + *(_DWORD *)(*(_QWORD *)(a3 + 176) + 348LL) - 1);
        if ( v29 > v92 )
          v29 = v92;
      }
      if ( (v12 & 4) == 0 )
        break;
      NtfsLockFsRtlHeader(a1, a3);
      v32 = v79 | 1;
      if ( *(_QWORD *)(a3 + 592) + v29 < *(__int64 *)(a3 + 40) )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v110, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v33 = v12 | 1;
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
                  (__int64)v110) )
          {
            NtfsReleasePagingResourcePriv(a1, a3);
            v33 &= ~4u;
            v32 = v79 | 0xB;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v12 = v33 & 0xFE;
          v77 = v12;
          NtfsCleanupAttributeContext(a1, v110);
          v82 = 0;
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(a1, a3);
        v12 &= ~4u;
        v77 = v12;
        v32 = v79 | 3;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v79 = v32 & 0xFE;
      if ( (v32 & 2) == 0 )
        break;
      if ( (v12 & 8) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
        v12 &= ~8u;
      }
    }
    v34 = v79 & 0xFD;
    v81 = v79 & 0xFD;
    v99 = a5 & 0x2000000;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v35 = v12 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
      v91 = Scb;
      *((_DWORD *)Scb + 46) |= 0x2000000u;
      *((_DWORD *)Scb + 124) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v110, 0, 0x58uLL);
      v36 = NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)Scb + 21),
              (_DWORD *)(*((_QWORD *)Scb + 21) + 8LL),
              *((_DWORD *)Scb + 60),
              (PCUNICODE_STRING)(Scb + 124),
              0LL,
              0,
              0LL,
              0,
              (__int64)v110);
      v38 = Scb + 248;
      v39 = *((_DWORD *)Scb + 124);
      if ( v36 )
      {
        *v38 = v39 | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v110[0], v37);
        NtfsSnapshotScb(a1, (__int64)Scb);
        *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
        NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      }
      else
      {
        *v38 = v39 & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)Scb + 21), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *((_DWORD *)Scb + 124) &= ~0x40u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsCleanupAttributeContext(a1, v110);
      v82 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v12 = v35 & 0xFE;
      v77 = v12;
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    if ( (v34 & 8) != 0 && *(_QWORD *)(a3 + 592) + v29 < *(__int64 *)(a3 + 40) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v12 = v12 & 0xF9 | 4;
      v77 = v12;
    }
    v79 = v81 & 0xF7;
    v40 = *(_QWORD *)(a3 + 592);
    v41 = *(_QWORD *)(a3 + 40);
    v95 = v41;
    if ( v40 < v41 )
      break;
    v104 = v41;
    v86 = 1;
    v83 = 1;
LABEL_109:
    NtfsReleaseQuotaControlIfOwned(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v12 |= 1u;
    v78 = v12;
    v43 = v41;
    if ( v86 )
      v43 = -1LL;
    v44 = v99 != 0;
    v99 = -v99;
    LOBYTE(v42) = v44 ? v86 : 0;
    v45 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1C0090440)(
            a1,
            *(_QWORD *)(a3 + 168),
            a3 + 248,
            v42,
            v43);
    v9 = v45;
    v84 = v45;
    if ( v45 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v45, 809934LL);
      NtfsRaiseStatusInternal(a1, v84, 0, 0, 809934LL);
    }
    NtfsCommitDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsUpdateScbSnapshots(a1);
    if ( v86 )
    {
      v61 = a5;
      if ( (a5 & 0x4000000) != 0 )
      {
        NtfsDeleteEncryptionContext(a3);
        *(_QWORD *)(a3 + 592) = -1LL;
        v61 = a5;
      }
      else
      {
        *(_QWORD *)(a3 + 592) = 0LL;
      }
      *(_DWORD *)(a3 + 184) &= ~v61;
    }
    else
    {
      *(_QWORD *)(a3 + 592) = v95;
    }
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
    if ( (v79 & 1) != 0 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v79 &= ~1u;
    }
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( P && (v12 & 0x20) != 0 )
    {
      NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
      *(_QWORD *)(a2 + 8) = 0LL;
      P = 0LL;
      Mdl = 0LL;
    }
    if ( v12 < 0 )
    {
      NtfsReleaseRangeInternal(v113);
      v12 &= ~0x80u;
      v78 = v12;
    }
    if ( Scb )
    {
      NtfsDeleteInternalAttributeStream(a1, (__int64)Scb, 1, 0);
      Scb = 0LL;
      v91 = 0LL;
    }
    if ( (v12 & 6) != 0 )
    {
      NtfsReleasePagingResourcePriv(a1, a3);
      v12 &= 0xF9u;
      v78 = v12;
    }
    if ( (v12 & 1) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v12 &= ~1u;
      v78 = v12;
    }
    if ( (a5 & 0x2000000) != 0 )
    {
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
      if ( !v86 )
        goto LABEL_212;
      NtfsReleaseQuotaControlIfOwned(a1);
      memset(v110, 0, 0x58uLL);
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      for ( i = 0; ; ++i )
      {
        v103[1] = i;
        if ( i >= 2 )
          break;
        v63 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v63 || v63 == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v64 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
      v91 = v64;
      *((_DWORD *)v64 + 46) |= 0x2000000u;
      *((_DWORD *)v64 + 124) |= 0x800000u;
      *((_DWORD *)v64 + 124) |= 0x80u;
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
             (__int64)v110) )
      {
        do
        {
          NtfsDeleteAttributeRecord((_QWORD *)a1, *(_QWORD *)(a3 + 168), 7, (int **)v110);
          v65 = *((_DWORD *)v64 + 60);
          v66 = *((_QWORD *)v64 + 21);
          if ( v110[5] )
          {
            LODWORD(Size) = 0;
            v67 = NtfsLookupExternalAttribute(
                    a1,
                    v66,
                    v65,
                    (const UNICODE_STRING *)(v64 + 124),
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v110);
          }
          else
          {
            v67 = NtfsLookupInFileRecord(
                    a1,
                    v66,
                    0LL,
                    v65,
                    (PCUNICODE_STRING)(v64 + 124),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v110);
          }
        }
        while ( v67 );
      }
      NtfsCleanupAttributeContext(a1, v110);
      v82 = 0;
      NtfsCheckpointCurrentTransaction(a1);
      *((_DWORD *)v64 + 124) |= 0x40u;
      NtfsTeardownStructures(a1, (__int64)v64, 0LL, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v9 = v84;
      v86 = v83;
      Scb = v91;
      v12 = v78;
      v92 = v94;
    }
    if ( v86 )
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
LABEL_212:
    if ( (v12 & 8) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
      v12 &= ~8u;
    }
  }
  if ( (v12 & 4) != 0 )
  {
    NtfsAcquireRange(a1, a3, v40, v29, 0, (__int64)v113);
    v12 |= 0x80u;
    v77 = v12;
  }
  v46 = *(_DWORD *)(a3 + 184);
  if ( (v46 & a5) == 0 )
    *(_DWORD *)(a3 + 184) = a5 | v46;
  *(_DWORD *)(a1 + 12) |= 0x40000u;
  v41 = *(_QWORD *)(a3 + 592);
  v95 = v41;
  v104 = v41;
  while ( 1 )
  {
    for ( j = v86; ; v83 = j )
    {
      if ( j || v29 <= 0 )
        goto LABEL_109;
      if ( NtfsLookupAllocation(a1, a3, (v41 + *(unsigned int *)(v10 + 472)) >> *(_BYTE *)(v10 + 480), &v100, &v108)
        && v100 != -1 )
      {
        break;
      }
      v59 = v108 << *(_BYTE *)(v10 + 480);
      if ( v29 < v59 )
        LODWORD(v59) = v29;
      v101 = (__int64)(*(unsigned int *)(v10 + 472) + (unsigned __int64)(unsigned int)v59) >> *(_BYTE *)(v10 + 480);
      v60 = v101 << *(_BYTE *)(v10 + 480);
      v41 += v60;
      v95 = v41;
      v104 = v41;
      v29 -= v60;
LABEL_174:
      j = v86;
      if ( v41 >= *(_QWORD *)(a3 + 40) )
        j = 1;
      v86 = j;
    }
    v48 = v108 << *(_BYTE *)(v10 + 480);
    if ( v29 < v48 )
      v48 = (unsigned int)v29;
    v101 = (__int64)(*(unsigned int *)(v10 + 472) + v48) >> *(_BYTE *)(v10 + 480);
    NtfsPurgeFileRecordCache(a1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            a1,
                            *(_QWORD *)(a3 + 176),
                            a3,
                            (v41 + *(unsigned int *)(v10 + 472)) >> *(_BYTE *)(v10 + 480),
                            1,
                            v101,
                            0LL,
                            0,
                            (v12 & 0x40) != 0,
                            1,
                            (__int64)&v101) )
    {
      v90 = 0;
      if ( (v12 & 0x20) != 0 )
      {
        v103[0] = v101 << *(_BYTE *)(v10 + 480);
        NtfsCreateMdlAndBuffer(a1, a3, 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0), (POOL_TYPE)516, v103, &Mdl, &P);
      }
      v50 = *(_BYTE *)(v10 + 480);
      v51 = (v95 + *(unsigned int *)(v10 + 472)) >> v50;
      v111 = v51;
      v52 = v51 + v101 - 1;
      for ( k = v52; ; v52 = k )
      {
        if ( v51 > v52 || v51 < 0 )
        {
          if ( (v12 & 0x20) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
            P = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v10 + 224));
          NtfsPurgeFileRecordCache(a1);
          v41 = v95;
          goto LABEL_174;
        }
        v105 = v51 << v50;
        v96 = v52 - v51 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v52 - v51 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 152) + 40LL),
                v51,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( Lbn == -1 )
        {
          v58 = v96;
          if ( SectorCountFromLbn <= v96 )
            goto LABEL_167;
          goto LABEL_166;
        }
        v53 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v96 )
          v53 = v96;
        SectorCountFromLbn = v53;
        v96 = (unsigned int)((_DWORD)v53 << *(_DWORD *)(v10 + 480));
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 216),
          v10,
          a3,
          v51 << *(_BYTE *)(v10 + 480),
          v100 << *(_BYTE *)(v10 + 480),
          v96,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 184) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        v54 = *(_QWORD *)(a3 + 488);
        if ( v54 )
        {
          v55 = *(_DWORD *)(a3 + 184);
          if ( v55 >= 0 && (v55 & 0x4000000) != 0 && qword_1C00903D0 )
          {
            ((void (__fastcall *)(PVOID, __int64 *, _QWORD))qword_1C00903D0)(P, &v105, (unsigned int)v96);
            v54 = *(_QWORD *)(a3 + 488);
          }
        }
        if ( v54 )
        {
          v56 = *(_DWORD *)(a3 + 184);
          if ( v56 >= 0 && (v56 & 0x2000000) != 0 && qword_1C00903D8 )
            ((void (__fastcall *)(PVOID, PVOID, __int64 *, _QWORD, __int64))qword_1C00903D8)(
              P,
              P,
              &v105,
              (unsigned int)v96,
              v54);
        }
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 216),
          v10,
          a3,
          v51 << *(_BYTE *)(v10 + 480),
          Lbn << *(_BYTE *)(v10 + 480),
          v96,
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
          v107 = (char *)SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v57 = v12 | 1;
          Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 168), 128, &NtfsEfsBackupName, 0, 0LL, 0LL);
          v91 = Scb;
          *((_DWORD *)Scb + 46) |= 0x2000000u;
          NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
          NtfsAddNtfsMcbEntry((_QWORD *)Scb + 48, v102[0], v100, SectorCountFromLbn, 0, 1);
          NtfsRemoveNtfsMcbEntry((_QWORD *)(a3 + 384), v51, SectorCountFromLbn);
          v85 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64))qword_1C0090440)(
                  a1,
                  *(_QWORD *)(a3 + 168),
                  a3 + 248,
                  0LL,
                  v95 + (SectorCountFromLbn << *(_BYTE *)(v10 + 480)));
          if ( v85 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v85, 809797LL);
            NtfsRaiseStatusInternal(a1, v85, 0, 0, 809797LL);
          }
          memset(v110, 0, 0x58uLL);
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
                  (__int64)v110)
            && (*((_DWORD *)Scb + 124) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              809807,
              0LL,
              (int *)(*((_QWORD *)Scb + 21) + 8LL),
              *((_QWORD *)Scb + 21),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C5B4FLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 809807LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 21) + 8, *((_QWORD *)Scb + 21), 809807LL);
          }
          NtfsSnapshotScb(a1, (__int64)Scb);
          *(_QWORD *)(*((_QWORD *)Scb + 60) + 96LL) = a1;
          NtfsAddAttributeAllocation(a1, (__int64)Scb, v110, v102, &v107, 1);
          NtfsCleanupAttributeContext(a1, v110);
          v82 = 0;
          NtfsCommitDelayedAllocation((_QWORD *)a1, (ULONG *)v51, (__int64)&v107[v51 - 1], 0LL);
          *(_QWORD *)(a3 + 592) = v95 + (SectorCountFromLbn << *(_BYTE *)(v10 + 480));
          NtfsUpdateScbSnapshots(a1);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
          v12 = v57 & 0xFE;
          v77 = v12;
          v102[0] += SectorCountFromLbn;
        }
LABEL_167:
        v100 += SectorCountFromLbn;
        v50 = *(_BYTE *)(v10 + 480);
        v95 += SectorCountFromLbn << v50;
        v104 = v95;
        v29 -= SectorCountFromLbn << v50;
        v51 += SectorCountFromLbn;
        v111 = v51;
      }
      v58 = v96;
LABEL_166:
      SectorCountFromLbn = v58;
      goto LABEL_167;
    }
    if ( v90 )
      break;
    v90 = 1;
    v49 = v12 | 0x10;
    if ( v49 < 0 )
    {
      NtfsReleaseRangeInternal(v113);
      v49 &= ~0x80u;
    }
    NtfsReleasePagingResourcePriv(a1, a3);
    v12 = v49 & 0xF9;
    v77 = v12;
  }
  v9 = -1073741697;
  if ( NtfsStatusDebugFlags )
  {
    v28 = 809528LL;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v28);
  }
LABEL_73:
  v12 = v77;
LABEL_215:
  *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( P && (v12 & 0x20) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
    *(_QWORD *)(a2 + 8) = 0LL;
    P = 0LL;
    Mdl = 0LL;
  }
  if ( (v79 & 1) != 0 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v12 < 0 )
  {
    NtfsReleaseRangeInternal(v113);
    v12 &= ~0x80u;
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      for ( m = 0; ; ++m )
      {
        v98 = m;
        if ( m >= 2 )
          break;
        v69 = *(_QWORD *)(a1 + 8LL * m + 40);
        if ( !v69 || v69 == *(_QWORD *)(a3 + 168) )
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
        v97 = n;
        if ( n >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * n + 40) == *(_QWORD *)(a3 + 168) )
          *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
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
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
    v12 &= ~8u;
  }
LABEL_240:
  *(_DWORD *)(a1 + 12) &= ~0x80000000;
  if ( v82 )
    NtfsCleanupAttributeContext(a1, v110);
  NtfsFreeIoContext(a1);
  if ( P )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(P, 0);
    Mdl = 0LL;
    P = 0LL;
  }
  if ( (v12 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      v71 = 0;
      v72 = (_QWORD *)(a1 + 40);
      while ( *v72 && *v72 != *(_QWORD *)(a3 + 168) )
      {
        ++v71;
        ++v72;
        if ( v71 >= 2 )
          goto LABEL_256;
      }
      *(_QWORD *)(a1 + 8LL * v71 + 40) = *(_QWORD *)(a3 + 168);
    }
    else
    {
      NtfsReleasePagingResourcePriv(a1, *(_QWORD *)(a3 + 168));
      v73 = (_QWORD *)(a1 + 40);
      do
      {
        if ( *v73 == *(_QWORD *)(a3 + 168) )
          *v73 = 0LL;
        ++v73;
        --v109;
      }
      while ( v109 );
    }
  }
LABEL_256:
  if ( (v12 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  if ( (v12 & 8) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
  return v9;
}
