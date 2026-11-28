/*
 * XREFs of ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x1803A6AF0
 * Callers:
 *     ?SetCustomPropertyProviderFactory@CObservableItem@@UEAAJPEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x1803AC540 (-SetCustomPropertyProviderFactory@CObservableItem@@UEAAJPEAUICustomPropertyProviderFactory@Stora.c)
 *     ?SetCustomPropertyProviderFactory@CObservableItemCollection@@UEAAJPEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x1803AC560 (-SetCustomPropertyProviderFactory@CObservableItemCollection@@UEAAJPEAUICustomPropertyProviderFac.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18043D86C (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1804F6EF4 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *a1;
    }
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
