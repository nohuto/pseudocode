/*
 * XREFs of TxfUpdateHighestFlushedLsnWithHint @ 0x1C002798C
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00C96F0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfAddLsnPair @ 0x1C00E0E9C (TxfAddLsnPair.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfUpdateHighestFlushedLsnWithHint(__int64 a1, const CLFS_LSN *a2, unsigned __int16 a3)
{
  ULONGLONG *v4; // r14
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // cx
  char result; // al
  unsigned __int16 v10; // cx

  v4 = (ULONGLONG *)(a1 + 8920);
  if ( ClfsLsnGreater(a2, (const CLFS_LSN *)(a1 + 8920)) )
    *v4 = a2->ullOffset;
  v7 = *(_WORD *)(a1 + 8906);
  if ( a3 < v7 || (v8 = *(_WORD *)(a1 + 8904), a3 >= v8) && v8 >= v7 )
  {
    v10 = *(_WORD *)(a1 + 8904);
    if ( a3 >= v10 || v10 >= v7 )
      return 0;
  }
  if ( !ClfsLsnEqual((const CLFS_LSN *)(16LL * a3 + a1 + 720), a2) )
    return 0;
  result = 1;
  *(_WORD *)(a1 + 8906) = (a3 + 1) & 0x1FF;
  return result;
}
