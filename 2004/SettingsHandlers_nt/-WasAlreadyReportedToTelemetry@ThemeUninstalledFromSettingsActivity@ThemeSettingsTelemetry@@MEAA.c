/*
 * XREFs of ?WasAlreadyReportedToTelemetry@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@MEAA_NJ@Z @ 0x1800BD530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::WasAlreadyReportedToTelemetry(
        ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
