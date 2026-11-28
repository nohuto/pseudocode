/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x1802DF3D0
 * Callers:
 *     ??R_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAAXXZ @ 0x1802DAF24 (--R_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAAXXZ.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x180362D54 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1803E1BF8 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18041CDE8 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802DD300 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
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
  int Instance; // ebx
  IStream *v9; // rdi
  IStream *v10; // rcx
  GUID v12; // [rsp+40h] [rbp-10h] BYREF
  IStream pstmTemplate; // [rsp+80h] [rbp+30h] BYREF
  IStream *ppstm; // [rsp+90h] [rbp+40h] BYREF
  IStream *v15; // [rsp+98h] [rbp+48h] BYREF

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
    v15 = 0LL;
    v12 = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(
                 pstmTemplate.__vftable,
                 a2,
                 (__int64)&GUID_ContainerFormatPng,
                 &v12,
                 0,
                 &v15);
    v9 = v15;
    if ( Instance >= 0 )
    {
      ppstm = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppstm);
      if ( !ppstm )
        Instance = SHCreateStreamOnFileEx(a4, 0x1002u, 0x80u, 1, 0LL, &ppstm);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v9->Seek)(
                     v9,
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
      v10 = ppstm;
      if ( ppstm )
      {
        ppstm = 0LL;
        ((void (__fastcall *)(IStream *))v10->Release)(v10);
      }
    }
    if ( v9 )
    {
      v15 = 0LL;
      ((void (__fastcall *)(IStream *))v9->Release)(v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmTemplate);
  return (unsigned int)Instance;
}
