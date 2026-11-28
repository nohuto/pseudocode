/*
 * XREFs of TxfGetTransactionRequest @ 0x1C00263C8
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C012E9E4 (TxfReferenceTransactionForIsolation.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C014F358 (TxfTransMgrSearchAddTrans.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfGetTransactionRequest(__int64 a1, char a2, char a3)
{
  unsigned int v3; // ebx
  int v5; // ecx
  int v7; // eax
  __int64 v9; // r8

  v3 = 0;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x80000) == 0 || (*(_DWORD *)(a1 + 436) & 1) != 0 )
  {
    if ( (v5 & 2) != 0 && !a2 )
    {
      v3 = -1072103421;
      if ( !NtfsStatusDebugFlags )
        return v3;
      v9 = 4458657LL;
      goto LABEL_17;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 30LL, 4458646LL);
    v3 = 30;
  }
  if ( !a3 )
    return v3;
  ++*(_WORD *)(a1 + 8);
  ++*(_DWORD *)(a1 + 4);
  v7 = *(_DWORD *)(a1 + 16);
  if ( (v7 & 0x200) != 0 )
  {
    v3 = 29;
    if ( !NtfsStatusDebugFlags )
      return v3;
    v9 = 4458695LL;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v3, v9);
    return v3;
  }
  if ( (v7 & 0x80000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 30LL, 4458706LL);
    return 30;
  }
  return v3;
}
