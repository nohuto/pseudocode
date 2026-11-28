/*
 * XREFs of _CredentialResetExperienceManager::s_ReportRunning_::_1_::dtor$0 @ 0x18010F5E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CredentialResetExperienceManager::s_ReportRunning_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 14);
}
