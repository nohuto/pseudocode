/*
 * XREFs of TxfRedoDeleteFile @ 0x1C0246924
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C024D33C (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C023DCA0 (TxfAddRemoveLinkOnAbortRecovery.c)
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
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)result, 3239989LL);
    ExRaiseStatus(v9);
  }
  return result;
}
