/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x180054214
 * Callers:
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x1800541B0 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800CCF68 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
        char *a1,
        unsigned int a2,
        int a3,
        int a4,
        HBITMAP a5,
        char a6)
{
  __int64 v10; // rcx
  int Error; // ebx
  struct IWICImagingFactory *v13; // rcx
  GUID *v14; // r8
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v16; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszMore[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( CreateDirectoryW((LPCWSTR)a1, 0LL)
    || (Error = ResultFromKnownLastError(v10), (int)(Error + 0x80000000) < 0)
    || Error == -2147024713 )
  {
    Error = StringCchCopyW((char *)pszPath, 260LL, a1);
    if ( Error >= 0 )
    {
      Error = StringCchPrintfW(pszMore, 64LL, L"CachedImage_%d_%d_POS%u", a2, a3, a4);
      if ( Error >= 0 )
      {
        Error = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( Error >= 0 )
          Error = PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
      }
    }
    if ( Error >= 0 && !PathFileExistsW(pszPath) )
    {
      Error = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( Error >= 0 )
      {
        v14 = &GUID_ContainerFormatPng;
        if ( !a6 )
          v14 = &GUID_ContainerFormatJpeg;
        Error = SaveImageWithWIC(v13, a5, v14, ppstm);
        if ( Error >= 0 )
        {
          Error = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v16);
          if ( Error >= 0 )
          {
            Error = ((__int64 (__fastcall *)(LPSTREAM, WCHAR *, __int64))ppstm->lpVtbl->Stat)(ppstm, pszMore, 1LL);
            if ( Error >= 0 )
            {
              Error = IStream_Reset(ppstm);
              if ( Error >= 0 )
              {
                Error = ((__int64 (__fastcall *)(IStream *, __int64))v16->lpVtbl->SetSize)(v16, v18);
                if ( Error >= 0 )
                {
                  Error = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                            ppstm,
                            v16,
                            v18,
                            0LL,
                            0LL);
                  if ( Error >= 0 )
                    Error = ((__int64 (__fastcall *)(IStream *, __int64))v16->lpVtbl->Commit)(v16, 4LL);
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
  return (unsigned int)Error;
}
