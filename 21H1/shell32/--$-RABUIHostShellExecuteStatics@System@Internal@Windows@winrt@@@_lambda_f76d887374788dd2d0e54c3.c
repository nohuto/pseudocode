/*
 * XREFs of ??$?RABUIHostShellExecuteStatics@System@Internal@Windows@winrt@@@_lambda_f76d887374788dd2d0e54c3e24f3d261_@@QBE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@ABUIHostShellExecuteStatics@System@Internal@34@@Z @ 0x699836A9
 * Callers:
 *     ??$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QAE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@Z @ 0x699838D9 (--$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@-$factory_cache_entry@UHostShellExecute@S.c)
 * Callees:
 *     ?GetFolderFromPathAsync@?$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@Storage@Windows@winrt@@@impl@winrt@@QBE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@3@ABUhstring@param@3@@Z @ 0x69984AFE (-GetFolderFromPathAsync@-$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@S.c)
 */

int __thiscall _lambda_f76d887374788dd2d0e54c3e24f3d261_::operator()<winrt::Windows::Internal::System::IHostShellExecuteStatics const &>(
        _DWORD *this,
        int a2,
        int a3)
{
  winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
    a2,
    *this);
  return a2;
}
