/*
 * XREFs of ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180480F4C
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1804812A0 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x18021E524 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 *     ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x1804811D4 (-CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWideThumbnailAspectRatio@@YANXZ @ 0x180481284 (-GetWideThumbnailAspectRatio@@YANXZ.c)
 *     ?GetWideThumbnailWidthFromHeight@@YAII@Z @ 0x180481290 (-GetWideThumbnailWidthFromHeight@@YAII@Z.c)
 *     ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1804814B0 (-ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdjustWideThumbnail(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        int a3,
        int a4,
        signed int a5,
        const struct _GUID *a6,
        void **a7)
{
  char v11; // r14
  double WideThumbnailAspectRatio; // xmm0_8
  double v13; // xmm3_8
  signed int Width; // eax
  INT WideThumbnailHeightFromWidth; // eax
  unsigned int v16; // esi
  struct IWICBitmapSource *v17; // rcx
  const struct _GUID *v18; // r9
  int v19; // edi
  unsigned int v20; // eax
  int v21; // eax
  struct _GUID *v23; // [rsp+20h] [rbp-40h]
  struct _GUID v24; // [rsp+30h] [rbp-30h] BYREF
  struct WICRect v25; // [rsp+40h] [rbp-20h] BYREF

  *(_QWORD *)&v25.X = 0LL;
  v11 = 0;
  *a7 = 0LL;
  *(_QWORD *)&v25.Width = 0LL;
  WideThumbnailAspectRatio = GetWideThumbnailAspectRatio();
  v13 = (double)a4 / (double)a3;
  if ( v13 - WideThumbnailAspectRatio <= 0.01 )
  {
    if ( WideThumbnailAspectRatio - v13 <= 0.01 )
    {
      Width = v25.Width;
    }
    else
    {
      v11 = 1;
      WideThumbnailHeightFromWidth = GetWideThumbnailHeightFromWidth(a4);
      v25.Width = a4;
      v16 = a3 - WideThumbnailHeightFromWidth;
      v25.Height = WideThumbnailHeightFromWidth;
      Width = a4;
      v25.Y = v16 / 3;
    }
  }
  else
  {
    v11 = 1;
    Width = GetWideThumbnailWidthFromHeight(a3);
    v25.Width = Width;
    v25.X = (unsigned int)(a4 - Width) >> 1;
    v25.Height = a3;
  }
  v17 = a2;
  *(_QWORD *)&v24.Data1 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
    Width = v25.Width;
    v17 = *(struct IWICBitmapSource **)&v24.Data1;
  }
  if ( !v11 )
    goto LABEL_14;
  if ( Width > a5 && (unsigned int)(Width - a5) <= 1 )
  {
    v25.Width = a5;
    v25.Height = GetWideThumbnailHeightFromWidth(a5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  v19 = CropToRect(a1, a2, &v25, v18, (void **)&v24);
  if ( v19 >= 0 )
  {
    v17 = *(struct IWICBitmapSource **)&v24.Data1;
LABEL_14:
    v19 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned __int8 *, unsigned __int8 *))v17->lpVtbl->GetSize)(
            v17,
            v24.Data4,
            &v24.Data4[4]);
    if ( v19 >= 0 )
    {
      if ( *(_DWORD *)v24.Data4 == a5 )
      {
        v21 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))&v24.Data1)(
                *(_QWORD *)&v24.Data1,
                &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                a7);
      }
      else
      {
        v20 = GetWideThumbnailHeightFromWidth(a5);
        v21 = ScaleToSize(a1, *(struct IWICBitmapSource **)&v24.Data1, a5, v20, v23, a7);
      }
      v19 = v21;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  return (unsigned int)v19;
}
