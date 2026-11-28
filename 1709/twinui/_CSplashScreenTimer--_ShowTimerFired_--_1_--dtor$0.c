/*
 * XREFs of _CSplashScreenTimer::_ShowTimerFired_::_1_::dtor$0 @ 0x18040C5AC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSplashScreenTimer::_ShowTimerFired_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ISplashScreen> *a2)
{
  Microsoft::WRL::ComPtr<ISplashScreen>::~ComPtr<ISplashScreen>(a2 + 14);
}
