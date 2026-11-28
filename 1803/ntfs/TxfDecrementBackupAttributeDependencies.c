/*
 * XREFs of TxfDecrementBackupAttributeDependencies @ 0x1C004CDF0
 * Callers:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C004CE24 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C005158C (TxfDereferenceBackupAttributeForTxfVscb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfDecrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // rax

  --*(_DWORD *)(*(_QWORD *)(a1 + 512) + 36LL);
  v1 = *(_QWORD *)(a1 + 512);
  if ( !*(_DWORD *)(v1 + 36) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFBFF);
    v1 = *(_QWORD *)(a1 + 512);
  }
  return *(unsigned int *)(v1 + 36);
}
