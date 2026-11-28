/*
 * XREFs of ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z @ 0x180047924
 * Callers:
 *     _dynamic_initializer_for__g_header_init_ResultLoggingInitialize__ @ 0x180001170 (_dynamic_initializer_for__g_header_init_ResultLoggingInitialize__.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18011158C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::SetResultTelemetryFallback(void (__fastcall *callbackFunction)(bool, const wil::FailureInfo *))
{
  wil::FailureInfo failure; // [rsp+20h] [rbp-98h] BYREF

  if ( wil::details::g_pfnTelemetryCallback
    && wil::details::g_pfnTelemetryCallback != wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
  {
    memset_0((void *)&failure, 0, sizeof(failure));
    wil::details::WilFailFast(&failure);
  }
  wil::details::g_pfnTelemetryCallback = wil::ErrorHandlingHelpers::FallbackTelemetryCallback;
}
