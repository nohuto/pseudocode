/*
 * XREFs of ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180041E9C
 * Callers:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180041E44 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 * Callees:
 *     GetCurrentThreadId @ 0x1800422B0 (GetCurrentThreadId.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180045580 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 */

_QWORD *wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal()
{
  __int64 v0; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rbx
  __int64 i; // rax
  _QWORD *result; // rax
  signed __int64 v6; // rcx
  signed __int64 v7; // rax

  v0 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  v3 = CurrentThreadId % 0xAuLL;
  for ( i = *(_QWORD *)(v0 + 8 * v3); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
      return (_QWORD *)(i + 16);
  }
  result = wil::details::ProcessHeapAlloc((wil::details *)(10 * (CurrentThreadId / 0xAuLL)), 0x18u, v2);
  v6 = (signed __int64)result;
  if ( result )
  {
    result[1] = 0LL;
    result[2] = 0LL;
    *(_DWORD *)result = CurrentThreadId;
    _m_prefetchw((const void *)(v0 + 8 * v3));
    do
    {
      v7 = *(_QWORD *)(v0 + 8 * v3);
      *(_QWORD *)(v6 + 8) = v7;
    }
    while ( v7 != _InterlockedCompareExchange64((volatile signed __int64 *)(v0 + 8 * v3), v6, v7) );
    return (_QWORD *)(v6 + 16);
  }
  return result;
}
