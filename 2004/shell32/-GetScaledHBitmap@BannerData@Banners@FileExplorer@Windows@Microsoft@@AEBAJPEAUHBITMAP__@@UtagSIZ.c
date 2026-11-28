/*
 * XREFs of ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x18057F090
 * Callers:
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18057B31C (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x18009A4A4 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1804847C4 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1804853FC (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        HBITMAP a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  HRESULT Instance; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  enum WICBitmapDitherType v12; // r9d
  struct IWICBitmapSource *v13; // rbx
  __int64 v14; // rdx
  struct IWICBitmapSource *v15; // rcx
  struct IWICImagingFactory *ppv; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v18; // [rsp+38h] [rbp-18h] BYREF
  struct IWICBitmapSource *v19; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x173,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_15;
  }
  v18 = 0LL;
  v10 = ConvertHBITMAPToWICBitmap(ppv, a2, v8, &v18);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v19 = 0LL;
    v11 = ScaleImageWithWIC(ppv, v18, a3, WICBitmapDitherTypeNone, &v19);
    v9 = v11;
    v13 = v19;
    if ( v11 >= 0 )
    {
      v11 = ConvertWICBitmapToHBITMAP(ppv, v19, a4, v12);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v9 = 0;
LABEL_11:
        if ( v13 )
          ((void (__fastcall *)(struct IWICBitmapSource *))v13->lpVtbl->Release)(v13);
        goto LABEL_13;
      }
      v14 = 379LL;
    }
    else
    {
      v14 = 377LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x176,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v10);
LABEL_13:
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(struct IWICBitmapSource *))v15->lpVtbl->Release)(v15);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v9;
}
