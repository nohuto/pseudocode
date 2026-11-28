/*
 * XREFs of ?Provider@AccessibilitySettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DB054
 * Callers:
 *     ??$MagnifierZoomLevel@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z @ 0x18003CFD4 (--$MagnifierZoomLevel@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z.c)
 *     ??$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z @ 0x18003DC50 (--$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$NarratorCapsLockAlert@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z @ 0x18003DD04 (--$NarratorCapsLockAlert@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$UserVerbosityLevel@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z @ 0x18003DDB8 (--$UserVerbosityLevel@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$ColorFilter@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z @ 0x18008AC14 (--$ColorFilter@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettingsTraceLogging@@P6AXXZ@Z @ 0x1800DC79C (-get@-$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettin.c)
 */

const struct _TlgProvider_t *__fastcall AccessibilitySettingsTraceLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<AccessibilitySettingsTraceLogging>::get(
                                             a1,
                                             lambda_91053f1c33a8d60f5c719a7612d63ba1_::_lambda_invoker_cdecl_)
                                         + 8);
}
