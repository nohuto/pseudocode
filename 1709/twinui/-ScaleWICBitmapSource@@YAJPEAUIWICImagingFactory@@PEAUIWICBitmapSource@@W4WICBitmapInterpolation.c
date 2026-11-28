/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18028D3D4
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18028D2B4 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x18047CBBC (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ScaleWICBitmapSource(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        WICBitmapInterpolationMode bitmapInterpolationMode,
        tagSIZE size,
        bool fMaintainProportions,
        IWICBitmapSource **ppWICScaledBitmapSource)
{
  int cx; // ebx
  IWICBitmapSource **v10; // r14
  int v11; // esi
  int cy; // edi
  IWICBitmapScaler *ptr; // rax
  Microsoft::WRL::ComPtr<IWICBitmapScaler> spWICBitmapScaler; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  unsigned int uSourceWidth; // [rsp+88h] [rbp+48h] BYREF
  tagSIZE v18; // [rsp+98h] [rbp+58h]

  v18 = size;
  v16 = -2LL;
  cx = size.cx;
  v10 = ppWICScaledBitmapSource;
  *ppWICScaledBitmapSource = 0LL;
  v11 = pWICBitmapSource->GetSize(pWICBitmapSource, &uSourceWidth, (unsigned int *)&ppWICScaledBitmapSource);
  if ( v11 >= 0 )
  {
    cy = v18.cy;
    if ( fMaintainProportions )
    {
      if ( uSourceWidth <= (unsigned int)ppWICScaledBitmapSource )
      {
        if ( MulDiv(cx, uSourceWidth, (int)ppWICScaledBitmapSource) <= 1 )
          cx = 1;
        else
          cx = MulDiv(cx, uSourceWidth, (int)ppWICScaledBitmapSource);
      }
      else if ( MulDiv(v18.cy, (int)ppWICScaledBitmapSource, uSourceWidth) <= 1 )
      {
        cy = 1;
      }
      else
      {
        cy = MulDiv(cy, (int)ppWICScaledBitmapSource, uSourceWidth);
      }
    }
    spWICBitmapScaler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapScaler);
    v11 = pWICImagingFactory->CreateBitmapScaler(pWICImagingFactory, (IWICBitmapScaler **)&spWICBitmapScaler);
    if ( v11 >= 0 )
    {
      v11 = spWICBitmapScaler.ptr_->Initialize(
              spWICBitmapScaler.ptr_,
              pWICBitmapSource,
              cx,
              cy,
              bitmapInterpolationMode);
      if ( v11 >= 0 )
      {
        ptr = spWICBitmapScaler.ptr_;
        spWICBitmapScaler.ptr_ = 0LL;
        *v10 = ptr;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapScaler);
  }
  return (unsigned int)v11;
}
