/*
 * XREFs of ?get_Files@CFileActivatedEventArgs@@UEAAJPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180482920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::get_Files(
        CFileActivatedEventArgs *this,
        Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> **ppVectorViewFiles)
{
  return CMarshaledInterface::_Unmarshal(
           &this->_spMarshalStorageItemVectorView,
           &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
           (void **)ppVectorViewFiles,
           0);
}
