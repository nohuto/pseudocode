/*
 * XREFs of ??1?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA@XZ @ 0x18000B02C
 * Callers:
 *     _winrt::get_activation_factory_winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory__::_2_::_dynamic_atexit_destructor_for__factory__ @ 0x18002B3C0 (_winrt--get_activation_factory_winrt--Windows--Security--Authentication--OnlineId--OnlineIdServi.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

__int64 winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::~factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>()
{
  __int64 result; // rax

  if ( qword_1802D6EC8 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&qword_1802D6EC8);
  return result;
}
