/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x1800572DC
 * Callers:
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x1800574C0 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800BB340 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
        const WCHAR *a1,
        unsigned int a2,
        int a3,
        int a4,
        HBITMAP a5,
        char a6)
{
  HRESULT Error; // ebx
  __int64 v11; // rdx
  signed __int64 v12; // rdi
  WCHAR *v13; // rcx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  struct IWICImagingFactory *v17; // rcx
  GUID *v18; // r8
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v20; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszMore[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( CreateDirectoryW(a1, 0LL)
    || (Error = ResultFromKnownLastError(), (int)(Error + 0x80000000) < 0)
    || Error == -2147024713 )
  {
    v11 = 260LL;
    v12 = (char *)a1 - (char *)pszPath;
    v13 = pszPath;
    do
    {
      if ( v11 == -2147483386 )
        break;
      v14 = *(WCHAR *)((char *)v13 + v12);
      if ( !v14 )
        break;
      *v13++ = v14;
      --v11;
    }
    while ( v11 );
    v15 = v13 - 1;
    if ( v11 )
      v15 = v13;
    *v15 = 0;
    Error = v11 == 0 ? 0x8007007A : 0;
    if ( v11 )
    {
      Error = StringCchPrintfW(pszMore, 0x40uLL, L"CachedImage_%d_%d_POS%u", a2, a3, a4);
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
        v18 = &GUID_ContainerFormatPng;
        if ( !a6 )
          v18 = &GUID_ContainerFormatJpeg;
        Error = SaveImageWithWIC(v17, a5, v18, ppstm);
        if ( Error >= 0 )
        {
          Error = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v20);
          if ( Error >= 0 )
          {
            Error = ((__int64 (__fastcall *)(LPSTREAM, WCHAR *, __int64))ppstm->lpVtbl->Stat)(ppstm, pszMore, 1LL);
            if ( Error >= 0 )
            {
              Error = IStream_Reset(ppstm);
              if ( Error >= 0 )
              {
                Error = ((__int64 (__fastcall *)(IStream *, __int64))v20->lpVtbl->SetSize)(v20, v22);
                if ( Error >= 0 )
                {
                  Error = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                            ppstm,
                            v20,
                            v22,
                            0LL,
                            0LL);
                  if ( Error >= 0 )
                    Error = ((__int64 (__fastcall *)(IStream *, __int64))v20->lpVtbl->Commit)(v20, 4LL);
                }
              }
            }
            ((void (__fastcall *)(IStream *))v20->lpVtbl->Release)(v20);
          }
        }
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
  }
  return (unsigned int)Error;
}
