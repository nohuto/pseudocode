/*
 * XREFs of ??1?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA@XZ @ 0x18000AFCC
 * Callers:
 *     _winrt::get_activation_factory_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest_winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory__::_2_::_dynamic_atexit_destructor_for__factory__ @ 0x18002B680 (_winrt--get_activation_factory_winrt--Windows--Security--Authentication--Web--Core--WebTokenRequ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

__int64 winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::~factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>()
{
  __int64 result; // rax

  if ( qword_1802D6F80 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&qword_1802D6F80);
  return result;
}
