/*
 * XREFs of ??1?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA@XZ @ 0x18000B06C
 * Callers:
 *     _winrt::get_activation_factory_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager__::_2_::_dynamic_atexit_destructor_for__factory__ @ 0x18002B2E0 (_winrt--get_activation_factory_winrt--Windows--System--Internal--UserManager_winrt--Windows--Sys.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

__int64 winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::~factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>()
{
  __int64 result; // rax

  if ( qword_1802D6E50 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&qword_1802D6E50);
  return result;
}
