/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180048228
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180047EEC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x180443D18 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x180028C9C (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x1800481D4 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180048ED0 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18009B02C (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1804430D0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x180444198 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804460C0 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x180446F8C (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180447A48 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_LoadBitmapFromDiskCache(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        HBITMAP *a5)
{
  HRESULT DiskCachedImagePath; // edi
  __int64 v10; // rcx
  HDC DC; // rbx
  HWND DesktopWindow; // rax
  const WCHAR *TranscodedImagePath; // rax
  CMemoryCachedImage *v15; // rbx
  CMemoryCachedImage *v16; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF

  *a5 = 0LL;
  DiskCachedImagePath = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)a1, a2);
  if ( DiskCachedImagePath >= 0 )
  {
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(a1 + 472, a2, a3, a4, pszPath);
    if ( DiskCachedImagePath >= 0 )
    {
      DiskCachedImagePath = -2147024894;
      if ( PathFileExistsW(pszPath) )
      {
        if ( !*(_BYTE *)(a1 + 60)
          || (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(), PathFileExistsW(TranscodedImagePath))
          && CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage((CWallpaperRenderer *)a1, pszPath) )
        {
          v10 = *(_QWORD *)(a1 + 64);
          DiskCachedImagePath = v10 == 0 ? 0x80004005 : 0;
          if ( v10 )
          {
            if ( !(unsigned __int8)CResolutionSpecificMemoryCachedImage::IsCacheValid(v10, a2, a3, a4) )
            {
              v15 = *(CMemoryCachedImage **)(a1 + 64);
              DiskCachedImagePath = CMemoryCachedImage::Init(v15, pszPath, 1, 0, 1);
              if ( DiskCachedImagePath >= 0 )
                *((_DWORD *)v15 + 156) = a4;
            }
          }
          if ( DiskCachedImagePath >= 0 )
          {
            DC = GetDC(0LL);
            DiskCachedImagePath = CMemoryCachedImage::CreateScaledDIB(
                                    *(CMemoryCachedImage **)(a1 + 64),
                                    DC,
                                    a2,
                                    a3,
                                    WICBitmapInterpolationModeLinear,
                                    a5,
                                    0LL);
            DesktopWindow = GetDesktopWindow();
            ReleaseDC(DesktopWindow, DC);
          }
        }
        *(_BYTE *)(a1 + 60) = 0;
        if ( DiskCachedImagePath < 0 )
        {
          v16 = *(CMemoryCachedImage **)(a1 + 64);
          if ( v16 )
          {
            *((_DWORD *)v16 + 156) = 4;
            CMemoryCachedImage::Reset(v16);
            CWallpaperRenderer::_DeleteDiskCache((CWallpaperRenderer *)a1);
          }
        }
      }
    }
  }
  return (unsigned int)DiskCachedImagePath;
}
