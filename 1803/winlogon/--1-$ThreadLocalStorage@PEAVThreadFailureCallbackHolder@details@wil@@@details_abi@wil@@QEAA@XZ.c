/*
 * XREFs of ??1?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ @ 0x140001A4C
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x140006260 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall **wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>())(_QWORD)
{
  __int64 (__fastcall **v0)(_QWORD); // rdi
  __int64 (__fastcall *v1)(_QWORD); // rsi
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  __int64 (__fastcall **result)(_QWORD); // rax

  v0 = (__int64 (__fastcall **)(_QWORD))&wil::details::g_threadFailureCallbacks;
  do
  {
    v1 = *v0;
    while ( v1 )
    {
      v2 = v1;
      v1 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)v1 + 2);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
    }
    *v0 = 0LL;
    result = &g_ProviderRegistrationMicrosoft_Windows_Deplorch;
    ++v0;
  }
  while ( v0 != &g_ProviderRegistrationMicrosoft_Windows_Deplorch );
  return result;
}
