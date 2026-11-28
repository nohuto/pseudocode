/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x1802F0398
 * Callers:
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::operator() @ 0x1802EC7A8 (_lambda_db52d903f89c4305ddc399af05c298fe_--operator().c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18036D678 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1803F1AB8 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x180435130 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x180286F88 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _SaveImageWithWIC(
        IStream_vtbl *a1,
        struct IWICBitmapSource *a2,
        IStream *a3,
        const WCHAR *a4,
        struct IStream *a5)
{
  IStream *v7; // rsi
  int Instance; // edi
  IStream *v9; // rbx
  GUID v11; // [rsp+40h] [rbp-10h] BYREF
  IStream pstmTemplate; // [rsp+80h] [rbp+30h] BYREF
  IStream *ppstm; // [rsp+90h] [rbp+40h] BYREF
  IStream *v14; // [rsp+98h] [rbp+48h] BYREF

  ppstm = a3;
  v7 = a5;
  if ( a4 || a5 )
    Instance = 0;
  else
    Instance = -2147024809;
  pstmTemplate.__vftable = a1;
  if ( a1 )
    (*((void (__fastcall **)(IStream_vtbl *))a1->QueryInterface + 1))(a1);
  if ( !pstmTemplate.__vftable )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmTemplate);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&pstmTemplate.__vftable);
  }
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v11 = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(
                 pstmTemplate.__vftable,
                 a2,
                 (__int64)&GUID_ContainerFormatPng,
                 &v11,
                 0,
                 &v14);
    if ( Instance >= 0 )
    {
      ppstm = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppstm);
      if ( !ppstm )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
        Instance = SHCreateStreamOnFileEx(a4, 0x1002u, 0x80u, 1, 0LL, &ppstm);
      }
      if ( Instance >= 0 )
      {
        v9 = v14;
        Instance = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v14->Seek)(
                     v14,
                     *(_QWORD *)&`GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IStream *, IStream *, __int64, _QWORD, _QWORD))v9->CopyTo)(
                       v9,
                       ppstm,
                       `_SaveImageWithWIC'::`20'::lnbuffer,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !v7 )
            Instance = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->Commit)(ppstm, 0LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
