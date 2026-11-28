/*
 * XREFs of ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x18040231C
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1804039FC (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x180406378 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::Set_isAudioFlyout<bool>(bool *<args_0>, unsigned __int64 a2)
{
  wil::details::static_lazy<MTCUITelemetry> *v3; // rcx

  if ( MTCUITelemetry::IsEnabled((unsigned __int8)<args_0>, a2) )
    wil::details::static_lazy<MTCUITelemetry>::get(
      v3,
      (void (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_)->m_isAudioFlyout = *<args_0>;
}
