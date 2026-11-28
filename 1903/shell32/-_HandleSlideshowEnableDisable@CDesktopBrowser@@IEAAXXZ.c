/*
 * XREFs of ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800AEBB8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180067930 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800696EC (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800B6EB0 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800B77B0 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800B78B4 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_HandleSlideshowEnableDisable(HWND *this, unsigned int a2)
{
  char v3; // di
  const unsigned __int16 *TranscodedImagePath; // rax
  WPARAM v5; // r8
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v6, a2) >= 0 )
  {
    v3 = 1;
    if ( v6[0] )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this) )
        return;
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
      if ( !CMemoryCachedImage::IsSameFile(v6, TranscodedImagePath) )
        return;
      v5 = 1LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( *((_DWORD *)this + 170) )
      v3 = 0;
    else
      *((_DWORD *)this + 170) = 1;
    if ( !PostMessageW(this[17], 0x52Du, v5, 0LL) )
    {
      if ( v3 )
        --*((_DWORD *)this + 170);
    }
  }
}
