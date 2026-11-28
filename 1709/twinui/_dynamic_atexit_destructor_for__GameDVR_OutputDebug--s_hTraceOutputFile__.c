/*
 * XREFs of _dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__ @ 0x180115550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__()
{
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)&GameDVR_OutputDebug::s_hTraceOutputFile);
}
