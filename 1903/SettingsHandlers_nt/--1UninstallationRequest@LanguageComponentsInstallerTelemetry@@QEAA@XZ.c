/*
 * XREFs of ??1UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x1801FBC5C
 * Callers:
 *     _RequestFeaturesUninstallation_::_1_::dtor$0 @ 0x1801FBE82 (_RequestFeaturesUninstallation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180091BC4 (-Destroy@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgRefle.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::~UninstallationRequest(
        LanguageComponentsInstallerTelemetry::UninstallationRequest *this)
{
  *(_QWORD *)this = &LanguageComponentsInstallerTelemetry::UninstallationRequest::`vftable';
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
