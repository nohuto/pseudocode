/*
 * XREFs of ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x180415E98
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800777EC (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180443C54 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180447A48 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180447A74 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 */

void __fastcall CDesktopBrowser::_HandleSlideshowEnableDisable(HWND *this, unsigned int a2)
{
  WPARAM v3; // r8
  const unsigned __int16 *TranscodedImagePath; // rax
  int v5; // edi
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v6, a2) >= 0 )
  {
    if ( v6[0] )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this) )
        return;
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
      if ( !CMemoryCachedImage::IsSameFile(v6, TranscodedImagePath) )
        return;
      v3 = 1LL;
    }
    else
    {
      v3 = 0LL;
    }
    v5 = *((_DWORD *)this + 172);
    if ( !v5 )
      *((_DWORD *)this + 172) = 1;
    if ( !PostMessageW(this[17], 0x52Du, v3, 0LL) && !v5 )
      --*((_DWORD *)this + 172);
  }
}
