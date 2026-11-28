/*
 * XREFs of ??1?$ThreadLocalStorage@PAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QAE@XZ @ 0x69959A8F
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x699CFF10 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 * Callees:
 *     <none>
 */

void wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>()
{
  PMAPPING_SERVICE_INFO *v0; // esi
  PMAPPING_SERVICE_INFO v1; // edi
  HANDLE ProcessHeap; // eax
  PMAPPING_SERVICE_INFO v3; // [esp-8h] [ebp-14h]

  v0 = (PMAPPING_SERVICE_INFO *)&wil::details::g_threadFailureCallbacks;
  if ( &wil::details::g_threadFailureCallbacks != (_UNKNOWN *)&g_scriptAutoDetection )
  {
    do
    {
      v1 = *v0;
      while ( v1 )
      {
        v3 = v1;
        v1 = (PMAPPING_SERVICE_INFO)HIDWORD(v1->Size);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v3);
      }
      *v0++ = 0;
    }
    while ( v0 != &g_scriptAutoDetection );
  }
}
