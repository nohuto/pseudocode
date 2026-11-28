/*
 * XREFs of ??1?$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@QEAA@XZ @ 0x18000B08C
 * Callers:
 *     _winrt::get_activation_factory_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics__::_2_::_dynamic_atexit_destructor_for__factory__ @ 0x18002B2C0 (_winrt--get_activation_factory_winrt--Windows--System--KnownUserProperties_winrt--Windows--Syste.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

__int64 winrt::impl::factory_cache_entry<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::~factory_cache_entry<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>()
{
  __int64 result; // rax

  if ( qword_1802D6E68 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&qword_1802D6E68);
  return result;
}
