/*
 * XREFs of ??1?$factory_cache_entry@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@QEAA@XZ @ 0x18000B04C
 * Callers:
 *     _winrt::get_activation_factory_winrt::Windows::System::User_winrt::Windows::System::IUserStatics__::_2_::_dynamic_atexit_destructor_for__factory__ @ 0x18002B2D0 (_winrt--get_activation_factory_winrt--Windows--System--User_winrt--Windows--System--IUserStatics.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

__int64 winrt::impl::factory_cache_entry<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>::~factory_cache_entry<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>()
{
  __int64 result; // rax

  if ( qword_1802D6E38 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&qword_1802D6E38);
  return result;
}
