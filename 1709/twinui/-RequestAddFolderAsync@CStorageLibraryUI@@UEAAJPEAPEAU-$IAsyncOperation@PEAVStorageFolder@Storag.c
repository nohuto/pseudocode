/*
 * XREFs of ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1804181F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180418188 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestAddFolderAsync(
        CStorageLibraryUI *this,
        Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> **ppOperation,
        unsigned __int64 a3)
{
  *ppOperation = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)ppOperation,
    a3);
  return 2147500033LL;
}
