/*
 * XREFs of TxfParkRequest @ 0x1C019EBF4
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154034 (NtfsCommonVolumeOpen.c)
 *     TxfCheckPathComponent @ 0x1C01712FC (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025D250 (TxfReferenceTransactionForIsolation.c)
 *     TxfFilterDirectoryQuery @ 0x1C0263FFC (TxfFilterDirectoryQuery.c)
 * Callees:
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EC50 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall __noreturn TxfParkRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  v5 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
  *(_DWORD *)(v5 + 16) |= 0x4000u;
  *(_QWORD *)(v5 + 40) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a3 + 4);
    *(_QWORD *)(v5 + 24) = a3;
    *(_BYTE *)(v5 + 48) = 1;
  }
  ExRaiseStatus(-1073741608);
}
