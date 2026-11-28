/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse__ @ 0x180004E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse__())(_EXCEPTION_RECORD *er, _CONTEXT *cr, unsigned int flags)
{
  void (__fastcall *result)(_EXCEPTION_RECORD *, _CONTEXT *, unsigned int); // rax

  wil::details::g_pfnGetModuleName = wil::details::GetCurrentModuleName;
  wil::details::g_pfnGetModuleInformation = wil::details::GetModuleInformation;
  wil::details::g_pfnDebugBreak = wil::details::DebugBreak;
  result = wil::details::WilDynamicLoadRaiseFailFastException;
  wil::details::g_pfnRaiseFailFastException = wil::details::WilDynamicLoadRaiseFailFastException;
  return result;
}
