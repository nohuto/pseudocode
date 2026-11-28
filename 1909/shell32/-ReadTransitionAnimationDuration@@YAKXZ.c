/*
 * XREFs of ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180053F04
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B02B0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800B20DC (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x18049B66C (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180066BD8 (SHRegGetUSDWORDW.c)
 */

__int64 __fastcall ReadTransitionAnimationDuration(__int64 a1)
{
  __int64 result; // rax

  result = SHRegGetUSDWORDW(a1, L"AnimationDuration", 1000LL);
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}
