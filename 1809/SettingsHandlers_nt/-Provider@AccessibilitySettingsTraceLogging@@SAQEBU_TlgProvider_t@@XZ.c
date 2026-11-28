/*
 * XREFs of ?Provider@AccessibilitySettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800BB91C
 * Callers:
 *     ??$MagnifierZoomLevel@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z @ 0x18002ECA4 (--$MagnifierZoomLevel@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1800788A8 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettingsTraceLogging@@P6AXXZ@Z @ 0x1800BE984 (-get@-$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettin.c)
 */

const struct _TlgProvider_t *__fastcall AccessibilitySettingsTraceLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<AccessibilitySettingsTraceLogging>::get(
                                             a1,
                                             lambda_91053f1c33a8d60f5c719a7612d63ba1_::_lambda_invoker_cdecl_)
                                         + 8);
}
