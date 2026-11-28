/*
 * XREFs of ?get_ItemsToSelect@CFolderLauncherOptions@@UEAAJPEAPEAU?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1801B27B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::get_ItemsToSelect(
        CFolderLauncherOptions *this,
        Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> **value)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>>(
           this->_spItemsToSelect.ptr_,
           &GUID_802508e2_9c2c_5b91_89a8_39bcf7223344,
           (void **)value);
}
