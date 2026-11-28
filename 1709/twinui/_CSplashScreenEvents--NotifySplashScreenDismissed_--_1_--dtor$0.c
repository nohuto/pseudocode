/*
 * XREFs of _CSplashScreenEvents::NotifySplashScreenDismissed_::_1_::dtor$0 @ 0x180409870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSplashScreenEvents::NotifySplashScreenDismissed_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 5);
}
