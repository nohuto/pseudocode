/*
 * XREFs of NtfsDefragFileInternal @ 0x1C01DEA98
 * Callers:
 *     NtfsDefragFile @ 0x1C01DE464 (NtfsDefragFile.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00021F8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0009608 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0014B1C (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0015D90 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeIoContext @ 0x1C001A980 (NtfsFreeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C001B7B0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsInitializeIoContext @ 0x1C001E3A0 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0020100 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsSingleAsync @ 0x1C00238F8 (NtfsSingleAsync.c)
 *     NtfsCallStorageDriver @ 0x1C0024198 (NtfsCallStorageDriver.c)
 *     NtfsAcquireRange @ 0x1C00261D8 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026690 (NtfsReleaseRangeInternal.c)
 *     NtfsWaitOnIo @ 0x1C0026E60 (NtfsWaitOnIo.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D4F8 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_q @ 0x1C0041738 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     LfsSetDefragLsn @ 0x1C005A750 (LfsSetDefragLsn.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00AEE44 (NtfsCommitDelayedAllocation.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00BCEC0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPreAllocateClusters @ 0x1C00BEE00 (NtfsPreAllocateClusters.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00DA1E4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateMftRecord @ 0x1C00EA3BC (NtfsAllocateMftRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C00EC2A0 (NtfsDeallocateMftRecord.c)
 *     LfsFlushToLsn @ 0x1C00FBA80 (LfsFlushToLsn.c)
 *     NtfsReallocateRange @ 0x1C0108074 (NtfsReallocateRange.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0156640 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0156E5C (NtfsReleaseAllFiles.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01DD4E4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01DD920 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPushIndexRoot @ 0x1C020B9D4 (NtfsPushIndexRoot.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  _IRP *v7; // rbx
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
  ULONG v36; // ecx
  char v37; // r14
  char v38; // di
  int v39; // ecx
  int v40; // eax
  __int64 v41; // r8
  __int64 v42; // r8
  unsigned int v43; // ecx
  BOOLEAN v44; // r8
  int v45; // edx
  int v46; // edx
  __int64 v47; // rbx
  int v48; // eax
  unsigned int v49; // eax
  __int64 v50; // r8
  __int64 v51; // rdx
  char v52; // cl
  __int64 v53; // r9
  __int64 v54; // rbx
  __int64 v55; // r12
  __int64 v56; // rcx
  __int64 v57; // rbx
  __int64 v58; // rbx
  __int64 v59; // rax
  char v60; // al
  char v61; // cl
  __int64 v62; // rdx
  __int64 v63; // rbx
  __int64 v64; // rbx
  __int64 v65; // rcx
  LONGLONG v66; // rcx
  LONGLONG v67; // rax
  unsigned int v68; // eax
  __int64 v69; // rcx
  _QWORD *v70; // rdx
  _QWORD *v71; // rax
  __int64 v72; // r8
  unsigned int v73; // ecx
  char v75; // [rsp+60h] [rbp-268h]
  char v76; // [rsp+61h] [rbp-267h]
  char v77; // [rsp+64h] [rbp-264h]
  int v78; // [rsp+68h] [rbp-260h]
  bool v79[4]; // [rsp+6Ch] [rbp-25Ch] BYREF
  int v80[2]; // [rsp+70h] [rbp-258h]
  PVOID P; // [rsp+78h] [rbp-250h] BYREF
  PMDL Mdl; // [rsp+80h] [rbp-248h] BYREF
  ULONG Length; // [rsp+88h] [rbp-240h] BYREF
  __int64 v84; // [rsp+90h] [rbp-238h]
  __int64 v85; // [rsp+98h] [rbp-230h]
  int v86; // [rsp+A0h] [rbp-228h]
  unsigned int v87; // [rsp+A4h] [rbp-224h]
  unsigned int v88; // [rsp+A8h] [rbp-220h]
  __int64 v89[2]; // [rsp+B0h] [rbp-218h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-208h]
  LONGLONG v91; // [rsp+C8h] [rbp-200h] BYREF
  LONGLONG v92; // [rsp+D0h] [rbp-1F8h] BYREF
  __int64 v93; // [rsp+D8h] [rbp-1F0h]
  __int64 v94; // [rsp+E0h] [rbp-1E8h]
  __int64 v95; // [rsp+E8h] [rbp-1E0h]
  _IRP *v96; // [rsp+F0h] [rbp-1D8h]
  PVOID v97; // [rsp+F8h] [rbp-1D0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+100h] [rbp-1C8h] BYREF
  _OWORD v99[2]; // [rsp+110h] [rbp-1B8h] BYREF
  __int64 v100; // [rsp+130h] [rbp-198h]
  __int64 v101; // [rsp+138h] [rbp-190h]
  __int64 MftRecord; // [rsp+140h] [rbp-188h]
  __int64 v103[12]; // [rsp+150h] [rbp-178h] BYREF
  _BYTE v104[56]; // [rsp+1B0h] [rbp-118h] BYREF
  _SLIST_ENTRY v105[6]; // [rsp+1F0h] [rbp-D8h] BYREF
  __int64 v106; // [rsp+250h] [rbp-78h] BYREF
  __int64 v107; // [rsp+258h] [rbp-70h]
  __int64 v108; // [rsp+260h] [rbp-68h]
  _QWORD v109[4]; // [rsp+268h] [rbp-60h] BYREF

  v90 = a4;
  v7 = a2;
  *(_QWORD *)v80 = a2;
  v84 = a5;
  v95 = a1;
  v96 = a2;
  v89[1] = a3;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v94 = v9;
  Mdl = 0LL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  P = 0LL;
  memset(v105, 0, 0x58uLL);
  memset(v99, 0, sizeof(v99));
  v93 = 0LL;
  v97 = 0LL;
  v75 = 0;
  v10 = 9;
  if ( !a4 )
    v10 = 1;
  v76 = v10;
  memset(v103, 0, 0x58uLL);
  v11 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v11 )
  {
    Clusters = 0;
    v13 = 0;
    goto LABEL_291;
  }
  v14 = *(unsigned int *)(a5 + 24);
  v85 = v14;
  v15 = *(_QWORD *)(a5 + 16);
  v16 = *(_QWORD *)(v9 + 296);
  if ( v15 + v11 > v16 )
  {
    v14 = v16 - v15;
    v85 = v16 - v15;
  }
  if ( !*(_BYTE *)(a3 + 444) || *(_DWORD *)(a3 + 240) != 128 )
  {
    v17 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 480)) >> *(_BYTE *)(v9 + 488);
    v100 = v17;
    v18 = *(_QWORD *)(a5 + 8);
    if ( v18 >= v17 )
    {
      v85 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v19 = v17 - v18;
      if ( v14 >= v19 )
        v14 = v19;
      v85 = v14;
    }
  }
  if ( v14 > 0 )
  {
    v107 = 0LL;
    v108 = 0LL;
    v106 = 0x100000002LL;
    v20 = *(_QWORD *)(a3 + 176);
    v107 = v15 << *(_BYTE *)(v20 + 488);
    v108 = v14 << *(_BYTE *)(v20 + 488);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v97 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v22 = *(_QWORD *)v80;
    v23 = *(_QWORD *)(*(_QWORD *)v80 + 184LL);
    *(_BYTE *)(v23 - 72) = 14;
    v101 = *(_QWORD *)(v22 + 184);
    *(_QWORD *)(v23 - 24) = *(_QWORD *)(v101 + 48);
    v24 = *(_QWORD *)(v22 + 184);
    *(_QWORD *)(v24 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v24 - 8) = PoolWithTag;
    *(_BYTE *)(v24 - 69) = 0;
    *(_BYTE *)(v24 - 69) = 64;
    *(_BYTE *)(v24 - 69) = -64;
    *(_BYTE *)(v24 - 69) = -32;
    v93 = *(_QWORD *)(v22 + 24);
    *(_QWORD *)(v22 + 24) = &v106;
    v25 = v10 | 4;
    *(_DWORD *)(v23 - 64) = 0;
    *(_DWORD *)(v23 - 56) = 24;
    *(_DWORD *)(v23 - 48) = 5685324;
    *(_QWORD *)(v23 - 40) = 0LL;
    v26 = NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 224LL),
            v22,
            *(_QWORD *)(a3 + 176),
            (_QWORD *)a3,
            0LL,
            v89);
    if ( v26 >= 0 )
      v26 = v89[0];
    if ( v26 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *(_QWORD *)(*(_QWORD *)v80 + 24LL) = v93;
    v10 = v25 & 0xFB;
    v76 = v10;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) == 0 )
    goto LABEL_32;
  v10 &= ~8u;
  v76 = v10;
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  v75 = 32;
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
      v29 = 805515LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v29);
      goto LABEL_31;
    }
LABEL_32:
    v30 = *(_QWORD *)(a3 + 16);
    if ( *(_DWORD *)(a3 + 240) != 160 && v30 || (v10 &= ~8u, v76 = v10, v30) )
    {
      if ( (v10 & 8) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) != 0 )
      {
        NtfsAcquirePagingResourceShared(a1, a3, *(_BYTE *)(a1 + 12) & 1);
        v75 |= 0x10u;
      }
      else
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
        v75 |= 8u;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v13 = v75 | 4;
    v75 |= 4u;
    if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v90 && (*(_DWORD *)(v90 + 4) & 0x8000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 805566LL);
      Clusters = -1073741790;
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v10 &= ~8u;
      v76 = v10;
    }
    if ( (v13 & 0x10) != 0 && ((v10 & 8) == 0 || (*(_DWORD *)(v90 + 8) & 0x100) == 0) )
    {
      NtfsReleasePagingResourcePriv(a1, a3);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v13 = v13 & 0xE3 | 0xC;
      v75 = v13;
      if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      {
        v10 &= ~8u;
        v76 = v10;
      }
    }
    if ( (v10 & 8) != 0 )
    {
      if ( (*(_DWORD *)(v90 + 8) & 0x100) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v90 + 8), 0x100u);
        ++*(_DWORD *)(a3 + 432);
        v10 = v76;
        v13 = v75;
      }
      if ( (v13 & 8) != 0 )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v13 = v13 & 0xE7 | 0x10;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v13 &= ~4u;
      v75 = v13;
    }
    v31 = *(_DWORD *)(a3 + 496);
    if ( (v31 & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v28 = 805663LL;
      goto LABEL_24;
    }
    if ( (v31 & 0x4000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v29 = 805673LL;
      goto LABEL_30;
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
              (__int64)v103) )
      {
        Clusters = 0;
        goto LABEL_290;
      }
      NtfsUpdateScbFromAttribute(a1, a3, v103[0]);
    }
    if ( *(_DWORD *)(a3 + 240) == 160 )
    {
      if ( !*(_DWORD *)(a3 + 704) )
      {
        NtfsCleanupAttributeContext(a1, v103);
        memset(v103, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a3 + 168),
                (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                144,
                (PCUNICODE_STRING)(a3 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v103) )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            2LL,
            805741,
            0,
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_QWORD *)(a3 + 168),
            *(_DWORD *)(a3 + 240),
            *(_WORD *)(a3 + 248) >> 1,
            *(void **)(a3 + 256));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4B6DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 805741LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 805741LL);
        }
        NtfsUpdateIndexScbFromAttribute(a1, a3, v103[0], 0);
      }
      if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
        NtfsPushIndexRoot(a1, a3);
      *(_DWORD *)(a1 + 4) |= 0x8000u;
    }
    NtfsCleanupAttributeContext(a1, v103);
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 || *(_QWORD *)(a3 + 24) < *(_QWORD *)(a5 + 8) << *(_BYTE *)(v9 + 488) )
    {
      Clusters = 0;
      goto LABEL_290;
    }
    v32 = (unsigned __int64)*(unsigned int *)(a5 + 24) << *(_BYTE *)(v9 + 488);
    v33 = v32;
    if ( v32 > 0x100000 )
      v33 = 0x100000LL;
    if ( v33 <= *(unsigned int *)(v9 + 356) )
    {
      LODWORD(v32) = *(_DWORD *)(v9 + 356);
    }
    else if ( v32 > 0x100000 )
    {
      LODWORD(v32) = 0x100000;
    }
    Length = v32;
    v34 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v32, 0x4446744Eu);
    P = v34;
    if ( v34 )
    {
      v35 = IoAllocateMdl(v34, Length, 0, 0, 0LL);
      Mdl = v35;
      if ( v35 )
      {
        MmBuildMdlForNonPagedPool(v35);
        MmMdlPageContentsState(Mdl, 1LL);
        v34 = P;
      }
      else
      {
        ExFreePoolWithTag(P, 0);
        v34 = 0LL;
        P = 0LL;
      }
    }
    if ( !v34 )
    {
      v10 |= 2u;
      v76 = v10;
      if ( ((unsigned __int8)~v13 & ((*(_BYTE *)(a3 + 496) & 8) == 0)) != 0 )
        v36 = dword_1C008F518;
      else
        v36 = *(_DWORD *)(*(_QWORD *)(v9 + 5488) + 144LL);
      Length = v36;
      if ( v36 < *(_DWORD *)(v9 + 356) )
        v36 = *(_DWORD *)(v9 + 356);
      Length = v36;
    }
    NtfsInitializeIoContext(a1, v105, 0);
    v86 = 10;
    if ( (v13 & 0x18) != 0 )
    {
      NtfsReleasePagingResourcePriv(a1, a3);
      v13 &= 0xE7u;
      v75 = v13;
    }
    if ( (v13 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v13 &= ~4u;
      v75 = v13;
    }
    if ( (v13 & 0x20) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
      v13 &= ~0x20u;
      v75 = v13;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v10 = v76;
      v13 = v75;
    }
    Clusters = 0;
    v78 = 0;
    while ( 1 )
    {
      if ( Clusters || !*(_DWORD *)(v84 + 24) )
        goto LABEL_290;
      NtfsPurgeFileRecordCache(a1);
      if ( v13 < 0 )
      {
        memset(v104, 0, sizeof(v104));
        v37 = v10 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v9, 18);
        v77 = 0;
        NtfsAcquireSharedVcb(a1, v9, 1);
        v38 = v13 & 0x5F | 0x20;
        v39 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
        if ( (v39 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 805968LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 805968LL);
        }
        if ( (v39 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 805977LL);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 805977LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1056), 1u);
        *(_BYTE *)(v9 + 1273) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v9 + 1264) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v9 + 5304));
          v77 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(v9 + 1056));
        if ( v77 )
          KeWaitForSingleObject((PVOID)(v9 + 5304), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume((unsigned int *)a1, v9, 1, 0, 0, 0, *(_QWORD *)(a1 + 192));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&Context.Logger, v9);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 96), (PLONGLONG *)&NtfsLargeMax, 1u);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (struct _KEVENT *)v104);
        v10 = v37 | 0x20;
        v76 = v10;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&Context.Logger, v9);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1056), 1u);
        *(_BYTE *)(v9 + 1273) = 0;
        ExReleaseResourceLite((PERESOURCE)(v9 + 1056));
        NtfsReleaseCheckpointSynchronization(a1, v9, 18);
        v79[0] = (v38 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v104, v79);
        if ( v79[0] )
          ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
        v13 = v38 & 0xDF;
        v75 = v13;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
      {
        v10 &= ~8u;
        v76 = v10;
        NtfsAcquireExclusiveVcb(a1, v9, 1);
        v13 |= 0x20u;
        v75 = v13;
        v40 = *(_DWORD *)(v9 + 4);
        if ( (v40 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v41 = 806081LL;
            goto LABEL_139;
          }
          goto LABEL_140;
        }
        if ( (v40 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v42 = 806091LL;
            goto LABEL_144;
          }
          goto LABEL_145;
        }
      }
      v43 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
      if ( v43 <= 1 || v43 == 6 )
      {
        v10 &= ~8u;
        v76 = v10;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2264), 1u);
        NtfsAcquireAllFiles(a1, v9, 7);
        v13 |= 3u;
        v75 = v13;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2264), 1u);
            v13 |= 2u;
            v75 = v13;
            v10 &= ~8u;
            v76 = v10;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v44 = *(_BYTE *)(a1 + 12) & 1;
            if ( (v10 & 8) != 0 )
            {
              NtfsAcquirePagingResourceShared(a1, a3, v44);
              v13 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(a1, a3, v44);
              v13 |= 8u;
            }
            v75 = v13;
          }
          else
          {
            v10 &= ~8u;
            v76 = v10;
          }
          if ( (v10 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
            v13 |= 4u;
            v75 = v13;
          }
          v45 = *(_DWORD *)(a3 + 496);
          if ( (((v45 & 0x400000) != 0) & (unsigned __int8)~((unsigned __int8)v13 >> 1)) == 0 )
            break;
          if ( (v13 & 4) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
            v13 &= ~4u;
            v75 = v13;
          }
          if ( (v13 & 0x18) != 0 )
          {
            NtfsReleasePagingResourcePriv(a1, a3);
            v13 &= 0xE7u;
            v75 = v13;
          }
        }
        if ( (v45 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v41 = 806230LL;
LABEL_139:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v41);
          }
LABEL_140:
          Clusters = -1073741202;
          v78 = -1073741202;
          v10 = v76;
          v13 = v75;
          goto LABEL_245;
        }
        if ( (v45 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v42 = 806240LL;
LABEL_144:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v42);
          }
LABEL_145:
          Clusters = -1073741431;
LABEL_146:
          v78 = Clusters;
          v10 = v76;
          v13 = v75;
          goto LABEL_245;
        }
      }
      if ( (v13 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(v9 + 48) + 580LL) <= 1u )
      {
        MftRecord = NtfsAllocateMftRecord(a1, v9, 0);
        NtfsDeallocateMftRecord(a1, v9, MftRecord);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v46 = *(_DWORD *)(a3 + 496);
      if ( (v46 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 806268LL);
        Clusters = -1073741533;
        goto LABEL_146;
      }
      v47 = v84;
      if ( *(_QWORD *)(v84 + 8) > (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v9 + 480)) >> *(_BYTE *)(v9 + 488) )
      {
        v48 = 0;
        goto LABEL_244;
      }
      if ( (v46 & 2) != 0 && v90 && (*(_DWORD *)(v90 + 4) & 0x8000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 806291LL);
        Clusters = -1073741790;
        goto LABEL_146;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
      {
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
        if ( IoStatus.Status < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 806304LL);
          NtfsRaiseStatusInternal(a1, IoStatus.Status, 0, 0, 806304LL);
        }
      }
      if ( (v10 & 8) != 0 )
      {
        NtfsAcquireRange(
          a1,
          a3,
          *(_QWORD *)(v47 + 8) << *(_BYTE *)(v9 + 488),
          (unsigned __int64)*(unsigned int *)(v47 + 24) << *(_BYTE *)(v9 + 488),
          0,
          (__int64)v99);
        v10 |= 0x10u;
        v76 = v10;
      }
      if ( NtfsLookupAllocation(a1, a3, *(_QWORD *)(v47 + 8), &v91, &v92) )
        break;
      v66 = v92;
      *(_QWORD *)(v47 + 8) += v92;
      v67 = *(unsigned int *)(v47 + 24);
      if ( v66 > v67 )
      {
        *(_DWORD *)(v47 + 24) = 0;
        goto LABEL_245;
      }
      v48 = v67 - v66;
LABEL_244:
      *(_DWORD *)(v47 + 24) = v48;
LABEL_245:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v13 & 0x40) != 0 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
      if ( P && (v10 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
        *(_QWORD *)(*(_QWORD *)v80 + 8LL) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v10 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          *(_OWORD *)(a1 + 64) = v99[0];
          *(_OWORD *)(a1 + 80) = v99[1];
        }
        else
        {
          NtfsReleaseRangeInternal((int *)v99);
          if ( a1 )
            *(_QWORD *)(a1 + 72) = 0LL;
        }
        v10 &= ~0x10u;
        v76 = v10;
      }
      if ( (v13 & 8) != 0 || (v13 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v68 = 0;
          v87 = 0;
          while ( v68 < 2 )
          {
            v69 = *(_QWORD *)(a1 + 8LL * v68 + 40);
            if ( !v69 || v69 == *(_QWORD *)(a3 + 168) )
            {
              *(_QWORD *)(a1 + 8LL * v68 + 40) = *(_QWORD *)(a3 + 168);
              break;
            }
            v87 = ++v68;
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv(a1, *(_QWORD *)(a3 + 168));
          if ( a1 )
          {
            v73 = 0;
            v88 = 0;
            while ( v73 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * v73 + 40) == *(_QWORD *)(a3 + 168) )
                *(_QWORD *)(a1 + 8LL * v73 + 40) = 0LL;
              v88 = ++v73;
            }
          }
        }
        v13 &= 0xE7u;
        v75 = v13;
      }
      if ( (v13 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
        v13 &= ~4u;
        v75 = v13;
      }
      if ( (v13 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967277LL, 806888LL);
        v70 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 80LL);
        if ( !*v70 )
        {
          v71 = (_QWORD *)(a1 + 144);
          v72 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v72 + 8) != a1 + 144 )
            __fastfail(3u);
          *v70 = v72;
          v70[1] = v71;
          *(_QWORD *)(v72 + 8) = v70;
          *v71 = v70;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 104LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v9, 6);
        v13 = v75 & 0xFE;
        v75 &= ~1u;
        Clusters = v78;
        v10 = v76;
      }
      if ( (v13 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2264));
        v13 &= ~2u;
        v75 = v13;
      }
      if ( (v13 & 0x20) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
        v13 &= ~0x20u;
        v75 = v13;
      }
    }
    v49 = *(_DWORD *)(v47 + 24);
    v50 = v92;
    while ( 1 )
    {
      if ( !v49 || v50 <= 0 )
        goto LABEL_245;
      v51 = v50;
      if ( v49 < v50 )
        v51 = v49;
      v52 = *(_BYTE *)(v9 + 488);
      LODWORD(v53) = Length;
      if ( Length >= (unsigned __int64)(v51 << v52) )
      {
        if ( v49 < v50 )
          v50 = v49;
        v53 = v50 << v52;
      }
      v54 = (__int64)(unsigned int)v53 >> v52;
      v89[0] = v54;
      v85 = v54;
      v55 = v84;
      v56 = *(_QWORD *)(v84 + 16) + v54;
      if ( v56 > *(_QWORD *)(v9 + 296) || v56 > *(_QWORD *)(v9 + 5344) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 806355LL);
        NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 806355LL);
      }
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
      Clusters = NtfsPreAllocateClusters(
                   (_QWORD *)a1,
                   v9,
                   *(_QWORD *)(v55 + 16),
                   v54,
                   0LL,
                   (v10 & 8) != 0,
                   *(_QWORD *)(v55 + 8),
                   a3);
      v78 = Clusters;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
      v13 &= ~0x40u;
      v75 = v13;
      if ( Clusters < 0 )
      {
        if ( Clusters != -1073741267 || !v86 )
        {
          if ( Clusters == -1073741267 )
            Clusters = -1073741791;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Clusters, 806398LL);
          NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 806398LL);
        }
        --v86;
        v13 |= 0x80u;
        v75 = v13;
        Clusters = 0;
        v78 = 0;
        goto LABEL_245;
      }
      if ( *(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 240) == 128 )
        goto LABEL_218;
      v58 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 480)) >> *(_BYTE *)(v9 + 488);
      v59 = *(_QWORD *)(v84 + 8);
      if ( v59 < v58 )
        break;
      v57 = 0LL;
LABEL_224:
      v85 = v57;
      if ( (_DWORD)v57 )
      {
        v60 = v10 & 1;
        if ( (v10 & 1) != 0 )
        {
          memset(v109, 0, sizeof(v109));
          v61 = *(_BYTE *)(v9 + 488);
          v109[0] = v91 << v61;
          v109[1] = *(_QWORD *)(v84 + 16) << v61;
          v109[2] = (unsigned int)v57;
          v109[3] = 0LL;
          Clusters = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v9 + 224), 0x7C064u, 0, v109, 0x20u, 0LL, 0, 0LL);
          v78 = Clusters;
          v60 = v10 & 1;
        }
        if ( !v60 || Clusters < 0 )
        {
          Clusters = 0;
          v78 = 0;
          v10 &= ~1u;
          v76 = v10;
          if ( (v10 & 2) != 0 )
            NtfsCreateMdlAndBuffer(
              a1,
              a3,
              ((unsigned __int8)~v13 & ((*(_BYTE *)(a3 + 496) & 8) == 0)) + 1,
              (POOL_TYPE)516,
              &Length,
              &Mdl,
              &P);
          v62 = *(_QWORD *)v80;
          *(_QWORD *)(*(_QWORD *)v80 + 8LL) = Mdl;
          NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, a3, 0LL, v91 << *(_BYTE *)(v9 + 488), v57, v62, 3, 0, 4);
          v63 = *(_QWORD *)v80;
          NtfsWaitOnIo(a1, *(_IRP **)v80, a3);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v63 + 48));
          *(_QWORD *)(v63 + 56) = 0LL;
          NtfsSingleAsync(
            a1,
            *(_QWORD *)(v9 + 224),
            v9,
            a3,
            0LL,
            *(_QWORD *)(v84 + 16) << *(_BYTE *)(v9 + 488),
            v85,
            v63,
            4,
            0,
            4);
          NtfsWaitOnIo(a1, (_IRP *)v63, a3);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v63 + 48));
          *(_QWORD *)(v63 + 56) = 0LL;
          if ( (v10 & 2) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
            P = 0LL;
            Mdl = 0LL;
          }
          *(_QWORD *)(v63 + 8) = 0LL;
        }
      }
      LfsSetDefragLsn(*(_QWORD *)(v9 + 232));
      if ( (v10 & 8) != 0 )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsCommitDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        v64 = v89[0];
      }
      else
      {
        v64 = v89[0];
        NtfsReallocateRange(
          (_QWORD *)a1,
          a3,
          *(_QWORD *)(v84 + 8),
          v89[0],
          *(_QWORD *)(v84 + 8),
          v89[0],
          (LONGLONG *)(v84 + 16),
          1,
          0);
      }
      NtfsCheckpointCurrentTransaction(a1);
      ++NtfsTrackDefragActivity;
      v65 = v84;
      *(_QWORD *)(v84 + 16) += v64;
      *(_QWORD *)(v65 + 8) += v64;
      v49 = *(_DWORD *)(v65 + 24) - v64;
      *(_DWORD *)(v65 + 24) = v49;
      v50 = v92 - v64;
      v92 -= v64;
      v91 += v64;
    }
    v54 = v58 - v59;
    if ( v89[0] < v54 )
      LODWORD(v54) = v89[0];
LABEL_218:
    v57 = (unsigned int)((_DWORD)v54 << *(_DWORD *)(v9 + 488));
    goto LABEL_224;
  }
  if ( NtfsStatusDebugFlags )
  {
    v28 = 805505LL;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v28);
  }
LABEL_25:
  Clusters = -1073741202;
LABEL_26:
  v10 = v76;
  v13 = v75;
LABEL_290:
  v7 = *(_IRP **)v80;
LABEL_291:
  if ( (v10 & 4) != 0 )
    *((_QWORD *)v7 + 3) = v93;
  NtfsCleanupAttributeContext(a1, v103);
  NtfsFreeIoContext(a1);
  if ( P )
  {
    *((_QWORD *)v7 + 1) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(P, 0);
    Mdl = 0LL;
    P = 0LL;
  }
  if ( (v13 & 8) != 0 || (v13 & 0x10) != 0 )
    NtfsReleasePagingResourcePriv(a1, a3);
  if ( (v13 & 4) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  if ( (v13 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
  if ( v97 )
    ExFreePoolWithTag(v97, 0);
  return (unsigned int)Clusters;
}
