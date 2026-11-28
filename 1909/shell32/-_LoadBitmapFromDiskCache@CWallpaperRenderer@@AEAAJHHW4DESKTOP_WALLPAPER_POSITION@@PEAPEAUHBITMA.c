/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180082890
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800B23BC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x1804B885C (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x1800534DC (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180082A40 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180084ACC (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x180084D0C (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x180085600 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800C51F0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C53F0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800C5B54 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804BABE4 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_LoadBitmapFromDiskCache(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        HBITMAP *a5)
{
  int DiskCachedImagePath; // edi
  __int64 v10; // rcx
  HDC DC; // rbx
  HWND DesktopWindow; // rax
  const WCHAR *TranscodedImagePath; // rax
  CMemoryCachedImage *v15; // rbp
  CMemoryCachedImage *v16; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF

  *a5 = 0LL;
  DiskCachedImagePath = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)a1);
  if ( DiskCachedImagePath < 0 )
    return (unsigned int)DiskCachedImagePath;
  DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(a1 + 472, a2, a3, a4, pszPath);
  if ( DiskCachedImagePath < 0 )
    return (unsigned int)DiskCachedImagePath;
  DiskCachedImagePath = -2147024894;
  if ( !PathFileExistsW(pszPath) )
    return (unsigned int)DiskCachedImagePath;
  if ( !*(_BYTE *)(a1 + 60)
    || (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(), PathFileExistsW(TranscodedImagePath))
    && CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage((CWallpaperRenderer *)a1, pszPath) )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( !v10 )
    {
      DiskCachedImagePath = -2147467259;
      goto LABEL_8;
    }
    if ( !(unsigned __int8)CResolutionSpecificMemoryCachedImage::IsCacheValid(v10, a2, a3, a4) )
    {
      v15 = *(CMemoryCachedImage **)(a1 + 64);
      DiskCachedImagePath = CMemoryCachedImage::Init(v15, pszPath, 1, 0, 1);
      if ( DiskCachedImagePath < 0 )
        goto LABEL_8;
      *((_DWORD *)v15 + 156) = a4;
    }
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
LABEL_8:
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
  return (unsigned int)DiskCachedImagePath;
}
