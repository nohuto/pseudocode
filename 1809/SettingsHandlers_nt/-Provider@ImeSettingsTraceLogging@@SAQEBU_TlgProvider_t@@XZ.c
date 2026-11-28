/*
 * XREFs of ?Provider@ImeSettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801659DC
 * Callers:
 *     ??$Tsf3OverrideEnablementChanged@PEBDAEA_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_N@Z @ 0x1800538BC (--$Tsf3OverrideEnablementChanged@PEBDAEA_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VImeSettingsTraceLogging@@@details@wil@@QEAAPEAVImeSettingsTraceLogging@@P6AXXZ@Z @ 0x18016D768 (-get@-$static_lazy@VImeSettingsTraceLogging@@@details@wil@@QEAAPEAVImeSettingsTraceLogging@@P6AX.c)
 */

const struct _TlgProvider_t *__fastcall ImeSettingsTraceLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<ImeSettingsTraceLogging>::get(
                                             a1,
                                             lambda_b74402c4f2aef9a0ff00335d5c943889_::_lambda_invoker_cdecl_)
                                         + 8);
}
