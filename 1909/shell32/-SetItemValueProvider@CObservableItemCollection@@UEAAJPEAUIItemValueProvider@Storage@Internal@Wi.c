/*
 * XREFs of ?SetItemValueProvider@CObservableItemCollection@@UEAAJPEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803AC8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180013218 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 */

__int64 __fastcall CObservableItemCollection::SetItemValueProvider(
        CObservableItemCollection *this,
        struct Windows::Internal::Storage::IItemValueProvider *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 21, (__int64)a2);
  return 0LL;
}
