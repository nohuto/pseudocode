/*
 * XREFs of ?SetCustomPropertyProviderFactory@CObservableItemCollection@@UEAAJPEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x180347A30
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UICustomPropertyProviderFactory@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x180342808 (--4-$ComPtr@UICustomPropertyProviderFactory@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV01.c)
 */

__int64 __fastcall CObservableItemCollection::SetCustomPropertyProviderFactory(
        CObservableItemCollection *this,
        struct Windows::Internal::Storage::ICustomPropertyProviderFactory *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::ICustomPropertyProviderFactory>::operator=(
    (__int64 *)this + 28,
    (__int64)a2);
  return 0LL;
}
