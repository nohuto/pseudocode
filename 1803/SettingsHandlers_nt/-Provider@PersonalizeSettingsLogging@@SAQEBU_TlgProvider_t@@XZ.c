/*
 * XREFs of ?Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180178E70
 * Callers:
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180175034 (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi.c)
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180175084 (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_180175084.c)
 *     ?NotifyFailure@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801782D0 (-NotifyFailure@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?NotifyFailure@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180178650 (-NotifyFailure@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18018E250 (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_18018E250.c)
 *     ?NotifyFailure@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18018F7B0 (-NotifyFailure@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0Is.c)
 * Callees:
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x18017E98C (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 */

const struct _TlgProvider_t *__fastcall PersonalizeSettingsLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<PersonalizeSettingsLogging>::get(
                                             a1,
                                             lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_)
                                         + 8);
}
