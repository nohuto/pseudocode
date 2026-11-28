/*
 * XREFs of ?SetCustomPropertyProviderFactory@CObservableItemCollection@@UEAAJPEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x1803AC560
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x1803A6AF0 (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::SetCustomPropertyProviderFactory(
        CObservableItemCollection *this,
        struct Windows::Internal::Storage::ICustomPropertyProviderFactory *a2)
{
  Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)this + 28, (__int64)a2);
  return 0LL;
}
