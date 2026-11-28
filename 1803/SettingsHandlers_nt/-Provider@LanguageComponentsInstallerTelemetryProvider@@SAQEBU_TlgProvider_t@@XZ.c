/*
 * XREFs of ?Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x18022A7F0
 * Callers:
 *     ??1?$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18022A290 (--1-$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18022A4C0 (-NotifyFailure@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgRef.c)
 * Callees:
 *     ?get@?$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguageComponentsInstallerTelemetryProvider@@P6AXXZ@Z @ 0x18022B6A0 (-get@-$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguage.c)
 */

const struct _TlgProvider_t *__fastcall LanguageComponentsInstallerTelemetryProvider::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<LanguageComponentsInstallerTelemetryProvider>::get(
                                             a1,
                                             lambda_3ffd2dbb9d2c673f3031976d196516f5_::_lambda_invoker_cdecl_)
                                         + 8);
}
