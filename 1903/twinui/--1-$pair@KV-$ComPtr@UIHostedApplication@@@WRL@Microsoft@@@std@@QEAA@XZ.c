/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x180132790
 * Callers:
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$1 @ 0x1800DB2CA (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$1.c)
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$2 @ 0x1800DB2DC (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$2.c)
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IHostedApplication__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IHostedApplication_______::operator[]_::_1_::dtor$1 @ 0x180132ED1 (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IHostedApplication__std--less_unsign_ea_180132ED1.c)
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$2 @ 0x180134029 (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$2.c)
 *     _CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary_::_1_::dtor$1 @ 0x1801654BD (_CBrokeredLauncher--CLaunchHelper--_TriggerStreamedFileWriterIfNecessary_--_1_--dtor$1.c)
 *     __lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator()_::_1_::dtor$1 @ 0x18017F336 (__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_--operator()_--_1_--dtor$1.c)
 *     __lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator()_::_1_::dtor$2 @ 0x18017F342 (__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_--operator()_--_1_--dtor$2.c)
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1801EDB5D (_CDCompShellTabThumbnail--RuntimeClassInitialize_--_1_--dtor$3.c)
 *     _ModalExperienceDialog::RefreshModalState_::_1_::dtor$1 @ 0x1802CE297 (_ModalExperienceDialog--RefreshModalState_--_1_--dtor$1.c)
 *     _Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo___lambda_cef3ba3aafd407a2f9e0d318707d4b0d____::_1_::dtor$1 @ 0x18033C2F5 (_Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__ea_18033C2F5.c)
 *     _CCachedFileUpdateManager::UpdateFilesAsync_::_1_::dtor$1 @ 0x180341554 (_CCachedFileUpdateManager--UpdateFilesAsync_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> >::Iterator *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_currentObject);
}
