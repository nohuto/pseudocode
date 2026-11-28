/*
 * XREFs of _SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor$10 @ 0x18049B191
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015F70C (--1-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)(a2 + 88));
  }
}
