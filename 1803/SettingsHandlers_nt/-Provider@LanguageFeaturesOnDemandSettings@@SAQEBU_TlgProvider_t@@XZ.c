/*
 * XREFs of ?Provider@LanguageFeaturesOnDemandSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x18016C5B0
 * Callers:
 *     ??1?$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18016B334 (--1-$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18016C060 (-NotifyFailure@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 * Callees:
 *     ?get@?$static_lazy@VLanguageFeaturesOnDemandSettings@@@details@wil@@QEAAPEAVLanguageFeaturesOnDemandSettings@@P6AXXZ@Z @ 0x18016D7EC (-get@-$static_lazy@VLanguageFeaturesOnDemandSettings@@@details@wil@@QEAAPEAVLanguageFeaturesOnDe.c)
 */

const struct _TlgProvider_t *__fastcall LanguageFeaturesOnDemandSettings::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<LanguageFeaturesOnDemandSettings>::get(
                                             a1,
                                             lambda_155d4c50ef61e8401b7f506dc6612b37_::_lambda_invoker_cdecl_)
                                         + 8);
}
