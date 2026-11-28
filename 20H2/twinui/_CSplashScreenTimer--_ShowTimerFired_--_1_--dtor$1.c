/*
 * XREFs of _CSplashScreenTimer::_ShowTimerFired_::_1_::dtor$1 @ 0x1803B0B73
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSplashScreenTimer::_ShowTimerFired_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 128));
}
