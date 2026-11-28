/*
 * XREFs of _PublicShellFeedbackBroker::GetInstalledLegacyApps_::_1_::dtor$8 @ 0x180233AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps_::_1_::dtor_8(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 14);
}
