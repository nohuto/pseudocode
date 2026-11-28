/*
 * XREFs of TxfIncrementBackupAttributeDependencies @ 0x1C004D19C
 * Callers:
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C004C904 (TxfAttachBackupAttributeToTxfVscb.c)
 *     TxfReadVersion @ 0x1C0207C08 (TxfReadVersion.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfIncrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 512);
  if ( !*(_DWORD *)(v1 + 36) )
  {
    *(_DWORD *)(v1 + 24) |= 0x4000u;
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x400u);
    v1 = *(_QWORD *)(a1 + 512);
  }
  ++*(_DWORD *)(v1 + 36);
  return *(unsigned int *)(*(_QWORD *)(a1 + 512) + 36LL);
}
