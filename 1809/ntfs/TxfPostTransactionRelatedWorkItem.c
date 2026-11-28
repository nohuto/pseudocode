/*
 * XREFs of TxfPostTransactionRelatedWorkItem @ 0x1C02374EC
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051BB4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013ECD0 (TxfReferenceTransactionForIsolation.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0148104 (TxfReferenceTransactionForCreate.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C014BACC (TxfSetupTransactionContextFromFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfGetImplicitTrans @ 0x1C0150DD0 (TxfGetImplicitTrans.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 */

_DWORD *__fastcall TxfPostTransactionRelatedWorkItem(__int64 a1, int a2, __int64 a3, char a4, char a5)
{
  _DWORD *v8; // rsi
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  v10[0] = a3;
  v8 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0LL, 5, 0, 1);
  v8[4] |= a2;
  if ( !a4 )
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  *((_QWORD *)v8 + 3) = a3;
  ++*(_DWORD *)(a3 + 4);
  if ( a5 )
  {
    if ( *(_WORD *)(a3 + 8) <= 1u )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
      TxfDereferenceTransaction(v10, 1);
      return v8;
    }
    TxfDereferenceTransaction(v10, 1);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
  return v8;
}
