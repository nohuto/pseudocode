/*
 * XREFs of ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18006A93C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800C69F4 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800CC560 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800CD414 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1804856F0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180485A60 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 * Callees:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18006A9AC (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x180085E2C (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 */

char __fastcall CDesktopBrowser::_EnsureDesktopWallpaper(CDesktopBrowser *this)
{
  char v1; // bl
  CDesktopWallpaper *v3; // rcx
  __int64 v4; // rax
  __int64 v6; // rcx

  v1 = 0;
  if ( *((_BYTE *)this + 685) )
  {
    if ( CDesktopBrowser::_RegisterDesktopWallpaper(this) )
    {
      v3 = (CDesktopWallpaper *)*((_QWORD *)this + 53);
      if ( !*((_BYTE *)v3 + 1085) )
      {
        CDesktopWallpaper::Initialize(v3);
        v6 = *((_QWORD *)this + 30);
        if ( v6 )
          *(_QWORD *)(*((_QWORD *)this + 53) + 96LL) = v6;
      }
    }
  }
  v4 = *((_QWORD *)this + 53);
  if ( v4 && *(_BYTE *)(v4 + 1085) )
    return 1;
  return v1;
}
