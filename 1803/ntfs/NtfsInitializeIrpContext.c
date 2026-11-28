/*
 * XREFs of NtfsInitializeIrpContext @ 0x1C001A370
 * Callers:
 *     NtfsAddScbToFspClose @ 0x1C0001344 (NtfsAddScbToFspClose.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdWrite @ 0x1C000E2F0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016170 (NtfsFsdRead.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001C340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C00239B8 (NtfsTelemetryPostFileObjectInfo.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C0027294 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x1C003F56C (NtfsPostHotFix.c)
 *     NtfsFsdLockControl @ 0x1C0044020 (NtfsFsdLockControl.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0044A80 (NtfsMcbCleanupLruQueue.c)
 *     NtfsFsdSetInformation @ 0x1C00BE930 (NtfsFsdSetInformation.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00CA7F0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00D0F80 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdDeviceControl @ 0x1C00E47A0 (NtfsFsdDeviceControl.c)
 *     NtfsCopyWriteA @ 0x1C00FC8C0 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00FD580 (NtfsCopyReadA.c)
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00FF460 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 *     NtfsFastQueryBasicInfo @ 0x1C010D5B0 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C01123E0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C0112B30 (NtfsFastUnlockSingle.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0113870 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1C01139B0 (NtfsMdlReadA.c)
 *     NtfsFsdFlushBuffers @ 0x1C01153C0 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C01202F0 (NtfsFsdPnp.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C015D640 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFastUnlockAll @ 0x1C01D86D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01D8940 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01D9780 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E6840 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall NtfsInitializeIrpContext(__int64 a1, char a2, char a3, _SLIST_ENTRY ***a4)
{
  _SLIST_ENTRY *v4; // rax
  _SLIST_ENTRY *v5; // rsi
  _SLIST_ENTRY **v10; // rdi
  int v11; // r14d
  char *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  _SLIST_ENTRY *v15; // r13
  char v16; // r8
  __int64 v17; // r9
  __int64 v18; // r9
  _SLIST_ENTRY **v19; // rcx
  __int16 v20; // cx
  _SLIST_ENTRY **v21; // r15
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  __int64 v27; // r15
  PSLIST_ENTRY v28; // rdi
  _OWORD *ActivityIdThread; // rax
  char v30; // al
  char v31; // [rsp+20h] [rbp-48h]
  _SLIST_ENTRY *v32; // [rsp+28h] [rbp-40h]
  char v33; // [rsp+70h] [rbp+8h]

  v5 = 0LL;
  v10 = 0LL;
  v11 = 0;
  if ( a1 )
  {
    v12 = *(char **)(a1 + 184);
    v13 = *((_QWORD *)v12 + 5);
    v14 = *((_QWORD *)v12 + 6);
    if ( *(_WORD *)(v13 + 2) == 336 )
    {
      if ( v14 && (*v12 != 13 || (v12[1] & 0xFB) != 0) )
      {
        v30 = NtfsStatusDebugFlags;
        *a4 = 0LL;
        if ( a3 )
        {
          if ( v30 )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2241460LL);
          ExRaiseStatus(-1073741808);
        }
        if ( v30 )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2241462LL);
        return 3221225488LL;
      }
      v15 = 0LL;
    }
    else
    {
      v15 = (_SLIST_ENTRY *)(v13 + 336);
      if ( v14 )
      {
        v16 = *v12;
        if ( !*v12
          || v16 == 27
          || ((v17 = *(_QWORD *)(v14 + 16)) == 0 || *(_QWORD *)(v17 + 8) == v13)
          && ((v18 = *(_QWORD *)(v14 + 24)) == 0 || KeGetCurrentIrql() >= 2u || *(_SLIST_ENTRY **)(v18 + 176) == v15) )
        {
          if ( (*(_DWORD *)(v14 + 80) & 0x10) != 0 || v16 == 4 && (*(_BYTE *)(a1 + 16) & 1) != 0 && (v12[2] & 4) != 0 )
            v11 = 8;
          goto LABEL_13;
        }
        if ( a3 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2241523LL);
          ExRaiseStatus(-1073741808);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2241525LL);
          return 3221225488LL;
        }
        return 3221225488LL;
      }
    }
LABEL_13:
    v33 = *v12;
    v4 = (_SLIST_ENTRY *)(unsigned __int8)v12[1];
    v31 = v12[1];
    goto LABEL_14;
  }
  v15 = 0LL;
  v33 = 28;
  v31 = 0;
LABEL_14:
  v19 = *a4;
  if ( *a4 )
  {
LABEL_15:
    memset(v19, 0, 0x1D0uLL);
    *(_WORD *)*a4 = 1802;
    v20 = 568;
    if ( !v10 )
      v20 = 464;
    *((_WORD *)*a4 + 1) = v20;
    (*a4)[9] = (_SLIST_ENTRY *)a1;
    v21 = *a4;
    if ( a1 )
    {
      if ( (int)IoGetActivityIdIrp(a1, v21 + 11) >= 0 )
        v5 = (_SLIST_ENTRY *)(v21 + 11);
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v5 = (_SLIST_ENTRY *)(v21 + 11);
        *(_OWORD *)(v21 + 11) = *ActivityIdThread;
      }
    }
    v21[10] = v5;
    (*a4)[8] = v15;
    *((_BYTE *)*a4 + 28) = v33;
    *((_BYTE *)*a4 + 29) = v31;
    if ( a2 )
      *((_DWORD *)*a4 + 2) |= 1u;
    *((_DWORD *)*a4 + 2) |= v11;
    v22 = *a4 + 16;
    v22[1] = v22;
    *v22 = v22;
    v23 = *a4 + 14;
    v23[1] = v23;
    *v23 = v23;
    (*a4)[13] = (_SLIST_ENTRY *)*a4;
    v24 = *a4 + 30;
    v24[1] = v24;
    *v24 = v24;
    v25 = *a4 + 53;
    v25[1] = v25;
    *v25 = v25;
    return 0LL;
  }
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (unsigned int)v4 >= NtfsNumberProcessors )
    v4 = (_SLIST_ENTRY *)((unsigned int)v4 % NtfsNumberProcessors);
  v32 = v4;
  v27 = NtfsIrpContextLookasideList + ((_QWORD)v4 << 7);
  ++*(_DWORD *)(v27 + 20);
  v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  if ( !v28 )
  {
    ++*(_DWORD *)(v27 + 24);
    v28 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v27 + 48))(
                          *(unsigned int *)(v27 + 36),
                          *(unsigned int *)(v27 + 44),
                          *(unsigned int *)(v27 + 40));
  }
  if ( v28 )
  {
    v28->Next = v32;
    v10 = &v28->Next + 1;
    if ( v10 )
    {
      *a4 = v10;
      v11 |= 0x80000u;
      v19 = v10;
      goto LABEL_15;
    }
  }
  _InterlockedIncrement(&NtfsFailedIrpContextAllocations);
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2241576LL);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2241578LL);
  return 3221225626LL;
}
