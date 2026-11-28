/*
 * XREFs of ??1UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x18022A308
 * Callers:
 *     _LanguageFeaturesUninstaller::UninstallFeatures_void___cdecl(std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____const_&___ptr64)__::_1_::dtor$2 @ 0x18015F1D0 (_LanguageFeaturesUninstaller--UninstallFeatures_void___cdecl(std--vector_CbsLanguag_ea_18015F1D0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18022A330 (-Destroy@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflector.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::~UninstallationRequest(
        LanguageComponentsInstallerTelemetry::UninstallationRequest *this)
{
  *(_QWORD *)this = &LanguageComponentsInstallerTelemetry::UninstallationRequest::`vftable';
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
