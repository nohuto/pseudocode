/*
 * XREFs of ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x18000BF14
 * Callers:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEB4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 * Callees:
 *     GetCurrentThreadId @ 0x18000BFD0 (GetCurrentThreadId.c)
 *     GetProcessHeap @ 0x18000C020 (GetProcessHeap.c)
 */

_QWORD *wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal()
{
  __int64 v0; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v2; // rbx
  _QWORD *result; // rax
  HANDLE ProcessHeap; // rax
  signed __int64 v5; // rcx
  signed __int64 v6; // rax

  v0 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  v2 = CurrentThreadId % 0xAuLL;
  for ( result = *(_QWORD **)(v0 + 8 * v2); result; result = (_QWORD *)result[2] )
  {
    if ( *((_DWORD *)result + 2) == CurrentThreadId )
      return result;
  }
  ProcessHeap = GetProcessHeap();
  result = RtlAllocateHeap(ProcessHeap, 0, 0x18uLL);
  v5 = (signed __int64)result;
  if ( result )
  {
    *result = 0LL;
    result[2] = 0LL;
    *((_DWORD *)result + 2) = CurrentThreadId;
    _m_prefetchw((const void *)(v0 + 8 * v2));
    do
    {
      v6 = *(_QWORD *)(v0 + 8 * v2);
      *(_QWORD *)(v5 + 16) = v6;
    }
    while ( v6 != _InterlockedCompareExchange64((volatile signed __int64 *)(v0 + 8 * v2), v5, v6) );
    return (_QWORD *)v5;
  }
  return result;
}
