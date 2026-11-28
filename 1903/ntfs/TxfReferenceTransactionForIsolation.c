/*
 * XREFs of TxfReferenceTransactionForIsolation @ 0x1C02319A0
 * Callers:
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00F2FAC (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckPathComponent @ 0x1C01376E4 (TxfCheckPathComponent.c)
 *     NtfsQueryViewIndex @ 0x1C016DDFC (NtfsQueryViewIndex.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0238FB0 (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     TxfGetTransactionRequest @ 0x1C0007528 (TxfGetTransactionRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051C24 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfParkRequest @ 0x1C017DDAC (TxfParkRequest.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C0242DF8 (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int TransactionRequest; // eax
  int v7; // r9d
  __int64 v8; // rdx
  _DWORD *v9; // rax

  if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 && !TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 1, 0) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    TransactionRequest = TxfGetTransactionRequest(a2, 1, 1);
    if ( TransactionRequest == 29 )
    {
      LOBYTE(v7) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 256, a2, v7, 1);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2621910LL);
      ExRaiseStatus(-1073741608);
    }
    if ( TransactionRequest == 30 )
    {
      if ( *(_DWORD *)(a2 + 436) < 4u )
        TxfRaiseAndAbortAtTopLevelPriv(
          a1,
          a2,
          1,
          1,
          1,
          30,
          (__int64)"TxfReferenceTransactionForIsolation",
          (__int64)"TxfCallbacks.c",
          225);
      v8 = *(unsigned int *)(a2 + 432);
      if ( NtfsStatusDebugFlags && (_DWORD)v8 )
        NtfsStatusTraceAndDebugInternal(a1, v8, 2621926LL);
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(a2 + 432), 0, 0, 2621926LL);
    }
    if ( a3 >= 2 && (*(_DWORD *)(a2 + 16) & 1) != 0 )
      TxfParkRequest(a1, *(_QWORD *)(a2 + 24) + 56LL, a2);
    v9 = TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 0, 1);
    v9[4] |= 0x200u;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  }
}
