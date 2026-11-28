/*
 * XREFs of ?Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180186040
 * Callers:
 *     ??1?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18006C3F4 (--1-$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?NotifyFailure@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18006C500 (-NotifyFailure@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_T.c)
 *     ?Stop@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006C8BC (-Stop@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflect.c)
 *     ?zInternalStart@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006CA64 (-zInternalStart@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_.c)
 *     ?StopActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@MEAAXXZ @ 0x180186760 (-StopActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VCorpDeviceManagementSettingsLogging@@@details@wil@@QEAAPEAVCorpDeviceManagementSettingsLogging@@P6AXXZ@Z @ 0x180186FD8 (-get@-$static_lazy@VCorpDeviceManagementSettingsLogging@@@details@wil@@QEAAPEAVCorpDeviceManagem.c)
 */

const struct _TlgProvider_t *__fastcall CorpDeviceManagementSettingsLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<CorpDeviceManagementSettingsLogging>::get(
                                             a1,
                                             lambda_2d001e5cd8d9db9a077f02aaa8ff8f59_::_lambda_invoker_cdecl_)
                                         + 8);
}
