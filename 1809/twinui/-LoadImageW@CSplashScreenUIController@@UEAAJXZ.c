/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1803C2720
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C2B10 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenUIController::LoadImageW(CSplashScreenUIController *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 8) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 8) )
    return CSplashScreenUIController::_LoadImageAsync(this);
  return result;
}
