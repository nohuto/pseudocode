/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem__ @ 0x180001190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int8 (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem__())()
{
  unsigned __int8 (__fastcall *result)(); // rax

  wil::details::g_pfnGetModuleName = wil::details::GetCurrentModuleName;
  wil::details::g_pfnGetModuleInformation = wil::details::GetModuleInformation;
  wil::details::g_pfnDebugBreak = wil::details::DebugBreak;
  wil::details::g_pfnRaiseFailFastException = wil::details::WilDynamicLoadRaiseFailFastException;
  wil::details::g_pfnFailFastInLoaderCallout = (void (__fastcall *)())wil::details::FailFastInLoaderCallout;
  wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = wil::details::RtlNtStatusToDosErrorNoTeb;
  result = wil::details::RtlDllShutdownInProgress;
  wil::details::g_pfnRtlDllShutdownInProgress = wil::details::RtlDllShutdownInProgress;
  return result;
}
