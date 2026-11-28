/*
 * XREFs of _std::make_shared_SplashScreen::CSplashScreenConfiguration_unsigned_short_const___&__::_1_::dtor$1 @ 0x1803E781D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ @ 0x180133A60 (--1-$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_SplashScreen::CSplashScreenConfiguration_unsigned_short_const______::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>::~shared_ptr<Windows::Internal::Feedback::IStringFeedbackEngineInternal>(*(_QWORD *)(a2 + 64));
  }
}
