/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180038100
 * Callers:
 *     ?IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z @ 0x1800380DC (-IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z.c)
 *     SystemSettings::DataModel::__SetValue @ 0x180051AB8 (SystemSettings--DataModel--__SetValue.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180065014 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x18006D134 (-IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x18011913C (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     ??$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z @ 0x180129BB8 (--$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z.c)
 *     ??$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801B4DAC (--$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801B4E50 (--$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapAssistSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801B5284 (--$SnapAssistSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapFillSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801B5328 (--$SnapFillSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$AltTabFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801B64C0 (--$AltTabFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z.c)
 *     ??$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801B6564 (--$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C2520 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800DCA98 (TraceLoggingProviderEnabled.c)
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this)
{
  const struct _TlgProvider_t *v1; // rcx
  char v2; // r10

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)this + 1);
  v2 = 0;
  if ( v1 )
    return TraceLoggingProviderEnabled(v1, 0, 0LL) != 0;
  return v2;
}
