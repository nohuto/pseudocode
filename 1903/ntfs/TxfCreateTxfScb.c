/*
 * XREFs of TxfCreateTxfScb @ 0x1C014A8B4
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C014A750 (TxfSetUpNtfsPtrs.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     TxfCurrentCommittedVersion @ 0x1C0050EA8 (TxfCurrentCommittedVersion.c)
 *     TxfAllocateTxfScb @ 0x1C014A99C (TxfAllocateTxfScb.c)
 */

__int64 __fastcall TxfCreateTxfScb(__int64 a1, __int64 a2, unsigned int a3, const UNICODE_STRING *a4, int a5, int a6)
{
  __int64 TxfScb; // rbx
  int v12; // eax
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  const UNICODE_STRING *v15; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 136), 1u);
  TxfScb = *(_QWORD *)(a2 + 32);
  if ( !TxfScb )
    goto LABEL_2;
  while ( 1 )
  {
    if ( a3 != *(_DWORD *)(TxfScb + 4) )
      goto LABEL_12;
    v12 = *(_DWORD *)(TxfScb + 24);
    if ( a6 )
      break;
    if ( (v12 & 6) == 0 )
    {
      v13 = *(_WORD *)(TxfScb + 8);
      if ( v13 == a4->Length && !memcmp(*(const void **)(TxfScb + 16), a4->Buffer, v13) )
        goto LABEL_10;
    }
LABEL_12:
    TxfScb = *(_QWORD *)(TxfScb + 72);
    if ( !TxfScb )
      goto LABEL_10;
  }
  if ( (v12 & 0x12) == 0 || (v12 & 5) != 0 )
    goto LABEL_12;
  v14 = TxfCurrentCommittedVersion(TxfScb, 1, 0);
  if ( v14 && (*(_DWORD *)(v14 + 8) & 0x80u) != 0 )
    v15 = (const UNICODE_STRING *)(v14 + 136);
  else
    v15 = (const UNICODE_STRING *)(TxfScb + 8);
  if ( !FsRtlAreNamesEqual(v15, a4, 1u, *(PCWCH *)(a1 + 776)) )
    goto LABEL_12;
LABEL_10:
  if ( TxfScb )
  {
    ++*(_DWORD *)(TxfScb + 28);
    goto LABEL_4;
  }
LABEL_2:
  if ( !a5 )
  {
    TxfScb = TxfAllocateTxfScb(a2, a3, a4);
    if ( !TxfScb )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2641430LL);
      ExRaiseStatus(-1073741670);
    }
  }
LABEL_4:
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
  return TxfScb;
}
