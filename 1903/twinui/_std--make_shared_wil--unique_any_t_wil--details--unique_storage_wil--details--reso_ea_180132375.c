/*
 * XREFs of _std::make_shared_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_unsigned_short___void_(__cdecl_)(void__)_&CoTaskMemFree_wistd::integral_constant_unsigned___int64_0__unsigned_short___unsigned_short___0_std::nullptr_t______wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_unsigned_short___void_(__cdecl_)(void__)_&CoTaskMemFree_wistd::integral_constant_unsigned___int64_0__unsigned_short___unsigned_short___0_std::nullptr_t________::_1_::dtor$1 @ 0x180132375
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ @ 0x180132B50 (--1-$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_unsigned_short___void____cdecl___void_____CoTaskMemFree_wistd::integral_constant_unsigned___int64_0__unsigned_short___unsigned_short___0_std::nullptr_t______wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_unsigned_short___void____cdecl___void_____CoTaskMemFree_wistd::integral_constant_unsigned___int64_0__unsigned_short___unsigned_short___0_std::nullptr_t________::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>::~shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>(*(std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> **)(a2 + 64));
  }
}
