/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeResultHeader__ @ 0x180001140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *wil::details::_dynamic_initializer_for__g_header_init_InitializeResultHeader__()
{
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *result; // rax

  wil::details::g_pfnGetContextAndNotifyFailure = wil::details::GetContextAndNotifyFailure;
  wil::details_abi::g_pProcessLocalData = &wil::details::g_processLocalData;
  result = &wil::details::g_threadFailureCallbacks;
  wil::details::g_pThreadFailureCallbacks = &wil::details::g_threadFailureCallbacks;
  return result;
}
