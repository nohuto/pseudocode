/*
 * XREFs of TxfRollbackToSavepoint @ 0x1C0240F00
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C022A404 (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C00572E4 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfTransFreeze @ 0x1C0139F0C (TxfTransFreeze.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C013AC5C (TxfActOnAllStreamsForTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1C013C250 (TxfCloseHandlesForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C0227590 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfRollbackToSavepoint(__int64 a1, CLFS_CONTAINER_ID a2)
{
  __int64 v4; // rdi
  _QWORD *v5; // rax
  char v6; // dl
  CLFS_LSN *v7; // rcx
  __int64 v8; // r8
  CLFS_LSN *v9; // r15
  int Undo; // esi
  _QWORD *v11; // rcx
  int v12; // edx
  unsigned int v13; // edx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int32 v16; // eax
  _DWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  void *v20; // r14
  const CLFS_LSN *v21; // rsi
  const CLFS_LSN ***v22; // r15
  ULONGLONG ullOffset; // rcx
  const CLFS_LSN **v24; // rax
  PERESOURCE *v25; // rcx
  __int64 v26; // r9
  char v28; // [rsp+60h] [rbp-308h]
  char v29; // [rsp+61h] [rbp-307h]
  char v30; // [rsp+62h] [rbp-306h]
  unsigned __int32 Status; // [rsp+64h] [rbp-304h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-2F8h] BYREF
  _QWORD *v33; // [rsp+78h] [rbp-2F0h]
  _QWORD *v34; // [rsp+80h] [rbp-2E8h]
  CLFS_LSN plsn2; // [rsp+88h] [rbp-2E0h] BYREF
  int *v36; // [rsp+90h] [rbp-2D8h]
  __int64 v37; // [rsp+98h] [rbp-2D0h]
  CLFS_LSN v38; // [rsp+A0h] [rbp-2C8h] BYREF
  __int64 v39[3]; // [rsp+A8h] [rbp-2C0h] BYREF
  ULONG_PTR v40; // [rsp+C0h] [rbp-2A8h]
  _BYTE v41[40]; // [rsp+C8h] [rbp-2A0h] BYREF
  int v42; // [rsp+F0h] [rbp-278h] BYREF
  int v43; // [rsp+F4h] [rbp-274h]
  int v44; // [rsp+F8h] [rbp-270h]
  __int64 v45; // [rsp+158h] [rbp-210h]
  int v46; // [rsp+27Ch] [rbp-ECh]

  v39[1] = a1;
  Status = 0;
  v30 = 0;
  v28 = 0;
  v29 = 0;
  v4 = *(_QWORD *)(a1 + 208);
  v37 = v4;
  v33 = 0LL;
  v36 = &v42;
  memset(v41, 0, sizeof(v41));
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v42);
  v40 = NtfsInitializeTopLevelIrp((ULONG_PTR)v41, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v42, v40);
  v44 |= 0x10001u;
  NtfsSetIrpContextVcb((__int64)&v42, *(_QWORD *)(v4 + 16));
  v46 |= 0x80048u;
  TxfTransFreeze(a1, 0);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 3216703LL);
    Status = -1073741431;
    goto LABEL_55;
  }
  if ( a2 > *(_DWORD *)(a1 + 352) || !a2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3216715LL;
      goto LABEL_53;
    }
LABEL_54:
    Status = -1073741811;
    goto LABEL_55;
  }
  if ( *(_DWORD *)(a1 + 448) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863944LL, 3216725LL);
    Status = -1072103352;
    goto LABEL_55;
  }
  v5 = *(_QWORD **)(a1 + 320);
  v34 = v5;
  v6 = 0;
  while ( v5 != (_QWORD *)(a1 + 320) )
  {
    v7 = (CLFS_LSN *)(v5 - 4);
    v33 = v5 - 4;
    if ( *((_DWORD *)v5 - 7) <= a2 )
    {
      v6 = 1;
      plsn2 = v7[1];
      if ( v7->offset.cidContainer < a2 )
      {
        v28 = 1;
        v7[3].offset.idxRecord |= 3u;
      }
      break;
    }
    v5 = (_QWORD *)*v5;
    v34 = v5;
  }
  if ( !v6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3216771LL;
LABEL_53:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
      goto LABEL_54;
    }
    goto LABEL_54;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400u);
  v9 = (CLFS_LSN *)(a1 + 48);
  if ( ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), &plsn2) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
    v38 = *(CLFS_LSN *)(v4 + 8920);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
    v16 = TxfActOnAllStreamsForTransaction((__int64)&v42, a1, 16LL, 4LL, 2, &v38);
    Undo = v16;
    Status = v16;
    v30 = 1;
    if ( v16 )
    {
      if ( v16 == -30 )
      {
        v17 = TxfSearchAddTxfFcbCleanupList(v45, 0LL, 5, 0, 1);
        v17[4] |= 0x200u;
        *(_DWORD *)(v45 + 396) |= 0x20u;
        v18 = *(_QWORD *)(a1 + 208);
        *((_QWORD *)v17 + 4) = v18;
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v17 + 4) + 48LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 3216861LL);
        Status = -1073741608;
      }
      if ( NtfsStatusDebugFlags && Status )
        NtfsStatusTraceAndDebugInternal((__int64)&v42, Status, 3216864LL);
      ExRaiseStatus(Status);
    }
    plsn1 = *v9;
    do
    {
      if ( !ClfsLsnGreater(&plsn1, &plsn2) )
        break;
      v29 = 1;
      Undo = TxfTransDoNextUndo((int)&v42, a1);
      Status = Undo;
    }
    while ( Undo >= 0 );
  }
  else
  {
    plsn1 = *v9;
    ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a1);
    Undo = 0;
  }
  if ( Undo < 0 )
    TxfSetupForDeferredAbortPriv(
      a1,
      Undo,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfRollbackToSavepoint",
      (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
      5644);
  if ( v28 )
    v33[1] = *(_QWORD *)(a1 + 40);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  *(_DWORD *)(a1 + 352) = a2 - 1;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v11 = *(_QWORD **)(a1 + 192);
  v34 = v11;
  while ( v11 != (_QWORD *)(a1 + 192) )
  {
    v12 = *((_DWORD *)v11 - 17);
    if ( (v12 & 0x60000) != 0 )
    {
      v13 = v12 & 0xFFFDFFFF;
      *((_DWORD *)v11 - 17) = v13;
      if ( (v13 & 0x40000) != 0 )
      {
        v14 = *(v11 - 3);
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 8);
          if ( v15 )
          {
            if ( (*(_DWORD *)(v15 + 176) & 0x400) == 0 )
              *((_DWORD *)v11 - 17) = v13 & 0xFFFBFFFF;
          }
        }
      }
    }
    v11 = (_QWORD *)*v11;
    v34 = v11;
  }
LABEL_55:
  if ( *(_QWORD *)(a1 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)&v42);
    v43 |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a1 + 224));
    v43 &= ~0x200u;
    *(_QWORD *)(a1 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
  }
  if ( v28 )
    *((_DWORD *)v33 + 6) &= ~1u;
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( v29 )
  {
    v19 = *(_QWORD *)(a1 + 184);
    while ( v19 != a1 + 176 )
    {
      v20 = (void *)v19;
      v21 = (const CLFS_LSN *)v19;
      v22 = (const CLFS_LSN ***)(v19 + 8);
      v19 = *(_QWORD *)(v19 + 8);
      if ( !ClfsLsnNull(v21 + 2) )
      {
        if ( !ClfsLsnGreater(v21 + 2, &plsn1) )
          break;
        ullOffset = v21->ullOffset;
        v24 = *v22;
        if ( *(const CLFS_LSN **)(v21->ullOffset + 8) != v21 || *v24 != v21 )
          __fastfail(3u);
        *v24 = (const CLFS_LSN *)ullOffset;
        *(_QWORD *)(ullOffset + 8) = v24;
        v25 = (PERESOURCE *)v21[4].ullOffset;
        if ( v25 )
          TxfDereferenceTxfFcb(v25, 0);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v20);
      }
    }
    TxfCloseHandlesForTransaction((__int64)&v42, a1, 0);
  }
  if ( v30 )
    Status = TxfActOnAllStreamsForTransaction((__int64)&v42, a1, 0LL, 0LL, 4, 0LL);
  v39[0] = a1;
  TxfDereferenceTransaction(v39, 1);
  NtfsCleanupIrpContext((__int64)&v42, 0);
  v44 &= ~0x10000u;
  LOBYTE(v26) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)&v42, 0LL, 0, v26, 1);
  return Status;
}
