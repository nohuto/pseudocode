/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x180415CF4
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AA980 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x180414584 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 */

__int64 __fastcall LoadImageWithWIC(
        IWICImagingFactory *pWICImagingFactory,
        HINSTANCE__ *hmodResourceModule,
        const wchar_t *pwszResourceName,
        LOAD_IMAGE_WITH_WIC_OPTION ppWICBitmapSource,
        IWICBitmapSource **spstrm)
{
  IWICBitmapSource **v5; // rdi
  int ImageWithWIC; // ebx
  __int64 v8; // r8
  IWICBitmapSource **v9; // rcx
  IWICBitmapFrameDecode **v11; // [rsp+20h] [rbp-18h]

  v5 = spstrm;
  spstrm = 0LL;
  *v5 = 0LL;
  ImageWithWIC = SHCreateStreamOnModuleResourceW(hmodResourceModule, pwszResourceName, L"Image", &spstrm);
  if ( ImageWithWIC >= 0 )
    ImageWithWIC = LoadImageWithWIC(pWICImagingFactory, (IStream *)spstrm, v8, v5, v11);
  v9 = spstrm;
  if ( spstrm )
  {
    spstrm = 0LL;
    ((void (__fastcall *)(IWICBitmapSource **))(*v9)[2].__vftable)(v9);
  }
  return (unsigned int)ImageWithWIC;
}
