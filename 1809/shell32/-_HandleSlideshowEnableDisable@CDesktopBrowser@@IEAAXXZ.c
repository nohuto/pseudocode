/*
 * XREFs of ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800CC560
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18006A93C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800844A0 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180084BCC (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180084CD0 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_HandleSlideshowEnableDisable(HWND *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // r8d
  unsigned __int16 *TranscodedImagePath; // rax
  WPARAM v6; // r8
  int v7; // edi
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v8) >= 0 )
  {
    if ( v8[0] )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this) )
        return;
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v3, v2, v4);
      if ( !CMemoryCachedImage::IsSameFile(v8, TranscodedImagePath) )
        return;
      v6 = 1LL;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = *((_DWORD *)this + 170);
    if ( !v7 )
      *((_DWORD *)this + 170) = 1;
    if ( !PostMessageW(this[17], 0x52Du, v6, 0LL) && !v7 )
      --*((_DWORD *)this + 170);
  }
}
