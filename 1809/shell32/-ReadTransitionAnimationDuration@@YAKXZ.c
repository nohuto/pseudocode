/*
 * XREFs of ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800CC814
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18006A9AC (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x180498BCC (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18006248C (SHRegGetUSDWORDW.c)
 */

__int64 __fastcall ReadTransitionAnimationDuration(__int64 a1)
{
  __int64 result; // rax

  result = SHRegGetUSDWORDW(a1, L"AnimationDuration", 0x3E8u);
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}
