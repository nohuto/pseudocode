/*
 * XREFs of TxfDeleteReparsePoint @ 0x1C01FB6A8
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C01AF5FC (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfGetBackupFcb @ 0x1C01FC100 (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C01FD844 (TxfMoveReparsePoint.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FFBD8 (TxfWriteMoveAttrLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C020429C (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0204CC8 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteReparsePoint(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 BackupFcb; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+78h] [rbp-20h] BYREF

  BackupFcb = TxfGetBackupFcb(a1, *(_QWORD *)(a1 + 360), a2, 0, 192, 0LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
  v15 = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 360), a2, (int)BackupFcb + 296, *a3, 0LL);
  TxfMoveReparsePoint(a1, a2, BackupFcb, a3);
  TxfInsertReparseIsoEntry(
    a1,
    *(_QWORD *)(a2 + 88),
    2,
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
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2,
    v7,
    v8,
    v13,
    0,
    (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
    &v15,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    BackupFcb,
    v9,
    v10,
    v14,
    0,
    (*(_DWORD *)(BackupFcb + 4) & 0x100000) == 0,
    &v15,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL);
  if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 168LL), 0);
  LOBYTE(v11) = 1;
  TxfClearTxnVisibleReparseIsoEntry(*(_QWORD *)(a2 + 88), *(unsigned int *)(BackupFcb + 164), *(_QWORD *)(a2 + 8), v11);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL) + 168LL), 0);
}
