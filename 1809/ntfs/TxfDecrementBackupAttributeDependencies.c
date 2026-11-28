/*
 * XREFs of TxfDecrementBackupAttributeDependencies @ 0x1C0050F18
 * Callers:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0050F58 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0055934 (TxfDereferenceBackupAttributeForTxfVscb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfDecrementBackupAttributeDependencies(__int64 a1)
{
  if ( !--*(_DWORD *)(*(_QWORD *)(a1 + 512) + 36LL) && (*(_DWORD *)(a1 + 184) & 0x400) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFBFF);
  return *(unsigned int *)(*(_QWORD *)(a1 + 512) + 36LL);
}
