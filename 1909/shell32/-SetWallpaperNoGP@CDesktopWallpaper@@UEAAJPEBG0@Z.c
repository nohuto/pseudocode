/*
 * XREFs of ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B4AC0
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B47D0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B39B0 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B4620 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804B4928 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x1804B4F2C (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804B4F84 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1804BC4E0 (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x180539B48 (ParseWallpaperFilenameForAppcompat.c)
 */

__int64 __fastcall CDesktopWallpaper::SetWallpaperNoGP(
        CFileSource ***this,
        const unsigned __int16 *a2,
        LPCWSTR pszPath)
{
  int v6; // ebx
  unsigned __int16 *v7; // r8
  _DWORD v9[4]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR v10[264]; // [rsp+30h] [rbp-248h] BYREF

  v6 = -2147024882;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 4)) )
  {
    memset_0(v10, 0, 0x208uLL);
    if ( !pszPath || !*pszPath )
      goto LABEL_9;
    v6 = -2147024894;
    if ( PathFileExistsW(pszPath) )
    {
      v6 = ParseWallpaperFilenameForAppcompat(pszPath, v10);
      if ( v6 >= 0 )
      {
        if ( !CWallpaperRenderer::s_ValidateImageFile(v10) )
          v6 = -2147024809;
        if ( v6 >= 0 )
        {
LABEL_9:
          v7 = v10;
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
