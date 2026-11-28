/*
 * XREFs of ??$?RABUIStorageFolderStatics@Storage@Windows@winrt@@@_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@QBE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@ABUIStorageFolderStatics@Storage@34@@Z @ 0x69989AEF
 * Callers:
 *     ??$call@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QAE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@Z @ 0x69989CA3 (--$call@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@-$factory_cache_entry@UStorageFolder@Stor.c)
 * Callees:
 *     ?GetFolderFromPathAsync@?$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@Storage@Windows@winrt@@@impl@winrt@@QBE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@3@ABUhstring@param@3@@Z @ 0x69984AFE (-GetFolderFromPathAsync@-$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@S.c)
 */

_DWORD *__thiscall _lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_::operator()<winrt::Windows::Storage::IStorageFolderStatics const &>(
        _DWORD **this,
        _DWORD *a2,
        int a3)
{
  winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
    &`winrt::impl::call_factory<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics,_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_>'::`2'::factory,
    a2,
    *this);
  return a2;
}
