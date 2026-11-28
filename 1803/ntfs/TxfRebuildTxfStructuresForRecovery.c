/*
 * XREFs of TxfRebuildTxfStructuresForRecovery @ 0x1C020F800
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C020943C (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0209C94 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C020CD94 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C020EE00 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C020F05C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C020FB50 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0214A4C (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C0215BBC (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0216CE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C00FC5B0 (TxfCreateTxfFcb.c)
 *     TxfCreateTxfVscb @ 0x1C0134AA4 (TxfCreateTxfVscb.c)
 *     TxfCreateTxfScb @ 0x1C013665C (TxfCreateTxfScb.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C013A4D0 (TxfTransAddTxfFcbToPendingList.c)
 */

void __fastcall TxfRebuildTxfStructuresForRecovery(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rbx
  char v8; // r12
  __int64 *v9; // rdi
  PERESOURCE *v10; // rcx
  PERESOURCE *TxfFcb; // rax
  __int64 v12; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 TxfScb; // rdi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v7 = *(_QWORD *)(a2 + 168);
  v20 = 0LL;
  v8 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 64LL)) )
  {
    NtfsAcquireSharedFcb(a1, v7, 0LL, 0);
    v8 = 1;
  }
  v9 = &v20;
  if ( a4 )
    v9 = a4;
  v10 = *(PERESOURCE **)(v7 + 304);
  if ( !v10 )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(v7 + 88),
                             *(volatile signed __int32 **)(v7 + 288),
                             (_QWORD *)(v7 + 8),
                             *(_WORD *)(v7 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(v7 + 304) = TxfFcb;
    v10 = TxfFcb;
  }
  ExAcquireResourceExclusiveLite(v10[16], 1u);
  *v9 = *(_QWORD *)(v7 + 304);
  v12 = *(_QWORD *)(v7 + 304);
  if ( !*(_QWORD *)(v12 + 24) )
  {
    *(_DWORD *)(v12 + 4) |= 0x3001u;
    *(_QWORD *)(*(_QWORD *)(v7 + 304) + 24LL) = a3;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 304) + 40LL) + 16LL) + 5872LL));
    ++*(_WORD *)(*(_QWORD *)(v7 + 304) + 16LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 304) + 40LL) + 16LL) + 5872LL));
    TxfTransAddTxfFcbToPendingList(a3, *(_QWORD *)(v7 + 304));
    if ( (*(_DWORD *)(a3 + 16) & 0x1000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v7 + 304) + 4LL) |= 0x10000000u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 304) + 4LL) & 8) == 0 )
  {
    v13 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
    memset(v13, 0, 0x50uLL);
    *((_OWORD *)v13 + 1) = *(_OWORD *)(v7 + 112);
    *((_OWORD *)v13 + 2) = *(_OWORD *)(v7 + 128);
    *((_OWORD *)v13 + 3) = *(_OWORD *)(v7 + 144);
    v13[8] = *(_QWORD *)(v7 + 160);
    *((_DWORD *)v13 + 18) = *(_DWORD *)(v7 + 256);
    v14 = *(_QWORD *)(v7 + 304) + 80LL;
    v15 = *(_QWORD *)v14;
    if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
      __fastfail(3u);
    *v13 = v15;
    v13[1] = v14;
    *(_QWORD *)(v15 + 8) = v13;
    *(_QWORD *)v14 = v13;
    *(_DWORD *)(*(_QWORD *)(v7 + 304) + 4LL) |= 8u;
    *((_WORD *)v13 + 39) |= 6u;
  }
  TxfScb = *(_QWORD *)(a2 + 512);
  if ( !TxfScb )
  {
    TxfScb = TxfCreateTxfScb(
               *(_QWORD *)(v7 + 88),
               *(_QWORD *)(v7 + 304),
               *(_DWORD *)(a2 + 240),
               (const UNICODE_STRING *)(a2 + 248),
               0,
               0);
    *(_QWORD *)(a2 + 512) = TxfScb;
  }
  if ( *(_DWORD *)(a2 + 240) == 128 )
  {
    v17 = *(_QWORD *)(TxfScb + 56);
    if ( !v17 || (v18 = *(_QWORD *)(TxfScb + 56), (*(_DWORD *)(v17 + 8) & 2) == 0) )
    {
      v18 = *(_QWORD *)(TxfScb + 56);
      if ( v17 )
      {
        _InterlockedOr((volatile signed __int32 *)(v17 + 8), 1u);
        v18 = *(_QWORD *)(TxfScb + 56);
      }
    }
    if ( !v18 || (*(_DWORD *)(v18 + 8) & 1) != 0 )
    {
      TxfCreateTxfVscb(a1, a2, 0, 0);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(TxfScb + 56) + 4LL), 1u);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(TxfScb + 56) + 8LL), 2u);
    }
  }
  if ( v20 )
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 128));
  if ( v8 )
    NtfsReleaseFcbEx(a1, v7, 0);
}
