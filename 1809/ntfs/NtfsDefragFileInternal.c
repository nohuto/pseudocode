/*
 * XREFs of NtfsDefragFileInternal @ 0x1C01CD74C
 * Callers:
 *     NtfsDefragFile @ 0x1C01CD128 (NtfsDefragFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0001CB4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0001E40 (NtfsAcquireRange.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0004E40 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00053D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsInitializeIoContext @ 0x1C00099A0 (NtfsInitializeIoContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000BE80 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeIoContext @ 0x1C0013FF4 (NtfsFreeIoContext.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00152DC (NtfsReleaseDelayedAllocation.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWaitOnIo @ 0x1C002DD78 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C002DDCC (NtfsSingleAsync.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     LfsSetDefragLsn @ 0x1C005A878 (LfsSetDefragLsn.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00B4134 (NtfsCommitDelayedAllocation.c)
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00BAAB8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPreAllocateClusters @ 0x1C010CA7C (NtfsPreAllocateClusters.c)
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C0112E60 (NtfsAllocateMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireAllFiles @ 0x1C01424A4 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0144C0C (NtfsReleaseAllFiles.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01CC1E4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01CC620 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPushIndexRoot @ 0x1C01F9510 (NtfsPushIndexRoot.c)
 */

__int64 __fastcall NtfsDefragFileInternal(_QWORD *Context1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  __int64 v9; // r13
  char v10; // r14
  __int64 v11; // rax
  int Clusters; // r12d
  char v13; // di
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  char v25; // r14
  int v26; // eax
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // rax
  int v31; // eax
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rax
  PVOID v34; // rax
  struct _MDL *v35; // rax
  PVOID v36; // rax
  ULONG v37; // ecx
  char v38; // r14
  char v39; // di
  int v40; // ecx
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // r8
  unsigned int v44; // ecx
  BOOLEAN v45; // r8
  int v46; // eax
  int v47; // edx
  __int64 v48; // rbx
  char v49; // al
  __int64 v50; // r11
  LONGLONG v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r10
  __int64 v54; // rdx
  char v55; // cl
  __int64 v56; // r9
  __int64 v57; // rbx
  unsigned __int64 *v58; // r12
  __int64 v59; // rcx
  int v60; // ecx
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rbx
  char v66; // al
  unsigned __int16 v67; // ax
  __int64 v68; // rdx
  __int64 v69; // rbx
  __int64 v70; // rbx
  LONGLONG v71; // rdx
  unsigned int i; // eax
  __int64 v73; // rcx
  _QWORD *v74; // rdx
  _QWORD *v75; // rax
  __int64 v76; // r8
  unsigned int j; // ecx
  char v79; // [rsp+60h] [rbp-258h]
  char v80; // [rsp+61h] [rbp-257h]
  int v81; // [rsp+64h] [rbp-254h]
  bool v82[8]; // [rsp+68h] [rbp-250h] BYREF
  int v83[2]; // [rsp+70h] [rbp-248h]
  PVOID P; // [rsp+78h] [rbp-240h] BYREF
  __int64 v85; // [rsp+80h] [rbp-238h] BYREF
  PMDL Mdl; // [rsp+88h] [rbp-230h] BYREF
  ULONG Length; // [rsp+90h] [rbp-228h] BYREF
  __int64 v88; // [rsp+98h] [rbp-220h]
  __int64 v89; // [rsp+A0h] [rbp-218h]
  int v90; // [rsp+A8h] [rbp-210h]
  unsigned int v91; // [rsp+ACh] [rbp-20Ch]
  unsigned int v92; // [rsp+B0h] [rbp-208h]
  __int64 v93; // [rsp+B8h] [rbp-200h]
  __int64 v94; // [rsp+C0h] [rbp-1F8h]
  LONGLONG v95; // [rsp+C8h] [rbp-1F0h] BYREF
  LONGLONG v96; // [rsp+D0h] [rbp-1E8h] BYREF
  __int64 v97; // [rsp+D8h] [rbp-1E0h]
  __int64 v98; // [rsp+E0h] [rbp-1D8h]
  __int64 v99; // [rsp+E8h] [rbp-1D0h]
  _QWORD *v100; // [rsp+F0h] [rbp-1C8h]
  __int64 v101; // [rsp+F8h] [rbp-1C0h]
  PVOID v102; // [rsp+100h] [rbp-1B8h]
  __int64 MftRecord; // [rsp+108h] [rbp-1B0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-1A8h] BYREF
  int v105[8]; // [rsp+120h] [rbp-198h] BYREF
  __int64 v106[12]; // [rsp+140h] [rbp-178h] BYREF
  struct _KEVENT v107[2]; // [rsp+1A0h] [rbp-118h] BYREF
  _SLIST_ENTRY v108[6]; // [rsp+1E0h] [rbp-D8h] BYREF
  _DWORD v109[2]; // [rsp+240h] [rbp-78h] BYREF
  __int64 v110; // [rsp+248h] [rbp-70h]
  __int64 v111; // [rsp+250h] [rbp-68h]
  _QWORD v112[4]; // [rsp+258h] [rbp-60h] BYREF

  v94 = a4;
  v7 = a2;
  *(_QWORD *)v83 = a2;
  v100 = Context1;
  v101 = a2;
  v93 = a3;
  v88 = a5;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v98 = v9;
  Mdl = 0LL;
  P = 0LL;
  memset(v108, 0, 0x58uLL);
  memset(v105, 0, sizeof(v105));
  v97 = 0LL;
  v102 = 0LL;
  v79 = 0;
  v10 = 9;
  if ( !a4 )
    v10 = 1;
  v80 = v10;
  memset(v106, 0, 0x58uLL);
  v11 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v11 )
  {
    Clusters = 0;
    v13 = 0;
    goto LABEL_272;
  }
  v14 = *(unsigned int *)(a5 + 24);
  v89 = v14;
  v15 = *(_QWORD *)(a5 + 16);
  v16 = *(_QWORD *)(v9 + 288);
  if ( v15 + v11 > v16 )
  {
    v14 = v16 - v15;
    v89 = v16 - v15;
  }
  if ( !*(_BYTE *)(a3 + 444) || *(_DWORD *)(a3 + 240) != 128 )
  {
    v17 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480);
    v99 = v17;
    v18 = *(_QWORD *)(a5 + 8);
    if ( v18 >= v17 )
    {
      v89 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v19 = v17 - v18;
      if ( v14 >= v19 )
        v14 = v19;
      v89 = v14;
    }
  }
  if ( v14 > 0 )
  {
    v109[0] = 2;
    v109[1] = 1;
    v20 = *(_QWORD *)(a3 + 176);
    v110 = v15 << *(_BYTE *)(v20 + 480);
    v111 = v14 << *(_BYTE *)(v20 + 480);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v102 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v22 = *(_QWORD *)v83;
    v23 = *(_QWORD *)(*(_QWORD *)v83 + 184LL);
    *(_BYTE *)(v23 - 72) = 14;
    MftRecord = *(_QWORD *)(v22 + 184);
    *(_QWORD *)(v23 - 24) = *(_QWORD *)(MftRecord + 48);
    v24 = *(_QWORD *)(v22 + 184);
    *(_QWORD *)(v24 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v24 - 8) = PoolWithTag;
    *(_BYTE *)(v24 - 69) = 0;
    *(_BYTE *)(v24 - 69) = 64;
    *(_BYTE *)(v24 - 69) = -64;
    *(_BYTE *)(v24 - 69) = -32;
    v97 = *(_QWORD *)(v22 + 24);
    *(_QWORD *)(v22 + 24) = v109;
    v25 = v10 | 4;
    *(_DWORD *)(v23 - 64) = 0;
    *(_DWORD *)(v23 - 56) = 24;
    *(_DWORD *)(v23 - 48) = 5685324;
    *(_QWORD *)(v23 - 40) = 0LL;
    v26 = NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 216LL),
            v22,
            *(_QWORD *)(a3 + 176),
            (_QWORD *)a3,
            0LL,
            &v85);
    if ( v26 >= 0 )
      v26 = v85;
    if ( v26 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *(_QWORD *)(*(_QWORD *)v83 + 24LL) = v97;
    v10 = v25 & 0xFB;
    v80 = v10;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) == 0 )
  {
LABEL_32:
    v30 = *(_QWORD *)(a3 + 16);
    if ( *(_DWORD *)(a3 + 240) != 160 && v30 || (v10 &= ~8u, v80 = v10, v30) )
    {
      if ( (v10 & 8) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) != 0 )
      {
        NtfsAcquirePagingShared((__int64)Context1, a3, Context1[1] & 1, 0LL);
        v79 |= 0x10u;
      }
      else
      {
        NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, Context1[1] & 1);
        v79 |= 8u;
      }
    }
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 168), a3, 8);
    v13 = v79 | 4;
    v79 |= 4u;
    if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v94 && (*(_DWORD *)(v94 + 4) & 0x8000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 805407LL);
      Clusters = -1073741790;
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v10 &= ~8u;
      v80 = v10;
    }
    if ( (v13 & 0x10) != 0 && ((v10 & 8) == 0 || (*(_DWORD *)(v94 + 8) & 0x100) == 0) )
    {
      NtfsReleasePagingResourcePriv((__int64)Context1, a3);
      NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 168), 0);
      NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, Context1[1] & 1);
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 168), a3, 8);
      v13 = v13 & 0xE3 | 0xC;
      v79 = v13;
      if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      {
        v10 &= ~8u;
        v80 = v10;
      }
    }
    if ( (v10 & 8) != 0 )
    {
      if ( (*(_DWORD *)(v94 + 8) & 0x100) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v94 + 8), 0x100u);
        ++*(_DWORD *)(a3 + 432);
        v10 = v80;
        v13 = v79;
      }
      if ( (v13 & 8) != 0 )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v13 = v13 & 0xE7 | 0x10;
      }
      NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 168), 0);
      v13 &= ~4u;
      v79 = v13;
    }
    v31 = *(_DWORD *)(a3 + 496);
    if ( (v31 & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v28 = 805504LL;
      goto LABEL_24;
    }
    if ( (v31 & 0x4000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v29 = 805514LL;
      goto LABEL_30;
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      if ( !NtfsLookupInFileRecord(
              (__int64)Context1,
              *(_QWORD *)(a3 + 168),
              (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
              *(_DWORD *)(a3 + 240),
              (PCUNICODE_STRING)(a3 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v106) )
      {
        Clusters = 0;
        goto LABEL_271;
      }
      NtfsUpdateScbFromAttribute((__int64)Context1, a3, v106[0], 0);
    }
    if ( *(_DWORD *)(a3 + 240) == 160 )
    {
      if ( !*(_DWORD *)(a3 + 704) )
      {
        NtfsCleanupAttributeContext((__int64)Context1, v106);
        memset(v106, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (__int64)Context1,
                *(_QWORD *)(a3 + 168),
                (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                144,
                (PCUNICODE_STRING)(a3 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v106) )
        {
          NtfsAttachCorruption_IndexAttribute(
            (__int64)Context1,
            2u,
            805582,
            0,
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_QWORD *)(a3 + 168),
            *(_DWORD *)(a3 + 240),
            *(_WORD *)(a3 + 248) >> 1,
            *(void **)(a3 + 256));
          NtfsAttachRepairInfoPriv((__int64)Context1, 0, 0LL, (_LIST_ENTRY *)0x77000C4ACELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225730LL, 805582LL);
          NtfsRaiseStatusInternal(
            (__int64)Context1,
            -1073741566,
            *(_QWORD *)(a3 + 168) + 8,
            *(_QWORD *)(a3 + 168),
            805582LL);
        }
        NtfsUpdateIndexScbFromAttribute((__int64)Context1, a3, v106[0], 0);
      }
      if ( (Context1[1] & 0x2000) != 0 )
        NtfsPushIndexRoot((int)Context1, a3);
      *((_DWORD *)Context1 + 1) |= 0x8000u;
    }
    NtfsCleanupAttributeContext((__int64)Context1, v106);
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 || *(_QWORD *)(a3 + 24) < *(_QWORD *)(a5 + 8) << *(_BYTE *)(v9 + 480) )
    {
      Clusters = 0;
      goto LABEL_271;
    }
    v32 = (unsigned __int64)*(unsigned int *)(a5 + 24) << *(_BYTE *)(v9 + 480);
    v33 = v32;
    if ( v32 > 0x100000 )
      v33 = 0x100000LL;
    if ( v33 <= *(unsigned int *)(v9 + 348) )
    {
      LODWORD(v32) = *(_DWORD *)(v9 + 348);
    }
    else if ( v32 > 0x100000 )
    {
      LODWORD(v32) = 0x100000;
    }
    Length = v32;
    v34 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v32, 0x4446744Eu);
    P = v34;
    if ( !v34
      || ((v35 = IoAllocateMdl(v34, Length, 0, 0, 0LL), (Mdl = v35) == 0LL)
        ? (ExFreePoolWithTag(P, 0), v36 = 0LL, P = 0LL)
        : (MmBuildMdlForNonPagedPool(v35), MmMdlPageContentsState(Mdl, 1LL), v36 = P),
          !v36) )
    {
      v10 |= 2u;
      v80 = v10;
      if ( (*(_DWORD *)(a3 + 496) & 8) != 0 || (v13 & 1) != 0 )
        v37 = *(_DWORD *)(*(_QWORD *)(v9 + 5472) + 144LL);
      else
        v37 = dword_1C0090620;
      Length = v37;
      if ( v37 < *(_DWORD *)(v9 + 348) )
        v37 = *(_DWORD *)(v9 + 348);
      Length = v37;
    }
    NtfsInitializeIoContext((__int64)Context1, v108, 0);
    v90 = 10;
    if ( (v13 & 0x18) != 0 )
    {
      NtfsReleasePagingResourcePriv((__int64)Context1, a3);
      v13 &= 0xE7u;
      v79 = v13;
    }
    if ( (v13 & 4) != 0 )
    {
      NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 168), 0);
      v13 &= ~4u;
      v79 = v13;
    }
    if ( (v13 & 0x20) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
      v13 &= ~0x20u;
      v79 = v13;
    }
    if ( *((_DWORD *)Context1 + 5) )
    {
      *((_DWORD *)Context1 + 1) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, 0, 0LL, 1);
      v10 = v80;
      v13 = v79;
    }
    Clusters = 0;
    v81 = 0;
    while ( 1 )
    {
      if ( Clusters || !*(_DWORD *)(v88 + 24) )
        goto LABEL_271;
      NtfsPurgeFileRecordCache((__int64)Context1);
      if ( v13 < 0 )
      {
        v38 = v10 & 0xDF;
        NtfsAcquireCheckpointSynchronization((__int64)Context1, v9, 18);
        NtfsAcquireSharedVcb((__int64)Context1, v9, 1);
        v39 = v13 & 0x5F | 0x20;
        v40 = *(_DWORD *)(Context1[8] + 4LL);
        if ( (v40 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221226094LL, 805809LL);
          NtfsRaiseStatusInternal((__int64)Context1, -1073741202, 0, 0, 805809LL);
        }
        if ( (v40 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225865LL, 805818LL);
          NtfsRaiseStatusInternal((__int64)Context1, -1073741431, 0, 0, 805818LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1048), 1u);
        *(_BYTE *)(v9 + 1265) = 1;
        LOWORD(v85) = *(_WORD *)(*(_QWORD *)(v9 + 1256) + 4LL);
        if ( (_WORD)v85 )
          KeClearEvent((PRKEVENT)(v9 + 5288));
        ExReleaseResourceLite((PERESOURCE)(v9 + 1048));
        if ( (_WORD)v85 )
          KeWaitForSingleObject((PVOID)(v9 + 5288), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume((unsigned int *)Context1, v9, 1, 0, 0, 0, Context1[20]);
        LfsFlushToLsn(*(_QWORD *)(Context1[8] + 224LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids,
            v9);
        }
        NtfsFreeRecentlyDeallocated((__int64)Context1, Context1[8], (PLONGLONG *)&NtfsLargeMax, 1u);
        NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain((__int64)Context1, v107);
        v10 = v38 | 0x20;
        v80 = v10;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids,
            v9);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1048), 1u);
        *(_BYTE *)(v9 + 1265) = 0;
        ExReleaseResourceLite((PERESOURCE)(v9 + 1048));
        NtfsReleaseCheckpointSynchronization((__int64)Context1, v9, 18);
        v82[0] = (v39 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare((__int64)Context1, (__int64)v107, v82);
        if ( v82[0] )
          ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
        v13 = v39 & 0xDF;
        v79 = v13;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
      {
        v10 &= ~8u;
        v80 = v10;
        NtfsAcquireExclusiveVcb((__int64)Context1, v9, 1);
        v13 |= 0x20u;
        v79 = v13;
        v41 = *(_DWORD *)(v9 + 4);
        if ( (v41 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v42 = 805922LL;
            goto LABEL_131;
          }
          goto LABEL_132;
        }
        if ( (v41 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v43 = 805932LL;
            goto LABEL_137;
          }
          goto LABEL_138;
        }
      }
      v44 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
      if ( v44 <= 1 || v44 == 6 )
      {
        v10 &= ~8u;
        v80 = v10;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2256), 1u);
        NtfsAcquireAllFiles((__int64)Context1, v9, 7LL);
        v13 |= 3u;
        v79 = v13;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2256), 1u);
            v13 |= 2u;
            v79 = v13;
            v10 &= ~8u;
            v80 = v10;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v45 = Context1[1] & 1;
            if ( (v10 & 8) != 0 )
            {
              NtfsAcquirePagingShared((__int64)Context1, a3, v45, 0LL);
              v13 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, v45);
              v13 |= 8u;
            }
            v79 = v13;
          }
          else
          {
            v10 &= ~8u;
            v80 = v10;
          }
          if ( (v10 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 168), a3, 8);
            v13 |= 4u;
            v79 = v13;
          }
          v46 = *(_DWORD *)(a3 + 496);
          if ( (v46 & 0x400000) == 0 || (v13 & 2) != 0 )
            break;
          if ( (v13 & 4) != 0 )
          {
            NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 168), 0);
            v13 &= ~4u;
            v79 = v13;
          }
          if ( (v13 & 0x18) != 0 )
          {
            NtfsReleasePagingResourcePriv((__int64)Context1, a3);
            v13 &= 0xE7u;
            v79 = v13;
          }
        }
        if ( (v46 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v42 = 806071LL;
LABEL_131:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v42);
          }
