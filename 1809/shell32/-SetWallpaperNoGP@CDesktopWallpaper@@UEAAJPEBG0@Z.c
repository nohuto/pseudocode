/*
 * XREFs of ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B2DD0
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B2AE0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B1CC0 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B2930 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804B2C38 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x1804B323C (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804B3294 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1804BA7B0 (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x180538228 (ParseWallpaperFilenameForAppcompat.c)
 */

__int64 __fastcall CDesktopWallpaper::SetWallpaperNoGP(
        CFileSource ***this,
        const unsigned __int16 *a2,
        LPCWSTR pszPath)
{
  int v6; // ebx
  unsigned __int16 *v7; // r8
  _DWORD v9[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszPatha[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = -2147024882;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 4)) )
  {
    memset_0(pszPatha, 0, 0x208uLL);
    if ( !pszPath || !*pszPath )
      goto LABEL_9;
    v6 = -2147024894;
    if ( PathFileExistsW(pszPath) )
    {
      v6 = ParseWallpaperFilenameForAppcompat(pszPath, pszPatha);
      if ( v6 >= 0 )
      {
        if ( !CWallpaperRenderer::s_ValidateImageFile(pszPatha) )
          v6 = -2147024809;
        if ( v6 >= 0 )
        {
LABEL_9:
          v7 = pszPatha;
          if ( !pszPath )
            v7 = (unsigned __int16 *)&pszStart;
          v6 = CModifiedState::SetWallpaper(this[127], a2, v7);
          if ( v6 >= 0 )
          {
            if ( a2
              && (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)this, (enum DESKTOP_WALLPAPER_POSITION *)v9) >= 0
              && ((v9[0] - 1) & 0xFFFFFFFB) == 0 )
            {
              CDesktopWallpaper::SetPosition((__int64)this, 4u);
            }
            return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(this - 4));
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
