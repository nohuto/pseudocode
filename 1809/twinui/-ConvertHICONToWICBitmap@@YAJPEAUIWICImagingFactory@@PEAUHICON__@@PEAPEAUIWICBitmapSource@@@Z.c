/*
 * XREFs of ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803F17D8
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x1803FA3F8 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x1803FA9E8 (TileIconLoader--GetFallbackIcon_0.c)
 *     TileIconLoader::GetIconFromImageList @ 0x1803FB2BC (TileIconLoader--GetIconFromImageList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x18009D06B (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConvertHICONToWICBitmap(struct IWICImagingFactory *a1, HICON a2, struct IWICBitmapSource **a3)
{
  LPVOID v5; // rbx
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct IWICBitmapSource **); // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  ppv = a1;
  if ( !a1 || (((void (__fastcall *)(struct IWICImagingFactory *))a1->lpVtbl->AddRef)(a1), (v5 = ppv) == 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance_0(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( v6 < 0 )
      goto LABEL_8;
    v5 = ppv;
  }
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v6 = (*(__int64 (__fastcall **)(LPVOID, HICON, _QWORD))(*(_QWORD *)v5 + 176LL))(v5, a2, &v9);
  if ( v6 >= 0 )
    v6 = (**v9)(v9, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
