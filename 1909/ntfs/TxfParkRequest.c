/*
 * XREFs of TxfParkRequest @ 0x1C017F25C
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     TxfCheckPathComponent @ 0x1C01354CC (TxfCheckPathComponent.c)
 *     NtfsCommonVolumeOpen @ 0x1C0143ED4 (NtfsCommonVolumeOpen.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0231230 (TxfReferenceTransactionForIsolation.c)
 *     TxfFilterDirectoryQuery @ 0x1C0237F8C (TxfFilterDirectoryQuery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C010EEF8 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall __noreturn TxfParkRequest(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rax

  v6 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
  v6[4] |= 0x4000u;
  *((_QWORD *)v6 + 5) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a3 + 4);
    *((_QWORD *)v6 + 3) = a3;
    *((_BYTE *)v6 + 48) = 1;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2659859LL);
  ExRaiseStatus(-1073741608);
}
