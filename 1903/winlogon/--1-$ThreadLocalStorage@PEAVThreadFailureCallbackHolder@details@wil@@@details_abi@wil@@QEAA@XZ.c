/*
 * XREFs of ??1?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ @ 0x1400355A0
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x14003C3E0 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 * Callees:
 *     <none>
 */

_RTL_RUN_ONCE *wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>()
{
  _RTL_RUN_ONCE *v0; // rdi
  _RTL_RUN_ONCE v1; // rsi
  void *Ptr; // rbx
  HANDLE ProcessHeap; // rax
  _RTL_RUN_ONCE *result; // rax

  v0 = (_RTL_RUN_ONCE *)&wil::details::g_threadFailureCallbacks;
  do
  {
    v1.Ptr = v0->Ptr;
    while ( v1.Ptr )
    {
      Ptr = v1.Ptr;
      v1.Ptr = *(PVOID *)((char *)v1.Ptr + 16);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, Ptr);
    }
    v0->Ptr = 0LL;
    result = &`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper;
    ++v0;
  }
  while ( v0 != &`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper );
  return result;
}
