/*
 * XREFs of _std::make_shared_UIElementSnapshot_Microsoft::WRL::ComPtr_IUIAutomationElement__const_&_std::shared_ptr_IUIElementSnapshot_const___const_&__::_1_::dtor$1 @ 0x180246761
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ @ 0x180132B50 (--1-$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_UIElementSnapshot_Microsoft::WRL::ComPtr_IUIAutomationElement__const___std::shared_ptr_IUIElementSnapshot_const___const____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>::~shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>(*(std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> **)(a2 + 80));
  }
}
