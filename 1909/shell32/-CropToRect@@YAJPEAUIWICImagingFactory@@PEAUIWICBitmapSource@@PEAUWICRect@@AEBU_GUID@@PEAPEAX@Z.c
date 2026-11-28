/*
 * XREFs of ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F6E10
 * Callers:
 *     ?AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x1804F6750 (-AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x1804F6924 (-AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@.c)
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x1804F6B54 (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CropToRect(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        struct WICRect *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v5 = a5;
  v11 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))a1->lpVtbl->CreateBitmapClipper)(a1, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct WICRect *))(*(_QWORD *)v11 + 64LL))(
           v11,
           a2,
           a3);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v11)(
             v11,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return (unsigned int)v9;
}
