/*
 * XREFs of _SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual_::_1_::dtor$4 @ 0x18043C8D7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ @ 0x180132B50 (--1-$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ.c)
 */

void __fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~1u;
    std::shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>::~shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>((std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> *)(a2 + 56));
  }
}
