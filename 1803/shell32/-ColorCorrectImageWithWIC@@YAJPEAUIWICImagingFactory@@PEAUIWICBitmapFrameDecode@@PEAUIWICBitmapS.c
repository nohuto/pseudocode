/*
 * XREFs of ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1804810F4
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x18044FC2C (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x180481574 (-_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory.c)
 */

__int64 __fastcall ColorCorrectImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapFrameDecode *a2,
        struct IWICColorTransform *a3,
        struct IWICBitmapSource **a4)
{
  struct IWICImagingFactory *v8; // rax
  HRESULT Instance; // ebx
  struct IWICColorTransform *v10; // rcx
  __int64 (__fastcall **lpVtbl)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **); // rax
  struct IWICColorTransform *v13; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv[6]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  ppv[0] = a1;
  v8 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1);
    v8 = (struct IWICImagingFactory *)ppv[0];
  }
  if ( v8
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv),
        Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv),
        Instance >= 0) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    if ( (int)_GetsRGBTransformer(a2, (struct IWICBitmapSource *)a3, a1, &v13) < 0 )
    {
      lpVtbl = (__int64 (__fastcall **)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **))a3->lpVtbl;
      v10 = a3;
    }
    else
    {
      v10 = v13;
      lpVtbl = (__int64 (__fastcall **)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **))v13->lpVtbl;
    }
    Instance = (*lpVtbl)(v10, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
