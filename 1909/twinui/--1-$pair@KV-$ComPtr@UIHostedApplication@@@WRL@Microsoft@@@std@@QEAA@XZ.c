/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x1801336A0
 * Callers:
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$1 @ 0x1800E1984 (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$1.c)
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$2 @ 0x1800E1996 (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$2.c)
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IHostedApplication__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IHostedApplication_______::operator[]_::_1_::dtor$1 @ 0x180133DE1 (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IHostedApplication__std--less_unsign_ea_180133DE1.c)
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$2 @ 0x180134EBD (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$2.c)
 *     _CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary_::_1_::dtor$1 @ 0x18016498D (_CBrokeredLauncher--CLaunchHelper--_TriggerStreamedFileWriterIfNecessary_--_1_--dtor$1.c)
 *     __lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator()_::_1_::dtor$1 @ 0x18017E056 (__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_--operator()_--_1_--dtor$1.c)
 *     __lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator()_::_1_::dtor$2 @ 0x18017E062 (__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_--operator()_--_1_--dtor$2.c)
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1801EC6B1 (_CDCompShellTabThumbnail--RuntimeClassInitialize_--_1_--dtor$3.c)
 *     _ModalExperienceDialog::RefreshModalState_::_1_::dtor$1 @ 0x1802CD217 (_ModalExperienceDialog--RefreshModalState_--_1_--dtor$1.c)
 *     _Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo___lambda_cef3ba3aafd407a2f9e0d318707d4b0d____::_1_::dtor$1 @ 0x18033B4D5 (_Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__ea_18033B4D5.c)
 *     _CCachedFileUpdateManager::UpdateFilesAsync_::_1_::dtor$1 @ 0x1803406C4 (_CCachedFileUpdateManager--UpdateFilesAsync_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
