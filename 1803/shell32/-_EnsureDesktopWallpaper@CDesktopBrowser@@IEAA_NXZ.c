/*
 * XREFs of ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800777EC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180077450 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x18041526C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x180415C64 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x180415E98 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180416DD0 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180077844 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18043EA38 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 */

char __fastcall CDesktopBrowser::_EnsureDesktopWallpaper(CDesktopBrowser *this)
{
  char v1; // bl
  CDesktopWallpaper *v3; // rcx
  __int64 v4; // rax
  __int64 v6; // rcx

  v1 = 0;
  if ( *((_BYTE *)this + 693) )
  {
    if ( CDesktopBrowser::_RegisterDesktopWallpaper(this) )
    {
      v3 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
      if ( !*((_BYTE *)v3 + 1085) )
      {
        CDesktopWallpaper::Initialize(v3);
        v6 = *((_QWORD *)this + 31);
        if ( v6 )
          *(_QWORD *)(*((_QWORD *)this + 54) + 96LL) = v6;
      }
    }
  }
  v4 = *((_QWORD *)this + 54);
  if ( v4 && *(_BYTE *)(v4 + 1085) )
    return 1;
  return v1;
}
