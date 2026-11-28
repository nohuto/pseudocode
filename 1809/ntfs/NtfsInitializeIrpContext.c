/*
 * XREFs of NtfsInitializeIrpContext @ 0x1C000AF30
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00011B0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C00263FC (NtfsTelemetryPostFileObjectInfo.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C0029F10 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x1C00433BC (NtfsPostHotFix.c)
 *     NtfsFsdLockControl @ 0x1C00480A0 (NtfsFsdLockControl.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0048BF0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsNotifyAccessCheck @ 0x1C00AEBD8 (NtfsNotifyAccessCheck.c)
 *     NtfsFsdDirectoryControl @ 0x1C00BADA0 (NtfsFsdDirectoryControl.c)
 *     NtfsAddScbToFspClose @ 0x1C00CC6C8 (NtfsAddScbToFspClose.c)
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsCopyWriteA @ 0x1C00CE930 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00CF470 (NtfsCopyReadA.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1C00DB510 (NtfsFsdSetInformation.c)
 *     NtfsMdlReadA @ 0x1C00E4D60 (NtfsMdlReadA.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00E5F00 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDeviceControl @ 0x1C0108470 (NtfsFsdDeviceControl.c)
 *     NtfsFastQueryBasicInfo @ 0x1C011E3D0 (NtfsFastQueryBasicInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsFastLock @ 0x1C0123B40 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C0124310 (NtfsFastUnlockSingle.c)
 *     NtfsFsdFlushBuffers @ 0x1C0126BA0 (NtfsFsdFlushBuffers.c)
 *     NtfsPrepareMdlWriteA @ 0x1C012D8E0 (NtfsPrepareMdlWriteA.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     NtfsFsdPnp @ 0x1C016F2D0 (NtfsFsdPnp.c)
 *     NtfsPostSpecial @ 0x1C0174348 (NtfsPostSpecial.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFastUnlockAll @ 0x1C01F9AE0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01F9D80 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01FACD0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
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
  __int64 v31; // r8
  __int64 v32; // r8
  char v33; // [rsp+20h] [rbp-48h]
  _SLIST_ENTRY *v34; // [rsp+28h] [rbp-40h]
  char v35; // [rsp+70h] [rbp+8h]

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
          if ( !v30 )
            goto LABEL_49;
          v31 = 2241813LL;
          goto LABEL_48;
        }
        if ( v30 )
        {
          v32 = 2241815LL;
LABEL_52:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v32);
        }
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
          if ( !NtfsStatusDebugFlags )
            goto LABEL_49;
          v31 = 2241876LL;
LABEL_48:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v31);
LABEL_49:
          ExRaiseStatus(-1073741808);
        }
        if ( NtfsStatusDebugFlags )
        {
          v32 = 2241878LL;
          goto LABEL_52;
        }
        return 3221225488LL;
      }
    }
LABEL_13:
    v35 = *v12;
    v4 = (_SLIST_ENTRY *)(unsigned __int8)v12[1];
    v33 = v12[1];
    goto LABEL_14;
  }
  v15 = 0LL;
  v35 = 28;
  v33 = 0;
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
    *((_BYTE *)*a4 + 24) = v35;
    *((_BYTE *)*a4 + 25) = v33;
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
  v34 = v4;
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
    v28->Next = v34;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2241925LL);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2241927LL);
  return 3221225626LL;
}
