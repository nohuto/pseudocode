/*
 * XREFs of SignalManagerDestroy @ 0x14002D6E0
 * Callers:
 *     StateMachineDestroy @ 0x14002D66C (StateMachineDestroy.c)
 *     SignalManagerCreate @ 0x14002D970 (SignalManagerCreate.c)
 * Callees:
 *     <none>
 */

void __fastcall SignalManagerDestroy(LPVOID *a1)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  unsigned __int32 v3; // ebx
  char *LockSemaphore; // rax
  __int64 i; // rdi
  __int64 v6; // rbx
  LPVOID *p_SpinCount; // rsi
  char *v8; // rcx
  _QWORD *v9; // r8

  v1 = (_RTL_CRITICAL_SECTION *)*a1;
  if ( *a1 )
  {
    RtlDeleteCriticalSection(v1);
    CloseHandle(v1[1].DebugInfo);
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].OwningThread);
    v3 = 0;
    for ( v1[1].OwningThread = 0LL; v3 < v1[1].LockCount; *(_QWORD *)&LockSemaphore[i + 16] = 0LL )
    {
      LockSemaphore = (char *)v1[1].LockSemaphore;
      for ( i = 24LL * v3; *(_QWORD *)&LockSemaphore[i + 16]; LockSemaphore = (char *)v1[1].LockSemaphore )
      {
        v8 = (char *)v1[1].LockSemaphore;
        v9 = *(_QWORD **)&v8[i + 16];
        *(_QWORD *)&v8[i + 16] = v9[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v9);
      }
      ++v3;
      *(_QWORD *)&LockSemaphore[i] = 0LL;
      *(_QWORD *)&LockSemaphore[i + 8] = 0LL;
    }
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].LockSemaphore);
    v1[1].LockSemaphore = 0LL;
    v6 = 8LL;
    p_SpinCount = (LPVOID *)&v1[1].SpinCount;
    do
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, *p_SpinCount++);
      --v6;
    }
    while ( v6 );
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
}
