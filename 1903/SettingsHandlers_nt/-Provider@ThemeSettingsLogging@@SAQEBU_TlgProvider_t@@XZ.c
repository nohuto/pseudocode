/*
 * XREFs of ?Provider@ThemeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18014BAF8
 * Callers:
 *     ??1?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180064D54 (--1-$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase.c)
 *     ?NotifyFailure@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800657B0 (-NotifyFailure@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065E0C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?zInternalStart@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180066164 (-zInternalStart@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?StopActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@MEAAXXZ @ 0x180150980 (-StopActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18016F9D0 (-StopActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18016FC80 (-StopActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801714F0 (-StopActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801717A0 (-StopActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShareThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x180171A50 (-StopActivity@ShareThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18017D840 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     ?StopActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18017E7A0 (-StopActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18017EA50 (-StopActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18017ED00 (-StopActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801AD770 (-StopActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x180151CA4 (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall ThemeSettingsLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<ThemeSettingsLogging>::get(
                                             a1,
                                             lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_)
                                         + 8);
}
