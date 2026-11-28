/*
 * XREFs of TxfRedoDeleteFile @ 0x1C0211808
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C020943C (TxfAddRemoveLinkOnAbortRecovery.c)
 */

__int64 __fastcall TxfRedoDeleteFile(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        CLFS_LSN *a4,
        int a5,
        HANDLE *a6,
        _QWORD *a7)
{
  __int64 result; // rax
  NTSTATUS v9; // ebx

  result = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, 0, 0, a4, 0LL, a6, a7);
  v9 = result;
  if ( (int)result < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)result, 3239980LL);
    ExRaiseStatus(v9);
  }
  return result;
}
