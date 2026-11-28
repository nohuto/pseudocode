/*
 * XREFs of TxfRemoveTransactionFromList @ 0x1C0112D08
 * Callers:
 *     TxfTransMgrSearchAddTrans @ 0x1C0110C98 (TxfTransMgrSearchAddTrans.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0112694 (TxfTransMgrPrepareCommit.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C024E890 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x1C001A260 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 */

void __fastcall TxfRemoveTransactionFromList(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r14
  _QWORD *v3; // rsi
  CLFS_CONTAINER_ID v4; // ebx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  struct _KENLISTMENT *v7; // rcx
  CLFS_CONTAINER_ID v8; // ebx
  char v9; // [rsp+30h] [rbp-38h]
  char v10; // [rsp+31h] [rbp-37h]
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  char v12; // [rsp+78h] [rbp+10h]
  BOOLEAN LastReference; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h]

  v11 = a1;
  v1 = a1;
  v2 = *(_QWORD *)(a1 + 208);
  v14 = v2 + 144;
  v9 = 0;
  v10 = 0;
  v12 = 0;
  LastReference = 0;
  v3 = (_QWORD *)(a1 + 120);
  if ( (_QWORD *)*v3 != v3 )
  {
    KeWaitForSingleObject(*(PVOID *)(v2 + 184), Executive, 0, 0, 0LL);
    v10 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v1 + 24) + 80LL), 1u);
    v9 = 1;
    v4 = ClfsLsnContainer((const CLFS_LSN *)(v2 + 408)) + 1;
    if ( ClfsLsnContainer((const CLFS_LSN *)(v1 + 40)) > v4 || (*(_DWORD *)(v1 + 16) & 0x200000) != 0 )
      v12 = 1;
    v5 = *v3;
    v6 = (_QWORD *)v3[1];
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v6 != v3 )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    v3[1] = v3;
    *v3 = v3;
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 236));
    v1 = v11;
    if ( v12 )
    {
      if ( (*(_DWORD *)(v11 + 16) & 0x20) == 0 && (*(_DWORD *)(v2 + 128) & 0x40000000) == 0 )
      {
        if ( *(_QWORD *)(v2 + 168) == v2 + 168
          || (v8 = ClfsLsnContainer((const CLFS_LSN *)(*(_QWORD *)(v2 + 176) - 88LL)),
              v8 > ClfsLsnContainer((const CLFS_LSN *)(v2 + 416))) )
        {
          if ( (*(_DWORD *)(v2 + 136) & 0x10) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v2 + 136), 0x10u);
            TxfQueueDelayedRmWorkItem(v2);
            v1 = v11;
          }
        }
      }
    }
  }
  if ( !v9 )
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v1 + 24) + 80LL), 1u);
  v7 = *(struct _KENLISTMENT **)(v1 + 240);
  if ( v7 )
  {
    TmDereferenceEnlistmentKey(v7, &LastReference);
    ObDereferenceObjectDeferDelete(*(PVOID *)(v1 + 240));
    *(_QWORD *)(v1 + 240) = 0LL;
  }
  _InterlockedOr((volatile signed __int32 *)(v1 + 16), 0x2000u);
  if ( v10 )
    KeReleaseMutex(*(PRKMUTEX *)(v2 + 184), 0);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 24) + 80LL));
  if ( LastReference )
    TxfDereferenceTransaction(&v11, 0LL);
}
