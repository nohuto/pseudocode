/*
 * XREFs of ?ReadTransitionAnimationDuration@@YAKXZ @ 0x18002F494
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180067930 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18006975C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x18049BC9C (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180033C10 (SHRegGetUSDWORDW.c)
 */

__int64 __fastcall ReadTransitionAnimationDuration(__int64 a1)
{
  __int64 result; // rax

  result = SHRegGetUSDWORDW(a1, L"AnimationDuration", 1000LL);
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}
