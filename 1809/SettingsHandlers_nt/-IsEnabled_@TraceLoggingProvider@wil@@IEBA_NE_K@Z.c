/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18002BBE0
 * Callers:
 *     ?IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z @ 0x18002BBBC (-IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z.c)
 *     ??$SettingChanged@W4ImeId@@W4SettingItemType@@_N@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEA_N@Z @ 0x18004A840 (--$SettingChanged@W4ImeId@@W4SettingItemType@@_N@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4.c)
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@$$QEA_N$$QEAPEBG@Z @ 0x18004A894 (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTrac.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18005654C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x180058C04 (-IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800FD79C (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     ??$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z @ 0x1801082B4 (--$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z.c)
 *     ??$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801E0BBC (--$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801E0C60 (--$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapAssistSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801E1094 (--$SnapAssistSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapFillSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801E1138 (--$SnapFillSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$AltTabFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801E22E0 (--$AltTabFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z.c)
 *     ??$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801E2384 (--$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE710 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$LanguageProfileChanged@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@LanguageTraceLoggingTelemetry@@@LanguageTraceLoggingTelemetry@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAW4LanguageProfileChangeCaller@0@@Z @ 0x180228D60 (--$LanguageProfileChanged@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Lan.c)
 *     ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x180229784 (-LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800BFBB4 (TraceLoggingProviderEnabled.c)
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
