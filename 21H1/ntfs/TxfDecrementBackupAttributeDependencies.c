/*
 * XREFs of TxfDecrementBackupAttributeDependencies @ 0x1C0055CD8
 * Callers:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0055D18 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C005A9F4 (TxfDereferenceBackupAttributeForTxfVscb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfDecrementBackupAttributeDependencies(__int64 a1)
{
  if ( !--*(_DWORD *)(*(_QWORD *)(a1 + 512) + 36LL) && (*(_DWORD *)(a1 + 184) & 0x400) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFBFF);
  return *(unsigned int *)(*(_QWORD *)(a1 + 512) + 36LL);
}
