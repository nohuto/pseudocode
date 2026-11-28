/*
 * XREFs of ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1804B6DF4
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180488178 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804B8DD0 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z @ 0x1804B82FC (-GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::CountActiveMonitors(CWallpaperRenderer *this)
{
  int **v1; // rax
  unsigned int v2; // ebx
  int *v4; // rax
  int v5; // edi
  struct tagRECT v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = (int **)*((_QWORD *)this + 2);
  v2 = 0;
  if ( v1 )
  {
    v4 = *v1;
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    while ( --v5 >= 0 )
    {
      if ( CMultimonWallpaperState::GetMonitorRectAt(*((CMultimonWallpaperState **)this + 2), v5, &v7) )
        ++v2;
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
