/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x1802B4F5C
 * Callers:
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IHostedApplication__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IHostedApplication_______::operator[]_::_1_::dtor$1 @ 0x1800BBC71 (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IHostedApplication__std--less_unsign_ea_1800BBC71.c)
 *     _CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary_::_1_::dtor$1 @ 0x1800EFD2F (_CBrokeredLauncher--CLaunchHelper--_TriggerStreamedFileWriterIfNecessary_--_1_--dtor$1.c)
 *     _CCachedFileUpdateManager::UpdateFilesAsync_::_1_::dtor$1 @ 0x1802B8923 (_CCachedFileUpdateManager--UpdateFilesAsync_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
