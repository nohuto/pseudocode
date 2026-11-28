/*
 * XREFs of ?Provider@ChsImeSettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801552D0
 * Callers:
 *     ?SettingChanged_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@_N@Z @ 0x180052ACC (-SettingChanged_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VChsImeSettingsTraceLogging@@@details@wil@@QEAAPEAVChsImeSettingsTraceLogging@@P6AXXZ@Z @ 0x18015FC54 (-get@-$static_lazy@VChsImeSettingsTraceLogging@@@details@wil@@QEAAPEAVChsImeSettingsTraceLogging.c)
 */

const struct _TlgProvider_t *__fastcall ChsImeSettingsTraceLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<ChsImeSettingsTraceLogging>::get(
                                             a1,
                                             lambda_9751560b773e4478b2ab1bc3741892fd_::_lambda_invoker_cdecl_)
                                         + 8);
}
