/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800CD414
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804859D8 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804868D0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18006A93C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x180487434 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804B5E24 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 */

void __fastcall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this, char a2)
{
  unsigned int v4; // edx
  __int64 v5; // rax
  CAutoColorization *v6; // rcx
  int ImageColorizationColor; // eax
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (int *)&v8) >= 0
    && v8
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v4 = 0;
    v9 = 0LL;
    v5 = *((_QWORD *)this + 53);
    v8 = 0;
    v6 = *(CAutoColorization **)(v5 + 48);
    if ( v6
      && (ImageColorizationColor = CAutoColorization::GetImageColorizationColor(
                                     v6,
                                     &v8,
                                     (struct IMMERSIVE_COLOR_PREFERENCE *)&v9),
          v4 = v8,
          ImageColorizationColor >= 0) )
    {
      *((_DWORD *)this + 172) = v8;
    }
    else if ( a2 )
    {
      v4 = *((_DWORD *)this + 172);
    }
    if ( v4 )
      CDesktopBrowser::_SetDWMAndImmersiveColor(v6, v4);
  }
}
