/*
 * XREFs of ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x18005AC88
 * Callers:
 *     ?SetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18005ACA0 (-SetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005AD00 (-SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAUIPrope.c)
 *     ??$ShowRecommendedAppsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x1801C1F08 (--$ShowRecommendedAppsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$ShowVisualEffectsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x1801C1F98 (--$ShowVisualEffectsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBGAEAK@Z @ 0x1801C8070 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQ.c)
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBG$$QEAK@Z @ 0x1801C8144 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBG.c)
 * Callees:
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C27C0 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 */

char __fastcall PenSettingsTelemetry::IsEnabled()
{
  wil::TraceLoggingProvider *v0; // rax

  v0 = PenSettingsTelemetry::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0);
}
