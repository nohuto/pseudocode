/*
 * XREFs of ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x1800087AC
 * Callers:
 *     WilInitialize @ 0x180008720 (WilInitialize.c)
 * Callees:
 *     ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x180007E50 (--_G-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAX.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800AC6BC (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 */

__int64 *__fastcall wil::WilInitialize_Result(int a1)
{
  __int64 *result; // rax
  void *v2; // rcx

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      result = (__int64 *)wil::details_abi::g_pProcessLocalData;
      if ( wil::details_abi::g_pProcessLocalData )
      {
        v2 = *(void **)(wil::details_abi::g_pProcessLocalData + 8);
        if ( v2 )
          result = (__int64 *)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(v2);
        wil::details_abi::g_pProcessLocalData = 0LL;
      }
      if ( wil::details::g_pThreadFailureCallbacks )
      {
        result = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::`scalar deleting destructor'((_QWORD *)wil::details::g_pThreadFailureCallbacks);
        wil::details::g_pThreadFailureCallbacks = 0LL;
      }
    }
  }
  else
  {
    if ( !wil::details_abi::g_pProcessLocalData )
    {
      qword_18023F800 = 0LL;
      `wil::WilInitialize_Result'::`2'::s_processLocalData = (__int64)"WilError_01";
      result = &`wil::WilInitialize_Result'::`2'::s_processLocalData;
      wil::details_abi::g_pProcessLocalData = (__int64)&`wil::WilInitialize_Result'::`2'::s_processLocalData;
    }
    if ( !wil::details::g_pThreadFailureCallbacks )
    {
      result = (__int64 *)memset_0(&`wil::WilInitialize_Result'::`2'::s_threadFailureCallbacks, 0, 0x50uLL);
      wil::details::g_pThreadFailureCallbacks = (__int64)&`wil::WilInitialize_Result'::`2'::s_threadFailureCallbacks;
    }
  }
  return result;
}
