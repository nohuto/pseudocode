/*
 * XREFs of DestroyAggregateSession @ 0x1805234C8
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1800916E0 (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x180091B70 (CreateTlgAggregateSession.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x180523118 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)lpMem);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
