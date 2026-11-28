/*
 * XREFs of TxfIncrementBackupAttributeDependencies @ 0x1C0051318
 * Callers:
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C0050A10 (TxfAttachBackupAttributeToTxfVscb.c)
 *     TxfReadVersion @ 0x1C0230A28 (TxfReadVersion.c)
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
    if ( (*(_DWORD *)(a1 + 184) & 0x400) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x400u);
  }
  return (unsigned int)++*(_DWORD *)(*(_QWORD *)(a1 + 512) + 36LL);
}