LABEL_132:
          Clusters = -1073741202;
          v81 = -1073741202;
LABEL_133:
          v10 = v80;
          v13 = v79;
          goto LABEL_231;
        }
        if ( (v46 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v43 = 806081LL;
LABEL_137:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v43);
          }
LABEL_138:
          Clusters = -1073741431;
LABEL_139:
          v81 = Clusters;
          v10 = v80;
          v13 = v79;
          goto LABEL_231;
        }
      }
      if ( (v13 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(v9 + 48) + 580LL) <= 1u )
      {
        MftRecord = NtfsAllocateMftRecord(Context1, v9, 0);
        NtfsDeallocateMftRecord((__int64)Context1, v9, MftRecord);
        NtfsCheckpointCurrentTransaction((__int64)Context1);
      }
      v47 = *(_DWORD *)(a3 + 496);
      if ( (v47 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 806116LL);
        Clusters = -1073741533;
        goto LABEL_139;
      }
      v48 = v88;
      if ( *(_QWORD *)(v88 + 8) <= (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480) )
      {
        if ( (v47 & 2) != 0 && v94 && (*(_DWORD *)(v94 + 4) & 0x8000000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 806139LL);
          Clusters = -1073741790;
          v81 = -1073741790;
          goto LABEL_133;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)IoStatus.Status, 806152LL);
            NtfsRaiseStatusInternal((__int64)Context1, IoStatus.Status, 0, 0, 806152LL);
          }
        }
        if ( (v10 & 8) != 0 )
        {
          NtfsAcquireRange(
            (__int64)Context1,
            a3,
            *(_QWORD *)(v48 + 8) << *(_BYTE *)(v9 + 480),
            (unsigned __int64)*(unsigned int *)(v48 + 24) << *(_BYTE *)(v9 + 480),
            0,
            (__int64)v105);
          v10 |= 0x10u;
          v80 = v10;
        }
        v49 = NtfsLookupAllocation((__int64)Context1, a3, *(_QWORD *)(v48 + 8), &v95, &v96);
        v50 = v48;
        v51 = *(unsigned int *)(v48 + 24);
        if ( v49 )
        {
          v52 = v96;
          while ( (_DWORD)v51 && v52 > 0 )
          {
            v53 = (unsigned int)v51;
            v54 = v52;
            if ( (unsigned int)v51 < v52 )
              v54 = (unsigned int)v51;
            v55 = *(_BYTE *)(v9 + 480);
            LODWORD(v56) = Length;
            if ( Length >= (unsigned __int64)(v54 << v55) )
            {
              if ( v53 < v52 )
                v52 = v53;
              v56 = v52 << v55;
            }
            v57 = (__int64)(unsigned int)v56 >> v55;
            v99 = v57;
            v89 = v57;
            v58 = (unsigned __int64 *)(v50 + 16);
            v59 = v57 + *(_QWORD *)(v50 + 16);
            if ( v59 > *(_QWORD *)(v9 + 288) || v59 > *(_QWORD *)(v9 + 5328) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225505LL, 806203LL);
              NtfsRaiseStatusInternal((__int64)Context1, -1073741791, 0, 0, 806203LL);
            }
            NtfsPurgeFileRecordCache((__int64)Context1);
            NtfsAcquireExclusiveScbEx(Context1, *(_QWORD *)(v9 + 72), 0);
            Clusters = NtfsPreAllocateClusters(
                         (__int64)Context1,
                         v9,
                         *v58,
                         v57,
                         0LL,
                         (v10 & 8) != 0,
                         *(_QWORD *)(v88 + 8),
                         a3);
            v81 = Clusters;
            NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
            v13 &= ~0x40u;
            v79 = v13;
            if ( Clusters < 0 )
            {
              if ( Clusters != -1073741267 || !v90 )
              {
                if ( Clusters == -1073741267 )
                  Clusters = -1073741791;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)Clusters, 806246LL);
                NtfsRaiseStatusInternal((__int64)Context1, Clusters, 0, 0, 806246LL);
              }
              --v90;
              v13 |= 0x80u;
              v79 = v13;
              Clusters = 0;
              v81 = 0;
              break;
            }
            if ( *(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 240) == 128 )
            {
              v60 = *(_DWORD *)(v9 + 480);
              v61 = (unsigned int)((_DWORD)v57 << v60);
              v62 = v88;
            }
            else
            {
              LOBYTE(v60) = *(_BYTE *)(v9 + 480);
              v63 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 472)) >> v60;
              v62 = v88;
              v64 = *(_QWORD *)(v88 + 8);
              if ( v64 >= v63 )
              {
                v61 = 0LL;
              }
              else
              {
                v65 = v63 - v64;
                if ( v99 < v65 )
                  LODWORD(v65) = v99;
                v60 = *(_DWORD *)(v9 + 480);
                v61 = (unsigned int)((_DWORD)v65 << v60);
              }
            }
            v89 = v61;
            if ( (_DWORD)v61 )
            {
              v66 = v10 & 1;
              LOBYTE(v85) = v10 & 1;
              if ( (v10 & 1) != 0 )
              {
                v112[0] = v95 << v60;
                v112[1] = *(_QWORD *)(v62 + 16) << v60;
                v112[2] = (unsigned int)v61;
                v112[3] = 0LL;
                Clusters = NtfsDeviceIoControl(
                             (__int64)Context1,
                             *(_DEVICE_OBJECT **)(v9 + 216),
                             0x7C064u,
                             0,
                             v112,
                             0x20u,
                             0LL,
                             0,
                             0LL);
                v81 = Clusters;
                v66 = v85;
              }
              if ( !v66 || Clusters < 0 )
              {
                Clusters = 0;
                v81 = 0;
                v10 &= ~1u;
                v80 = v10;
                LOBYTE(v85) = v10 & 2;
                if ( (v10 & 2) != 0 )
                {
                  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 || (v13 & 1) != 0 )
                    v67 = 1;
                  else
                    v67 = 2;
                  NtfsCreateMdlAndBuffer((__int64)Context1, a3, v67, (POOL_TYPE)516, &Length, &Mdl, &P);
                }
                v68 = *(_QWORD *)v83;
                *(_QWORD *)(*(_QWORD *)v83 + 8LL) = Mdl;
                NtfsSingleAsync(
                  (__int64)Context1,
                  *(_QWORD *)(v9 + 216),
                  v9,
                  a3,
                  0LL,
                  v95 << *(_BYTE *)(v9 + 480),
                  v61,
                  v68,
                  3,
                  0,
                  4);
                NtfsWaitOnIo((__int64)Context1);
                v69 = *(_QWORD *)v83;
                NtfsNormalizeAndCleanupTransaction((__int64)Context1, (NTSTATUS *)(*(_QWORD *)v83 + 48LL));
                *(_QWORD *)(v69 + 56) = 0LL;
                NtfsSingleAsync(
                  (__int64)Context1,
                  *(_QWORD *)(v9 + 216),
                  v9,
                  a3,
                  0LL,
                  *(_QWORD *)(v88 + 16) << *(_BYTE *)(v9 + 480),
                  v89,
                  v69,
                  4,
                  0,
                  4);
                NtfsWaitOnIo((__int64)Context1);
                NtfsNormalizeAndCleanupTransaction((__int64)Context1, (NTSTATUS *)(v69 + 48));
                *(_QWORD *)(v69 + 56) = 0LL;
                if ( (_BYTE)v85 )
                {
                  NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
                  P = 0LL;
                  Mdl = 0LL;
                }
                *(_QWORD *)(v69 + 8) = 0LL;
              }
            }
            LfsSetDefragLsn(*(_QWORD *)(v9 + 224));
            if ( (v10 & 8) != 0 )
            {
              NtfsPurgeFileRecordCache((__int64)Context1);
              NtfsCommitDelayedAllocation(Context1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v70 = v99;
            }
            else
            {
              v70 = v99;
              NtfsReallocateRange(
                (__int64)Context1,
                a3,
                *(PULONG *)(v88 + 8),
                v99,
                *(ULONG **)(v88 + 8),
                v99,
                v88 + 16,
                1,
                0);
            }
            NtfsCheckpointCurrentTransaction((__int64)Context1);
            ++NtfsTrackDefragActivity;
            v50 = v88;
            *(_QWORD *)(v88 + 16) += v70;
            *(_QWORD *)(v50 + 8) += v70;
            LODWORD(v51) = *(_DWORD *)(v50 + 24) - v70;
            *(_DWORD *)(v50 + 24) = v51;
            v52 = v96 - v70;
            v96 -= v70;
            v95 += v70;
          }
        }
        else
        {
          v71 = v96;
          *(_QWORD *)(v48 + 8) += v96;
          if ( v71 <= v51 )
            *(_DWORD *)(v48 + 24) = v51 - v71;
          else
            *(_DWORD *)(v48 + 24) = 0;
        }
      }
      else
      {
        *(_DWORD *)(v88 + 24) = 0;
      }
