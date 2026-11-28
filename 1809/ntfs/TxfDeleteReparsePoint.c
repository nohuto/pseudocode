/*
 * XREFs of TxfDeleteReparsePoint @ 0x1C022393C
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfGetBackupFcb @ 0x1C02243FC (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C0225C6C (TxfMoveReparsePoint.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0228410 (TxfWriteMoveAttrLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C022CD08 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C022D7A4 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteReparsePoint(_QWORD *a1, __int64 a2, __int64 *a3)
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

  BackupFcb = TxfGetBackupFcb((_DWORD)a1, a1[45], a2, 0, 192, 0LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL), 0);
  NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
  v15 = TxfWriteMoveAttrLogRecord((_DWORD)a1, a1[45], a2, (int)BackupFcb + 304, *a3, 0LL);
  TxfMoveReparsePoint((int)a1);
  TxfInsertReparseIsoEntry(
    (_DWORD)a1,
    *(_QWORD *)(a2 + 96),
    2,
    a1[45],
    *(_DWORD *)(BackupFcb + 180),
    *(_QWORD *)(a2 + 8),
    1);
  TxfInsertReparseIsoEntry(
    (_DWORD)a1,
    *(_QWORD *)(a2 + 96),
    0,
    a1[45],
    *(_DWORD *)(BackupFcb + 180),
    *(_QWORD *)(BackupFcb + 8),
    0);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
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
    (__int64)a1,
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
  NtfsCheckpointCurrentTransaction((__int64)a1);
  v12 = *(_QWORD *)(a1[8] + 40LL);
  if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 104LL) + 64LL)) )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[8] + 40LL) + 168LL), 0);
  LOBYTE(v11) = 1;
  TxfClearTxnVisibleReparseIsoEntry(*(_QWORD *)(a2 + 96), *(unsigned int *)(BackupFcb + 180), *(_QWORD *)(a2 + 8), v11);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL) + 168LL), 0);
}
