/*
 * XREFs of TxfChangeReparsePoint @ 0x1C01FA028
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019A874 (NtfsCreateReparsePointInternal.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01FB9DC (TxfDoLogOldReparsePoint.c)
 *     TxfGetBackupFcb @ 0x1C01FC100 (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C01FD844 (TxfMoveReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FF86C (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FFBD8 (TxfWriteMoveAttrLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0204CC8 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfChangeReparsePoint(__int64 a1, __int64 a2, void *a3, unsigned int a4, int a5, __int64 *a6)
{
  char v10; // r12
  __int64 v11; // r8
  __int64 BackupFcb; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  PSLIST_ENTRY v18; // rax
  int v19; // r8d
  PSLIST_ENTRY v20; // rax
  int Next_high; // edx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // [rsp+20h] [rbp-98h]
  __int64 v25; // [rsp+20h] [rbp-98h]
  __int64 v26; // [rsp+20h] [rbp-98h]
  __int64 v27[8]; // [rsp+78h] [rbp-40h] BYREF

  v10 = 0;
  if ( (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    BackupFcb = TxfGetBackupFcb(a1, *(_QWORD *)(a1 + 360), a2, 0, 192, v11);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL), 0);
    v10 = 1;
    v27[0] = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 360), a2, (int)BackupFcb + 296, *a6, 0LL);
    TxfMoveReparsePoint(a1, a2, BackupFcb, a6);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 88),
      3,
      *(_QWORD *)(a1 + 360),
      *(_DWORD *)(BackupFcb + 164),
      *(_QWORD *)(a2 + 8),
      1);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 88),
      0,
      *(_QWORD *)(a1 + 360),
      *(_DWORD *)(BackupFcb + 164),
      *(_QWORD *)(BackupFcb + 8),
      0);
    v27[0] = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    NtfsCleanupAttributeContext(v13, a6);
    memset(a6, 0, 0x58uLL);
    NtfsCreateReparsePointInternal((_DWORD *)a1, a2, a3, a4, a5, 1, (unsigned int **)a6);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a2,
      v14,
      v15,
      v24,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v27,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      BackupFcb,
      v16,
      v17,
      v25,
      0,
      ((*(_DWORD *)(BackupFcb + 4) >> 20) & 1) == 0,
      v27,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL));
  }
  else
  {
    TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, v11, v11, v11, v11, 16);
    v27[0] = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    v18 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    v19 = ~(unsigned __int16)*((_DWORD *)&v18[2].Next + 3) & 0x400;
    *((_DWORD *)&v18[2].Next + 3) |= v19;
    *((_DWORD *)&v18[2].Next + 2) |= v19 & *(_DWORD *)(a2 + 160);
    HIDWORD(v18->Next) |= 0x10u;
    v20 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    Next_high = HIDWORD(v20->Next);
    if ( (Next_high & 0x40) == 0 )
    {
      *((_DWORD *)&v20[5].Next + 2) = *(_DWORD *)(a2 + 164);
      HIDWORD(v20->Next) = Next_high | 0x40;
    }
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)a3, a4, 1, 1, 0, 0, a6);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 88),
      1,
      *(_QWORD *)(a1 + 360),
      *(_DWORD *)(a2 + 164),
      *(_QWORD *)(a2 + 8),
      0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a2,
      v22,
      v23,
      v26,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v27,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL) + 168LL), 0);
}
