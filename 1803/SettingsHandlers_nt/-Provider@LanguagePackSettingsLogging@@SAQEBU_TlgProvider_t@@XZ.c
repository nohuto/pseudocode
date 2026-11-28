/*
 * XREFs of ?Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180045044
 * Callers:
 *     ??1?$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180040120 (--1-$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180044CD0 (-NotifyFailure@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?StartActivity@ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAAXXZ @ 0x18004607C (-StartActivity@ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAAXXZ.c)
 *     ?StartActivity@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180046148 (-StartActivity@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSetti.c)
 *     ?StartActivity@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180046260 (-StartActivity@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettin.c)
 *     ?Stop@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046388 (-Stop@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StopActivity@ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@MEAAXXZ @ 0x1800464A0 (-StopActivity@ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@MEAAXXZ.c)
 *     ?StopActivity@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@MEAAXXZ @ 0x1800466F0 (-StopActivity@PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@MEAAXXZ.c)
 *     ?StopActivity@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@MEAAXXZ @ 0x180046940 (-StopActivity@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180047F50 (-zInternalStart@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?StartActivity@AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180050794 (-StartActivity@AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNo.c)
 *     ?StopActivity@AddLanguageRequest@LanguageSettingsTelemetryProvider@@MEAAXXZ @ 0x1800508C0 (-StopActivity@AddLanguageRequest@LanguageSettingsTelemetryProvider@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VLanguagePackSettingsLogging@@@details@wil@@QEAAPEAVLanguagePackSettingsLogging@@P6AXXZ@Z @ 0x180047A00 (-get@-$static_lazy@VLanguagePackSettingsLogging@@@details@wil@@QEAAPEAVLanguagePackSettingsLoggi.c)
 */

const struct _TlgProvider_t *__fastcall LanguagePackSettingsLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<LanguagePackSettingsLogging>::get(
                                             a1,
                                             lambda_8be9d5c072e5fa40eb9fcc28172f985d_::_lambda_invoker_cdecl_)
                                         + 8);
}
