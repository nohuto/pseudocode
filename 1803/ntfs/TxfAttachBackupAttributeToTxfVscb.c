/*
 * XREFs of TxfAttachBackupAttributeToTxfVscb @ 0x1C004C904
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C020EE00 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 * Callees:
 *     TxfIncrementBackupAttributeDependencies @ 0x1C004D19C (TxfIncrementBackupAttributeDependencies.c)
 */

void __fastcall TxfAttachBackupAttributeToTxfVscb(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a2 + 24);
  if ( (*(_DWORD *)(v2 + 184) & 0x4000) == 0 )
  {
    *(_DWORD *)(a2 + 88) = 0;
    *(_QWORD *)(a2 + 96) = 0LL;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 128LL), 1u);
  *(_QWORD *)(a1 + 112) = v2;
  *(_QWORD *)(a1 + 120) = a2;
  TxfIncrementBackupAttributeDependencies(v2);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 128LL));
}
