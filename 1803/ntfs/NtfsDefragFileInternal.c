/*
 * XREFs of NtfsDefragFileInternal @ 0x1C01B1368
 * Callers:
 *     NtfsDefragFile @ 0x1C01B0D88 (NtfsDefragFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0005404 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000574C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0008FC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001449C (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001AE30 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseRangeInternal @ 0x1C001C900 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00221DC (NtfsAcquireRange.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWaitOnIo @ 0x1C002807C (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C00280C4 (NtfsSingleAsync.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     LfsSetDefragLsn @ 0x1C0055908 (LfsSetDefragLsn.c)
 *     NtfsPreAllocateClusters @ 0x1C00B76C8 (NtfsPreAllocateClusters.c)
 *     NtfsDeallocateMftRecord @ 0x1C00BB12C (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00BC0EC (NtfsAllocateMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsReallocateRange @ 0x1C00EBA98 (NtfsReallocateRange.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0137CF0 (NtfsCommitDelayedAllocation.c)
 *     NtfsDeviceIoControl @ 0x1C0140408 (NtfsDeviceIoControl.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01AFF3C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01B0348 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPushIndexRoot @ 0x1C01D80EC (NtfsPushIndexRoot.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // r13
  char v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  int Clusters; // r12d
  char v14; // di
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  char v25; // r15
  NTSTATUS v26; // eax
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // rax
  char v31; // bl
  __int64 v32; // rcx
  char v33; // di
  int v34; // eax
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  ULONG v37; // r12d
  PVOID v38; // rbx
  __int64 v39; // r9
  struct _MDL *v40; // rax
  struct _MDL *v41; // rbx
  unsigned int v42; // ecx
  __int64 v43; // rcx
  char v44; // r15
  char v45; // di
  int v46; // ecx
  int v47; // eax
  __int64 v48; // r8
  __int64 v49; // r8
  unsigned int v50; // ecx
  BOOLEAN v51; // r8
  int v52; // eax
  __int64 v53; // rcx
  int v54; // edx
  __int64 v55; // rbx
  char v56; // al
  __int64 v57; // r10
  LONGLONG v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rdx
  char v62; // cl
  ULONG v63; // r12d
  __int64 v64; // rbx
  unsigned __int64 *v65; // r12
  __int64 v66; // rcx
  int v67; // ecx
  __int64 v68; // rbx
  __int64 v69; // rdx
  __int64 v70; // rbx
  __int64 v71; // rax
  __int64 v72; // rbx
  char v73; // al
  unsigned __int16 v74; // ax
  __int64 v75; // rdx
  __int64 v76; // rbx
  __int64 v77; // rbx
  LONGLONG v78; // rdx
  unsigned int v79; // eax
  _QWORD *v80; // rdx
  _QWORD *v81; // rax
  __int64 v82; // r8
  __int64 v83; // rcx
  bool v84; // zf
  __int64 v85; // r15
  __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // r9
  void *v89; // rbx
  __int64 v90; // rcx
  char v92; // [rsp+60h] [rbp-248h]
  char v93; // [rsp+61h] [rbp-247h]
  int v94; // [rsp+64h] [rbp-244h]
  bool v95[4]; // [rsp+68h] [rbp-240h] BYREF
  _DWORD v96[3]; // [rsp+6Ch] [rbp-23Ch] BYREF
  ULONG v97; // [rsp+78h] [rbp-230h] BYREF
  PMDL Mdl; // [rsp+80h] [rbp-228h] BYREF
  __int64 v99; // [rsp+88h] [rbp-220h]
  __int64 v100; // [rsp+90h] [rbp-218h]
  int v101; // [rsp+98h] [rbp-210h]
  unsigned int v102; // [rsp+9Ch] [rbp-20Ch]
  int v103; // [rsp+A0h] [rbp-208h]
  __int64 v104; // [rsp+A8h] [rbp-200h]
  __int64 v105; // [rsp+B0h] [rbp-1F8h]
  __int64 v106; // [rsp+B8h] [rbp-1F0h]
  LONGLONG v107; // [rsp+C0h] [rbp-1E8h] BYREF
  LONGLONG v108; // [rsp+C8h] [rbp-1E0h] BYREF
  __int64 v109; // [rsp+D0h] [rbp-1D8h]
  __int64 v110; // [rsp+D8h] [rbp-1D0h]
  __int64 v111; // [rsp+E0h] [rbp-1C8h]
  __int64 v112; // [rsp+E8h] [rbp-1C0h]
  __int64 v113; // [rsp+F0h] [rbp-1B8h]
  PVOID v114; // [rsp+F8h] [rbp-1B0h]
  __int64 MftRecord; // [rsp+100h] [rbp-1A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+108h] [rbp-1A0h] BYREF
  int v117[10]; // [rsp+118h] [rbp-190h] BYREF
  __int64 v118[12]; // [rsp+140h] [rbp-168h] BYREF
  struct _KEVENT v119[2]; // [rsp+1A0h] [rbp-108h] BYREF
  _BYTE v120[80]; // [rsp+1E0h] [rbp-C8h] BYREF
  _DWORD v121[2]; // [rsp+230h] [rbp-78h] BYREF
  __int64 v122; // [rsp+238h] [rbp-70h]
  __int64 v123; // [rsp+240h] [rbp-68h]
  _QWORD v124[4]; // [rsp+248h] [rbp-60h] BYREF

  v106 = a4;
  v104 = a2;
  v110 = a1;
  v113 = a2;
  v105 = a3;
  v99 = a5;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v111 = v9;
  Mdl = 0LL;
  *(_QWORD *)&v96[1] = 0LL;
  memset(v120, 0, sizeof(v120));
  memset(v117, 0, 0x20uLL);
  v109 = 0LL;
  v114 = 0LL;
  v92 = 0;
  v10 = 9;
  if ( !a4 )
    v10 = 1;
  v93 = v10;
  memset(v118, 0, 0x58uLL);
  v12 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v12 )
  {
    Clusters = 0;
LABEL_5:
    v10 = v93;
    v14 = v92;
    goto LABEL_294;
  }
  v15 = *(unsigned int *)(a5 + 24);
  v100 = v15;
  v16 = *(_QWORD *)(a5 + 16);
  v17 = *(_QWORD *)(v9 + 288);
  if ( v16 + v12 > v17 )
  {
    v15 = v17 - v16;
    v100 = v17 - v16;
  }
  if ( !*(_BYTE *)(a3 + 444) || *(_DWORD *)(a3 + 240) != 128 )
  {
    v18 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480);
    v112 = v18;
    v19 = *(_QWORD *)(a5 + 8);
    if ( v19 >= v18 )
    {
      v100 = 0LL;
      v15 = 0LL;
    }
    else
    {
      v20 = v18 - v19;
      if ( v15 >= v20 )
        v15 = v20;
      v100 = v15;
    }
  }
  if ( v15 > 0 )
  {
    v121[0] = 2;
    v121[1] = 1;
    v21 = *(_QWORD *)(a3 + 176);
    v122 = v16 << *(_BYTE *)(v21 + 480);
    v123 = v15 << *(_BYTE *)(v21 + 480);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v114 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v23 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v23 - 72) = 14;
    MftRecord = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v23 - 24) = *(_QWORD *)(MftRecord + 48);
    v24 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v24 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v24 - 8) = PoolWithTag;
    *(_BYTE *)(v24 - 69) = 0;
    *(_BYTE *)(v24 - 69) = 64;
    *(_BYTE *)(v24 - 69) = -64;
    *(_BYTE *)(v24 - 69) = -32;
    v109 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = v121;
    v25 = v10 | 4;
    *(_DWORD *)(v23 - 64) = 0;
    *(_DWORD *)(v23 - 56) = 24;
    *(_DWORD *)(v23 - 48) = 5685324;
    *(_QWORD *)(v23 - 40) = 0LL;
    v26 = NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 216LL),
            a2,
            *(_QWORD *)(a3 + 176),
            (_QWORD *)a3,
            0LL,
            v96);
    if ( v26 >= 0 )
      v26 = v96[0];
    if ( v26 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 24) = v109;
    v10 = v25 & 0xFB;
    v93 = v10;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
  {
    v10 &= ~8u;
    v93 = v10;
    NtfsAcquireExclusiveVcb(a1, v9, 1);
    v92 = 32;
    v27 = *(_DWORD *)(v9 + 4);
    if ( (v27 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        Clusters = -1073741202;
        goto LABEL_5;
      }
      v28 = 805242LL;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v28);
      goto LABEL_26;
    }
    if ( (v27 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        Clusters = -1073741431;
        goto LABEL_5;
      }
      v29 = 805252LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v29);
      goto LABEL_31;
    }
  }
  v30 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(a3 + 240) != 160 && v30 || (v10 &= ~8u, v93 = v10, v30) )
  {
    if ( (v10 & 8) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingResourceShared(a1, a3, *(_BYTE *)(a1 + 8) & 1);
      v92 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
      v92 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v14 = v92 | 4;
  v92 |= 4u;
  v11 = v106;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v106 && (*(_DWORD *)(v106 + 4) & 0x8000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 805303LL);
    Clusters = -1073741790;
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v10 &= ~8u;
    v93 = v10;
  }
  v31 = v14;
  if ( (v14 & 0x10) != 0 && ((v10 & 8) == 0 || (*(_DWORD *)(v106 + 8) & 0x100) == 0) )
  {
    v32 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v32 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v32 + 104));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v14 = v14 & 0xE3 | 0xC;
    v92 = v14;
    v31 = v14;
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v10 &= ~8u;
      v93 = v10;
    }
  }
  if ( (v10 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v106 + 8) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v106 + 8), 0x100u);
      ++*(_DWORD *)(a3 + 432);
      v10 = v93;
    }
    v33 = v31;
    if ( (v31 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v33 = v31 & 0xE7 | 0x10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v14 = v33 & 0xFB;
    v92 = v14;
  }
  v34 = *(_DWORD *)(a3 + 496);
  if ( (v34 & 0x10000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v28 = 805400LL;
    goto LABEL_25;
  }
  if ( (v34 & 0x4000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_31;
    v29 = 805410LL;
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
            (__int64)v118) )
    {
      Clusters = 0;
      goto LABEL_294;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v118[0], 0);
  }
  if ( *(_DWORD *)(a3 + 240) == 160 )
  {
    if ( !*(_DWORD *)(a3 + 704) )
    {
      NtfsCleanupAttributeContext(v11, v118);
      memset(v118, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 168),
              (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
              0x90u,
              (PCUNICODE_STRING)(a3 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v118) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2u,
          805478,
          0,
          (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_QWORD *)(a3 + 168),
          *(_DWORD *)(a3 + 240),
          *(_WORD *)(a3 + 248) >> 1,
          *(void **)(a3 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4A66LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 805478LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 805478LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1, a3, v118[0], 0);
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x2000) != 0 )
      NtfsPushIndexRoot(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x8000u;
  }
  NtfsCleanupAttributeContext(v11, v118);
  v11 = (unsigned int)*(char *)(v9 + 480);
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 24) >= *(_QWORD *)(v99 + 8) << *(_BYTE *)(v9 + 480) )
  {
    v35 = (unsigned __int64)*(unsigned int *)(v99 + 24) << *(_BYTE *)(v9 + 480);
    v36 = v35;
    if ( v35 > 0x100000 )
      v36 = 0x100000LL;
    if ( v36 <= *(unsigned int *)(v9 + 348) )
    {
      LODWORD(v35) = *(_DWORD *)(v9 + 348);
    }
    else if ( v35 > 0x100000 )
    {
      LODWORD(v35) = 0x100000;
    }
    v37 = v35;
    v97 = v35;
    v38 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v35, 0x4446744Eu);
    *(_QWORD *)&v96[1] = v38;
    if ( v38 )
    {
      v40 = IoAllocateMdl(v38, v37, 0, 0, 0LL);
      v41 = v40;
      Mdl = v40;
      if ( v40 )
      {
        MmBuildMdlForNonPagedPool(v40);
        MmMdlPageContentsState(v41, 1LL);
      }
      else
      {
        ExFreePoolWithTag(*(PVOID *)&v96[1], 0);
        *(_QWORD *)&v96[1] = 0LL;
      }
    }
    if ( !*(_QWORD *)&v96[1] )
    {
      v10 |= 2u;
      v93 = v10;
      if ( (*(_DWORD *)(a3 + 496) & 8) != 0 || (v14 & 1) != 0 )
        v42 = *(_DWORD *)(*(_QWORD *)(v9 + 5192) + 144LL);
      else
        v42 = dword_1C00874D8;
      v97 = v42;
      if ( v42 < *(_DWORD *)(v9 + 348) )
        v42 = *(_DWORD *)(v9 + 348);
      v97 = v42;
    }
    NtfsInitializeIoContext(a1, v120, 0LL, v39);
    v101 = 10;
    if ( (v14 & 0x18) != 0 )
    {
      v43 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v43 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v43 + 104));
      v14 &= 0xE7u;
      v92 = v14;
    }
    if ( (v14 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v14 &= ~4u;
      v92 = v14;
    }
    if ( (v14 & 0x20) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
      v14 &= ~0x20u;
      v92 = v14;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v10 = v93;
      v14 = v92;
    }
    Clusters = 0;
    v94 = 0;
    while ( 1 )
    {
      if ( Clusters || !*(_DWORD *)(v99 + 24) )
        goto LABEL_294;
      NtfsPurgeFileRecordCache(a1);
      if ( v14 < 0 )
      {
        v44 = v10 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v9, 18);
        NtfsAcquireSharedVcb(a1, v9, 1);
        v45 = v14 & 0x5F | 0x20;
        v46 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL);
        if ( (v46 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 805705LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 805705LL);
        }
        if ( (v46 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 805714LL);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 805714LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1048), 1u);
        *(_BYTE *)(v9 + 1265) = 1;
        LOWORD(v96[0]) = *(_WORD *)(*(_QWORD *)(v9 + 1256) + 4LL);
        if ( LOWORD(v96[0]) )
          KeClearEvent((PRKEVENT)(v9 + 5008));
        ExReleaseResourceLite((PERESOURCE)(v9 + 1048));
        if ( LOWORD(v96[0]) )
          KeWaitForSingleObject((PVOID)(v9 + 5008), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume((_DWORD *)a1, v9, 1, 0, 0, 0, *(_QWORD *)(a1 + 160));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids,
            v9);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), (PLONGLONG *)&NtfsLargeMax, 1u);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v119);
        v10 = v44 | 0x20;
        v93 = v10;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids,
            v9);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1048), 1u);
        *(_BYTE *)(v9 + 1265) = 0;
        ExReleaseResourceLite((PERESOURCE)(v9 + 1048));
        NtfsReleaseCheckpointSynchronization(a1, v9, 18);
        v95[0] = (v45 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v119, v95);
        if ( v95[0] )
          ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
        v14 = v45 & 0xDF;
        v92 = v14;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
      {
        v10 &= ~8u;
        v93 = v10;
        NtfsAcquireExclusiveVcb(a1, v9, 1);
        v14 |= 0x20u;
        v92 = v14;
        v47 = *(_DWORD *)(v9 + 4);
        if ( (v47 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v48 = 805818LL;
            goto LABEL_141;
          }
          goto LABEL_142;
        }
        if ( (v47 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v49 = 805828LL;
            goto LABEL_147;
          }
          goto LABEL_148;
        }
      }
      v50 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
      if ( v50 <= 1 || v50 == 6 )
      {
        v10 &= ~8u;
        v93 = v10;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2256), 1u);
        NtfsAcquireAllFiles(a1, v9, 7);
        v14 |= 3u;
        v92 = v14;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2256), 1u);
            v14 |= 2u;
            v92 = v14;
            v10 &= ~8u;
            v93 = v10;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v51 = *(_DWORD *)(a1 + 8) & 1;
            if ( (v10 & 8) != 0 )
            {
              NtfsAcquirePagingResourceShared(a1, a3, v51);
              v14 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(a1, a3, v51);
              v14 |= 8u;
            }
            v92 = v14;
          }
          else
          {
            v10 &= ~8u;
            v93 = v10;
          }
          if ( (v10 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
            v14 |= 4u;
            v92 = v14;
          }
          v52 = *(_DWORD *)(a3 + 496);
          if ( (v52 & 0x400000) == 0 || (v14 & 2) != 0 )
            break;
          if ( (v14 & 4) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
            v14 &= ~4u;
            v92 = v14;
          }
          if ( (v14 & 8) != 0 || (v14 & 0x10) != 0 )
          {
            v53 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v53 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v53 + 104));
            v14 &= 0xE7u;
            v92 = v14;
          }
        }
        if ( (v52 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v48 = 805967LL;
LABEL_141:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v48);
          }
LABEL_142:
          Clusters = -1073741202;
          v94 = -1073741202;
LABEL_143:
          v10 = v93;
          v14 = v92;
          goto LABEL_252;
        }
        if ( (v52 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v49 = 805977LL;
LABEL_147:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v49);
          }
LABEL_148:
          Clusters = -1073741431;
LABEL_149:
          v94 = Clusters;
          goto LABEL_143;
        }
      }
      if ( (v14 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(v9 + 48) + 580LL) <= 1u )
      {
        MftRecord = NtfsAllocateMftRecord(a1, v9, 0);
        NtfsDeallocateMftRecord(a1, v9, MftRecord);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v54 = *(_DWORD *)(a3 + 496);
      if ( (v54 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 806012LL);
        Clusters = -1073741533;
        goto LABEL_149;
      }
      v55 = v99;
      if ( *(_QWORD *)(v99 + 8) <= (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480) )
      {
        if ( (v54 & 2) != 0 && v106 && (*(_DWORD *)(v106 + 4) & 0x8000000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 806035LL);
          Clusters = -1073741790;
          goto LABEL_149;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 806048LL);
            NtfsRaiseStatusInternal(a1, IoStatus.Status, 0, 0, 806048LL);
          }
        }
        if ( (v10 & 8) != 0 )
        {
          NtfsAcquireRange(
            a1,
            a3,
            *(_QWORD *)(v55 + 8) << *(_BYTE *)(v9 + 480),
            (unsigned __int64)*(unsigned int *)(v55 + 24) << *(_BYTE *)(v9 + 480),
            0,
            (__int64)v117);
          v10 |= 0x10u;
          v93 = v10;
        }
        v56 = NtfsLookupAllocation(a1, a3, *(_QWORD *)(v55 + 8), &v107, &v108);
        v57 = v55;
        v58 = *(unsigned int *)(v55 + 24);
        if ( v56 )
        {
          v59 = v108;
          while ( (_DWORD)v58 && v59 > 0 )
          {
            v60 = (unsigned int)v58;
            v61 = v59;
            if ( (unsigned int)v58 < v59 )
              v61 = (unsigned int)v58;
            v62 = *(_BYTE *)(v9 + 480);
            v63 = v97;
            if ( v97 >= (unsigned __int64)(v61 << v62) )
            {
              if ( v60 < v59 )
                v59 = v60;
              v63 = v59 << v62;
            }
            v64 = (__int64)v63 >> v62;
            v112 = v64;
            v100 = v64;
            v65 = (unsigned __int64 *)(v57 + 16);
            v66 = *(_QWORD *)(v57 + 16) + v64;
            if ( v66 > *(_QWORD *)(v9 + 288) || v66 > *(_QWORD *)(v9 + 5048) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 806099LL);
              NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 806099LL);
            }
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
            Clusters = NtfsPreAllocateClusters(a1, v9, *v65, v64, 0LL, (v10 & 8) != 0, *(_QWORD *)(v99 + 8), a3);
            v94 = Clusters;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
            v14 &= ~0x40u;
            v92 = v14;
            if ( Clusters < 0 )
            {
              if ( Clusters != -1073741267 || !v101 )
              {
                if ( Clusters == -1073741267 )
                  Clusters = -1073741791;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Clusters, 806142LL);
                NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 806142LL);
              }
              --v101;
              v14 |= 0x80u;
              v92 = v14;
              Clusters = 0;
              v94 = 0;
              break;
            }
            if ( *(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 240) == 128 )
            {
              v67 = *(_DWORD *)(v9 + 480);
              v68 = (unsigned int)((_DWORD)v64 << v67);
              v69 = v99;
            }
            else
            {
              LOBYTE(v67) = *(_BYTE *)(v9 + 480);
              v70 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 472)) >> v67;
              v69 = v99;
              v71 = *(_QWORD *)(v99 + 8);
              if ( v71 >= v70 )
              {
                v68 = 0LL;
              }
              else
              {
                v72 = v70 - v71;
                if ( v112 < v72 )
                  LODWORD(v72) = v112;
                v67 = *(_DWORD *)(v9 + 480);
                v68 = (unsigned int)((_DWORD)v72 << v67);
              }
            }
            v100 = v68;
            if ( (_DWORD)v68 )
            {
              v73 = v10 & 1;
              LOBYTE(v96[0]) = v10 & 1;
              if ( (v10 & 1) != 0 )
              {
                v124[0] = v107 << v67;
                v124[1] = *(_QWORD *)(v69 + 16) << v67;
                v124[2] = (unsigned int)v68;
                v124[3] = 0LL;
                Clusters = NtfsDeviceIoControl(
                             a1,
                             *(_DEVICE_OBJECT **)(v9 + 216),
                             0x7C064u,
                             0,
                             v124,
                             0x20u,
                             0LL,
                             0,
                             0LL);
                v94 = Clusters;
                v73 = v96[0];
              }
              if ( !v73 || Clusters < 0 )
              {
                Clusters = 0;
                v94 = 0;
                v10 &= ~1u;
                v93 = v10;
                LOBYTE(v96[0]) = v10 & 2;
                if ( (v10 & 2) != 0 )
                {
                  if ( (*(_DWORD *)(a3 + 496) & 8) != 0 || (v14 & 1) != 0 )
                    v74 = 1;
                  else
                    v74 = 2;
                  NtfsCreateMdlAndBuffer(a1, v69, v74, (POOL_TYPE)516, &v97, &Mdl, &v96[1]);
                }
                v75 = v104;
                *(_QWORD *)(v104 + 8) = Mdl;
                NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, 0LL, v107 << *(_BYTE *)(v9 + 480), v68, v75, 3, 0, 4);
                NtfsWaitOnIo(a1);
                v76 = v104;
                NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v104 + 48));
                *(_QWORD *)(v76 + 56) = 0LL;
                NtfsSingleAsync(
                  a1,
                  *(_QWORD *)(v9 + 216),
                  v9,
                  a3,
                  0LL,
                  *(_QWORD *)(v99 + 16) << *(_BYTE *)(v9 + 480),
                  v100,
                  v76,
                  4,
                  0,
                  4);
                NtfsWaitOnIo(a1);
                NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v76 + 48));
                *(_QWORD *)(v76 + 56) = 0LL;
                if ( LOBYTE(v96[0]) )
                {
                  NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, *(void **)&v96[1]);
                  *(_QWORD *)&v96[1] = 0LL;
                  Mdl = 0LL;
                }
                *(_QWORD *)(v76 + 8) = 0LL;
              }
            }
            LfsSetDefragLsn(*(_QWORD *)(v9 + 224));
            if ( (v10 & 8) != 0 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsCommitDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
              v77 = v112;
            }
            else
            {
              v77 = v112;
              NtfsReallocateRange(a1, a3, *(char **)(v99 + 8), v112, *(_QWORD *)(v99 + 8), (char *)v112, v99 + 16, 1, 0);
            }
            NtfsCheckpointCurrentTransaction(a1);
            ++NtfsTrackDefragActivity;
            v57 = v99;
            *(_QWORD *)(v99 + 16) += v77;
            *(_QWORD *)(v57 + 8) += v77;
            LODWORD(v58) = *(_DWORD *)(v57 + 24) - v77;
            *(_DWORD *)(v57 + 24) = v58;
            v59 = v108 - v77;
            v108 -= v77;
            v107 += v77;
          }
        }
        else
        {
          v78 = v108;
          *(_QWORD *)(v55 + 8) += v108;
          if ( v78 <= v58 )
            *(_DWORD *)(v55 + 24) = v58 - v78;
          else
            *(_DWORD *)(v55 + 24) = 0;
        }
      }
      else
      {
        *(_DWORD *)(v99 + 24) = 0;
      }
LABEL_252:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v14 & 0x40) != 0 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
      if ( *(_QWORD *)&v96[1] && (v10 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, *(void **)&v96[1]);
        *(_QWORD *)(v104 + 8) = 0LL;
        *(_QWORD *)&v96[1] = 0LL;
        Mdl = 0LL;
      }
      if ( (v10 & 0x10) != 0 )
      {
        NtfsReleaseRangeInternal(v117);
        v10 &= ~0x10u;
        v93 = v10;
      }
      if ( (v14 & 8) != 0 || (v14 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v79 = 0;
          v102 = 0;
          while ( v79 < 2 )
          {
            v11 = *(_QWORD *)(a1 + 8LL * v79 + 40);
            if ( !v11 || v11 == *(_QWORD *)(a3 + 168) )
            {
              *(_QWORD *)(a1 + 8LL * v79 + 40) = *(_QWORD *)(a3 + 168);
              break;
            }
            v102 = ++v79;
          }
        }
        else
        {
          v83 = *(_QWORD *)(a3 + 168);
          if ( *(_WORD *)v83 != 1794 )
            v83 = *(_QWORD *)(v83 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v83 + 104));
          if ( a1 )
          {
            v11 = 0LL;
            v103 = 0;
            while ( (unsigned int)v11 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) == *(_QWORD *)(a3 + 168) )
                *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) = 0LL;
              v11 = (unsigned int)(v11 + 1);
              v103 = v11;
            }
          }
        }
        v14 &= 0xE7u;
        v92 = v14;
      }
      if ( (v14 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
        v14 &= ~4u;
        v92 = v14;
      }
      if ( (v14 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967277LL, 806632LL);
        v80 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 72LL);
        if ( !*v80 )
        {
          v81 = (_QWORD *)(a1 + 112);
          v82 = *(_QWORD *)(a1 + 112);
          if ( *(_QWORD *)(v82 + 8) != a1 + 112 )
            __fastfail(3u);
          *v80 = v82;
          v80[1] = v81;
          *(_QWORD *)(v82 + 8) = v80;
          *v81 = v80;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 96LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v9, 6);
        v14 = v92 & 0xFE;
        v92 &= ~1u;
        Clusters = v94;
        v10 = v93;
      }
      if ( (v14 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2256));
        v14 &= ~2u;
        v92 = v14;
      }
      if ( (v14 & 0x20) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
        v14 &= ~0x20u;
        v92 = v14;
      }
    }
  }
  Clusters = 0;
LABEL_294:
  v84 = (v10 & 4) == 0;
  v85 = v104;
  if ( !v84 )
    *(_QWORD *)(v104 + 24) = v109;
  NtfsCleanupAttributeContext(v11, v118);
  NtfsFreeIoContext(a1, v86, v87, v88);
  v89 = *(void **)&v96[1];
  if ( *(_QWORD *)&v96[1] )
  {
    *(_QWORD *)(v85 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v89, 0);
  }
  if ( (v14 & 8) != 0 || (v14 & 0x10) != 0 )
  {
    v90 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v90 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v90 + 104));
  }
  if ( (v14 & 4) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  if ( (v14 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
  if ( v114 )
    ExFreePoolWithTag(v114, 0);
  return (unsigned int)Clusters;
}
