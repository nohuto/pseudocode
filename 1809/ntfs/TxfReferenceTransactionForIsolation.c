/*
 * XREFs of TxfReferenceTransactionForIsolation @ 0x1C013ECD0
 * Callers:
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00C6504 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckPathComponent @ 0x1C013E3A8 (TxfCheckPathComponent.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 *     TxfInsertReparseIsoEntry @ 0x1C022D7A4 (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     TxfGetTransactionRequest @ 0x1C0029380 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051BB4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfParkRequest @ 0x1C01712B4 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C02374EC (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int TransactionRequest; // eax
  int v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rdx

  if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 && !TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 1, 0) )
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
      v9 = *(unsigned int *)(a2 + 432);
      if ( NtfsStatusDebugFlags && (_DWORD)v9 )
        NtfsStatusTraceAndDebugInternal(a1, v9, 2621926LL);
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(a2 + 432), 0, 0, 2621926LL);
    }
    if ( a3 >= 2 && (*(_DWORD *)(a2 + 16) & 1) != 0 )
      TxfParkRequest(a1, *(_QWORD *)(a2 + 24) + 56LL, a2);
    v8 = TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 0, 1);
    *(_DWORD *)(v8 + 16) |= 0x200u;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  }
}
