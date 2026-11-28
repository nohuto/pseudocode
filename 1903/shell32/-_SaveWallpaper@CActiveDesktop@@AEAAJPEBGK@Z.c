/*
 * XREFs of ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x18049BEF0
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x18049BDFC (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z @ 0x18049B2C0 (-GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x18049BB44 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 */

__int64 __fastcall CActiveDesktop::_SaveWallpaper(BYTE *this, const unsigned __int16 *a2, unsigned int a3)
{
  int Wallpaper; // ebx
  CActiveDesktop *v7; // rcx
  CActiveDesktop *v8; // rcx
  BYTE v10[528]; // [rsp+20h] [rbp-238h] BYREF

  Wallpaper = 0;
  if ( *((_DWORD *)this + 277) )
  {
    Wallpaper = CActiveDesktop::GetWallpaper(
                  (CActiveDesktop *)this,
                  (char *)v10,
                  (const unsigned __int16 *)0x104,
                  (const unsigned __int16 *)2);
    if ( Wallpaper >= 0 )
    {
      Wallpaper = CActiveDesktop::_ApplyWallpaper(v7, a2, a3, this + 44);
      if ( Wallpaper < 0 )
        CActiveDesktop::_ApplyWallpaper(v8, a2, 0, v10);
      else
        *((_DWORD *)this + 277) = 0;
    }
  }
  return (unsigned int)Wallpaper;
}
