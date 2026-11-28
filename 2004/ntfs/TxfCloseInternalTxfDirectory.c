/*
 * XREFs of TxfCloseInternalTxfDirectory @ 0x1C027F368
 * Callers:
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025E230 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 */

void __fastcall TxfCloseInternalTxfDirectory(_QWORD *a1)
{
  __int64 v2; // rdx

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1[3] + 800LL));
  v2 = a1[10];
  if ( v2 && !a1[9] )
  {
    a1[10] = 0LL;
    NtfsDecrementCloseCounts(0, v2, 0LL, a1 == *(_QWORD **)(a1[2] + 6296LL), 0, 1, 0LL);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1[3] + 800LL));
}
