/*
 * XREFs of ??1?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA@XZ @ 0x18000B00C
 * Callers:
 *     _winrt::get_activation_factory_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics__::_2_::_dynamic_atexit_destructor_for__factory__ @ 0x18002B3D0 (_winrt--get_activation_factory_winrt--Windows--Security--Authentication--OnlineId--OnlineIdSyste.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

__int64 winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::~factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>()
{
  __int64 result; // rax

  if ( qword_1802D6EB0 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&qword_1802D6EB0);
  return result;
}
