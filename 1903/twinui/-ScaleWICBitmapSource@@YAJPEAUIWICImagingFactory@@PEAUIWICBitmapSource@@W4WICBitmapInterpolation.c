/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1802817C8
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180281698 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ScaleWICBitmapSource(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        unsigned int size,
        tagSIZE fMaintainProportions,
        bool ppWICScaledBitmapSource,
        IWICBitmapSource **uSourceWidth)
{
  int cx; // ebx
  IWICBitmapSource **v9; // r14
  int v10; // esi
  int cy; // edi
  IWICBitmapScaler *ptr; // rax
  Microsoft::WRL::ComPtr<IWICBitmapScaler> spWICBitmapScaler; // [rsp+88h] [rbp+48h] BYREF
  unsigned int uSourceHeight; // [rsp+90h] [rbp+50h] BYREF
  tagSIZE nNumber; // [rsp+98h] [rbp+58h]

  nNumber = fMaintainProportions;
  uSourceHeight = size;
  cx = fMaintainProportions.cx;
  v9 = uSourceWidth;
  *uSourceWidth = 0LL;
  v10 = pWICBitmapSource->GetSize(pWICBitmapSource, (unsigned int *)&uSourceWidth, &uSourceHeight);
  if ( v10 >= 0 )
  {
    cy = nNumber.cy;
    if ( ppWICScaledBitmapSource )
    {
      if ( (unsigned int)uSourceWidth <= uSourceHeight )
      {
        if ( MulDiv(cx, (int)uSourceWidth, uSourceHeight) <= 1 )
          cx = 1;
        else
          cx = MulDiv(cx, (int)uSourceWidth, uSourceHeight);
      }
      else if ( MulDiv(nNumber.cy, uSourceHeight, (int)uSourceWidth) <= 1 )
      {
        cy = 1;
      }
      else
      {
        cy = MulDiv(cy, uSourceHeight, (int)uSourceWidth);
      }
    }
    spWICBitmapScaler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapScaler);
    v10 = pWICImagingFactory->CreateBitmapScaler(pWICImagingFactory, (IWICBitmapScaler **)&spWICBitmapScaler);
    if ( v10 >= 0 )
    {
      v10 = spWICBitmapScaler.ptr_->Initialize(
              spWICBitmapScaler.ptr_,
              pWICBitmapSource,
              cx,
              cy,
              WICBitmapInterpolationModeFant);
      if ( v10 >= 0 )
      {
        ptr = spWICBitmapScaler.ptr_;
        spWICBitmapScaler.ptr_ = 0LL;
        *v9 = ptr;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICBitmapScaler);
  }
  return (unsigned int)v10;
}
