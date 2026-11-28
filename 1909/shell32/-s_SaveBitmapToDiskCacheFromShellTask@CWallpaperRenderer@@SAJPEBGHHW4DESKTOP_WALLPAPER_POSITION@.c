/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x180084BA4
 * Callers:
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x180084B40 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800541A8 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x180084D0C (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
        const WCHAR *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        HBITMAP a5,
        char a6)
{
  __int64 v10; // rcx
  int DiskCachedImagePath; // ebx
  struct IWICImagingFactory *v13; // rcx
  GUID *v14; // r8
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v16; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( CreateDirectoryW(a1, 0LL)
    || (DiskCachedImagePath = ResultFromKnownLastError(v10), (int)(DiskCachedImagePath + 0x80000000) < 0)
    || DiskCachedImagePath == -2147024713 )
  {
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(a1, a2, a3, a4, pszPath);
    if ( DiskCachedImagePath >= 0 && !PathFileExistsW(pszPath) )
    {
      DiskCachedImagePath = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( DiskCachedImagePath >= 0 )
      {
        v14 = &GUID_ContainerFormatPng;
        if ( !a6 )
          v14 = &GUID_ContainerFormatJpeg;
        DiskCachedImagePath = SaveImageWithWIC(v13, a5, v14, ppstm);
        if ( DiskCachedImagePath >= 0 )
        {
          DiskCachedImagePath = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v16);
          if ( DiskCachedImagePath >= 0 )
          {
            DiskCachedImagePath = ((__int64 (__fastcall *)(LPSTREAM, _BYTE *, __int64))ppstm->lpVtbl->Stat)(
                                    ppstm,
                                    v17,
                                    1LL);
            if ( DiskCachedImagePath >= 0 )
            {
              DiskCachedImagePath = IStream_Reset(ppstm);
              if ( DiskCachedImagePath >= 0 )
              {
                DiskCachedImagePath = ((__int64 (__fastcall *)(IStream *, __int64))v16->lpVtbl->SetSize)(v16, v18);
                if ( DiskCachedImagePath >= 0 )
                {
                  DiskCachedImagePath = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                                          ppstm,
                                          v16,
                                          v18,
                                          0LL,
                                          0LL);
                  if ( DiskCachedImagePath >= 0 )
                    DiskCachedImagePath = ((__int64 (__fastcall *)(IStream *, __int64))v16->lpVtbl->Commit)(v16, 4LL);
                }
              }
            }
            ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
          }
        }
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
  }
  return (unsigned int)DiskCachedImagePath;
}
