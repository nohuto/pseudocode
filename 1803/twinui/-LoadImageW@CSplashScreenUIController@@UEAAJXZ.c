/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x18035DAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18035DE3C (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenUIController::LoadImageW(struct IUnknown *this)
{
  __int64 result; // rax

  result = this[8].__vftable == 0LL ? 0x8000FFFF : 0;
  if ( this[8].__vftable )
    return CSplashScreenUIController::_LoadImageAsync(this);
  return result;
}
