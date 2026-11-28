/*
 * XREFs of TxfPostTransactionRelatedWorkItem @ 0x1C012ED90
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004DA08 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfGetImplicitTrans @ 0x1C0125568 (TxfGetImplicitTrans.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C012E9E4 (TxfReferenceTransactionForIsolation.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0137F38 (TxfReferenceTransactionForCreate.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C013ACDC (TxfSetupTransactionContextFromFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfPostTransactionRelatedWorkItem(__int64 a1, int a2, __int64 a3, char a4, char a5)
{
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v11; // rdx
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF

  v12[0] = a3;
  v9 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
  *(_DWORD *)(v9 + 16) |= a2;
  if ( !a4 )
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  *(_QWORD *)(v9 + 24) = a3;
  ++*(_DWORD *)(a3 + 4);
  if ( a5 )
  {
    if ( *(_WORD *)(a3 + 8) <= 1u )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
      LOBYTE(v11) = 1;
      TxfDereferenceTransaction(v12, v11);
      return v9;
    }
    LOBYTE(v8) = 1;
    TxfDereferenceTransaction(v12, v8);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
  return v9;
}
