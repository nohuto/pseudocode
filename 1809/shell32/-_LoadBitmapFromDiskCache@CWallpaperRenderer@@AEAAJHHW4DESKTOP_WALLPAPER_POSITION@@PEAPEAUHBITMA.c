/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180063E50
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x18006AC8C (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x1804B6ADC (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x180051A14 (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800611C0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x180063C38 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180063DE4 (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QEAA_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180064010 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x180084300 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180084CD0 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x1800CC4D8 (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804B8EAC (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_LoadBitmapFromDiskCache(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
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
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath((char *)(a1 + 472), a2, a3, a4, (char *)pszPath);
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
            if ( !CResolutionSpecificMemoryCachedImage::IsCacheValid(v10, a2, a3, a4) )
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
