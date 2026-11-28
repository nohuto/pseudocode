/*
 * XREFs of ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180427F28
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180077844 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x180428774 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180064328 (SHRegGetUSDWORDW.c)
 */

__int64 ReadTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}