LABEL_231:
      NtfsReleaseDelayedAllocation((__int64)Context1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v13 & 0x40) != 0 )
        NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
      if ( P && (v10 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
        *(_QWORD *)(*(_QWORD *)v83 + 8LL) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v10 & 0x10) != 0 )
      {
        NtfsReleaseRangeInternal(v105);
        v10 &= ~0x10u;
        v80 = v10;
      }
      if ( (v13 & 8) != 0 || (v13 & 0x10) != 0 )
      {
        if ( Context1 && *((_DWORD *)Context1 + 5) )
        {
          for ( i = 0; ; ++i )
          {
            v91 = i;
            if ( i >= 2 )
              break;
            v73 = Context1[i + 5];
            if ( !v73 || v73 == *(_QWORD *)(a3 + 168) )
            {
              Context1[i + 5] = *(_QWORD *)(a3 + 168);
              break;
            }
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv((__int64)Context1, *(_QWORD *)(a3 + 168));
          if ( Context1 )
          {
            for ( j = 0; ; ++j )
            {
              v92 = j;
              if ( j >= 2 )
                break;
              if ( Context1[j + 5] == *(_QWORD *)(a3 + 168) )
                Context1[j + 5] = 0LL;
            }
          }
        }
        v13 &= 0xE7u;
        v79 = v13;
      }
      if ( (v13 & 4) != 0 )
      {
        NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 168), 0);
        v13 &= ~4u;
        v79 = v13;
      }
      if ( (v13 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967277LL, 806736LL);
        v74 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 80LL);
        if ( !*v74 )
        {
          v75 = Context1 + 14;
          v76 = Context1[14];
          if ( *(_QWORD **)(v76 + 8) != Context1 + 14 )
            __fastfail(3u);
          *v74 = v76;
          v74[1] = v75;
          *(_QWORD *)(v76 + 8) = v74;
          *v75 = v74;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 104LL) + 64LL));
        }
        NtfsReleaseAllFiles((__int64)Context1, v9, 6);
        v13 = v79 & 0xFE;
        v79 &= ~1u;
        Clusters = v81;
        v10 = v80;
      }
      if ( (v13 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2256));
        v13 &= ~2u;
        v79 = v13;
      }
      if ( (v13 & 0x20) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
        v13 &= ~0x20u;
        v79 = v13;
      }
    }
  }
  v10 &= ~8u;
  v80 = v10;
  NtfsAcquireExclusiveVcb((__int64)Context1, v9, 1);
  v79 = 32;
  v27 = *(_DWORD *)(v9 + 4);
  if ( (v27 & 1) != 0 )
  {
    if ( (v27 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        Clusters = -1073741431;
        goto LABEL_26;
      }
      v29 = 805356LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v29);
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
  {
    v28 = 805346LL;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v28);
  }
LABEL_25:
  Clusters = -1073741202;
LABEL_26:
  v10 = v80;
  v13 = v79;
LABEL_271:
  v7 = *(_QWORD *)v83;
LABEL_272:
  if ( (v10 & 4) != 0 )
    *(_QWORD *)(v7 + 24) = v97;
  NtfsCleanupAttributeContext((__int64)Context1, v106);
  NtfsFreeIoContext((__int64)Context1);
  if ( P )
  {
    *(_QWORD *)(v7 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(P, 0);
    Mdl = 0LL;
    P = 0LL;
  }
  if ( (v13 & 8) != 0 || (v13 & 0x10) != 0 )
    NtfsReleasePagingResourcePriv((__int64)Context1, a3);
  if ( (v13 & 4) != 0 )
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 168), 0);
  if ( (v13 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
  if ( v102 )
    ExFreePoolWithTag(v102, 0);
  return (unsigned int)Clusters;
}
