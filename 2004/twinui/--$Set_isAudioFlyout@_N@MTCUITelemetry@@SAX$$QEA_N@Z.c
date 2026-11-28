/*
 * XREFs of ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x1803CE154
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803D0C7C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1803CF8B4 (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x1803D2228 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 */

char __fastcall MTCUITelemetry::Set_isAudioFlyout<bool>(_BYTE *a1, unsigned __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  LOBYTE(v3) = MTCUITelemetry::IsEnabled((unsigned __int8)a1, a2);
  if ( (_BYTE)v3 )
  {
    v3 = wil::details::static_lazy<MTCUITelemetry>::get(
           v4,
           _lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    *(_BYTE *)(v3 + 104) = *a1;
  }
  return v3;
}
