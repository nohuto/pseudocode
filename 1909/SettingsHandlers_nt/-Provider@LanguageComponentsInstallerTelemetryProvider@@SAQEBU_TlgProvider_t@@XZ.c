/*
 * XREFs of ?Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1801FCC00
 * Callers:
 *     ??1?$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800923BC (--1-$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800924B0 (-NotifyFailure@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_Tl.c)
 *     ?zInternalStart@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180092C70 (-zInternalStart@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_T.c)
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801FCF80 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 *     ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801FD28C (-Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x1801FD5A0 (-StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x1801FD880 (-StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguageComponentsInstallerTelemetryProvider@@P6AXXZ@Z @ 0x1801FDCF4 (-get@-$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguage.c)
 */

const struct _TlgProvider_t *__fastcall LanguageComponentsInstallerTelemetryProvider::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<LanguageComponentsInstallerTelemetryProvider>::get(
                                             a1,
                                             lambda_3ffd2dbb9d2c673f3031976d196516f5_::_lambda_invoker_cdecl_)
                                         + 8);
}
