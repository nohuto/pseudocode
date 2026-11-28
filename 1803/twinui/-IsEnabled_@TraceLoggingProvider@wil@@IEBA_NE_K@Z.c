/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800202B8
 * Callers:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180007128 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ??$AppViewCompatPolicyChanged@AEAPEAUIApplicationView@@I@OverrideScalingTelemetry@@SAXAEAPEAUIApplicationView@@$$QEAI@Z @ 0x18001A204 (--$AppViewCompatPolicyChanged@AEAPEAUIApplicationView@@I@OverrideScalingTelemetry@@SAXAEAPEAUIAp.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18003AE90 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z @ 0x18012B2D0 (-IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x1801818DC (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x18018D7C0 (-IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x1801DC924 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802414DC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x180283430 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x1802CF104 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z @ 0x1803305E4 (-IsEnabled@WindowManagementLogging@@SA_NE_K@Z.c)
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z @ 0x180335E30 (-IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x18034243C (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18036FE88 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x18037ADCC (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x18039DC14 (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ??$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGAEAIAEAPEA_K3AEB_N@Z @ 0x1803AB574 (--$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGA.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x1803D5650 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x1803D7E10 (-IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z.c)
 *     ??$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SAXAEAW4AppType@1@AEAI1@Z @ 0x1803E7024 (--$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTe.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x180043358 (TraceLoggingProviderEnabled.c)
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this, UCHAR a2)
{
  const struct _TlgProvider_t *v2; // rcx
  char v3; // r10

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)this + 1);
  v3 = 0;
  if ( v2 )
    return TraceLoggingProviderEnabled(v2, a2, 0LL) != 0;
  return v3;
}
