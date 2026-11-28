/*
 * XREFs of ??1?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA@XZ @ 0x18000B0CC
 * Callers:
 *     _winrt::get_activation_factory_winrt::Windows::Internal::Feedback::CourtesyEngine_winrt::Windows::Foundation::IActivationFactory__::_2_::_dynamic_atexit_destructor_for__factory__ @ 0x18002B6C0 (_winrt--get_activation_factory_winrt--Windows--Internal--Feedback--CourtesyEngine_winrt--Windows.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

__int64 winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::~factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>()
{
  __int64 result; // rax

  if ( qword_1802D6FB0 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&qword_1802D6FB0);
  return result;
}
