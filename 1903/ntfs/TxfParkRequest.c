/*
 * XREFs of TxfParkRequest @ 0x1C017DDAC
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     TxfCheckPathComponent @ 0x1C01376E4 (TxfCheckPathComponent.c)
 *     NtfsCommonVolumeOpen @ 0x1C013F9E4 (NtfsCommonVolumeOpen.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C02319A0 (TxfReferenceTransactionForIsolation.c)
 *     TxfFilterDirectoryQuery @ 0x1C02386F4 (TxfFilterDirectoryQuery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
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
    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2659848LL);
  ExRaiseStatus(-1073741608);
}
