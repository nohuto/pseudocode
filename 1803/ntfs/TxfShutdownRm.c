/*
 * XREFs of TxfShutdownRm @ 0x1C01288E0
 * Callers:
 *     TxfShutdownVolume @ 0x1C0128604 (TxfShutdownVolume.c)
 *     TxfFsctl @ 0x1C0130658 (TxfFsctl.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F9840 (TxfAsynchronousRmShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     TxfMarkRmForShutdown @ 0x1C0024910 (TxfMarkRmForShutdown.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002A988 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0043154 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C0043D20 (WPP_SF_sq_guid_.c)
 *     WPP_SF_ssq_guid_s @ 0x1C004EDF0 (WPP_SF_ssq_guid_s.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0054344 (TxfWaitForEnlistmentCompletion.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfClearRmState @ 0x1C01299BC (TxfClearRmState.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C0129AD8 (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfTransFreeze @ 0x1C012A240 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C012A334 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C012A6CC (TxfTransCleanupOnTransEnd.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0135954 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01569C8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0156BDC (TxfDeleteLinks.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0157EDC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0157FB4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C015BB34 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C015CDF4 (TxfComputeTargetLsnsForCheckpoint.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C021F8C0 (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  unsigned __int32 v8; // eax
  char v9; // bl
  int v10; // r15d
  __int64 v11; // rcx
  int v12; // r15d
  struct _KMUTANT *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  int v16; // edx
  __int64 v17; // rbx
  __int64 v18; // r14
  _DWORD *v19; // r15
  int v20; // edx
  bool v21; // zf
  int v22; // eax
  void *v23; // rcx
  void *v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  void *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  char v30; // al
  unsigned __int64 v31; // rbx
  struct _FAST_MUTEX *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  FILE_OBJECT *v35; // rcx
  char v36; // bl
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r14
  __int64 v42; // r8
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // rbx
  __int64 v47; // r9
  char v48; // cl
  __int64 v49; // rdx
  __int64 v50; // rcx
  const char *v51; // r9
  __int64 v52; // rdx
  const char *v53; // rax
  char v54; // cl
  void *v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  bool v58; // cl
  int v60; // eax
  bool v61; // [rsp+50h] [rbp-98h]
  bool v62; // [rsp+51h] [rbp-97h]
  unsigned __int8 v63; // [rsp+52h] [rbp-96h]
  char v64; // [rsp+53h] [rbp-95h]
  char v65; // [rsp+55h] [rbp-93h] BYREF
  char v66; // [rsp+56h] [rbp-92h] BYREF
  char v67; // [rsp+57h] [rbp-91h] BYREF
  char v68; // [rsp+58h] [rbp-90h]
  char v69; // [rsp+59h] [rbp-8Fh] BYREF
  char v70; // [rsp+5Ah] [rbp-8Eh]
  char v71; // [rsp+5Bh] [rbp-8Dh] BYREF
  char v72; // [rsp+5Ch] [rbp-8Ch] BYREF
  bool v73; // [rsp+5Dh] [rbp-8Bh]
  bool v74; // [rsp+5Eh] [rbp-8Ah]
  unsigned int v75; // [rsp+60h] [rbp-88h]
  __int64 v76; // [rsp+68h] [rbp-80h] BYREF
  CLFS_LSN v77; // [rsp+70h] [rbp-78h] BYREF
  __int64 v78; // [rsp+78h] [rbp-70h]
  int v79; // [rsp+80h] [rbp-68h]
  __int64 v80; // [rsp+88h] [rbp-60h]
  CLFS_LSN plsn; // [rsp+90h] [rbp-58h] BYREF
  __int64 v82; // [rsp+98h] [rbp-50h] BYREF
  __int64 v83[9]; // [rsp+A0h] [rbp-48h] BYREF

  v75 = 0;
  v65 = 0;
  v68 = 0;
  v61 = 0;
  v63 = 0;
  v76 = 0LL;
  v62 = 0;
  v78 = 0LL;
  v70 = 0;
  v77 = CLFS_LSN_INVALID_EXT;
  plsn = CLFS_LSN_INVALID_EXT;
  v66 = 0;
  v64 = 1;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2651102LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2651102LL);
  }
  if ( a6 )
    *a6 = 0;
  v73 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  if ( !a3 && !TxfMarkRmForShutdown(a2) && (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_172;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
  v68 = 1;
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
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2651201LL);
        v75 = -1073741823;
        goto LABEL_172;
      }
      goto LABEL_10;
    }
  }
  else if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
  {
    goto LABEL_172;
  }
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_172;
LABEL_10:
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000000u);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v9 = a4;
  if ( a4
    || (v10 = *(_DWORD *)(a2 + 136), (*(_BYTE *)(a2 + 128) & 2) != 0 || (v10 & 0x8000) != 0)
    || (v11 = *(_QWORD *)(a2 + 16), (*(_DWORD *)(v11 + 4) & 0x8000823) != 1) )
  {
    a4 = 1;
    v64 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    v10 = *(_DWORD *)(a2 + 136);
    v11 = *(_QWORD *)(a2 + 16);
    v9 = 1;
  }
  v12 = v10 & 0x80000;
  v79 = v12;
  v74 = v12 != 0;
  ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    v51 = "DIRTY!";
    if ( !v9 )
      v51 = "CLEAN.";
    v52 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 5944LL);
    v53 = "default";
    if ( a2 != v52 )
      v53 = "secondary";
    WPP_SF_ssq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), v52, a2 + 672, (__int64)v51, v53, a2, a2 + 672, v51);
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
    TxfProcessDeferredAbortQueue(a2, 0LL);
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
      TxfComputeTargetLsnsForCheckpoint(a2, ~(_BYTE)v16 & 2, &v77, &plsn);
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v66 = 1;
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        v77 = CLFS_LSN_INVALID_EXT;
        v64 = 1;
      }
      else
      {
        v64 = 0;
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      v66 = 0;
    }
  }
  if ( v12 )
  {
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
    *(_DWORD *)(a1 + 396) |= 0x100000u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
  v65 = 1;
  v17 = *(_QWORD *)(a2 + 152);
  v80 = v17;
  while ( v17 )
  {
    v18 = v17 + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
    v19 = (_DWORD *)(v17 + 4);
    ++*(_DWORD *)(v17 + 4);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v65 = 0;
    TxfTransFreeze(v17, 3LL);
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
      v54 = 1;
      v67 = 1;
      if ( (*(_DWORD *)(v17 + 16) & 0x20000) != 0 )
      {
        TxfWaitForEnlistmentCompletion(a1, v17, &v67, a2 + 144, &v65);
        v54 = v67;
      }
      if ( v54 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v18 + 80LL));
        v67 = 0;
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
      TxfDereferenceTransaction(a2 + 696, 0LL);
      v22 = *(_DWORD *)(v17 + 16);
    }
    if ( (v22 & 0x2000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v17 + 16), 0x100u);
      v17 = v80;
      TxfTransCleanupOnTransEnd(a1, v80, 0, 1, 0);
      TxfRemoveTransactionFromList(v17);
    }
    if ( *(_QWORD *)(v17 + 248) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v55 = (void *)_InterlockedExchange64((volatile __int64 *)(v17 + 248), 0LL);
      if ( v55 )
        ZwClose(v55);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v17 = v80;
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
    v25 = *(_DWORD *)(v17 + 12) >> 1;
    if ( v25 )
    {
      *v19 -= v25;
      *(_DWORD *)(v17 + 12) &= 1u;
      *(_DWORD *)(v17 + 12) = 1;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v18 + 80LL));
    v82 = v17;
    LOBYTE(v26) = 1;
    TxfDereferenceTransaction(&v82, v26);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
    v65 = 1;
    v83[0] = v17;
    v17 = *(_QWORD *)(v17 + 104);
    v80 = v17;
    TxfDereferenceTransaction(v83, 0LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v65 = 0;
  TxfProcessDeferredAbortQueue(a2, 0LL);
  if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6072LL));
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6064LL) -= (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + 0x400000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6072LL));
    *(_DWORD *)(a2 + 128) &= ~0x400u;
  }
  v27 = *(void **)(a2 + 648);
  if ( v27 )
  {
    ObfDereferenceObject(v27);
    *(_QWORD *)(a2 + 648) = 0LL;
  }
  TxfProcessTxfVscbDereferencesForEOT(a2);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 448LL), 0, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000u);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) & 0x800000) != 0 )
  {
    *(_WORD *)(a2 + 120) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) &= ~0x800000u;
  }
  v28 = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a2 + 120) )
  {
    KeClearEvent((PRKEVENT)v28);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
    KeWaitForSingleObject(*(PVOID *)(a2 + 24), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v28 + 208));
  }
  if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *(_QWORD *)(a2 + 280) && *(_QWORD *)(a2 + 288) )
  {
    v75 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, 0LL);
    v30 = v64;
    if ( v64 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v77.ullOffset = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(a2 + 464),
                        NtfsLarge0.QuadPart,
                        NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v30 = v64;
    }
    v31 = (unsigned __int64)&v77 & -(__int64)(v30 != 0);
    ClfsLsnInvalid(&plsn);
    v75 = TxfTransMgrCheckpoint(a1, v31, 0, (__int64)&v66, 1, 1, 0);
    if ( v75 )
    {
      a4 = 1;
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    }
  }
  LOBYTE(v29) = 1;
  TxfDeleteLinks(a2, 0LL, v29, 0LL);
  if ( a4 )
    v75 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, 0LL);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 48LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x40000u);
  v32 = (struct _FAST_MUTEX *)(*(_QWORD *)(a2 + 24) + 264LL);
  if ( *(_WORD *)(a2 + 122) )
  {
    ExReleaseFastMutexUnsafe(v32);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 48LL), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v32);
  }
  v33 = *(void **)(a2 + 520);
  if ( v33 )
  {
    ClfsTerminateReadLog(v33);
    *(_QWORD *)(a2 + 520) = 0LL;
  }
  v34 = *(void **)(a2 + 512);
  if ( v34 )
  {
    ClfsDeleteMarshallingArea(v34);
    *(_QWORD *)(a2 + 512) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 572) )
  {
    ClfsMgmtDeregisterManagedClient(*(CLFS_MGMT_CLIENT *)(a2 + 560));
    *(_BYTE *)(a2 + 572) = 0;
  }
  v35 = *(FILE_OBJECT **)(a2 + 496);
  if ( v35 )
  {
    ClfsCloseLogFileObject(v35);
    *(_QWORD *)(a2 + 496) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  TxfFreeAllTopsVersionsOnShutdown(a2);
  TxfFreeQueuedTopsVersionsAfterCheckpoint(a2, 0LL);
  NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v36 = 1;
  if ( *(_QWORD *)(a2 + 80) )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      *(_QWORD *)(a2 + 80) = 0LL;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2152LL));
      v36 = 0;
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
  if ( v36 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2152LL));
  v37 = *(void **)(a2 + 312);
  if ( v37 )
  {
    ExFreePoolWithTag(v37, 0);
    *(_QWORD *)(a2 + 312) = 0LL;
    *(_DWORD *)(a2 + 304) = 0;
  }
  v38 = *(void **)(a2 + 328);
  if ( v38 )
  {
    ExFreePoolWithTag(v38, 0);
    *(_QWORD *)(a2 + 328) = 0LL;
    *(_DWORD *)(a2 + 320) = 0;
  }
  v39 = *(void **)(a2 + 344);
  if ( v39 )
  {
    ExFreePoolWithTag(v39, 0);
    *(_QWORD *)(a2 + 344) = 0LL;
    *(_DWORD *)(a2 + 336) = 0;
  }
  *(_DWORD *)(a2 + 300) = 0;
  v40 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v40 + 5944) )
    v41 = *(_QWORD *)(v40 + 5936);
  else
    v41 = *(_QWORD *)(a2 + 96);
  v78 = v41;
  NtfsAcquireSharedVcb(a1, v40, 0);
  v43 = *(_QWORD *)(a2 + 280);
  if ( v43 )
  {
    v69 = 0;
    v44 = *(_QWORD *)(v43 + 168);
    v76 = v44;
    NtfsAcquireExclusiveFcb(a1, v44, 0LL, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(v44 + 88) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    v70 = 1;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    *(_DWORD *)(v44 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 280), 0, 1, 0, 0, &v69);
    *(_QWORD *)(a2 + 280) = 0LL;
    if ( v69 || *(_QWORD *)(a2 + 288) )
    {
      v62 = v69 == 0;
    }
    else
    {
      *(_DWORD *)(v44 + 4) |= 0x20000u;
      NtfsReleaseFcbEx(a1, v44, 0);
      v62 = 0;
      v76 = 0LL;
      if ( !a4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v41, 0);
        v63 = 1;
        v61 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 5944LL);
        v75 = TxfFlushAndInvalidateExistingStructures(a1, v41, v56, v57, &v76);
        if ( v76 )
        {
          NtfsReleaseFcbEx(a1, v76, 0);
          v62 = 0;
        }
      }
    }
  }
  v45 = *(_QWORD *)(a2 + 288);
  if ( v45 )
  {
    v71 = 0;
    v46 = *(_QWORD *)(v45 + 168);
    v76 = v46;
    if ( !v62 )
      NtfsAcquireExclusiveFcb(a1, v46, 0LL, 0);
    if ( !v70 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v46 + 88) + 4432LL) & 0x10) != 0 )
        NtfsFixupQuota(a1);
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
      }
    }
    *(_DWORD *)(v46 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 288), 0, 1, 0, 0, &v71);
    *(_QWORD *)(a2 + 288) = 0LL;
    if ( !v71 )
    {
      *(_DWORD *)(v46 + 4) |= 0x20000u;
      NtfsReleaseFcbEx(a1, v46, 0);
      v62 = 0;
      v76 = 0LL;
      if ( a4 )
        goto LABEL_112;
      if ( !v63 )
      {
        NtfsAcquireExclusiveScbEx(a1, v41, 0);
        v63 = 1;
        v48 = v61;
        if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 5944LL) )
          v48 = 1;
        v61 = v48;
      }
      v75 = TxfFlushAndInvalidateExistingStructures(a1, v41, v42, v47, &v76);
      if ( !v76 )
        goto LABEL_112;
      NtfsReleaseFcbEx(a1, v76, 0);
    }
    v62 = 0;
  }
LABEL_112:
  v49 = *(_QWORD *)(a2 + 96);
  if ( v49 )
  {
    v72 = 0;
    if ( !v61 )
    {
      NtfsAcquireExclusiveScbEx(a1, v49, 0);
      v49 = *(_QWORD *)(a2 + 96);
    }
    NtfsDecrementCloseCounts(a1, v49, 0, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 5944LL), 0, 0, &v72);
    if ( !v72 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
    v61 = 0;
    *(_QWORD *)(a2 + 96) = 0LL;
    v42 = v63;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 5944LL) )
      v42 = 0LL;
    v63 = v42;
  }
  LOBYTE(v42) = a5;
  LOBYTE(v49) = v74;
  TxfClearRmState(a2, v49, v42);
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 5952LL));
  --*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6128LL);
  v50 = *(_QWORD *)(a2 + 16);
  if ( !*(_DWORD *)(v50 + 6128) )
  {
    KeSetEvent((PRKEVENT)(v50 + 6136), 0, 0);
    v50 = *(_QWORD *)(a2 + 16);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v50 + 5952));
  if ( v79 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Du,
        (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
        "TxfShutdownRm",
        a2,
        a2 + 672);
    }
    TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2152LL));
LABEL_172:
  if ( v63 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v78 + 168), 0);
    v58 = v61;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 5944LL) )
      v58 = 0;
    v61 = v58;
  }
  if ( v62 && v76 )
  {
    v60 = *(_DWORD *)(v76 + 4);
    if ( (v60 & 0x20000) == 0 && (v60 & 1) == 0 )
      *(_DWORD *)(v76 + 4) = v60 | 0x20000;
    NtfsReleaseFcbEx(a1, v76, 0);
  }
  if ( v61 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
  if ( v66 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( v68 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  if ( !v73 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  return v75;
}
