/*
 * XREFs of ??_ECImmersiveSplashScreenCF@@EEAAPEAXI@Z @ 0x1803AC510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1803AC4D4 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 */

CImmersiveSplashScreenCF *__fastcall CImmersiveSplashScreenCF::`vector deleting destructor'(
        CImmersiveSplashScreenCF *this,
        char a2)
{
  CImmersiveSplashScreenCF::~CImmersiveSplashScreenCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
