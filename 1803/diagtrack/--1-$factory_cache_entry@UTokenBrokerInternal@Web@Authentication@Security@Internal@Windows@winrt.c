/*
 * XREFs of ??1?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA@XZ @ 0x18000AFAC
 * Callers:
 *     _winrt::get_activation_factory_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics__::_2_::_dynamic_atexit_destructor_for__factory__ @ 0x18002B6B0 (_winrt--get_activation_factory_winrt--Windows--Internal--Security--Authentication--Web--TokenBro.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

__int64 winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::~factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>()
{
  __int64 result; // rax

  if ( qword_1802D6F98 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&qword_1802D6F98);
  return result;
}
