/*
 * XREFs of ?Provider@PenSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801970C4
 * Callers:
 *     ?EnablePenButtonOverrideChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x18006D2F8 (-EnablePenButtonOverrideChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?HandwritingAutoInvokeValue_@PenSettingsTelemetry@@QEBAXW4IhmDesktopPenInvoke@PenSettings@SystemSettings@@@Z @ 0x18006D744 (-HandwritingAutoInvokeValue_@PenSettingsTelemetry@@QEBAXW4IhmDesktopPenInvoke@PenSettings@System.c)
 *     ?PenWorkspaceAppLaunchOnPenDetachSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x18006D7F0 (-PenWorkspaceAppLaunchOnPenDetachSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z @ 0x1801973B8 (-get@-$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall PenSettingsLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<PenSettingsLogging>::get(
                                             a1,
                                             lambda_69484c49dd24e69b3329e5794dcebd1b_::_lambda_invoker_cdecl_)
                                         + 8);
}
