/*
 * XREFs of ??$?0AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@UninstallationRequest@LanguageComponentsInstallerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18022A044
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18015EF20 (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18022A1B8 (--0-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18022A900 (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 */

struct wil::details::IFailureCallback *__fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::UninstallationRequest(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        __int64 a3)
{
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(a1);
  *(_QWORD *)a1 = &LanguageComponentsInstallerTelemetry::UninstallationRequest::`vftable';
  LanguageComponentsInstallerTelemetry::UninstallationRequest::StartActivity(a1, a3);
  return a1;
}
