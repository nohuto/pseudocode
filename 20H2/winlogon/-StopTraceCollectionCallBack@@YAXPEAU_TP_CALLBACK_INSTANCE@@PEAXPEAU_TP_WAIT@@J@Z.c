/*
 * XREFs of ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14007DA30
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400141B0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x14007CE58 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14007D168 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x14007D92C (-PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z.c)
 */

void __fastcall StopTraceCollectionCallBack(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3, int a4)
{
  RTL_SRWLOCK *v5; // rsi
  __int64 v7; // rax
  unsigned __int16 *String; // rax
  struct TraceLoggingCorrelationVector *v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 *v10; // [rsp+48h] [rbp+10h] BYREF
  bool v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = (RTL_SRWLOCK *)(*((_QWORD *)a2 + 3) + 64LL);
  AcquireSRWLockExclusive(v5);
  if ( a4 )
  {
    v7 = *((_QWORD *)a2 + 3);
    v11 = 0;
    LODWORD(v10) = -2146893770;
    *(_BYTE *)(v7 + 72) = 0;
    v9 = *(struct TraceLoggingCorrelationVector **)(*((_QWORD *)a2 + 3) + 80LL);
    WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v9, (int *)&v10, &v11);
    String = AllocAndLoadString(0x1772u, 0LL);
    v10 = String;
    if ( String )
    {
      PublishWnfNotificationForTraceCollection(*(_DWORD *)(*((_QWORD *)a2 + 2) + 88LL), (size_t *)String);
      UHHeapFree((LPVOID *)&v10);
    }
  }
  else
  {
    CTraceCollector::EscalateScenario(*((CTraceCollector **)a2 + 3), *(_DWORD *)(*((_QWORD *)a2 + 2) + 88LL), 0);
  }
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
