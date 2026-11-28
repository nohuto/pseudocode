/*
 * XREFs of ??1?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA@XZ @ 0x18000AFEC
 * Callers:
 *     _winrt::get_activation_factory_winrt::Windows::Internal::Flighting::ClientAttributes_winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory__::_2_::_dynamic_atexit_destructor_for__factory__ @ 0x18002B420 (_winrt--get_activation_factory_winrt--Windows--Internal--Flighting--ClientAttributes_winrt--Wind.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

__int64 winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::~factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>()
{
  __int64 result; // rax

  if ( qword_1802D6EE0 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&qword_1802D6EE0);
  return result;
}
