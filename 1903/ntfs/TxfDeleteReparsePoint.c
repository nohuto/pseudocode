/*
 * XREFs of TxfDeleteReparsePoint @ 0x1C022EA3C
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C01DD994 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     TxfGetBackupFcb @ 0x1C022F4FC (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C0230EA8 (TxfMoveReparsePoint.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0233BC8 (TxfWriteMoveAttrLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C02384D8 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0238FB0 (TxfInsertReparseIsoEntry.c)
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
  int v13; // [rsp+20h] [rbp-78h]
  int v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+78h] [rbp-20h] BYREF

  BackupFcb = TxfGetBackupFcb(a1, *(_QWORD *)(a1 + 392), a2, 0, 192, 0LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
  v15 = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 392), a2, (int)BackupFcb + 304, *a3, 0LL);
  TxfMoveReparsePoint(a1, a2, BackupFcb, a3);
  TxfInsertReparseIsoEntry(
    a1,
    *(_QWORD *)(a2 + 96),
    2,
    *(_QWORD *)(a1 + 392),
    *(_DWORD *)(BackupFcb + 180),
    *(_QWORD *)(a2 + 8),
    1);
  TxfInsertReparseIsoEntry(
    a1,
    *(_QWORD *)(a2 + 96),
    0,
    *(_QWORD *)(a1 + 392),
    *(_DWORD *)(BackupFcb + 180),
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
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL);
  if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 104LL) + 64LL)) )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL) + 168LL), 0);
  LOBYTE(v11) = 1;
  TxfClearTxnVisibleReparseIsoEntry(*(_QWORD *)(a2 + 96), *(unsigned int *)(BackupFcb + 180), *(_QWORD *)(a2 + 8), v11);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL) + 168LL), 0);
}
