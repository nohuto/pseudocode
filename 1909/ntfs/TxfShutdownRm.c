/*
 * XREFs of TxfShutdownRm @ 0x1C01540A0
 * Callers:
 *     TxfFsctl @ 0x1C0113858 (TxfFsctl.c)
 *     TxfShutdownVolume @ 0x1C0153D8C (TxfShutdownVolume.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022C3B8 (TxfAsynchronousRmShutdown.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     TxfMarkRmForShutdown @ 0x1C0029E28 (TxfMarkRmForShutdown.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002BFE4 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0047498 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047E50 (WPP_SF_sq_guid_.c)
 *     WPP_SF_ssq_guid_s @ 0x1C0052BA4 (WPP_SF_ssq_guid_s.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C005858C (TxfWaitForEnlistmentCompletion.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C010A670 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfTransFreeze @ 0x1C0112BFC (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0112D08 (TxfRemoveTransactionFromList.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0116E88 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01170F4 (TxfDeleteLinks.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0117E80 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0149AAC (TxfProcessTxfVscbDereferencesForEOT.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     TxfClearRmState @ 0x1C01552E4 (TxfClearRmState.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C0155404 (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172584 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C017C574 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C017F0AC (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C017F6E0 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0254B38 (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  unsigned __int32 v8; // eax
  char v9; // bl
  int v10; // r12d
  __int64 v11; // rcx
  int v12; // r12d
  struct _KMUTANT *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  int v16; // edx
  __int64 v17; // rbx
  __int64 v18; // r14
  _DWORD *v19; // r12
  int v20; // edx
  bool v21; // zf
  int v22; // eax
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  __int64 v26; // rcx
  char v27; // al
  unsigned __int64 v28; // rbx
  BOOLEAN v29; // al
  CLFS_LSN *p_plsn; // r9
  struct _FAST_MUTEX *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  FILE_OBJECT *v34; // rcx
  char v35; // bl
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r14
  __int64 v41; // r8
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // r9
  char v47; // cl
  __int64 v48; // rdx
  __int64 v49; // rcx
  const char *v50; // r9
  __int64 v51; // rdx
  const char *v52; // rax
  char v53; // cl
  void *v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  bool v57; // cl
  int v59; // eax
  bool v60; // [rsp+50h] [rbp-98h]
  bool v61; // [rsp+51h] [rbp-97h]
  unsigned __int8 v62; // [rsp+52h] [rbp-96h]
  char v63; // [rsp+53h] [rbp-95h]
  char v64; // [rsp+55h] [rbp-93h] BYREF
  char v65; // [rsp+56h] [rbp-92h] BYREF
  char v66; // [rsp+57h] [rbp-91h] BYREF
  char v67; // [rsp+58h] [rbp-90h]
  char v68; // [rsp+59h] [rbp-8Fh] BYREF
  char v69; // [rsp+5Ah] [rbp-8Eh]
  char v70; // [rsp+5Bh] [rbp-8Dh] BYREF
  char v71; // [rsp+5Ch] [rbp-8Ch] BYREF
  bool v72; // [rsp+5Dh] [rbp-8Bh]
  bool v73; // [rsp+5Eh] [rbp-8Ah]
  unsigned int v74; // [rsp+60h] [rbp-88h]
  __int64 v75; // [rsp+68h] [rbp-80h] BYREF
  int v76[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v77; // [rsp+78h] [rbp-70h]
  int v78; // [rsp+80h] [rbp-68h]
  __int64 v79; // [rsp+88h] [rbp-60h]
  CLFS_LSN plsn; // [rsp+90h] [rbp-58h] BYREF
  __int64 v81; // [rsp+98h] [rbp-50h] BYREF
  __int64 v82[9]; // [rsp+A0h] [rbp-48h] BYREF

  v74 = 0;
  v64 = 0;
  v67 = 0;
  v60 = 0;
  v62 = 0;
  v75 = 0LL;
  v61 = 0;
  v77 = 0LL;
  v69 = 0;
  *(CLFS_LSN *)v76 = CLFS_LSN_INVALID_EXT;
  plsn = CLFS_LSN_INVALID_EXT;
  v65 = 0;
  v63 = 1;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2651135LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2651135LL);
  }
  if ( a6 )
    *a6 = 0;
  v72 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  if ( !a3 && !TxfMarkRmForShutdown(a2) && (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_174;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
  v67 = 1;
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
    goto LABEL_10;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
  if ( v8 )
  {
    if ( v8 > 2 )
    {
      if ( v8 != 3 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2651234LL);
        v74 = -1073741823;
        goto LABEL_174;
      }
      goto LABEL_10;
    }
  }
  else if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
  {
    goto LABEL_174;
  }
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_174;
LABEL_10:
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000000u);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v9 = a4;
  if ( a4
    || (v10 = *(_DWORD *)(a2 + 136), (*(_BYTE *)(a2 + 128) & 2) != 0 || (v10 & 0x8000) != 0)
    || (v11 = *(_QWORD *)(a2 + 16), (*(_DWORD *)(v11 + 4) & 0x8000823) != 1) )
  {
    a4 = 1;
    v63 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    v10 = *(_DWORD *)(a2 + 136);
    v11 = *(_QWORD *)(a2 + 16);
    v9 = 1;
  }
  v12 = v10 & 0x80000;
  v78 = v12;
  v73 = v12 != 0;
  ExReleaseResourceLite((PERESOURCE)(v11 + 2160));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    v50 = "DIRTY!";
    if ( !v9 )
      v50 = "CLEAN.";
    v51 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL);
    v52 = "default";
    if ( a2 != v51 )
      v52 = "secondary";
    WPP_SF_ssq_guid_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v51,
      a2 + 672,
      (__int64)v50,
      (const struct _MCGEN_TRACE_CONTEXT *)v52,
      a2,
      a2 + 672,
      (const struct _MCGEN_TRACE_CONTEXT *)v50);
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 1488LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x100000u);
  v13 = *(struct _KMUTANT **)(a2 + 216);
  if ( *(_WORD *)(a2 + 124) )
  {
    KeReleaseMutex(v13, 0);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 24LL), Executive, 0, 0, 0LL);
  }
  else
  {
    KeReleaseMutex(v13, 0);
  }
  if ( !a4 )
    TxfProcessDeferredAbortQueue(a2, 0);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v14 = *(void **)(a2 + 656);
  if ( v14 )
  {
    ZwClose(v14);
    *(_QWORD *)(a2 + 656) = 0LL;
  }
  v15 = *(void **)(a2 + 664);
  if ( v15 != (void *)-1LL )
  {
    ZwClose(v15);
    *(_QWORD *)(a2 + 664) = -1LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( !a4 )
  {
    v16 = *(_DWORD *)(a2 + 128);
    if ( (v16 & 0x20000) != 0 )
    {
      TxfComputeTargetLsnsForCheckpoint(a2, ~(_BYTE)v16 & 2, v76, &plsn);
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v65 = 1;
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        *(CLFS_LSN *)v76 = CLFS_LSN_INVALID_EXT;
        v63 = 1;
      }
      else
      {
        v63 = 0;
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      v65 = 0;
    }
  }
  if ( v12 )
  {
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
    *(_DWORD *)(a1 + 428) |= 0x100000u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
  v64 = 1;
  v17 = *(_QWORD *)(a2 + 152);
  v79 = v17;
  while ( v17 )
  {
    v18 = v17 + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
    v19 = (_DWORD *)(v17 + 4);
    ++*(_DWORD *)(v17 + 4);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v64 = 0;
    TxfTransFreeze(v17, 3);
    v20 = *(_DWORD *)(v17 + 16);
    if ( (v20 & 0x2000) != 0 || (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
      goto LABEL_39;
    if ( *(_QWORD *)(v17 + 232) )
    {
      if ( (v20 & 1) == 0 )
        goto LABEL_39;
      v21 = a6 == 0LL;
      goto LABEL_37;
    }
    if ( (v20 & 0x20000) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v18 + 80LL), 1u);
      v53 = 1;
      v66 = 1;
      if ( (*(_DWORD *)(v17 + 16) & 0x20000) != 0 )
      {
        TxfWaitForEnlistmentCompletion(a1, v17, &v66, a2 + 144, &v64);
        v53 = v66;
      }
      if ( v53 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v18 + 80LL));
        v66 = 0;
      }
    }
    if ( a6 )
    {
      v21 = (*(_DWORD *)(v17 + 16) & 0x4001) == 0;
LABEL_37:
      if ( !v21 )
        *a6 = 1;
    }
LABEL_39:
    v22 = *(_DWORD *)(v17 + 16);
    if ( (v22 & 0x4000000) != 0 && *(_QWORD *)(a2 + 696) == v17 )
    {
      TxfDereferenceTransaction((__int64 *)(a2 + 696), 0);
      v22 = *(_DWORD *)(v17 + 16);
    }
    if ( (v22 & 0x2000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v17 + 16), 0x100u);
      v17 = v79;
      TxfTransCleanupOnTransEnd(a1, v79, 0LL, 1, 0);
      TxfRemoveTransactionFromList(v17);
    }
    if ( *(_QWORD *)(v17 + 248) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v54 = (void *)_InterlockedExchange64((volatile __int64 *)(v17 + 248), 0LL);
      if ( v54 )
        ZwClose(v54);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v17 = v79;
    }
    v23 = *(void **)(v17 + 240);
    if ( v23 )
    {
      ObfDereferenceObject(v23);
      *(_QWORD *)(v17 + 240) = 0LL;
    }
    v24 = *(void **)(v17 + 232);
    if ( v24 )
    {
      ObfDereferenceObject(v24);
      *(_QWORD *)(v17 + 232) = 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v18 + 80LL), 1u);
    if ( *(_DWORD *)(v17 + 12) >= 2u )
    {
      *v19 -= *(_DWORD *)(v17 + 12) >> 1;
      *(_DWORD *)(v17 + 12) &= 1u;
      *(_DWORD *)(v17 + 12) = 1;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v18 + 80LL));
    v81 = v17;
    TxfDereferenceTransaction(&v81, 1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
    v64 = 1;
    v82[0] = v17;
    v17 = *(_QWORD *)(v17 + 104);
    v79 = v17;
    TxfDereferenceTransaction(v82, 0);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v64 = 0;
  TxfProcessDeferredAbortQueue(a2, 0);
  if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6352LL));
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6344LL) -= (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + 0x400000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6352LL));
    *(_DWORD *)(a2 + 128) &= ~0x400u;
  }
  v25 = *(void **)(a2 + 648);
  if ( v25 )
  {
    ObfDereferenceObject(v25);
    *(_QWORD *)(a2 + 648) = 0LL;
  }
  TxfProcessTxfVscbDereferencesForEOT(a2);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 448LL), 0, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000u);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) & 0x800000) != 0 )
  {
    *(_WORD *)(a2 + 120) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x800000u;
  }
  v26 = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a2 + 120) )
  {
    KeClearEvent((PRKEVENT)v26);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
    KeWaitForSingleObject(*(PVOID *)(a2 + 24), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v26 + 208));
  }
  if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *(_QWORD *)(a2 + 280) && *(_QWORD *)(a2 + 288) )
  {
    v74 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, 0LL);
    v27 = v63;
    if ( v63 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      *(_QWORD *)v76 = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)(a2 + 464),
                         NtfsLarge0.QuadPart,
                         NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v27 = v63;
    }
    v28 = (unsigned __int64)v76 & -(__int64)(v27 != 0);
    v29 = ClfsLsnInvalid(&plsn);
    p_plsn = &plsn;
    if ( v29 )
      LODWORD(p_plsn) = 0;
    v74 = TxfTransMgrCheckpoint(a1, a2, (int)v76, (int)p_plsn, v28, 0, (__int64)&v65, 1, 1, 0);
    if ( v74 )
    {
      a4 = 1;
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    }
  }
  TxfDeleteLinks(a2, 0, 1, 0);
  if ( a4 )
    v74 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, 0LL);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 48LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x40000u);
  v31 = (struct _FAST_MUTEX *)(*(_QWORD *)(a2 + 24) + 264LL);
  if ( *(_WORD *)(a2 + 122) )
  {
    ExReleaseFastMutexUnsafe(v31);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 48LL), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v31);
  }
  v32 = *(void **)(a2 + 520);
  if ( v32 )
  {
    ClfsTerminateReadLog(v32);
    *(_QWORD *)(a2 + 520) = 0LL;
  }
  v33 = *(void **)(a2 + 512);
  if ( v33 )
  {
    ClfsDeleteMarshallingArea(v33);
    *(_QWORD *)(a2 + 512) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 572) )
  {
    ClfsMgmtDeregisterManagedClient(*(CLFS_MGMT_CLIENT *)(a2 + 560));
    *(_BYTE *)(a2 + 572) = 0;
  }
  v34 = *(FILE_OBJECT **)(a2 + 496);
  if ( v34 )
  {
    ClfsCloseLogFileObject(v34);
    *(_QWORD *)(a2 + 496) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  TxfFreeAllTopsVersionsOnShutdown(a2);
  TxfFreeQueuedTopsVersionsAfterCheckpoint(a2, 0LL);
  NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v35 = 1;
  if ( *(_QWORD *)(a2 + 80) )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      *(_QWORD *)(a2 + 80) = 0LL;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2160LL));
      v35 = 0;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(*(HANDLE *)(a2 + 72));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    else
    {
      TxfCloseInternalTxfDirectory(a2);
    }
  }
  if ( v35 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2160LL));
  v36 = *(void **)(a2 + 312);
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 0);
    *(_QWORD *)(a2 + 312) = 0LL;
    *(_DWORD *)(a2 + 304) = 0;
  }
  v37 = *(void **)(a2 + 328);
  if ( v37 )
  {
    ExFreePoolWithTag(v37, 0);
    *(_QWORD *)(a2 + 328) = 0LL;
    *(_DWORD *)(a2 + 320) = 0;
  }
  v38 = *(void **)(a2 + 344);
  if ( v38 )
  {
    ExFreePoolWithTag(v38, 0);
    *(_QWORD *)(a2 + 344) = 0LL;
    *(_DWORD *)(a2 + 336) = 0;
  }
  *(_DWORD *)(a2 + 300) = 0;
  v39 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v39 + 6224) )
    v40 = *(_QWORD *)(v39 + 6216);
  else
    v40 = *(_QWORD *)(a2 + 96);
  v77 = v40;
  NtfsAcquireSharedVcb(a1, v39, 0);
  v42 = *(_QWORD *)(a2 + 280);
  if ( v42 )
  {
    v68 = 0;
    v43 = *(_QWORD *)(v42 + 168);
    v75 = v43;
    NtfsAcquireExclusiveFcb(a1, v43, 0LL, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(v43 + 96) + 4440LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v43);
    v69 = 1;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    *(_DWORD *)(v43 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 280), 0LL, 1, 0, 0, &v68);
    *(_QWORD *)(a2 + 280) = 0LL;
    if ( v68 || *(_QWORD *)(a2 + 288) )
    {
      v61 = v68 == 0;
    }
    else
    {
      *(_DWORD *)(v43 + 4) |= 0x20000u;
      NtfsReleaseFcbEx(a1, v43, 0);
      v61 = 0;
      v75 = 0LL;
      if ( !a4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v40, 0);
        v62 = 1;
        v60 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL);
        v74 = TxfFlushAndInvalidateExistingStructures(a1, v40, v55, v56, &v75);
        if ( v75 )
        {
          NtfsReleaseFcbEx(a1, v75, 0);
          v61 = 0;
        }
      }
    }
  }
  v44 = *(_QWORD *)(a2 + 288);
  if ( v44 )
  {
    v70 = 0;
    v45 = *(_QWORD *)(v44 + 168);
    v75 = v45;
    if ( !v61 )
      NtfsAcquireExclusiveFcb(a1, v45, 0LL, 0);
    if ( !v69 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v45 + 96) + 4440LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v45);
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
      }
    }
    *(_DWORD *)(v45 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 288), 0LL, 1, 0, 0, &v70);
    *(_QWORD *)(a2 + 288) = 0LL;
    if ( !v70 )
    {
      *(_DWORD *)(v45 + 4) |= 0x20000u;
      NtfsReleaseFcbEx(a1, v45, 0);
      v61 = 0;
      v75 = 0LL;
      if ( a4 )
        goto LABEL_114;
      if ( !v62 )
      {
        NtfsAcquireExclusiveScbEx(a1, v40, 0);
        v62 = 1;
        v47 = v60;
        if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
          v47 = 1;
        v60 = v47;
      }
      v74 = TxfFlushAndInvalidateExistingStructures(a1, v40, v41, v46, &v75);
      if ( !v75 )
        goto LABEL_114;
      NtfsReleaseFcbEx(a1, v75, 0);
    }
    v61 = 0;
  }
LABEL_114:
  v48 = *(_QWORD *)(a2 + 96);
  if ( v48 )
  {
    v71 = 0;
    if ( !v60 )
    {
      NtfsAcquireExclusiveScbEx(a1, v48, 0);
      v48 = *(_QWORD *)(a2 + 96);
    }
    NtfsDecrementCloseCounts(a1, v48, 0LL, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL), 0, 0, &v71);
    if ( !v71 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
    v60 = 0;
    *(_QWORD *)(a2 + 96) = 0LL;
    v41 = v62;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
      v41 = 0LL;
    v62 = v41;
  }
  LOBYTE(v41) = a5;
  LOBYTE(v48) = v73;
  TxfClearRmState(a2, v48, v41);
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6232LL));
  --*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6408LL);
  v49 = *(_QWORD *)(a2 + 16);
  if ( !*(_DWORD *)(v49 + 6408) )
  {
    KeSetEvent((PRKEVENT)(v49 + 6416), 0, 0);
    v49 = *(_QWORD *)(a2 + 16);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v49 + 6232));
  if ( v78 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Du,
        (__int64)&WPP_1184b135143b3f57e30daf2de1a59760_Traceguids,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfShutdownRm",
        a2,
        a2 + 672);
    }
    TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2160LL));
LABEL_174:
  if ( v62 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v77 + 168), 0);
    v57 = v60;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
      v57 = 0;
    v60 = v57;
  }
  if ( v61 && v75 )
  {
    v59 = *(_DWORD *)(v75 + 4);
    if ( (v59 & 0x20000) == 0 && (v59 & 1) == 0 )
      *(_DWORD *)(v75 + 4) = v59 | 0x20000;
    NtfsReleaseFcbEx(a1, v75, 0);
  }
  if ( v60 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
  if ( v65 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( v67 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  if ( !v72 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  return v74;
}
