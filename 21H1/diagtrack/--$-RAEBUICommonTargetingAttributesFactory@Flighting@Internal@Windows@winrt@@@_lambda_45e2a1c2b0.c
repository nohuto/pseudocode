/*
 * XREFs of ??$?RAEBUICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@QEBA?AUClientAttributes@Flighting@Internal@Windows@winrt@@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x18012FB30
 * Callers:
 *     ??$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@Z @ 0x18012F8B0 (--$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@-$factory_cache_entry@UClientAttributes@.c)
 * Callees:
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBUhstring@param@3@0@Z @ 0x18012FB5C (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 */

__int64 __fastcall _lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_::operator()<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory const &>(
        _QWORD *a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
    &`winrt::impl::call_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory,_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_>'::`2'::factory,
    a2,
    *a1,
    a1[1]);
  return a2;
}
