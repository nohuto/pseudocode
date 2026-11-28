/*
 * XREFs of TxfProcessTxfFcbCleanupList @ 0x1C000C7C8
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C002BCF4 (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 * Callees:
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00302AC (TxfProcessTxfFcbCleanupListInternal.c)
 */

__int64 __fastcall TxfProcessTxfFcbCleanupList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // r10

  result = a1 + 432;
  v5 = *(_QWORD *)(a1 + 432);
  if ( v5 )
  {
    if ( v5 != result )
      return TxfProcessTxfFcbCleanupListInternal(a1, a2, a3, a4);
  }
  return result;
}
