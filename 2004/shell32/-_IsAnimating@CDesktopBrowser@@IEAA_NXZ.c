/*
 * XREFs of ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x1804AE958
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z @ 0x1804ADDD0 (-OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804AF180 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804AF6D8 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopBrowser::_IsAnimating(CDesktopBrowser *this)
{
  bool result; // al

  result = 0;
  if ( *((_DWORD *)this + 166) )
    return *((_BYTE *)this + 287) != 0;
  return result;
}
