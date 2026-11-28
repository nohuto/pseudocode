/*
 * XREFs of SignalManagerDestroy @ 0x140068FF4
 * Callers:
 *     StateMachineDestroy @ 0x140068134 (StateMachineDestroy.c)
 *     SignalManagerCreate @ 0x140068CB8 (SignalManagerCreate.c)
 * Callees:
 *     SignalManagerRemoveSignalDataQueue @ 0x140069378 (SignalManagerRemoveSignalDataQueue.c)
 */

BOOL __fastcall SignalManagerDestroy(PRTL_CRITICAL_SECTION *a1)
{
  PRTL_CRITICAL_SECTION v1; // rbx
  unsigned __int32 i; // esi
  __int64 v4; // rsi
  LPVOID *p_SpinCount; // rbx
  BOOL result; // eax

  v1 = *a1;
  if ( *a1 )
  {
    RtlDeleteCriticalSection(*a1);
    CloseHandle(v1[1].DebugInfo);
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].OwningThread);
    v1[1].OwningThread = 0LL;
    for ( i = 0; i < v1[1].LockCount; ++i )
      SignalManagerRemoveSignalDataQueue(v1, i);
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].LockSemaphore);
    v1[1].LockSemaphore = 0LL;
    v4 = 8LL;
    p_SpinCount = (LPVOID *)&v1[1].SpinCount;
    do
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, *p_SpinCount++);
      --v4;
    }
    while ( v4 );
    result = HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
  return result;
}
