/*
 * XREFs of _SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor$10 @ 0x1803D6306
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180096038 (--1-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>((__int64 *)(a2 + 88));
  }
  return result;
}
