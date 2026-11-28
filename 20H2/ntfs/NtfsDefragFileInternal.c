/*
 * XREFs of NtfsDefragFileInternal @ 0x1C00CD5B4
 * Callers:
 *     NtfsDefragFile @ 0x1C00CD334 (NtfsDefragFile.c)
 * Callees:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C00057A0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0006420 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B810 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeIoContext @ 0x1C000BAC8 (NtfsFreeIoContext.c)
 *     NtfsCallStorageDriver @ 0x1C000C64C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00122A0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 *     NtfsInitializeIoContext @ 0x1C0017B58 (NtfsInitializeIoContext.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0023D68 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0023FE8 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireRange @ 0x1C00242AC (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C0024764 (NtfsReleaseRangeInternal.c)
 *     NtfsSingleAsync @ 0x1C0024998 (NtfsSingleAsync.c)
 *     NtfsWaitOnIo @ 0x1C0025828 (NtfsWaitOnIo.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0028B28 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_q @ 0x1C0043EA4 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CF28C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CF3B8 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010B2E0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPersistDelayedAllocation @ 0x1C010C88C (NtfsPersistDelayedAllocation.c)
 *     NtfsReallocateRange @ 0x1C010CB08 (NtfsReallocateRange.c)
 *     NtfsPreAllocateClusters @ 0x1C0110770 (NtfsPreAllocateClusters.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsDeviceIoControl @ 0x1C0118914 (NtfsDeviceIoControl.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     LfsFlushToLsn @ 0x1C0149140 (LfsFlushToLsn.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014F058 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAcquireAllFiles @ 0x1C0150FF0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C015247C (NtfsReleaseAllFiles.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FE50C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPushIndexRoot @ 0x1C0230FE8 (NtfsPushIndexRoot.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r13
  char v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // r15
  int v24; // eax
  int v25; // eax
  __int64 v26; // rax
  char v27; // di
  int v28; // eax
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rax
  ULONG v31; // r12d
  PVOID v32; // rbx
  struct _MDL *v33; // rax
  struct _MDL *v34; // rbx
  __int64 v35; // rcx
  int Clusters; // r12d
  char v37; // r15
  char v38; // di
  int v39; // ecx
  struct _KEVENT *v40; // rbx
  int v41; // r8d
  __int64 v42; // rcx
  int v43; // eax
  unsigned int v44; // ecx
  BOOLEAN v45; // r8
  int v46; // edx
  __int64 v47; // rbx
  char v48; // al
  __int64 v49; // r10
  LONGLONG v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  char v54; // cl
  ULONG v55; // r12d
  __int64 v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rbx
  char v63; // al
  char v64; // cl
  __int64 v65; // rdx
  __int64 v66; // rbx
  __int64 v67; // rbx
  NTSTATUS Status; // edx
  LONGLONG v69; // rdx
  __int64 v70; // r8
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // rcx
  unsigned int v74; // ecx
  char v75; // al
  _QWORD *v76; // rdx
  _QWORD *v77; // rax
  __int64 v78; // r8
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r8
  unsigned int v82; // ecx
  unsigned int v83; // eax
  __int64 v84; // rcx
  bool v85; // zf
  _IRP *v86; // r15
  void *v87; // rbx
  __int64 v89; // rcx
  char v90; // [rsp+60h] [rbp-258h]
  char v91; // [rsp+61h] [rbp-257h]
  int v92; // [rsp+64h] [rbp-254h]
  bool v93[4]; // [rsp+68h] [rbp-250h] BYREF
  _DWORD v94[3]; // [rsp+6Ch] [rbp-24Ch] BYREF
  ULONG v95; // [rsp+78h] [rbp-240h] BYREF
  unsigned int v96; // [rsp+7Ch] [rbp-23Ch]
  unsigned int v97; // [rsp+80h] [rbp-238h]
  int v98[2]; // [rsp+88h] [rbp-230h]
  PMDL Mdl; // [rsp+90h] [rbp-228h] BYREF
  __int64 v100; // [rsp+98h] [rbp-220h]
  __int64 v101; // [rsp+A0h] [rbp-218h]
  int v102; // [rsp+A8h] [rbp-210h]
  __int64 v103; // [rsp+B0h] [rbp-208h]
  LONGLONG v104; // [rsp+B8h] [rbp-200h] BYREF
  LONGLONG v105; // [rsp+C0h] [rbp-1F8h] BYREF
  __int64 v106; // [rsp+C8h] [rbp-1F0h]
  __int64 v107; // [rsp+D0h] [rbp-1E8h]
  __int64 v108; // [rsp+D8h] [rbp-1E0h]
  __int64 v109; // [rsp+E0h] [rbp-1D8h]
  __int64 v110; // [rsp+E8h] [rbp-1D0h]
  __int64 v111; // [rsp+F0h] [rbp-1C8h]
  PVOID v112; // [rsp+F8h] [rbp-1C0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+100h] [rbp-1B8h] BYREF
  __int128 v114; // [rsp+110h] [rbp-1A8h] BYREF
  __int128 v115; // [rsp+120h] [rbp-198h]
  __int64 v116; // [rsp+130h] [rbp-188h]
  _QWORD v117[12]; // [rsp+140h] [rbp-178h] BYREF
  _OWORD v118[3]; // [rsp+1A0h] [rbp-118h] BYREF
  __int64 v119; // [rsp+1D0h] [rbp-E8h]
  _SLIST_ENTRY v120[6]; // [rsp+1E0h] [rbp-D8h] BYREF
  __int128 v121; // [rsp+240h] [rbp-78h] BYREF
  __int64 v122; // [rsp+250h] [rbp-68h]
  __int128 InputBuffer; // [rsp+258h] [rbp-60h] BYREF
  __int128 v124; // [rsp+268h] [rbp-50h]

  v106 = a4;
  *(_QWORD *)v98 = a2;
  v110 = a1;
  v111 = a2;
  v103 = a3;
  v100 = a5;
  v8 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v108 = v8;
  Mdl = 0LL;
  IoStatus = 0LL;
  *(_QWORD *)&v94[1] = 0LL;
  memset(v120, 0, 0x58uLL);
  v114 = 0LL;
  v115 = 0LL;
  v107 = 0LL;
  v112 = 0LL;
  v90 = 0;
  v9 = 9;
  if ( !a4 )
    v9 = 1;
  v91 = v9;
  memset(v117, 0, 0x58uLL);
  v11 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v11 )
  {
    Clusters = 0;
LABEL_270:
    v9 = v91;
    v27 = v90;
    goto LABEL_307;
  }
  v12 = (unsigned int)v11;
  v101 = *(unsigned int *)(a5 + 24);
  v13 = *(_QWORD *)(a5 + 16);
  v14 = *(_QWORD *)(v8 + 296);
  if ( v13 + v11 > v14 )
  {
    v12 = v14 - v13;
    v101 = v14 - v13;
  }
  if ( !*(_BYTE *)(a3 + 444) || *(_DWORD *)(a3 + 240) != 128 )
  {
    v15 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488);
    v109 = v15;
    v16 = *(_QWORD *)(a5 + 8);
    if ( v16 >= v15 )
    {
      v101 = 0LL;
      v12 = 0LL;
    }
    else
    {
      v17 = v15 - v16;
      if ( v12 >= v17 )
        v12 = v17;
      v101 = v12;
    }
  }
  if ( v12 > 0 )
  {
    v94[0] = 0;
    v122 = 0LL;
    v121 = 0x100000002uLL;
    v18 = *(_QWORD *)(a3 + 176);
    *((_QWORD *)&v121 + 1) = v13 << *(_BYTE *)(v18 + 488);
    v122 = v12 << *(_BYTE *)(v18 + 488);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v112 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v20 = *(_QWORD *)v98;
    v21 = *(_QWORD *)(*(_QWORD *)v98 + 184LL);
    *(_BYTE *)(v21 - 72) = 14;
    v116 = *(_QWORD *)(v20 + 184);
    *(_QWORD *)(v21 - 24) = *(_QWORD *)(v116 + 48);
    v22 = *(_QWORD *)(v20 + 184);
    *(_QWORD *)(v22 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v22 - 8) = PoolWithTag;
    *(_BYTE *)(v22 - 69) = 0;
    *(_BYTE *)(v22 - 69) = 64;
    *(_BYTE *)(v22 - 69) = -64;
    *(_BYTE *)(v22 - 69) = -32;
    v107 = *(_QWORD *)(v20 + 24);
    *(_QWORD *)(v20 + 24) = &v121;
    v23 = v9 | 4;
    *(_DWORD *)(v21 - 64) = 0;
    *(_DWORD *)(v21 - 56) = 24;
    *(_DWORD *)(v21 - 48) = 5685324;
    *(_QWORD *)(v21 - 40) = 0LL;
    v24 = NtfsCallStorageDriver(
            a1,
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 224LL),
            v20,
            *(_QWORD *)(a3 + 176),
            (_QWORD *)a3,
            0LL,
            v94);
    if ( v24 >= 0 )
      v24 = v94[0];
    if ( v24 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *(_QWORD *)(*(_QWORD *)v98 + 24LL) = v107;
    v9 = v23 & 0xFB;
    v91 = v9;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
  {
    v9 &= ~8u;
    v91 = v9;
    NtfsAcquireExclusiveVcb(a1, v8, 1LL);
    v90 = 32;
    v25 = *(_DWORD *)(v8 + 4);
    v10 = 1LL;
    if ( (v25 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_269;
      v80 = 805353LL;
LABEL_268:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v80);
LABEL_269:
      Clusters = -1073741202;
      goto LABEL_270;
    }
    if ( (v25 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_276:
        Clusters = -1073741431;
        goto LABEL_270;
      }
      v81 = 805363LL;
LABEL_275:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v81);
      goto LABEL_276;
    }
  }
  v26 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(a3 + 240) != 160 && v26 || (v9 &= ~8u, v91 = v9, v26) )
  {
    if ( (v9 & 8) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingResourceShared(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v90 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v90 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v27 = v90 | 4;
  v90 |= 4u;
  v10 = v106;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v106 && (*(_DWORD *)(v106 + 4) & 0x8000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 805414LL);
    Clusters = -1073741790;
    goto LABEL_270;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v9 &= ~8u;
    v91 = v9;
  }
  if ( (v27 & 0x10) != 0 && ((v9 & 8) == 0 || (*(_DWORD *)(v106 + 8) & 0x100) == 0) )
  {
    v79 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v79 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v79 + 112));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v27 = v27 & 0xE3 | 0xC;
    v90 = v27;
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v9 &= ~8u;
      v91 = v9;
    }
  }
  if ( (v9 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v106 + 8) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v106 + 8), 0x100u);
      ++*(_DWORD *)(a3 + 432);
      v9 = v91;
      v27 = v90;
    }
    if ( (v27 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v27 = v27 & 0xE7 | 0x10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v27 &= ~4u;
    v90 = v27;
  }
  v28 = *(_DWORD *)(a3 + 496);
  if ( (v28 & 0x10000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_269;
    v80 = 805511LL;
    goto LABEL_268;
  }
  if ( (v28 & 0x4000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_276;
    v81 = 805521LL;
    goto LABEL_275;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v75 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (unsigned int)v117);
    v10 = 0LL;
    if ( !v75 )
    {
      Clusters = 0;
      goto LABEL_307;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v117[0]);
  }
  if ( *(_DWORD *)(a3 + 240) == 160 )
  {
    if ( !*(_DWORD *)(a3 + 704) )
    {
      NtfsCleanupAttributeContext(v10, v117);
      memset(v117, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 168),
                               (PCUNICODE_STRING)(a3 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (unsigned int)v117) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a3 + 168) + 8,
          805589,
          0,
          *(_QWORD *)(a3 + 168) + 8LL,
          *(_QWORD *)(a3 + 168),
          *(_DWORD *)(a3 + 240),
          *(_WORD *)(a3 + 248) >> 1,
          *(void **)(a3 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4AD5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 805589LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 805589LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
      NtfsPushIndexRoot(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x8000u;
  }
  NtfsCleanupAttributeContext(v10, v117);
  v10 = (unsigned int)*(char *)(v8 + 488);
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 24) >= *(_QWORD *)(a5 + 8) << *(_BYTE *)(v8 + 488) )
  {
    v29 = (unsigned __int64)*(unsigned int *)(a5 + 24) << *(_BYTE *)(v8 + 488);
    v30 = v29;
    if ( v29 > 0x100000 )
      v30 = 0x100000LL;
    if ( v30 <= *(unsigned int *)(v8 + 356) )
    {
      LODWORD(v29) = *(_DWORD *)(v8 + 356);
    }
    else if ( v29 > 0x100000 )
    {
      LODWORD(v29) = 0x100000;
    }
    v31 = v29;
    v95 = v29;
    v32 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v29, 0x4446744Eu);
    *(_QWORD *)&v94[1] = v32;
    if ( v32 )
    {
      v33 = IoAllocateMdl(v32, v31, 0, 0, 0LL);
      v34 = v33;
      Mdl = v33;
      if ( v33 )
      {
        MmBuildMdlForNonPagedPool(v33);
        MmMdlPageContentsState(v34, 1LL);
      }
      else
      {
        ExFreePoolWithTag(*(PVOID *)&v94[1], 0);
        *(_QWORD *)&v94[1] = 0LL;
      }
    }
    if ( !*(_QWORD *)&v94[1] )
    {
      v9 |= 2u;
      v91 = v9;
      if ( ((unsigned __int8)~v27 & ((*(_BYTE *)(a3 + 496) & 8) == 0)) != 0 )
        v82 = dword_1C0096618;
      else
        v82 = *(_DWORD *)(*(_QWORD *)(v8 + 5560) + 144LL);
      v95 = v82;
      if ( v82 < *(_DWORD *)(v8 + 356) )
        v82 = *(_DWORD *)(v8 + 356);
      v95 = v82;
    }
    NtfsInitializeIoContext(a1, v120, 0);
    v102 = 10;
    if ( (v27 & 0x18) != 0 )
    {
      v35 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v35 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
      v27 &= 0xE7u;
      v90 = v27;
    }
    if ( (v27 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v27 &= ~4u;
      v90 = v27;
    }
    if ( (v27 & 0x20) != 0 )
    {
      NtfsReleaseVcb(a1, v8);
      v27 &= ~0x20u;
      v90 = v27;
    }
    v10 = 0LL;
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v9 = v91;
      v27 = v90;
      v10 = 0LL;
    }
    Clusters = 0;
    v92 = 0;
    while ( 1 )
    {
      if ( Clusters || !*(_DWORD *)(v100 + 24) )
        goto LABEL_307;
      v104 = 0LL;
      v105 = 0LL;
      NtfsPurgeFileRecordCache(a1);
      if ( v27 < 0 )
      {
        memset(v118, 0, sizeof(v118));
        v119 = 0LL;
        v93[0] = 0;
        v37 = v9 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v8, 18);
        NtfsAcquireSharedVcb(a1, v8, 1LL);
        v38 = v27 & 0x5F | 0x20;
        v39 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
        if ( (v39 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 805816LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 805816LL);
        }
        if ( (v39 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 805825LL);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 805825LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 1064), 1u);
        *(_BYTE *)(v8 + 1281) = 1;
        LOWORD(v94[0]) = *(_WORD *)(*(_QWORD *)(v8 + 1272) + 4LL);
        v40 = (struct _KEVENT *)(v8 + 5376);
        if ( LOWORD(v94[0]) )
          KeClearEvent(v40);
        ExReleaseResourceLite((PERESOURCE)(v8 + 1064));
        if ( LOWORD(v94[0]) )
          KeWaitForSingleObject(v40, Executive, 0, 0, 0LL);
        LOBYTE(v41) = 1;
        NtfsCheckpointVolume(a1, v8, v41, 0, 0, 0, *(_QWORD *)(a1 + 192));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
            v8);
        }
        NtfsFreeRecentlyDeallocated(a1);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v118);
        v9 = v37 | 0x20;
        v91 = v9;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
            v8);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 1064), 1u);
        *(_BYTE *)(v8 + 1281) = 0;
        ExReleaseResourceLite((PERESOURCE)(v8 + 1064));
        NtfsReleaseCheckpointSynchronization(v42, v8, 18);
        v93[0] = (v38 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, v118, v93);
        if ( v93[0] )
          NtfsReleaseVcb(a1, v8);
        v27 = v38 & 0xDF;
        v90 = v27;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
      {
        v9 &= ~8u;
        v91 = v9;
        NtfsAcquireExclusiveVcb(a1, v8, 1LL);
        v27 |= 0x20u;
        v90 = v27;
        v43 = *(_DWORD *)(v8 + 4);
        if ( (v43 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v70 = 805929LL;
            goto LABEL_177;
          }
LABEL_178:
          Clusters = -1073741202;
          v92 = -1073741202;
          goto LABEL_182;
        }
        if ( (v43 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v71 = 805939LL;
            goto LABEL_179;
          }
LABEL_180:
          Clusters = -1073741431;
LABEL_181:
          v92 = Clusters;
LABEL_182:
          v9 = v91;
          v27 = v90;
          goto LABEL_210;
        }
      }
      v44 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
      if ( v44 <= 1 || v44 == 6 )
      {
        v9 &= ~8u;
        v91 = v9;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 2336), 1u);
        NtfsAcquireAllFiles(a1, v8, 7LL);
        v27 |= 3u;
        v90 = v27;
        v46 = *(_DWORD *)(a3 + 496);
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 2336), 1u);
            v27 |= 2u;
            v90 = v27;
            v9 &= ~8u;
            v91 = v9;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v45 = *(_BYTE *)(a1 + 12) & 1;
            if ( (v9 & 8) != 0 )
            {
              NtfsAcquirePagingResourceShared(a1, a3, v45);
              v27 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(a1, a3, v45);
              v27 |= 8u;
            }
            v90 = v27;
          }
          else
          {
            v9 &= ~8u;
            v91 = v9;
          }
          if ( (v9 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
            v27 |= 4u;
            v90 = v27;
          }
          v46 = *(_DWORD *)(a3 + 496);
          if ( (v46 & 0x400000) == 0 || (v27 & 2) != 0 )
            break;
          if ( (v27 & 4) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
            v27 &= ~4u;
            v90 = v27;
          }
          if ( (v27 & 0x18) != 0 )
          {
            v72 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v72 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v72 + 112));
            v27 &= 0xE7u;
            v90 = v27;
          }
        }
        if ( (v46 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v70 = 806078LL;
LABEL_177:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v70);
          }
          goto LABEL_178;
        }
        if ( (v46 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v71 = 806088LL;
LABEL_179:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v71);
          }
          goto LABEL_180;
        }
      }
      if ( (v46 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 806140LL);
        Clusters = -1073741533;
        goto LABEL_181;
      }
      v47 = v100;
      if ( *(_QWORD *)(v100 + 8) > (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488) )
      {
        *(_DWORD *)(v100 + 24) = 0;
      }
      else
      {
        if ( (v46 & 2) != 0 && v106 && (*(_DWORD *)(v106 + 4) & 0x8000000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 806163LL);
          Clusters = -1073741790;
          goto LABEL_181;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            Status = IoStatus.Status;
            if ( NtfsStatusDebugFlags
              && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
              && IoStatus.Status < 0xFFFFFFED
              && IoStatus.Status != -1073741608
              && IoStatus.Status != -1073741802
              && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 806176LL);
              Status = IoStatus.Status;
            }
            NtfsRaiseStatusInternal(a1, Status, 0, 0, 806176LL);
          }
        }
        if ( (v9 & 8) != 0 )
        {
          NtfsAcquireRange(
            a1,
            a3,
            *(_QWORD *)(v47 + 8) << *(_BYTE *)(v8 + 488),
            (unsigned __int64)*(unsigned int *)(v47 + 24) << *(_BYTE *)(v8 + 488),
            0,
            (__int64)&v114);
          v9 |= 0x10u;
          v91 = v9;
        }
        v48 = NtfsLookupAllocation(a1, a3, *(_QWORD *)(v47 + 8), &v104, &v105);
        v49 = v47;
        v50 = *(unsigned int *)(v47 + 24);
        if ( v48 )
        {
          v51 = v105;
          while ( (_DWORD)v50 && v51 > 0 )
          {
            v52 = (unsigned int)v50;
            v53 = v51;
            if ( (unsigned int)v50 < v51 )
              v53 = (unsigned int)v50;
            v54 = *(_BYTE *)(v8 + 488);
            v55 = v95;
            if ( v95 >= (unsigned __int64)(v53 << v54) )
            {
              if ( v52 < v51 )
                v51 = v52;
              v55 = v51 << v54;
            }
            v56 = (__int64)v55 >> v54;
            v109 = v56;
            v101 = v56;
            v57 = *(_QWORD *)(v49 + 16) + v56;
            if ( v57 > *(_QWORD *)(v8 + 296) || v57 > *(_QWORD *)(v8 + 5416) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 806227LL);
              NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 806227LL);
            }
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
            Clusters = NtfsPreAllocateClusters(a1, 0LL, (v9 & 8) != 0, *(_QWORD *)(v100 + 8), a3);
            v92 = Clusters;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), 0);
            v27 &= ~0x40u;
            v90 = v27;
            if ( Clusters < 0 )
            {
              if ( Clusters != -1073741267 || !v102 )
              {
                if ( Clusters == -1073741267 )
                  Clusters = -1073741791;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)(Clusters - 298) > 1
                  && (unsigned int)Clusters < 0xFFFFFFED
                  && Clusters != -1073741608
                  && Clusters != -1073741802
                  && (unsigned int)(Clusters + 2147483643) > 1 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Clusters, 806270LL);
                }
                NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 806270LL);
              }
              --v102;
              v27 |= 0x80u;
              v90 = v27;
              Clusters = 0;
              v92 = 0;
              break;
            }
            if ( *(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 240) == 128 )
            {
              v62 = (unsigned int)((_DWORD)v56 << *(_DWORD *)(v8 + 488));
              v59 = v100;
            }
            else
            {
              v58 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488);
              v59 = v100;
              v60 = *(_QWORD *)(v100 + 8);
              if ( v60 >= v58 )
              {
                v62 = 0LL;
              }
              else
              {
                v61 = v58 - v60;
                if ( v109 < v61 )
                  LODWORD(v61) = v109;
                v62 = (unsigned int)((_DWORD)v61 << *(_DWORD *)(v8 + 488));
              }
            }
            v101 = v62;
            if ( (_DWORD)v62 )
            {
              v63 = v9 & 1;
              LOBYTE(v94[0]) = v9 & 1;
              if ( (v9 & 1) != 0 )
              {
                InputBuffer = 0LL;
                v124 = 0LL;
                v64 = *(_BYTE *)(v8 + 488);
                *(_QWORD *)&InputBuffer = v104 << v64;
                *((_QWORD *)&InputBuffer + 1) = *(_QWORD *)(v59 + 16) << v64;
                v124 = (unsigned int)v62;
                Clusters = NtfsDeviceIoControl(a1, *(_QWORD *)(v8 + 224), 0x7C064u, &InputBuffer, 0x20u, 0LL, 0, 0LL);
                v92 = Clusters;
                v63 = v94[0];
              }
              if ( !v63 || Clusters < 0 )
              {
                Clusters = 0;
                v92 = 0;
                v9 &= ~1u;
                v91 = v9;
                LOBYTE(v94[0]) = v9 & 2;
                if ( (v9 & 2) != 0 )
                  NtfsCreateMdlAndBuffer(
                    a1,
                    v59,
                    ((unsigned __int8)~v27 & ((*(_BYTE *)(a3 + 496) & 8) == 0)) + 1,
                    (POOL_TYPE)516,
                    &v95,
                    &Mdl,
                    &v94[1]);
                v65 = *(_QWORD *)v98;
                *(_QWORD *)(*(_QWORD *)v98 + 8LL) = Mdl;
                NtfsSingleAsync(a1, *(_QWORD *)(v8 + 224), v8, a3, 0LL, v104 << *(_BYTE *)(v8 + 488), v62, v65, 3, 0, 4);
                v66 = *(_QWORD *)v98;
                NtfsWaitOnIo(a1, *(_IRP **)v98, a3);
                NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v66 + 48));
                *(_QWORD *)(v66 + 56) = 0LL;
                NtfsSingleAsync(
                  a1,
                  *(_QWORD *)(v8 + 224),
                  v8,
                  a3,
                  0LL,
                  *(_QWORD *)(v100 + 16) << *(_BYTE *)(v8 + 488),
                  v101,
                  v66,
                  4,
                  0,
                  4);
                NtfsWaitOnIo(a1, (_IRP *)v66, a3);
                NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v66 + 48));
                *(_QWORD *)(v66 + 56) = 0LL;
                if ( LOBYTE(v94[0]) )
                {
                  NtfsDeleteMdlAndBuffer(v8, (__int64)Mdl, *(void **)&v94[1]);
                  *(_QWORD *)&v94[1] = 0LL;
                  Mdl = 0LL;
                }
                *(_QWORD *)(v66 + 8) = 0LL;
              }
            }
            LfsSetDefragLsn(*(_QWORD *)(v8 + 232));
            if ( (v9 & 8) != 0 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsPersistDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1LL);
              v67 = v109;
            }
            else
            {
              v67 = v109;
              NtfsReallocateRange(a1, a3, *(_QWORD *)(v100 + 8), *(_QWORD *)(v100 + 8), v109, v100 + 16, 1, 0);
              NtfsCheckpointCurrentTransaction(a1);
            }
            ++NtfsTrackDefragActivity;
            v49 = v100;
            *(_QWORD *)(v100 + 16) += v67;
            *(_QWORD *)(v49 + 8) += v67;
            LODWORD(v50) = *(_DWORD *)(v49 + 24) - v67;
            *(_DWORD *)(v49 + 24) = v50;
            v51 = v105 - v67;
            v105 -= v67;
            v104 += v67;
          }
        }
        else
        {
          v69 = v105;
          *(_QWORD *)(v47 + 8) += v105;
          if ( v69 > v50 )
            *(_DWORD *)(v47 + 24) = 0;
          else
            *(_DWORD *)(v47 + 24) = v50 - v69;
        }
      }
LABEL_210:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v27 & 0x40) != 0 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), 0);
      if ( *(_QWORD *)&v94[1] && (v9 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v8, (__int64)Mdl, *(void **)&v94[1]);
        *(_QWORD *)(*(_QWORD *)v98 + 8LL) = 0LL;
        *(_QWORD *)&v94[1] = 0LL;
        Mdl = 0LL;
      }
      if ( (v9 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          *(_OWORD *)(a1 + 64) = v114;
          *(_OWORD *)(a1 + 80) = v115;
        }
        else
        {
          NtfsReleaseRangeInternal((int *)&v114);
          if ( a1 )
            *(_QWORD *)(a1 + 72) = 0LL;
        }
        v9 &= ~0x10u;
        v91 = v9;
      }
      if ( (v27 & 0x18) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v83 = 0;
          v96 = 0;
          while ( v83 < 2 )
          {
            v84 = *(_QWORD *)(a1 + 8LL * v83 + 40);
            if ( !v84 || v84 == *(_QWORD *)(a3 + 168) )
            {
              *(_QWORD *)(a1 + 8LL * v83 + 40) = *(_QWORD *)(a3 + 168);
              break;
            }
            v96 = ++v83;
          }
        }
        else
        {
          v73 = *(_QWORD *)(a3 + 168);
          if ( *(_WORD *)v73 != 1794 )
            v73 = *(_QWORD *)(v73 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v73 + 112));
          if ( a1 )
          {
            v74 = 0;
            v97 = 0;
            while ( v74 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * v74 + 40) == *(_QWORD *)(a3 + 168) )
                *(_QWORD *)(a1 + 8LL * v74 + 40) = 0LL;
              v97 = ++v74;
            }
          }
        }
        v27 &= 0xE7u;
        v90 = v27;
      }
      if ( (v27 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
        v27 &= ~4u;
        v90 = v27;
      }
      if ( (v27 & 1) != 0 )
      {
        v76 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 80LL);
        if ( !*v76 )
        {
          v77 = (_QWORD *)(a1 + 144);
          v78 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v78 + 8) != a1 + 144 )
            __fastfail(3u);
          *v76 = v78;
          v76[1] = v77;
          *(_QWORD *)(v78 + 8) = v76;
          *v77 = v76;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 104LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v8, 6LL);
        v27 = v90 & 0xFE;
        v90 &= ~1u;
        Clusters = v92;
        v9 = v91;
      }
      if ( (v27 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v8 + 2336));
        v27 &= ~2u;
        v90 = v27;
      }
      if ( (v27 & 0x20) != 0 )
      {
        NtfsReleaseVcb(a1, v8);
        v27 &= ~0x20u;
        v90 = v27;
      }
      v10 = 0LL;
    }
  }
  Clusters = 0;
LABEL_307:
  v85 = (v9 & 4) == 0;
  v86 = *(_IRP **)v98;
  if ( !v85 )
    *(_QWORD *)(*(_QWORD *)v98 + 24LL) = v107;
  NtfsCleanupAttributeContext(v10, v117);
  NtfsFreeIoContext(a1);
  v87 = *(void **)&v94[1];
  if ( *(_QWORD *)&v94[1] )
  {
    *((_QWORD *)v86 + 1) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v87, 0);
  }
  if ( (v27 & 0x18) != 0 )
  {
    v89 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v89 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v89 + 112));
  }
  if ( (v27 & 4) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  if ( (v27 & 0x20) != 0 )
    NtfsReleaseVcb(a1, v8);
  if ( v112 )
    ExFreePoolWithTag(v112, 0);
  return (unsigned int)Clusters;
}
