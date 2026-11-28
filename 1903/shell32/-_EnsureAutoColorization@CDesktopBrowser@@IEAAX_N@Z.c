/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800AFC40
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180067930 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804878C8 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804887A8 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800696EC (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B1EE8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x180489308 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804B8154 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 */

void __fastcall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this, char a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  CAutoColorization *v6; // rcx
  int ImageColorizationColor; // eax
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (int *)&v8) >= 0
    && v8
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v4 = *((_QWORD *)this + 53);
    v5 = 0;
    v9 = 0LL;
    v8 = 0;
    v6 = *(CAutoColorization **)(v4 + 48);
    if ( v6
      && (ImageColorizationColor = CAutoColorization::GetImageColorizationColor(
                                     v6,
                                     &v8,
                                     (struct IMMERSIVE_COLOR_PREFERENCE *)&v9),
          v5 = v8,
          ImageColorizationColor >= 0) )
    {
      *((_DWORD *)this + 172) = v8;
    }
    else if ( a2 )
    {
      v5 = *((_DWORD *)this + 172);
    }
    if ( v5 )
      CDesktopBrowser::_SetDWMAndImmersiveColor(v6, v5);
  }
}
