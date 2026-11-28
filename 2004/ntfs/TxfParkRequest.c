/*
 * XREFs of TxfParkRequest @ 0x1C019EDF4
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C0107F74 (NtfsCommonVolumeOpen.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     TxfCheckPathComponent @ 0x1C0171A7C (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025B940 (TxfReferenceTransactionForIsolation.c)
 *     TxfFilterDirectoryQuery @ 0x1C02626F0 (TxfFilterDirectoryQuery.c)
 * Callees:
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EE50 (TxfSearchAddTxfFcbCleanupList.c)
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
